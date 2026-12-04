import AtiyahAndMacdonald.Ring.PolRings
import AtiyahAndMacdonald.Module.Base


variable {A B : Type} [CommutativeRing A] [CommutativeRing B]

/-- An element x of B is integral over A (along f) if it is a root of a monic polynomial with coefficients in A[cite: 3]. -/
def IsIntegralElement (f : Subring A B) (x : B) : Prop :=
  ∃ p : Polynomial A, IsMonic p ∧ eval_hom f.hom p x = 0

/-- The integral closure of A in B (along f) is the set of elements in B integral over A[cite: 3]. -/
def IntegralClosure (f : Subring A B) : Set B :=
  { x : B | IsIntegralElement f x }

/-- A is integrally closed in B if its integral closure exactly equals its image in B[cite: 3]. -/
def IsIntegrallyClosedIn (f : Subring A B) : Prop :=
  IntegralClosure f = { y : B | ∃ a : A, f.hom a = y }

/-- The ring B is integral over A if every element of B is integral over A[cite: 3]. -/
def IsIntegralRingExtension (f : Subring A B) : Prop :=
  ∀ x : B, IsIntegralElement f x

/-- The extension A[x] inside B, defined as the set of all evaluations of polynomials from A at x. -/
def adjoin_element (f : Subring A B) (x : B) : Set B :=
  { y : B | ∃ p : Polynomial A, eval_hom f.hom p x = y }

/-- A ring homomorphism f : A → B is integral if B is integral over its subring f(A). -/
def integral_hom (f : RingHom A B) : Prop :=
  IsIntegralRingExtension (hom_image f)

/-- 1. Create a distinct Type for the integral closure using Lean's Subtype. -/
def IntegralClosureType {A B : Type} [CommutativeRing A] [CommutativeRing B] (f : Subring A B) : Type :=
  { x : B // x ∈ IntegralClosure f }

/-- 2. Equip this new Type with a CommutativeRing instance.
    (Use `instance` instead of `def` so Lean automatically recognizes it as a ring). -/
instance IntegralClosurering {A B : Type} [CommutativeRing A] [CommutativeRing B] (f : Subring A B) :
    CommutativeRing (IntegralClosureType f) where
  add := by sorry
  mul := by sorry
  zero := by sorry
  one := by sorry
  neg := by sorry
  add_assoc := by sorry
  add_zero := by sorry
  add_left_neg := by sorry
  add_comm := by sorry
  mul_assoc := by sorry
  mul_one := by sorry
  mul_comm := by sorry
  left_distrib := by sorry

/-- 3. Bundle the canonical inclusion from the IntegralClosure into B. -/
def hom_integral_closure_to_B {A B : Type} [CommutativeRing A] [CommutativeRing B] (f : Subring A B) :
    RingHom (IntegralClosureType f) B where
  toFun := fun x => x.val
  map_add := by sorry
  map_mul := by sorry
  map_one := by sorry

/-- 4. Package the integral closure as a Subring of B. -/
def Subring_integral_closure {A B : Type} [CommutativeRing A] [CommutativeRing B] (f : Subring A B) :
    Subring (IntegralClosureType f) B where
  hom := hom_integral_closure_to_B f
  is_inj := by sorry

/-- 5. Bundle the canonical injection from A into the IntegralClosure. -/
def hom_A_to_integral_closure {A B : Type} [CommutativeRing A] [CommutativeRing B] (f : Subring A B) :
    RingHom A (IntegralClosureType f) where
  toFun := fun a => ⟨f.hom a, by
    -- You must prove that f(a) is integral over A (typically by using the polynomial x - a)
    sorry⟩
  map_add := by sorry
  map_mul := by sorry
  map_one := by sorry

/-- 6. Package A as a Subring of the IntegralClosure. -/
def Supring_integral_closure {A B : Type} [CommutativeRing A] [CommutativeRing B] (f : Subring A B) :
    Subring A (IntegralClosureType f) where
  hom := hom_A_to_integral_closure f
  is_inj := by sorry

/-- Bridge lemma to connect integral_hom definition to the bundled Subring format. --/
theorem integral_bridge {A B : Type} [CommutativeRing A] [CommutativeRing B] (f : RingHom A B) (h_inj : Isinj_hom f) (h_int : integral_hom f) : IsIntegralRingExtension ⟨f, h_inj⟩ := by
  simp[IsIntegralRingExtension,IsIntegralElement]
  simp[integral_hom,IsIntegralRingExtension,IsIntegralElement,hom_image] at h_int
  intro x
  obtain ⟨p, ⟨hp_monic, hp_zero ⟩  ⟩ := h_int x
  let p_inv : Polynomial A := {
    coeff := fun n => Classical.choose (p.coeff n).property
    bound := p.bound
    vanishes := by
      intro n hn
      have h_spec := Classical.choose_spec (p.coeff n).property
      have h_val : (p.coeff n).val = 0 := congrArg Subtype.val (p.vanishes n hn)
      apply h_inj
      rw [h_spec,h_val, zero_in_kernel]
  }
  use p_inv
  constructor
  · --
    by_cases h_trivial : (1 : A) = 0
    · exact monic_of_one_eq_zero h_trivial p_inv
    · have h_deg : degree p_inv = degree p := by
        apply Classical.byContradiction
        intro h_neq

        have h_p_bound : ValidBound p_inv (degree p) := by
          intro n hn
          apply h_inj
          rw [zero_in_kernel]
          have h_spec := Classical.choose_spec (p.coeff n).property
          rw [h_spec]
          have h_wop_p := Classical.choose_spec (min_bound_exists p)
          exact congrArg Subtype.val (h_wop_p.1 n hn)

        have h_wop_pinv := Classical.choose_spec (min_bound_exists p_inv)
        have h_neq_symm : degree p ≠ Classical.choose (min_bound_exists p_inv) := by
          intro h_eq; apply h_neq; exact h_eq.symm

        have h_lt : degree p_inv < degree p := h_wop_pinv.2 (degree p) h_p_bound h_neq_symm

        have h_pinv_zero : p_inv.coeff (degree p) = 0 := h_wop_pinv.1 (degree p) h_lt
        have h_spec := Classical.choose_spec (p.coeff (degree p)).property
        change f (p_inv.coeff (degree p)) = (p.coeff (degree p)).val at h_spec
        rw [h_pinv_zero] at h_spec
        rw [zero_in_kernel] at h_spec
        have h_val_one : (p.coeff (degree p)).val = 1 := congrArg Subtype.val hp_monic
        rw [h_val_one] at h_spec
        apply h_trivial
        apply h_inj
        rw [zero_in_kernel, f.map_one]
        exact h_spec.symm

      unfold IsMonic
      apply h_inj
      rw [f.map_one]
      change f (p_inv.coeff (degree p_inv)) = 1
      have h_spec_lead := Classical.choose_spec (p.coeff (degree p_inv)).property
      rw [h_spec_lead]
      rw [h_deg]
      exact congrArg Subtype.val hp_monic

  · --
    have h_eval_eq : eval_hom f p_inv x = eval_hom (hom_image f).hom p x := by
      change sum_range (fun i => f (p_inv.coeff i) * x ^ i) (p.bound + 1) = sum_range (fun i => (hom_image f).hom (p.coeff i) * x ^ i) (p.bound + 1)
      generalize (p.bound + 1) = m
      induction m with
      | zero => rfl
      | succ n ih =>
          have h_coeff : f (p_inv.coeff n) = (hom_image f).hom (p.coeff n) := by
            have h_spec := Classical.choose_spec (p.coeff n).property
            exact h_spec
          simp [sum_range, ih, h_coeff]

    rw [h_eval_eq]
    exact hp_zero
