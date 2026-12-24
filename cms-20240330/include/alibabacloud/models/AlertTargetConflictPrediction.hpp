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
    // CREATE_OBS、UPDATE_OBS、KEEP_OBS 或 REQUIRES_REVIEW；仅在预判可用时返回。
    shared_ptr<string> action_ {};
    // 例如 TARGET_ABSENT、CONTENT_EQUAL、SOURCE_NEWER、TYPE_IMMUTABLE、SAME_SOURCE_TIME_AMBIGUOUS；是安全规则码。
    shared_ptr<string> reason_ {};
    // 选定候选的安全引用，未能选定时为空。
    shared_ptr<string> selectedCandidateRef_ {};
    // 仅算法确实可选定完整来源时返回，优先级 CMS 高于 ARMS；未决时不以低优先来源兜底。
    shared_ptr<string> selectedSource_ {};
    // AVAILABLE：可预判；UNAVAILABLE：同源内容或时间等未决，不任选候选；NOT_ENABLED：能力未启用。
    shared_ptr<string> state_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
