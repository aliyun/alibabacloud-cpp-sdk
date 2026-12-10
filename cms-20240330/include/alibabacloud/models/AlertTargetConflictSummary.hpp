// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTSUMMARY_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTSUMMARY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AlertTargetConflictCandidate.hpp>
#include <alibabacloud/models/AlertTargetConflictPrediction.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictSummary : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictSummary& obj) { 
      DARABONBA_PTR_TO_JSON(candidates, candidates_);
      DARABONBA_PTR_TO_JSON(conflictKinds, conflictKinds_);
      DARABONBA_PTR_TO_JSON(conflictSources, conflictSources_);
      DARABONBA_PTR_TO_JSON(differenceFields, differenceFields_);
      DARABONBA_PTR_TO_JSON(objectKey, objectKey_);
      DARABONBA_PTR_TO_JSON(objectType, objectType_);
      DARABONBA_PTR_TO_JSON(observedAt, observedAt_);
      DARABONBA_PTR_TO_JSON(prediction, prediction_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictSummary& obj) { 
      DARABONBA_PTR_FROM_JSON(candidates, candidates_);
      DARABONBA_PTR_FROM_JSON(conflictKinds, conflictKinds_);
      DARABONBA_PTR_FROM_JSON(conflictSources, conflictSources_);
      DARABONBA_PTR_FROM_JSON(differenceFields, differenceFields_);
      DARABONBA_PTR_FROM_JSON(objectKey, objectKey_);
      DARABONBA_PTR_FROM_JSON(objectType, objectType_);
      DARABONBA_PTR_FROM_JSON(observedAt, observedAt_);
      DARABONBA_PTR_FROM_JSON(prediction, prediction_);
    };
    AlertTargetConflictSummary() = default ;
    AlertTargetConflictSummary(const AlertTargetConflictSummary &) = default ;
    AlertTargetConflictSummary(AlertTargetConflictSummary &&) = default ;
    AlertTargetConflictSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictSummary() = default ;
    AlertTargetConflictSummary& operator=(const AlertTargetConflictSummary &) = default ;
    AlertTargetConflictSummary& operator=(AlertTargetConflictSummary &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->candidates_ == nullptr
        && this->conflictKinds_ == nullptr && this->conflictSources_ == nullptr && this->differenceFields_ == nullptr && this->objectKey_ == nullptr && this->objectType_ == nullptr
        && this->observedAt_ == nullptr && this->prediction_ == nullptr; };
    // candidates Field Functions 
    bool hasCandidates() const { return this->candidates_ != nullptr;};
    void deleteCandidates() { this->candidates_ = nullptr;};
    inline const vector<AlertTargetConflictCandidate> & getCandidates() const { DARABONBA_PTR_GET_CONST(candidates_, vector<AlertTargetConflictCandidate>) };
    inline vector<AlertTargetConflictCandidate> getCandidates() { DARABONBA_PTR_GET(candidates_, vector<AlertTargetConflictCandidate>) };
    inline AlertTargetConflictSummary& setCandidates(const vector<AlertTargetConflictCandidate> & candidates) { DARABONBA_PTR_SET_VALUE(candidates_, candidates) };
    inline AlertTargetConflictSummary& setCandidates(vector<AlertTargetConflictCandidate> && candidates) { DARABONBA_PTR_SET_RVALUE(candidates_, candidates) };


    // conflictKinds Field Functions 
    bool hasConflictKinds() const { return this->conflictKinds_ != nullptr;};
    void deleteConflictKinds() { this->conflictKinds_ = nullptr;};
    inline const vector<string> & getConflictKinds() const { DARABONBA_PTR_GET_CONST(conflictKinds_, vector<string>) };
    inline vector<string> getConflictKinds() { DARABONBA_PTR_GET(conflictKinds_, vector<string>) };
    inline AlertTargetConflictSummary& setConflictKinds(const vector<string> & conflictKinds) { DARABONBA_PTR_SET_VALUE(conflictKinds_, conflictKinds) };
    inline AlertTargetConflictSummary& setConflictKinds(vector<string> && conflictKinds) { DARABONBA_PTR_SET_RVALUE(conflictKinds_, conflictKinds) };


    // conflictSources Field Functions 
    bool hasConflictSources() const { return this->conflictSources_ != nullptr;};
    void deleteConflictSources() { this->conflictSources_ = nullptr;};
    inline const vector<string> & getConflictSources() const { DARABONBA_PTR_GET_CONST(conflictSources_, vector<string>) };
    inline vector<string> getConflictSources() { DARABONBA_PTR_GET(conflictSources_, vector<string>) };
    inline AlertTargetConflictSummary& setConflictSources(const vector<string> & conflictSources) { DARABONBA_PTR_SET_VALUE(conflictSources_, conflictSources) };
    inline AlertTargetConflictSummary& setConflictSources(vector<string> && conflictSources) { DARABONBA_PTR_SET_RVALUE(conflictSources_, conflictSources) };


    // differenceFields Field Functions 
    bool hasDifferenceFields() const { return this->differenceFields_ != nullptr;};
    void deleteDifferenceFields() { this->differenceFields_ = nullptr;};
    inline const vector<string> & getDifferenceFields() const { DARABONBA_PTR_GET_CONST(differenceFields_, vector<string>) };
    inline vector<string> getDifferenceFields() { DARABONBA_PTR_GET(differenceFields_, vector<string>) };
    inline AlertTargetConflictSummary& setDifferenceFields(const vector<string> & differenceFields) { DARABONBA_PTR_SET_VALUE(differenceFields_, differenceFields) };
    inline AlertTargetConflictSummary& setDifferenceFields(vector<string> && differenceFields) { DARABONBA_PTR_SET_RVALUE(differenceFields_, differenceFields) };


    // objectKey Field Functions 
    bool hasObjectKey() const { return this->objectKey_ != nullptr;};
    void deleteObjectKey() { this->objectKey_ = nullptr;};
    inline string getObjectKey() const { DARABONBA_PTR_GET_DEFAULT(objectKey_, "") };
    inline AlertTargetConflictSummary& setObjectKey(string objectKey) { DARABONBA_PTR_SET_VALUE(objectKey_, objectKey) };


    // objectType Field Functions 
    bool hasObjectType() const { return this->objectType_ != nullptr;};
    void deleteObjectType() { this->objectType_ = nullptr;};
    inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
    inline AlertTargetConflictSummary& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


    // observedAt Field Functions 
    bool hasObservedAt() const { return this->observedAt_ != nullptr;};
    void deleteObservedAt() { this->observedAt_ = nullptr;};
    inline string getObservedAt() const { DARABONBA_PTR_GET_DEFAULT(observedAt_, "") };
    inline AlertTargetConflictSummary& setObservedAt(string observedAt) { DARABONBA_PTR_SET_VALUE(observedAt_, observedAt) };


    // prediction Field Functions 
    bool hasPrediction() const { return this->prediction_ != nullptr;};
    void deletePrediction() { this->prediction_ = nullptr;};
    inline const AlertTargetConflictPrediction & getPrediction() const { DARABONBA_PTR_GET_CONST(prediction_, AlertTargetConflictPrediction) };
    inline AlertTargetConflictPrediction getPrediction() { DARABONBA_PTR_GET(prediction_, AlertTargetConflictPrediction) };
    inline AlertTargetConflictSummary& setPrediction(const AlertTargetConflictPrediction & prediction) { DARABONBA_PTR_SET_VALUE(prediction_, prediction) };
    inline AlertTargetConflictSummary& setPrediction(AlertTargetConflictPrediction && prediction) { DARABONBA_PTR_SET_RVALUE(prediction_, prediction) };


  protected:
    // The complete candidate array saved during detection. Business identifiers and names from new detections are returned as-is without masking. Multiple items from the same source are allowed, and source-to-single-value mapping overrides are not used.
    shared_ptr<vector<AlertTargetConflictCandidate>> candidates_ {};
    // The non-mutually exclusive tags, including inter-source, source-to-target, and same-source candidate differences.
    shared_ptr<vector<string>> conflictKinds_ {};
    // The CMS, ARMS, and OBS source tags involved in the conflict.
    shared_ptr<vector<string>> conflictSources_ {};
    // The difference field names or paths saved during detection. The original text of dynamic keys from new detections is retained without masking.
    shared_ptr<vector<string>> differenceFields_ {};
    // The stable and opaque target identity key, which is not a raw identifier, content hash, or authorization credential.
    shared_ptr<string> objectKey_ {};
    // The object type, such as CONTACT, CONTACT_GROUP, ALERT_ROBOT, or WEBHOOK. Schedules are not included.
    shared_ptr<string> objectType_ {};
    // The observation time in ISO 8601 format with time zone, indicating the last complete evaluation time for this identity.
    shared_ptr<string> observedAt_ {};
    // The prediction saved along with the detection. When disabled, the state is NOT_ENABLED.
    shared_ptr<AlertTargetConflictPrediction> prediction_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
