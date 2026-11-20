import AtiyahAndMacdonald.Chapter5.Theorems
import AtiyahAndMacdonald.Chapter1.Excercises


variable {A B: Type} [CommutativeRing A] [CommutativeRing B]


--Ex 1--
theorem f_int_commutative_diag (f:RingHom A B) (hf:integral_hom f)(b:Set B)(hb:IsIdeal b): integral_hom (quotient_induced_hom f b hb):= by

  intro y_bar
  obtain ⟨y,hy⟩ := Quotient.exists_rep y_bar
  obtain ⟨P,⟨hm,hr⟩⟩ := hf y

  have a_prop: ∀ n:Nat, ∃ a:A, f a = (P.coeff n).val := by
    intro n
    exact (P.coeff n).2
  let a_coeff: Nat → A := fun n => Classical.choose (a_prop n)
  let pi_a: Nat → (QuotientRing (ideal_contraction f b) (ideal_contraction_is_ideal f b hb)) := fun n => (quotient_pi_hom (ideal_contraction f b) (ideal_contraction_is_ideal f b hb)) (a_coeff n)
  let P_bar: Polynomial (ImageType (quotient_induced_hom f b hb)) := {
        coeff := fun n => ⟨quotient_induced_hom f b hb (pi_a n), ⟨pi_a n, rfl⟩⟩
        bound := P.bound
        vanishes := by
          intro m hm
          apply Subtype.ext
          change quotient_pi_hom b hb (f (a_coeff m))=0
          have: f (a_coeff m) = 0 := by
            have h_spec := Classical.choose_spec (a_prop m)
            simp[P.vanishes m hm ,Classical.choose,Classical.indefiniteDescription] at h_spec
            exact h_spec
          rw[this,zero_in_kernel]}

  use P_bar
  constructor

  by_cases h_trivial : (1 : ImageType (quotient_induced_hom f b hb)) = 0
  exact monic_of_one_eq_zero h_trivial P_bar

  have : degree P_bar = degree P := by

      apply Classical.byContradiction
      intro h_neq


      have h_P_bound : ValidBound P_bar (degree P) := by
        intro n hn
        apply Subtype.ext
        change quotient_pi_hom b hb (f (a_coeff n)) = 0
        have h_spec := Classical.choose_spec (a_prop n)


        have h_wop_P := Classical.choose_spec (min_bound_exists P)
        have h_valid_val : (P.coeff n).val = 0 := congrArg Subtype.val (h_wop_P.1 n hn)
        rw [h_spec,h_valid_val]
        apply zero_in_kernel

      have h_wop_Pbar := Classical.choose_spec (min_bound_exists P_bar)
      have h_neq_symm : degree P ≠ Classical.choose (min_bound_exists P_bar) := by
        intro h_eq
        apply h_neq
        exact h_eq.symm
      have h_lt : degree P_bar < degree P := h_wop_Pbar.2 (degree P) h_P_bound h_neq_symm

      have h_bar_zero : (P_bar.coeff (degree P)).val = 0 := congrArg Subtype.val (h_wop_Pbar.1 (degree P) h_lt)
      change quotient_pi_hom b hb (f (a_coeff (degree P))) = 0 at h_bar_zero

      have h_val_one : (P.coeff (degree P)).val = 1 := congrArg Subtype.val hm
      have h_spec := Classical.choose_spec (a_prop (degree P))

      rw [h_spec,h_val_one,(quotient_pi_hom b hb).map_one] at h_bar_zero
      exact h_trivial (Subtype.ext h_bar_zero)

  simp [IsMonic,leading_coeff,this, P_bar,]
  apply Subtype.ext
  change quotient_pi_hom b hb (f (a_coeff (degree P)))=1
  rw[IsMonic, leading_coeff] at hm
  have: f (a_coeff (degree P))=1 := by
      have h_spec:= Classical.choose_spec (a_prop (degree P))
      simp [hm,Classical.choose,Classical.indefiniteDescription ] at h_spec
      exact h_spec
  rw[this, (quotient_pi_hom b hb).map_one]

  have h_eval_commutes : eval_hom (hom_image (quotient_induced_hom f b hb)).hom P_bar y_bar = (quotient_pi_hom b hb) (eval_hom (hom_image f).hom P y) := by
    rw [← hy]
    change sum_range (fun i => (hom_image (quotient_induced_hom f b hb)).hom (P_bar.coeff i) * ((quotient_pi_hom b hb) y) ^ i) (P.bound + 1) = (quotient_pi_hom b hb) (sum_range (fun i => (hom_image f).hom (P.coeff i) * y ^ i) (P.bound + 1))
    generalize (P.bound + 1) = m
    induction m with
    | zero =>
       simp [sum_range, zero_in_kernel]
    | succ n ih =>
          have h_coeff : (hom_image (quotient_induced_hom f b hb)).hom (P_bar.coeff n) = (quotient_pi_hom b hb) ((hom_image f).hom (P.coeff n)) := by
            change quotient_induced_hom f b hb ((quotient_pi_hom (ideal_contraction f b) (ideal_contraction_is_ideal f b hb)) (a_coeff n)) = (quotient_pi_hom b hb) (P.coeff n).val
            rw [← induced_hom_commutes]
            have h_spec := Classical.choose_spec (a_prop n)
            rw [h_spec]
          simp [sum_range, ih, h_coeff, ← hom_npow (quotient_pi_hom b hb) y n, ← (quotient_pi_hom b hb).map_mul, (quotient_pi_hom b hb).map_add]

  rw[h_eval_commutes, hr]
  rfl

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



/-- Spectrum-specific image lemma to bypass bundle issues. -/
theorem pideal_image_is_pideal {A B : Type} [CommutativeRing A] [CommutativeRing B] (f : RingHom A B) (hf : Issurj_hom f) (p : Spectrum A) (hp : kernel f ⊆ p.val) : IsPrimeIdeal (f '' p.val) := by
  rw [ideal_extension_surj_image_mem f p.val p.property.2.1 hf]
  exact (pideal_extension_is_pideal f p.val p.property hf).mpr hp

theorem f_int_hom_closed_mapping (f: RingHom A B) (hf: integral_hom f) (b: Set B) (hb: IsIdeal b) :
    f_star f '' (PrimeIdealsContaining b) = PrimeIdealsContaining (ideal_contraction f b) := by
  ext p
  simp [PrimeIdealsContaining, f_star, ideal_contraction]
  constructor
  intro hP
  obtain ⟨q, ⟨hqb, ⟨_, hfq⟩⟩⟩ := hP
  intro x hx
  rw [← hfq]
  apply hqb hx

  intro hp
  have : ∃ qbar : Spectrum (QuotientRing b hb), (ideal_contraction (quotient_induced_hom f b hb) qbar) = ideal_extension (quotient_pi_hom (ideal_contraction f b) (ideal_contraction_is_ideal f b hb)) p := by
    let f_sub : Subring (QuotientRing (ideal_contraction f b) (ideal_contraction_is_ideal f b hb)) (QuotientRing b hb) :=
      ⟨quotient_induced_hom f b hb, quotient_induced_hom_inj f b hb⟩
    have h_integral : IsIntegralRingExtension f_sub := by
        apply integral_bridge (quotient_induced_hom f b hb) (quotient_induced_hom_inj f b hb)
        exact f_int_commutative_diag f hf b hb
    have hp_bar_prime : IsPrimeIdeal ((quotient_pi_hom (ideal_contraction f b) (ideal_contraction_is_ideal f b hb)) '' p.val) := by
      apply pideal_image_is_pideal
      exact quotient_pi_surjective (ideal_contraction f b) (ideal_contraction_is_ideal f b hb)
      rw [ideal_is_kernel (ideal_contraction f b) (ideal_contraction_is_ideal f b hb)]
      exact hp
    have h_chain := chain_continuation f_sub h_integral ((quotient_pi_hom (ideal_contraction f b) (ideal_contraction_is_ideal f b hb)) '' p.val) hp_bar_prime
    obtain ⟨q, hq_spec, hq_eq⟩ := h_chain
    use ⟨q, hq_spec⟩
    rw [pideal_extension_surj_mem (quotient_pi_hom (ideal_contraction f b) (ideal_contraction_is_ideal f b hb)) p (quotient_pi_surjective (ideal_contraction f b) (ideal_contraction_is_ideal f b hb))] at hq_eq
    exact hq_eq
  obtain ⟨qbar, hqbar⟩ := this

  use f_star (quotient_pi_hom b hb) qbar
  constructor
  intro x hx
  have h_proj_zero : x ∈ kernel ( quotient_pi_hom b hb) := by
    rw [ideal_is_kernel b hb]
    exact hx
  simp [kernel] at h_proj_zero
  simp [f_star,ideal_contraction, h_proj_zero]
  apply qbar.2.2.1.1

  simp
  ext y
  change (quotient_pi_hom b hb) (f y) ∈ qbar.val ↔ y ∈ p.val
  rw [induced_hom_commutes]
  change ((quotient_pi_hom (ideal_contraction f b) (ideal_contraction_is_ideal f b hb)) y) ∈ ideal_contraction (quotient_induced_hom f b hb) qbar.val ↔ y ∈ p.val
  rw [hqbar, ← pideal_extension_surj_mem (quotient_pi_hom (ideal_contraction f b) (ideal_contraction_is_ideal f b hb)) p (quotient_pi_surjective (ideal_contraction f b) (ideal_contraction_is_ideal f b hb)), mem_image_quotient_pi_prime_iff (ideal_contraction f b) (ideal_contraction_is_ideal f b hb) p hp]

--Ex 3--
--Ex 10--
