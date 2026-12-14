// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTFIELDVALUE_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTFIELDVALUE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictFieldValue : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictFieldValue& obj) { 
      DARABONBA_PTR_TO_JSON(candidateRef, candidateRef_);
      DARABONBA_ANY_TO_JSON(displayValue, displayValue_);
      DARABONBA_PTR_TO_JSON(displayValueJson, displayValueJson_);
      DARABONBA_PTR_TO_JSON(masked, masked_);
      DARABONBA_PTR_TO_JSON(present, present_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictFieldValue& obj) { 
      DARABONBA_PTR_FROM_JSON(candidateRef, candidateRef_);
      DARABONBA_ANY_FROM_JSON(displayValue, displayValue_);
      DARABONBA_PTR_FROM_JSON(displayValueJson, displayValueJson_);
      DARABONBA_PTR_FROM_JSON(masked, masked_);
      DARABONBA_PTR_FROM_JSON(present, present_);
    };
    AlertTargetConflictFieldValue() = default ;
    AlertTargetConflictFieldValue(const AlertTargetConflictFieldValue &) = default ;
    AlertTargetConflictFieldValue(AlertTargetConflictFieldValue &&) = default ;
    AlertTargetConflictFieldValue(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictFieldValue() = default ;
    AlertTargetConflictFieldValue& operator=(const AlertTargetConflictFieldValue &) = default ;
    AlertTargetConflictFieldValue& operator=(AlertTargetConflictFieldValue &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->candidateRef_ == nullptr
        && this->displayValue_ == nullptr && this->displayValueJson_ == nullptr && this->masked_ == nullptr && this->present_ == nullptr; };
    // candidateRef Field Functions 
    bool hasCandidateRef() const { return this->candidateRef_ != nullptr;};
    void deleteCandidateRef() { this->candidateRef_ = nullptr;};
    inline string getCandidateRef() const { DARABONBA_PTR_GET_DEFAULT(candidateRef_, "") };
    inline AlertTargetConflictFieldValue& setCandidateRef(string candidateRef) { DARABONBA_PTR_SET_VALUE(candidateRef_, candidateRef) };


    // displayValue Field Functions 
    bool hasDisplayValue() const { return this->displayValue_ != nullptr;};
    void deleteDisplayValue() { this->displayValue_ = nullptr;};
    inline     const Darabonba::Json & getDisplayValue() const { DARABONBA_GET(displayValue_) };
    Darabonba::Json & getDisplayValue() { DARABONBA_GET(displayValue_) };
    inline AlertTargetConflictFieldValue& setDisplayValue(const Darabonba::Json & displayValue) { DARABONBA_SET_VALUE(displayValue_, displayValue) };
    inline AlertTargetConflictFieldValue& setDisplayValue(Darabonba::Json && displayValue) { DARABONBA_SET_RVALUE(displayValue_, displayValue) };


    // displayValueJson Field Functions 
    bool hasDisplayValueJson() const { return this->displayValueJson_ != nullptr;};
    void deleteDisplayValueJson() { this->displayValueJson_ = nullptr;};
    inline string getDisplayValueJson() const { DARABONBA_PTR_GET_DEFAULT(displayValueJson_, "") };
    inline AlertTargetConflictFieldValue& setDisplayValueJson(string displayValueJson) { DARABONBA_PTR_SET_VALUE(displayValueJson_, displayValueJson) };


    // masked Field Functions 
    bool hasMasked() const { return this->masked_ != nullptr;};
    void deleteMasked() { this->masked_ = nullptr;};
    inline bool getMasked() const { DARABONBA_PTR_GET_DEFAULT(masked_, false) };
    inline AlertTargetConflictFieldValue& setMasked(bool masked) { DARABONBA_PTR_SET_VALUE(masked_, masked) };


    // present Field Functions 
    bool hasPresent() const { return this->present_ != nullptr;};
    void deletePresent() { this->present_ = nullptr;};
    inline bool getPresent() const { DARABONBA_PTR_GET_DEFAULT(present_, false) };
    inline AlertTargetConflictFieldValue& setPresent(bool present) { DARABONBA_PTR_SET_VALUE(present_, present) };


  protected:
    // The CandidateRef of the candidate to which this value belongs.
    shared_ptr<string> candidateRef_ {};
    // The compatible original value field, returned based on the type at the time of detection. The POP response parameter mapping may omit null keys. For new detections, use displayValueJson to restore the exact original value. Do not infer null or empty collections from omitted keys. Old results may still contain masked values and require re-detection.
    Darabonba::Json displayValue_ {};
    // The optional field that carries the original value. This field is provided only for new detection values where present is true, masked is false, and the original path can be accurately traced. The content is a serialized string of a complete JSON value. For example, null is the literal string null, an empty string is two quotation marks, arrays and objects retain their structure, and numbers retain their precision. After decoding, it represents the candidate original value, not the display text. Do not use standard floating-point parsing to avoid corrupting high-precision numbers. This field is not provided for old results, untraceable sub-paths, and derived comparison views. If necessary, use the saved complete root field. Missing fields cannot be filled with null values. This field does not change different, field existence, or policy conclusions.
    shared_ptr<string> displayValueJson_ {};
    // The historically compatible field. Detection results generated by new code are not masked, and this value is fixed to false. Old results may be true. Re-detection after new code deployment is required to generate unmasked results. A value of true does not indicate that the field is missing.
    shared_ptr<bool> masked_ {};
    // Indicates whether the field exists. A value of false indicates that the field does not exist. A value of true indicates that the field exists, including when the value is null. The masking status is indicated by masked.
    shared_ptr<bool> present_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
