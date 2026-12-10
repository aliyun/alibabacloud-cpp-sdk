// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTPOLICYPREVIEW_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTPOLICYPREVIEW_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictPolicyPreview : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictPolicyPreview& obj) { 
      DARABONBA_PTR_TO_JSON(action, action_);
      DARABONBA_PTR_TO_JSON(desiredCandidateRefs, desiredCandidateRefs_);
      DARABONBA_PTR_TO_JSON(desiredSource, desiredSource_);
      DARABONBA_PTR_TO_JSON(fallbackPolicy, fallbackPolicy_);
      DARABONBA_PTR_TO_JSON(fallbackUsed, fallbackUsed_);
      DARABONBA_PTR_TO_JSON(objectKey, objectKey_);
      DARABONBA_PTR_TO_JSON(objectType, objectType_);
      DARABONBA_PTR_TO_JSON(observedAt, observedAt_);
      DARABONBA_PTR_TO_JSON(preferredSource, preferredSource_);
      DARABONBA_PTR_TO_JSON(qualityWarning, qualityWarning_);
      DARABONBA_PTR_TO_JSON(reason, reason_);
      DARABONBA_PTR_TO_JSON(retainedCandidateRefs, retainedCandidateRefs_);
      DARABONBA_PTR_TO_JSON(retainedSource, retainedSource_);
      DARABONBA_PTR_TO_JSON(state, state_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictPolicyPreview& obj) { 
      DARABONBA_PTR_FROM_JSON(action, action_);
      DARABONBA_PTR_FROM_JSON(desiredCandidateRefs, desiredCandidateRefs_);
      DARABONBA_PTR_FROM_JSON(desiredSource, desiredSource_);
      DARABONBA_PTR_FROM_JSON(fallbackPolicy, fallbackPolicy_);
      DARABONBA_PTR_FROM_JSON(fallbackUsed, fallbackUsed_);
      DARABONBA_PTR_FROM_JSON(objectKey, objectKey_);
      DARABONBA_PTR_FROM_JSON(objectType, objectType_);
      DARABONBA_PTR_FROM_JSON(observedAt, observedAt_);
      DARABONBA_PTR_FROM_JSON(preferredSource, preferredSource_);
      DARABONBA_PTR_FROM_JSON(qualityWarning, qualityWarning_);
      DARABONBA_PTR_FROM_JSON(reason, reason_);
      DARABONBA_PTR_FROM_JSON(retainedCandidateRefs, retainedCandidateRefs_);
      DARABONBA_PTR_FROM_JSON(retainedSource, retainedSource_);
      DARABONBA_PTR_FROM_JSON(state, state_);
    };
    AlertTargetConflictPolicyPreview() = default ;
    AlertTargetConflictPolicyPreview(const AlertTargetConflictPolicyPreview &) = default ;
    AlertTargetConflictPolicyPreview(AlertTargetConflictPolicyPreview &&) = default ;
    AlertTargetConflictPolicyPreview(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictPolicyPreview() = default ;
    AlertTargetConflictPolicyPreview& operator=(const AlertTargetConflictPolicyPreview &) = default ;
    AlertTargetConflictPolicyPreview& operator=(AlertTargetConflictPolicyPreview &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->action_ == nullptr
        && this->desiredCandidateRefs_ == nullptr && this->desiredSource_ == nullptr && this->fallbackPolicy_ == nullptr && this->fallbackUsed_ == nullptr && this->objectKey_ == nullptr
        && this->objectType_ == nullptr && this->observedAt_ == nullptr && this->preferredSource_ == nullptr && this->qualityWarning_ == nullptr && this->reason_ == nullptr
        && this->retainedCandidateRefs_ == nullptr && this->retainedSource_ == nullptr && this->state_ == nullptr; };
    // action Field Functions 
    bool hasAction() const { return this->action_ != nullptr;};
    void deleteAction() { this->action_ = nullptr;};
    inline string getAction() const { DARABONBA_PTR_GET_DEFAULT(action_, "") };
    inline AlertTargetConflictPolicyPreview& setAction(string action) { DARABONBA_PTR_SET_VALUE(action_, action) };


    // desiredCandidateRefs Field Functions 
    bool hasDesiredCandidateRefs() const { return this->desiredCandidateRefs_ != nullptr;};
    void deleteDesiredCandidateRefs() { this->desiredCandidateRefs_ = nullptr;};
    inline const vector<string> & getDesiredCandidateRefs() const { DARABONBA_PTR_GET_CONST(desiredCandidateRefs_, vector<string>) };
    inline vector<string> getDesiredCandidateRefs() { DARABONBA_PTR_GET(desiredCandidateRefs_, vector<string>) };
    inline AlertTargetConflictPolicyPreview& setDesiredCandidateRefs(const vector<string> & desiredCandidateRefs) { DARABONBA_PTR_SET_VALUE(desiredCandidateRefs_, desiredCandidateRefs) };
    inline AlertTargetConflictPolicyPreview& setDesiredCandidateRefs(vector<string> && desiredCandidateRefs) { DARABONBA_PTR_SET_RVALUE(desiredCandidateRefs_, desiredCandidateRefs) };


    // desiredSource Field Functions 
    bool hasDesiredSource() const { return this->desiredSource_ != nullptr;};
    void deleteDesiredSource() { this->desiredSource_ = nullptr;};
    inline string getDesiredSource() const { DARABONBA_PTR_GET_DEFAULT(desiredSource_, "") };
    inline AlertTargetConflictPolicyPreview& setDesiredSource(string desiredSource) { DARABONBA_PTR_SET_VALUE(desiredSource_, desiredSource) };


    // fallbackPolicy Field Functions 
    bool hasFallbackPolicy() const { return this->fallbackPolicy_ != nullptr;};
    void deleteFallbackPolicy() { this->fallbackPolicy_ = nullptr;};
    inline string getFallbackPolicy() const { DARABONBA_PTR_GET_DEFAULT(fallbackPolicy_, "") };
    inline AlertTargetConflictPolicyPreview& setFallbackPolicy(string fallbackPolicy) { DARABONBA_PTR_SET_VALUE(fallbackPolicy_, fallbackPolicy) };


    // fallbackUsed Field Functions 
    bool hasFallbackUsed() const { return this->fallbackUsed_ != nullptr;};
    void deleteFallbackUsed() { this->fallbackUsed_ = nullptr;};
    inline bool getFallbackUsed() const { DARABONBA_PTR_GET_DEFAULT(fallbackUsed_, false) };
    inline AlertTargetConflictPolicyPreview& setFallbackUsed(bool fallbackUsed) { DARABONBA_PTR_SET_VALUE(fallbackUsed_, fallbackUsed) };


    // objectKey Field Functions 
    bool hasObjectKey() const { return this->objectKey_ != nullptr;};
    void deleteObjectKey() { this->objectKey_ = nullptr;};
    inline string getObjectKey() const { DARABONBA_PTR_GET_DEFAULT(objectKey_, "") };
    inline AlertTargetConflictPolicyPreview& setObjectKey(string objectKey) { DARABONBA_PTR_SET_VALUE(objectKey_, objectKey) };


    // objectType Field Functions 
    bool hasObjectType() const { return this->objectType_ != nullptr;};
    void deleteObjectType() { this->objectType_ = nullptr;};
    inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
    inline AlertTargetConflictPolicyPreview& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


    // observedAt Field Functions 
    bool hasObservedAt() const { return this->observedAt_ != nullptr;};
    void deleteObservedAt() { this->observedAt_ = nullptr;};
    inline string getObservedAt() const { DARABONBA_PTR_GET_DEFAULT(observedAt_, "") };
    inline AlertTargetConflictPolicyPreview& setObservedAt(string observedAt) { DARABONBA_PTR_SET_VALUE(observedAt_, observedAt) };


    // preferredSource Field Functions 
    bool hasPreferredSource() const { return this->preferredSource_ != nullptr;};
    void deletePreferredSource() { this->preferredSource_ = nullptr;};
    inline string getPreferredSource() const { DARABONBA_PTR_GET_DEFAULT(preferredSource_, "") };
    inline AlertTargetConflictPolicyPreview& setPreferredSource(string preferredSource) { DARABONBA_PTR_SET_VALUE(preferredSource_, preferredSource) };


    // qualityWarning Field Functions 
    bool hasQualityWarning() const { return this->qualityWarning_ != nullptr;};
    void deleteQualityWarning() { this->qualityWarning_ = nullptr;};
    inline string getQualityWarning() const { DARABONBA_PTR_GET_DEFAULT(qualityWarning_, "") };
    inline AlertTargetConflictPolicyPreview& setQualityWarning(string qualityWarning) { DARABONBA_PTR_SET_VALUE(qualityWarning_, qualityWarning) };


    // reason Field Functions 
    bool hasReason() const { return this->reason_ != nullptr;};
    void deleteReason() { this->reason_ = nullptr;};
    inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
    inline AlertTargetConflictPolicyPreview& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


    // retainedCandidateRefs Field Functions 
    bool hasRetainedCandidateRefs() const { return this->retainedCandidateRefs_ != nullptr;};
    void deleteRetainedCandidateRefs() { this->retainedCandidateRefs_ = nullptr;};
    inline const vector<string> & getRetainedCandidateRefs() const { DARABONBA_PTR_GET_CONST(retainedCandidateRefs_, vector<string>) };
    inline vector<string> getRetainedCandidateRefs() { DARABONBA_PTR_GET(retainedCandidateRefs_, vector<string>) };
    inline AlertTargetConflictPolicyPreview& setRetainedCandidateRefs(const vector<string> & retainedCandidateRefs) { DARABONBA_PTR_SET_VALUE(retainedCandidateRefs_, retainedCandidateRefs) };
    inline AlertTargetConflictPolicyPreview& setRetainedCandidateRefs(vector<string> && retainedCandidateRefs) { DARABONBA_PTR_SET_RVALUE(retainedCandidateRefs_, retainedCandidateRefs) };


    // retainedSource Field Functions 
    bool hasRetainedSource() const { return this->retainedSource_ != nullptr;};
    void deleteRetainedSource() { this->retainedSource_ = nullptr;};
    inline string getRetainedSource() const { DARABONBA_PTR_GET_DEFAULT(retainedSource_, "") };
    inline AlertTargetConflictPolicyPreview& setRetainedSource(string retainedSource) { DARABONBA_PTR_SET_VALUE(retainedSource_, retainedSource) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline AlertTargetConflictPolicyPreview& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


  protected:
    // The expected action. Valid values: CREATE_OBS, UPDATE_OBS, KEEP_OBS, and REQUIRES_REVIEW. The value is null when the action cannot be determined. An approved branch with an unmodifiable type is KEEP_OBS, accompanied by a TYPE_IMMUTABLE_KEEP_OBS warning.
    shared_ptr<string> action_ {};
    // The desired policy candidate references. This is an array of actual strings that completely retains the equivalent candidate references of the desired configuration, bound to the same object in the current version. The value can be null when it cannot be determined. It is not stringified or replaced with actual retained references.
    shared_ptr<vector<string>> desiredCandidateRefs_ {};
    // The desired configuration source that can be determined, such as CMS, ARMS, or OBS. This is used to distinguish from the actual result where content equivalence prevents writing or type constraints retain OBS. The value is null when it is not determined.
    shared_ptr<string> desiredSource_ {};
    // The fallback policy. The value is KEEP_LATEST when the fallback is used. The value is null when no fallback is used. Default values are not added to mask pending states.
    shared_ptr<string> fallbackPolicy_ {};
    // Specifies whether the fallback for a missing preferred source is used. This is a Boolean value. The value is true only when the complete input confirms that the preferred source is missing. If the preferred source exists but is contradictory, fails to parse, or is unwritable, it is not treated as a missing fallback.
    shared_ptr<bool> fallbackUsed_ {};
    // The opaque target identity key in the current result, which is associated with the object from the original List or Get operation. It is not a bare identifier, physical row ID, or authorization credential.
    shared_ptr<string> objectKey_ {};
    // The object type, such as CONTACT, CONTACT_GROUP, ALERT_ROBOT, or WEBHOOK. Schedules are not included. The same identifier with different types or custom types are treated as independent identities.
    shared_ptr<string> objectType_ {};
    // The observation time in ISO 8601 format, including the time zone. This is the last complete evaluation time for this identity. Switching policies does not update this time.
    shared_ptr<string> observedAt_ {};
    // The preferred policy source, which corresponds to CMS, ARMS, or OBS. The value is null when KEEP_LATEST has no single preference or cannot be determined. The CMS source enumeration is not changed to CMS1.0.
    shared_ptr<string> preferredSource_ {};
    // The configuration quality warning. This is the security warning code, such as CONFIG_QUALITY or TYPE_IMMUTABLE_KEEP_OBS. The value is null when there is no warning. A determinable retention policy does not imply that quality issues are resolved.
    shared_ptr<string> qualityWarning_ {};
    // The preview reason. This is the security decision code saved by the backend, such as PREFERRED_SOURCE_PRESENT, PREFERRED_SOURCE_ABSENT, CONTENT_EQUAL, DIRECT_ROBOT_PREFERRED, SAME_SOURCE_DIFFERENCE, SAME_SOURCE_TIME_AMBIGUOUS, or RESULT_REDETECTION_REQUIRED. The replication policy algorithm is not executed on the page.
    shared_ptr<string> reason_ {};
    // The expected retained candidate references. This is an array of actual strings that retains all equivalent origins. The references must belong to the same object candidate set in the current result. The value can be null when it cannot be determined. An empty array does not indicate successful deletion and is not converted to a JSON string.
    shared_ptr<vector<string>> retainedCandidateRefs_ {};
    // The expected actual retained configuration source, such as CMS, ARMS, or OBS. KEEP_OBS points to the OBS that is actually kept without being written. This indicates the configuration source rather than the physical authoritative table. The value is null when it cannot be determined.
    shared_ptr<string> retainedSource_ {};
    // The preview state. Valid values: AVAILABLE: The decision can be accurately expressed. UNAVAILABLE: The basis is missing or the candidate is pending, and the first one is not arbitrarily selected. NOT_ENABLED: The capability is not enabled. AVAILABLE does not imply that the entire account is migrated or that VERIFY has passed.
    shared_ptr<string> state_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
