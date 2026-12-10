// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTPREDICTION_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTPREDICTION_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictPrediction : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictPrediction& obj) { 
      DARABONBA_PTR_TO_JSON(action, action_);
      DARABONBA_PTR_TO_JSON(reason, reason_);
      DARABONBA_PTR_TO_JSON(selectedCandidateRef, selectedCandidateRef_);
      DARABONBA_PTR_TO_JSON(selectedSource, selectedSource_);
      DARABONBA_PTR_TO_JSON(state, state_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictPrediction& obj) { 
      DARABONBA_PTR_FROM_JSON(action, action_);
      DARABONBA_PTR_FROM_JSON(reason, reason_);
      DARABONBA_PTR_FROM_JSON(selectedCandidateRef, selectedCandidateRef_);
      DARABONBA_PTR_FROM_JSON(selectedSource, selectedSource_);
      DARABONBA_PTR_FROM_JSON(state, state_);
    };
    AlertTargetConflictPrediction() = default ;
    AlertTargetConflictPrediction(const AlertTargetConflictPrediction &) = default ;
    AlertTargetConflictPrediction(AlertTargetConflictPrediction &&) = default ;
    AlertTargetConflictPrediction(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictPrediction() = default ;
    AlertTargetConflictPrediction& operator=(const AlertTargetConflictPrediction &) = default ;
    AlertTargetConflictPrediction& operator=(AlertTargetConflictPrediction &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->action_ == nullptr
        && this->reason_ == nullptr && this->selectedCandidateRef_ == nullptr && this->selectedSource_ == nullptr && this->state_ == nullptr; };
    // action Field Functions 
    bool hasAction() const { return this->action_ != nullptr;};
    void deleteAction() { this->action_ = nullptr;};
    inline string getAction() const { DARABONBA_PTR_GET_DEFAULT(action_, "") };
    inline AlertTargetConflictPrediction& setAction(string action) { DARABONBA_PTR_SET_VALUE(action_, action) };


    // reason Field Functions 
    bool hasReason() const { return this->reason_ != nullptr;};
    void deleteReason() { this->reason_ = nullptr;};
    inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
    inline AlertTargetConflictPrediction& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


    // selectedCandidateRef Field Functions 
    bool hasSelectedCandidateRef() const { return this->selectedCandidateRef_ != nullptr;};
    void deleteSelectedCandidateRef() { this->selectedCandidateRef_ = nullptr;};
    inline string getSelectedCandidateRef() const { DARABONBA_PTR_GET_DEFAULT(selectedCandidateRef_, "") };
    inline AlertTargetConflictPrediction& setSelectedCandidateRef(string selectedCandidateRef) { DARABONBA_PTR_SET_VALUE(selectedCandidateRef_, selectedCandidateRef) };


    // selectedSource Field Functions 
    bool hasSelectedSource() const { return this->selectedSource_ != nullptr;};
    void deleteSelectedSource() { this->selectedSource_ = nullptr;};
    inline string getSelectedSource() const { DARABONBA_PTR_GET_DEFAULT(selectedSource_, "") };
    inline AlertTargetConflictPrediction& setSelectedSource(string selectedSource) { DARABONBA_PTR_SET_VALUE(selectedSource_, selectedSource) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline AlertTargetConflictPrediction& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


  protected:
    // The predicted action. Valid values: CREATE_OBS, UPDATE_OBS, KEEP_OBS, and REQUIRES_REVIEW. This parameter is returned only when the prediction is available.
    shared_ptr<string> action_ {};
    // The predicted reason, such as TARGET_ABSENT, CONTENT_EQUAL, SOURCE_NEWER, TYPE_IMMUTABLE, or SAME_SOURCE_TIME_AMBIGUOUS. This is a security rule code.
    shared_ptr<string> reason_ {};
    // The security reference of the selected candidate. This parameter is empty when no candidate is selected.
    shared_ptr<string> selectedCandidateRef_ {};
    // The selected source. This parameter is returned only when the algorithm can definitively select a complete source. The priority of CMS is higher than that of ARMS. A lower-priority source is not used as a fallback when the selection is unresolved.
    shared_ptr<string> selectedSource_ {};
    // The prediction state. Valid values:
    // - AVAILABLE: Predictable.
    // - UNAVAILABLE: Unresolved due to identical source content or sequence order, and no candidate is selected.
    // - NOT_ENABLED: The capability is not enabled.
    shared_ptr<string> state_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
