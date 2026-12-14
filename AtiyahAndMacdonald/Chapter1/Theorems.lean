import AtiyahAndMacdonald.Chapter1.Dictionary



variable {R : Type*} [CommRing R]

/-! ### Ideal Correspondence in Quotients (Proposition 1.1) -/

/-- Proposition 1.1 (part 1): Contracting an extended ideal `J ≥ I` along the
    quotient map `R →+* R ⧸ I` recovers `J`. -/
theorem prop_1_1_comap_map (I J : Ideal R) (hIJ : I ≤ J) : Ideal.comap (Ideal.Quotient.mk I) (Ideal.map (Ideal.Quotient.mk I) J) = J := by
  rw [Ideal.comap_map_of_surjective' (Ideal.Quotient.mk I) Ideal.Quotient.mk_surjective]
  rw [Ideal.mk_ker]
  exact sup_eq_left.mpr hIJ

/-- Proposition 1.1 (part 2):Extending a contracted ideal of `R ⧸ I` recovers
    the ideal in `R ⧸ I`. -/
theorem prop_1_1_map_comap (I : Ideal R) (J' : Ideal (R ⧸ I)) :  Ideal.map (Ideal.Quotient.mk I) (Ideal.comap (Ideal.Quotient.mk I) J') = J' :=
  Ideal.map_comap_of_surjective (Ideal.Quotient.mk I) Ideal.Quotient.mk_surjective J'

/-! ### Nilradical and Radical of an Ideal (Propositions 1.8 & 1.14) -/

/-- Proposition 1.8: The nilradical of `R` is the intersection of all prime ideals of `R`.
    (Mathlib proves this via Krull's theorem / Zorn's lemma in `Ideal.radical_eq_sInf`.) -/
theorem prop_1_8 :
    (⊥ : Ideal R).radical = sInf { P : Ideal R | P.IsPrime } := by
  rw [Ideal.radical_eq_sInf]
  congr 1
  ext P
  simp

/-- Bridge Lemma: `x ∈ r(I)` if and only if its quotient image `x̄` is nilpotent in `R ⧸ I`. -/
lemma mem_radical_iff_quotient (I : Ideal R) (x : R) : x ∈ I.radical ↔ Ideal.Quotient.mk I x ∈ (⊥ : Ideal (R ⧸ I)).radical := by
  simp only [Ideal.mem_radical_iff, Submodule.mem_bot, ← map_pow, Ideal.Quotient.eq_zero_iff_mem]

/-- Proposition 1.14: The radical of `I` is the intersection of all prime ideals
    containing `I` (proved by applying Proposition 1.8 to `R ⧸ I`).
    (Mathlib built-in: `Ideal.radical_eq_sInf`) -/
theorem prop_1_14 (I : Ideal R) :
    I.radical = sInf { P : Ideal R | I ≤ P ∧ P.IsPrime } := by
  ext x
  rw [mem_radical_iff_quotient, prop_1_8]
  simp only [Submodule.mem_sInf, Set.mem_ofPred_eq]
  constructor
  · -- (⇒) If x̄ is in every prime of R ⧸ I, then x is in every prime P ≥ I
    intro hx P ⟨hIP, hP⟩
    let Q := Ideal.map (Ideal.Quotient.mk I) P
    have hQ : Q.IsPrime := by
      apply Ideal.map_isPrime_of_surjective Ideal.Quotient.mk_surjective
      rwa [Ideal.mk_ker]
    have hxQ : Ideal.Quotient.mk I x ∈ Q := hx Q hQ
    have hx_comap : x ∈ Ideal.comap (Ideal.Quotient.mk I) Q := hxQ
    rwa [prop_1_1_comap_map I P hIP] at hx_comap
  · -- (⇐) If x is in every prime P ≥ I, then x̄ is in every prime Q of R ⧸ I
    intro hx Q hQ
    let P := Ideal.comap (Ideal.Quotient.mk I) Q
    have hP : P.IsPrime := hQ.comap (Ideal.Quotient.mk I)
    have hIP : I ≤ P := by
      intro y hy
      change Ideal.Quotient.mk I y ∈ Q
      rw [Ideal.Quotient.eq_zero_iff_mem.mpr hy]
      exact Q.zero_mem
    exact hx P ⟨hIP, hP⟩
