// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GYMACTION_HPP_
#define ALIBABACLOUD_MODELS_GYMACTION_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class GymAction : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GymAction& obj) { 
      DARABONBA_PTR_TO_JSON(action, action_);
      DARABONBA_PTR_TO_JSON(failureReason, failureReason_);
      DARABONBA_ANY_TO_JSON(params, params_);
      DARABONBA_ANY_TO_JSON(result, result_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(triggerId, triggerId_);
      DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
    };
    friend void from_json(const Darabonba::Json& j, GymAction& obj) { 
      DARABONBA_PTR_FROM_JSON(action, action_);
      DARABONBA_PTR_FROM_JSON(failureReason, failureReason_);
      DARABONBA_ANY_FROM_JSON(params, params_);
      DARABONBA_ANY_FROM_JSON(result, result_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(triggerId, triggerId_);
      DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
    };
    GymAction() = default ;
    GymAction(const GymAction &) = default ;
    GymAction(GymAction &&) = default ;
    GymAction(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GymAction() = default ;
    GymAction& operator=(const GymAction &) = default ;
    GymAction& operator=(GymAction &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->action_ == nullptr
        && this->failureReason_ == nullptr && this->params_ == nullptr && this->result_ == nullptr && this->status_ == nullptr && this->triggerId_ == nullptr
        && this->updateTime_ == nullptr; };
    // action Field Functions 
    bool hasAction() const { return this->action_ != nullptr;};
    void deleteAction() { this->action_ = nullptr;};
    inline string getAction() const { DARABONBA_PTR_GET_DEFAULT(action_, "") };
    inline GymAction& setAction(string action) { DARABONBA_PTR_SET_VALUE(action_, action) };


    // failureReason Field Functions 
    bool hasFailureReason() const { return this->failureReason_ != nullptr;};
    void deleteFailureReason() { this->failureReason_ = nullptr;};
    inline string getFailureReason() const { DARABONBA_PTR_GET_DEFAULT(failureReason_, "") };
    inline GymAction& setFailureReason(string failureReason) { DARABONBA_PTR_SET_VALUE(failureReason_, failureReason) };


    // params Field Functions 
    bool hasParams() const { return this->params_ != nullptr;};
    void deleteParams() { this->params_ = nullptr;};
    inline     const Darabonba::Json & getParams() const { DARABONBA_GET(params_) };
    Darabonba::Json & getParams() { DARABONBA_GET(params_) };
    inline GymAction& setParams(const Darabonba::Json & params) { DARABONBA_SET_VALUE(params_, params) };
    inline GymAction& setParams(Darabonba::Json && params) { DARABONBA_SET_RVALUE(params_, params) };


    // result Field Functions 
    bool hasResult() const { return this->result_ != nullptr;};
    void deleteResult() { this->result_ = nullptr;};
    inline     const Darabonba::Json & getResult() const { DARABONBA_GET(result_) };
    Darabonba::Json & getResult() { DARABONBA_GET(result_) };
    inline GymAction& setResult(const Darabonba::Json & result) { DARABONBA_SET_VALUE(result_, result) };
    inline GymAction& setResult(Darabonba::Json && result) { DARABONBA_SET_RVALUE(result_, result) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline GymAction& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // triggerId Field Functions 
    bool hasTriggerId() const { return this->triggerId_ != nullptr;};
    void deleteTriggerId() { this->triggerId_ = nullptr;};
    inline string getTriggerId() const { DARABONBA_PTR_GET_DEFAULT(triggerId_, "") };
    inline GymAction& setTriggerId(string triggerId) { DARABONBA_PTR_SET_VALUE(triggerId_, triggerId) };


    // updateTime Field Functions 
    bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
    void deleteUpdateTime() { this->updateTime_ = nullptr;};
    inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
    inline GymAction& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


  protected:
    // The action type name, such as smoke.
    shared_ptr<string> action_ {};
    // The reason for the action failure. This field is omitted when the action is not in a failed state.
    shared_ptr<string> failureReason_ {};
    // The input parameters for the action. Sensitive information is filtered out. This field is optional and is omitted in ListGyms responses or when no parameters are provided.
    Darabonba::Json params_ {};
    // The extended results related to the action, such as verifiedAt and traceVerified for smoke. This field is omitted in ListGyms responses or when no results are available.
    Darabonba::Json result_ {};
    // The action status. For example, for smoke, valid values are unverified, running, passed, or failed.
    shared_ptr<string> status_ {};
    // The trigger ID of the latest action. This field is omitted during automatic runtime promotion.
    shared_ptr<string> triggerId_ {};
    // The last update time of the action status in ISO 8601 format. This field is omitted if the action has not been executed or has no timestamp.
    shared_ptr<string> updateTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
