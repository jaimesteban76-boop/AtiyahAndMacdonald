import AtiyahAndMacdonald.Chapter1.Dictionary

namespace AtiyahAndMacdonald.Chapter1.Exercises

variable {R S : Type*} [CommRing R] [CommRing S]

/-- **Warm-up 1:** Show that the set-theoretic image of a ring homomorphism
    `f : R →+* S` forms a `Subring S` (without using `RingHom.range`). -/
def exercise_image_subring (f : R →+* S) : Subring S where
  carrier := { y : S | ∃ x : R, f x = y }
  zero_mem' := by sorry
  one_mem' := by sorry
  add_mem' := by sorry
  neg_mem' := by sorry
  mul_mem' := by sorry

/-- **Warm-up 2:** Show that the preimage of an ideal `J : Ideal S` under a
    ring homomorphism `f : R →+* S` forms an `Ideal R` (the contraction `Jᶜ`). -/
def exercise_comap_ideal (f : R →+* S) (J : Ideal S) : Ideal R where
  carrier := { x : R | f x ∈ J }
  zero_mem' := by sorry
  add_mem' := by sorry
  smul_mem' := by sorry

/-- **Warm-up 3:** Prove that the kernel of `Ideal.Quotient.mk I` equals `I`
    directly using `Ideal.Quotient.eq` (without calling `eq_zero_iff_mem`). -/
theorem exercise_quotient_mk_ker (I : Ideal R) : RingHom.ker (Ideal.Quotient.mk I) = I := by
  sorry

/-- **Warm-up 4:** Prove that `Ideal.Quotient.mk I : R →+* R ⧸ I` is surjective
    using `Quotient.exists_rep`. -/
theorem exercise_quotient_mk_surjective (I : Ideal R) : Function.Surjective (Ideal.Quotient.mk I) := by
  sorry

end AtiyahAndMacdonald.Chapter1.Exercises
