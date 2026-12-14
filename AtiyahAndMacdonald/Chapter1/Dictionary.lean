import Mathlib.RingTheory.Ideal.Basic
import Mathlib.RingTheory.Ideal.Operations
import Mathlib.RingTheory.Ideal.Quotient.Basic
import Mathlib.RingTheory.Ideal.Quotient.Operations

/-!
# Chapter 1: Rings and Ideals — Atiyah–MacDonald ↔ Mathlib Dictionary (Sections 1–6)

This file unpacks how Mathlib 4 defines the core algebraic objects in Chapter 1
of Atiyah–MacDonald, contrasts Mathlib's internal representations with the
textbook definitions, and proves short bridge theorems connecting the two.
-/

namespace AtiyahAndMacdonald.Chapter1

/-! ## 1. Commutative Rings (`CommRing`)

* **Atiyah–MacDonald:** A set $A$ with $+, \cdot$ where $(A, +)$ is an abelian
  group, multiplication is associative and commutative with identity $1$, and
  multiplication distributes over addition.
* **Mathlib 4:** Typeclass `{R : Type*} [CommRing R]`.
  Under the hood, `CommRing` sits atop a hierarchy (`AddCommGroup`, `Semiring`,
  `Ring`, `CommMonoid`), which gives every `CommRing` access to general tactics
  like `ring` and `abel` as well as standard lemmas (`mul_comm`, `left_distrib`,
  `mul_zero`, etc.).
-/

section CommutativeRings

variable {R : Type*} [CommRing R]

/-- Sanity check: basic textbook consequences follow automatically from `[CommRing R]`. -/
example (a b : R) : -(1 : R) * a = -a ∧ (a + b) ^ 2 = a ^ 2 + 2 * a * b + b ^ 2 := by
  constructor
  ring
  ring

end CommutativeRings

/-! ## 2. Subrings (`Subring`)

* **Atiyah–MacDonald:** A subset $S \subseteq A$ closed under addition and
  multiplication (forming an additive subgroup) and containing $1$.
* **Mathlib 4:** Bundled structure `S : Subring R` with fields:
  - `carrier : Set R` (coerced automatically so you can write `x ∈ S`)
  - `zero_mem' : 0 ∈ carrier`
  - `one_mem' : 1 ∈ carrier`
  - `add_mem' : ∀ {a b}, a ∈ carrier → b ∈ carrier → a + b ∈ carrier`
  - `neg_mem' : ∀ {a}, a ∈ carrier → -a ∈ carrier`
  - `mul_mem' : ∀ {a b}, a ∈ carrier → b ∈ carrier → a * b ∈ carrier`

  Because `Subring` inherits from `AddSubgroup` and `Subsemiring`, Mathlib
  explicitly bundles `zero_mem'` and `neg_mem'`. Any `S : Subring R`
  automatically equips the subtype `{ x : R // x ∈ S }` with a `CommRing S`
  instance.
-/

section Subrings

variable {R : Type*} [CommRing R]

/-- Worked template: constructing a `Subring R` from a subset `S : Set R`. -/
def subringOfSubset (S : Set R)
    (h0 : (0 : R) ∈ S)
    (h1 : (1 : R) ∈ S)
    (hadd : ∀ {a b}, a ∈ S → b ∈ S → a + b ∈ S)
    (hneg : ∀ {a}, a ∈ S → -a ∈ S)
    (hmul : ∀ {a b}, a ∈ S → b ∈ S → a * b ∈ S) : Subring R where
  carrier := S
  zero_mem' := h0
  one_mem' := h1
  add_mem' := hadd
  neg_mem' := hneg
  mul_mem' := hmul

end Subrings

/-! ## 3. The Zero Ring (`Subsingleton` vs `Nontrivial`)

* **Atiyah–MacDonald:** A ring containing only $0$, characterized by $1 = 0$.
* **Mathlib 4:** Mathlib does not define a separate `ZeroRing` class; instead,
  it uses the general typeclass `Subsingleton R` (`∀ a b : R, a = b`) for rings
  with at most one element, and `Nontrivial R` (`∃ x y : R, x ≠ y`, equivalent
  to `(0 : R) ≠ 1`) for non-zero rings.
-/

section ZeroRing

variable (R : Type*) [CommRing R]


/-- **Textbook characterization:** A commutative ring has one element iff `1 = 0`. -/
theorem zero_ring_iff_one_eq_zero : Subsingleton R ↔ (1 : R) = 0 := by
  constructor
  intro h
  exact Subsingleton.elim 1 0
  intro h10
  refine ⟨fun a b => ?_⟩
  calc
    a = a * 1 := (mul_one a).symm
    _ = a * 0 := by rw [h10]
    _ = 0     := mul_zero a
    _ = b * 0 := (mul_zero b).symm
    _ = b * 1 := by rw [h10]
    _ = b     := mul_one b

end ZeroRing

/-! ## 4. Ring Homomorphisms, Injectivity, Surjectivity, and Isomorphisms

* **Atiyah–MacDonald:** A map $f : A \to B$ preserving $+$, $\cdot$, and $1$.
* **Mathlib 4:**
  - **Ring homomorphism:** `f : R →+* S` (notation for `RingHom R S`).
    Internally bundles `toFun : R → S`, `map_one'`, `map_mul'`, `map_zero'`,
    and `map_add'`. (`map_zero'` is stored explicitly so `RingHom` forgets
    cleanly to `AddMonoidHom` and `ZeroHom`.)
  - **Composition & Identity:** `g.comp f : R →+* T` and `RingHom.id R : R →+* R`.
  - **Injective & Surjective:** Mathlib uses standard function predicates
    `Function.Injective f` and `Function.Surjective f` directly via coercion.
  - **Kernel & Image:** `RingHom.ker f : Ideal R` and `RingHom.range f : Subring S`.
  - **Ring isomorphism:** `e : R ≃+* S` (`RingEquiv R S`), bundling `toFun`,
    `invFun`, `left_inv`, `right_inv`, `map_mul'`, and `map_add'`. A bijective
    `RingHom` upgrades to an isomorphism via `RingEquiv.ofBijective f hf`.
-/

section RingHomomorphisms

variable {R S : Type*} [CommRing R] [CommRing S]

/-- **Textbook bridge:** A ring homomorphism is injective iff its kernel is `(0)`.
    (Mathlib built-in: `RingHom.injective_iff_ker_eq_bot`) -/
theorem injective_iff_ker_eq_bot (f : R →+* S) :
    Function.Injective f ↔ RingHom.ker f = ⊥ := by
  constructor
  · intro hf
    ext x
    rw [RingHom.mem_ker, Submodule.mem_bot]
    exact ⟨fun hx => hf (hx.trans (map_zero f).symm), fun hx => by rw [hx, map_zero]⟩
  · intro hker a b hab
    have hsub : a - b ∈ RingHom.ker f := by
      rw [RingHom.mem_ker, map_sub, hab, sub_self]
    rw [hker, Submodule.mem_bot, sub_eq_zero] at hsub
    exact hsub

end RingHomomorphisms

/-! ## 5. Ideals (`Ideal R`)

* **Atiyah–MacDonald:** An additive subgroup $\mathfrak{a} \subseteq A$ such
  that $A\mathfrak{a} \subseteq \mathfrak{a}$.
* **Mathlib 4:** Defined as an abbreviation for submodules of `R` over itself:
  `abbrev Ideal (R : Type*) [Semiring R] := Submodule R R`.
  Consequently, an `I : Ideal R` has three fields:
  - `carrier : Set R`
  - `zero_mem' : 0 ∈ carrier`
  - `add_mem' : ∀ {a b}, a ∈ carrier → b ∈ carrier → a + b ∈ carrier`
  - `smul_mem' : ∀ (c : R) {x : R}, x ∈ carrier → c • x ∈ carrier`
  For `Submodule R R`, scalar multiplication `c • x` is definitionally `c * x`.
  - Zero ideal $(0)$: `(⊥ : Ideal R)`
  - Unit ideal $(1)$: `(⊤ : Ideal R)`
  - Ideal generated by $S$: `Ideal.span S`
-/

section Ideals

variable {R S : Type*} [CommRing R] [CommRing S]

/-- Worked template: building an `Ideal R` explicitly from the kernel set
    `{ x : R | f x = 0 }`. (In practice, use Mathlib's `RingHom.ker f`.) -/
def idealOfKer (f : R →+* S) : Ideal R where
  carrier := { x : R | f x = 0 }
  zero_mem' := map_zero f
  add_mem' := by
    intro a b ha hb
    change f (a + b) = 0
    rw [map_add, ha, hb, add_zero]
  smul_mem' := by
    intro r x hx
    change f (r * x) = 0
    rw [map_mul, hx, mul_zero]

end Ideals

/-! ## 6. Quotient Rings (`R ⧸ I`)

* **Atiyah–MacDonald:** The ring of cosets $A / \mathfrak{a}$ together with the
  surjective canonical homomorphism $\phi : A \to A / \mathfrak{a}$.
* **Mathlib 4:**
  - **Quotient type:** `R ⧸ I` (type `\quot` for `⧸`), built via `Submodule.Quotient I`.
  - **Canonical projection:** `Ideal.Quotient.mk I : R →+* R ⧸ I`.
  - **Coset equality:** `Ideal.Quotient.eq : Ideal.Quotient.mk I x = Ideal.Quotient.mk I y ↔ x - y ∈ I`.
  - **Surjectivity:** `Ideal.Quotient.mk_surjective : Function.Surjective (Ideal.Quotient.mk I)`.
-/

section QuotientRings

variable {R : Type*} [CommRing R]

/-- **Textbook bridge:** The kernel of the canonical projection `R →+* R ⧸ I` is `I`.
    (Mathlib built-in: `Ideal.mk_ker`) -/
theorem quotient_mk_ker (I : Ideal R) : RingHom.ker (Ideal.Quotient.mk I) = I := by
  ext x
  rw [RingHom.mem_ker, Ideal.Quotient.eq_zero_iff_mem]

end QuotientRings

end AtiyahAndMacdonald.Chapter1
