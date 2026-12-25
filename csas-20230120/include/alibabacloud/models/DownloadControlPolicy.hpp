// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DOWNLOADCONTROLPOLICY_HPP_
#define ALIBABACLOUD_MODELS_DOWNLOADCONTROLPOLICY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/DownloadControlMatchExpression.hpp>
#include <alibabacloud/models/DownloadControlHintConfig.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Csas20230120
{
namespace Models
{
  class DownloadControlPolicy : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DownloadControlPolicy& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(DevTags, devTags_);
      DARABONBA_PTR_TO_JSON(DeviceGroupIds, deviceGroupIds_);
      DARABONBA_PTR_TO_JSON(DownloadAction, downloadAction_);
      DARABONBA_PTR_TO_JSON(MatchExpression, matchExpression_);
      DARABONBA_PTR_TO_JSON(MatchMode, matchMode_);
      DARABONBA_PTR_TO_JSON(PolicyId, policyId_);
      DARABONBA_PTR_TO_JSON(PolicyName, policyName_);
      DARABONBA_PTR_TO_JSON(PopHintConfig, popHintConfig_);
      DARABONBA_PTR_TO_JSON(Priority, priority_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TargetIds, targetIds_);
      DARABONBA_PTR_TO_JSON(TargetType, targetType_);
      DARABONBA_PTR_TO_JSON(UserGroupIds, userGroupIds_);
    };
    friend void from_json(const Darabonba::Json& j, DownloadControlPolicy& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(DevTags, devTags_);
      DARABONBA_PTR_FROM_JSON(DeviceGroupIds, deviceGroupIds_);
      DARABONBA_PTR_FROM_JSON(DownloadAction, downloadAction_);
      DARABONBA_PTR_FROM_JSON(MatchExpression, matchExpression_);
      DARABONBA_PTR_FROM_JSON(MatchMode, matchMode_);
      DARABONBA_PTR_FROM_JSON(PolicyId, policyId_);
      DARABONBA_PTR_FROM_JSON(PolicyName, policyName_);
      DARABONBA_PTR_FROM_JSON(PopHintConfig, popHintConfig_);
      DARABONBA_PTR_FROM_JSON(Priority, priority_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TargetIds, targetIds_);
      DARABONBA_PTR_FROM_JSON(TargetType, targetType_);
      DARABONBA_PTR_FROM_JSON(UserGroupIds, userGroupIds_);
    };
    DownloadControlPolicy() = default ;
    DownloadControlPolicy(const DownloadControlPolicy &) = default ;
    DownloadControlPolicy(DownloadControlPolicy &&) = default ;
    DownloadControlPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DownloadControlPolicy() = default ;
    DownloadControlPolicy& operator=(const DownloadControlPolicy &) = default ;
    DownloadControlPolicy& operator=(DownloadControlPolicy &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->devTags_ == nullptr && this->deviceGroupIds_ == nullptr && this->downloadAction_ == nullptr && this->matchExpression_ == nullptr && this->matchMode_ == nullptr
        && this->policyId_ == nullptr && this->policyName_ == nullptr && this->popHintConfig_ == nullptr && this->priority_ == nullptr && this->status_ == nullptr
        && this->targetIds_ == nullptr && this->targetType_ == nullptr && this->userGroupIds_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline DownloadControlPolicy& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // devTags Field Functions 
    bool hasDevTags() const { return this->devTags_ != nullptr;};
    void deleteDevTags() { this->devTags_ = nullptr;};
    inline const vector<string> & getDevTags() const { DARABONBA_PTR_GET_CONST(devTags_, vector<string>) };
    inline vector<string> getDevTags() { DARABONBA_PTR_GET(devTags_, vector<string>) };
    inline DownloadControlPolicy& setDevTags(const vector<string> & devTags) { DARABONBA_PTR_SET_VALUE(devTags_, devTags) };
    inline DownloadControlPolicy& setDevTags(vector<string> && devTags) { DARABONBA_PTR_SET_RVALUE(devTags_, devTags) };


    // deviceGroupIds Field Functions 
    bool hasDeviceGroupIds() const { return this->deviceGroupIds_ != nullptr;};
    void deleteDeviceGroupIds() { this->deviceGroupIds_ = nullptr;};
    inline const vector<string> & getDeviceGroupIds() const { DARABONBA_PTR_GET_CONST(deviceGroupIds_, vector<string>) };
    inline vector<string> getDeviceGroupIds() { DARABONBA_PTR_GET(deviceGroupIds_, vector<string>) };
    inline DownloadControlPolicy& setDeviceGroupIds(const vector<string> & deviceGroupIds) { DARABONBA_PTR_SET_VALUE(deviceGroupIds_, deviceGroupIds) };
    inline DownloadControlPolicy& setDeviceGroupIds(vector<string> && deviceGroupIds) { DARABONBA_PTR_SET_RVALUE(deviceGroupIds_, deviceGroupIds) };


    // downloadAction Field Functions 
    bool hasDownloadAction() const { return this->downloadAction_ != nullptr;};
    void deleteDownloadAction() { this->downloadAction_ = nullptr;};
    inline string getDownloadAction() const { DARABONBA_PTR_GET_DEFAULT(downloadAction_, "") };
    inline DownloadControlPolicy& setDownloadAction(string downloadAction) { DARABONBA_PTR_SET_VALUE(downloadAction_, downloadAction) };


    // matchExpression Field Functions 
    bool hasMatchExpression() const { return this->matchExpression_ != nullptr;};
    void deleteMatchExpression() { this->matchExpression_ = nullptr;};
    inline const DownloadControlMatchExpression & getMatchExpression() const { DARABONBA_PTR_GET_CONST(matchExpression_, DownloadControlMatchExpression) };
    inline DownloadControlMatchExpression getMatchExpression() { DARABONBA_PTR_GET(matchExpression_, DownloadControlMatchExpression) };
    inline DownloadControlPolicy& setMatchExpression(const DownloadControlMatchExpression & matchExpression) { DARABONBA_PTR_SET_VALUE(matchExpression_, matchExpression) };
    inline DownloadControlPolicy& setMatchExpression(DownloadControlMatchExpression && matchExpression) { DARABONBA_PTR_SET_RVALUE(matchExpression_, matchExpression) };


    // matchMode Field Functions 
    bool hasMatchMode() const { return this->matchMode_ != nullptr;};
    void deleteMatchMode() { this->matchMode_ = nullptr;};
    inline string getMatchMode() const { DARABONBA_PTR_GET_DEFAULT(matchMode_, "") };
    inline DownloadControlPolicy& setMatchMode(string matchMode) { DARABONBA_PTR_SET_VALUE(matchMode_, matchMode) };


    // policyId Field Functions 
    bool hasPolicyId() const { return this->policyId_ != nullptr;};
    void deletePolicyId() { this->policyId_ = nullptr;};
    inline string getPolicyId() const { DARABONBA_PTR_GET_DEFAULT(policyId_, "") };
    inline DownloadControlPolicy& setPolicyId(string policyId) { DARABONBA_PTR_SET_VALUE(policyId_, policyId) };


    // policyName Field Functions 
    bool hasPolicyName() const { return this->policyName_ != nullptr;};
    void deletePolicyName() { this->policyName_ = nullptr;};
    inline string getPolicyName() const { DARABONBA_PTR_GET_DEFAULT(policyName_, "") };
    inline DownloadControlPolicy& setPolicyName(string policyName) { DARABONBA_PTR_SET_VALUE(policyName_, policyName) };


    // popHintConfig Field Functions 
    bool hasPopHintConfig() const { return this->popHintConfig_ != nullptr;};
    void deletePopHintConfig() { this->popHintConfig_ = nullptr;};
    inline const DownloadControlHintConfig & getPopHintConfig() const { DARABONBA_PTR_GET_CONST(popHintConfig_, DownloadControlHintConfig) };
    inline DownloadControlHintConfig getPopHintConfig() { DARABONBA_PTR_GET(popHintConfig_, DownloadControlHintConfig) };
    inline DownloadControlPolicy& setPopHintConfig(const DownloadControlHintConfig & popHintConfig) { DARABONBA_PTR_SET_VALUE(popHintConfig_, popHintConfig) };
    inline DownloadControlPolicy& setPopHintConfig(DownloadControlHintConfig && popHintConfig) { DARABONBA_PTR_SET_RVALUE(popHintConfig_, popHintConfig) };


    // priority Field Functions 
    bool hasPriority() const { return this->priority_ != nullptr;};
    void deletePriority() { this->priority_ = nullptr;};
    inline int32_t getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, 0) };
    inline DownloadControlPolicy& setPriority(int32_t priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline DownloadControlPolicy& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // targetIds Field Functions 
    bool hasTargetIds() const { return this->targetIds_ != nullptr;};
    void deleteTargetIds() { this->targetIds_ = nullptr;};
    inline const vector<string> & getTargetIds() const { DARABONBA_PTR_GET_CONST(targetIds_, vector<string>) };
    inline vector<string> getTargetIds() { DARABONBA_PTR_GET(targetIds_, vector<string>) };
    inline DownloadControlPolicy& setTargetIds(const vector<string> & targetIds) { DARABONBA_PTR_SET_VALUE(targetIds_, targetIds) };
    inline DownloadControlPolicy& setTargetIds(vector<string> && targetIds) { DARABONBA_PTR_SET_RVALUE(targetIds_, targetIds) };


    // targetType Field Functions 
    bool hasTargetType() const { return this->targetType_ != nullptr;};
    void deleteTargetType() { this->targetType_ = nullptr;};
    inline string getTargetType() const { DARABONBA_PTR_GET_DEFAULT(targetType_, "") };
    inline DownloadControlPolicy& setTargetType(string targetType) { DARABONBA_PTR_SET_VALUE(targetType_, targetType) };


    // userGroupIds Field Functions 
    bool hasUserGroupIds() const { return this->userGroupIds_ != nullptr;};
    void deleteUserGroupIds() { this->userGroupIds_ = nullptr;};
    inline const vector<string> & getUserGroupIds() const { DARABONBA_PTR_GET_CONST(userGroupIds_, vector<string>) };
    inline vector<string> getUserGroupIds() { DARABONBA_PTR_GET(userGroupIds_, vector<string>) };
    inline DownloadControlPolicy& setUserGroupIds(const vector<string> & userGroupIds) { DARABONBA_PTR_SET_VALUE(userGroupIds_, userGroupIds) };
    inline DownloadControlPolicy& setUserGroupIds(vector<string> && userGroupIds) { DARABONBA_PTR_SET_RVALUE(userGroupIds_, userGroupIds) };


  protected:
    shared_ptr<string> description_ {};
    shared_ptr<vector<string>> devTags_ {};
    shared_ptr<vector<string>> deviceGroupIds_ {};
    shared_ptr<string> downloadAction_ {};
    shared_ptr<DownloadControlMatchExpression> matchExpression_ {};
    shared_ptr<string> matchMode_ {};
    shared_ptr<string> policyId_ {};
    shared_ptr<string> policyName_ {};
    shared_ptr<DownloadControlHintConfig> popHintConfig_ {};
    shared_ptr<int32_t> priority_ {};
    shared_ptr<string> status_ {};
    shared_ptr<vector<string>> targetIds_ {};
    shared_ptr<string> targetType_ {};
    shared_ptr<vector<string>> userGroupIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Csas20230120
#endif
