////////////////////////////////////////////////////////////////////////////////
/// @file Vor1200_top_vrtlmod_diffapi.hpp
/// @date Wed Apr  8 01:42:26 2026
/// @author vrtlmod::vapi::VapiDiffHeader v0.10.1
/// @brief vrtlmod api diff module header
/// @details automatically generated file
////////////////////////////////////////////////////////////////////////////////

#ifndef __Vor1200_top_VRTLMOD_DIFFAPI_HPP__
#define __Vor1200_top_VRTLMOD_DIFFAPI_HPP__

#include "targetdictionary.hpp"
#include "Vor1200_top_vrtlmodapi.hpp"
#include <iostream>
#include <list>


struct Vor1200_topVRTLmodAPIDifferential : public Vor1200_topVRTLmodAPI
{

    const Vor1200_topVRTLmodAPI& faulty_; ///< Fault injection core
    const Vor1200_topVRTLmodAPI& reference_; ///< Reference core

    /////////////////////////////////////////////////////////////////////////////
    /// \brief Get faulty target entry for passed id
    /// \param id passed target dictionary. Take care id for a target may change between vRTLmod of the same vRTL
    vrtlfi::td::TDentry const *get_faulty_target(size_t id) const { return faulty_.id2target_.at(id); }
    /////////////////////////////////////////////////////////////////////////////
    /// \brief Get reference target entry for passed id
    /// \param id passed target dictionary. Take care id for a target may change between vRTLmod of the same vRTL
    vrtlfi::td::TDentry const *get_reference_target(size_t id) const { return reference_.id2target_.at(id); }
    /////////////////////////////////////////////////////////////////////////////
    /// \brief Get diff target entry for passed id
    /// \param id passed target dictionary. Take care id for a target may change between vRTLmod of the same vRTL
    vrtlfi::td::TDentry const *get_diff_target(size_t id) const { return this->id2target_.at(id); }
    /////////////////////////////////////////////////////////////////////////////
    /// \brief Get target entry for passed id
    /// \param id passed target dictionary. Take care id for a target may change between vRTLmod of the same vRTL
    vrtlfi::td::TDentry const *get_target(size_t id) const { return get_faulty_target(id); }
    /////////////////////////////////////////////////////////////////////////////
    /// \brief Get link id for passed
    /// \param target target which can be a pointer to an element of either
    ///        of either `faulty_`, `reference_`, or `this`
    size_t get_id(vrtlfi::td::TDentry const *target) const;


    /////////////////////////////////////////////////////////////////////////////
    /// \brief Calculate diff between `faulty_` and `reference_` target dict-
    ///        ionaries. Store diff (bitwise XOR) in Vor1200_topVRTLmodAPI base
    /// \return count of mismatching targets
    int diff_target_dictionaries(void);

    /////////////////////////////////////////////////////////////////////////////
    /// \brief Compare `faulty_` with `reference_`.
    /// \param start Begin diff loop with target default or nullptr starts at
    ///              list entry..
    /// \return First mismatching target `vrtlfi::td::TDentry`.
    vrtlfi::td::TDentry const* compare_fast(vrtlfi::td::TDentry const *start = nullptr) const;

    /////////////////////////////////////////////////////////////////////////////
    /// \brief Diff a single target with a given value.
    /// \param target_idx Target index
    /// \param element_idx Element index of the given target (serialized multidim
    ///                    access)
    /// \param val value to compare with, will be masked with the element's bit
    ///            mask
    /// \return True on diff=0 False diff!=0
    bool diff_target(size_t target_id, size_t element_id, uint64_t val) const;

    /////////////////////////////////////////////////////////////////////////////
    /// \brief Diff a single target with a given value.
    /// \param diff_in tuple containing a set of indices for target and element
    ///                and the value to diff with
    /// \return True on diff=0 False diff!=0
    bool diff_target(vrtlfi::td::UniqueElementTriplet const& diff_in) const {
        return diff_target(diff_in.target_id_, diff_in.element_id_, diff_in.val_);
    }

    /////////////////////////////////////////////////////////////////////////////
    /// \brief Computes the diff and returns a vector of diff triplets. Compute 
    ///        store is done on the DIFF-API's own states. Empty return means no
    ///        diff.
    std::vector<vrtlfi::td::UniqueElementTriplet> compute_diff_vector(void);

    /////////////////////////////////////////////////////////////////////////////
    /// \brief Returns the states of the DIFF-API as a vector of diff triplets.
    ///        An empty vector means there is no diff.
    /// \details Note: Does not compute a diff itself only creates the triplet 
    ///          from the DIFF-API!
    std::vector<vrtlfi::td::UniqueElementTriplet> gen_nz_triplet_vec(void) const;

    /////////////////////////////////////////////////////////////////////////////
    /// \brief Constructor. Attach existing VrtlmodApis to this Differential
    Vor1200_topVRTLmodAPIDifferential(const Vor1200_topVRTLmodAPI& faulty, const Vor1200_topVRTLmodAPI& reference);

};

#endif /*__Vor1200_top_VRTLMOD_DIFFAPI_HPP__ */