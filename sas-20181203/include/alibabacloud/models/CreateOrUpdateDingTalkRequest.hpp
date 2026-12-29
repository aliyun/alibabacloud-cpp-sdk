// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEORUPDATEDINGTALKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEORUPDATEDINGTALKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class CreateOrUpdateDingTalkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateOrUpdateDingTalkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ConfigList, configList_);
      DARABONBA_PTR_TO_JSON(DingTalkLang, dingTalkLang_);
      DARABONBA_PTR_TO_JSON(GroupIdList, groupIdList_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(IntervalTime, intervalTime_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(RuleActionName, ruleActionName_);
      DARABONBA_PTR_TO_JSON(SendUrl, sendUrl_);
    };
    friend void from_json(const Darabonba::Json& j, CreateOrUpdateDingTalkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ConfigList, configList_);
      DARABONBA_PTR_FROM_JSON(DingTalkLang, dingTalkLang_);
      DARABONBA_PTR_FROM_JSON(GroupIdList, groupIdList_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(IntervalTime, intervalTime_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(RuleActionName, ruleActionName_);
      DARABONBA_PTR_FROM_JSON(SendUrl, sendUrl_);
    };
    CreateOrUpdateDingTalkRequest() = default ;
    CreateOrUpdateDingTalkRequest(const CreateOrUpdateDingTalkRequest &) = default ;
    CreateOrUpdateDingTalkRequest(CreateOrUpdateDingTalkRequest &&) = default ;
    CreateOrUpdateDingTalkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateOrUpdateDingTalkRequest() = default ;
    CreateOrUpdateDingTalkRequest& operator=(const CreateOrUpdateDingTalkRequest &) = default ;
    CreateOrUpdateDingTalkRequest& operator=(CreateOrUpdateDingTalkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->configList_ == nullptr
        && this->dingTalkLang_ == nullptr && this->groupIdList_ == nullptr && this->id_ == nullptr && this->intervalTime_ == nullptr && this->resourceDirectoryAccountId_ == nullptr
        && this->ruleActionName_ == nullptr && this->sendUrl_ == nullptr; };
    // configList Field Functions 
    bool hasConfigList() const { return this->configList_ != nullptr;};
    void deleteConfigList() { this->configList_ = nullptr;};
    inline string getConfigList() const { DARABONBA_PTR_GET_DEFAULT(configList_, "") };
    inline CreateOrUpdateDingTalkRequest& setConfigList(string configList) { DARABONBA_PTR_SET_VALUE(configList_, configList) };


    // dingTalkLang Field Functions 
    bool hasDingTalkLang() const { return this->dingTalkLang_ != nullptr;};
    void deleteDingTalkLang() { this->dingTalkLang_ = nullptr;};
    inline string getDingTalkLang() const { DARABONBA_PTR_GET_DEFAULT(dingTalkLang_, "") };
    inline CreateOrUpdateDingTalkRequest& setDingTalkLang(string dingTalkLang) { DARABONBA_PTR_SET_VALUE(dingTalkLang_, dingTalkLang) };


    // groupIdList Field Functions 
    bool hasGroupIdList() const { return this->groupIdList_ != nullptr;};
    void deleteGroupIdList() { this->groupIdList_ = nullptr;};
    inline string getGroupIdList() const { DARABONBA_PTR_GET_DEFAULT(groupIdList_, "") };
    inline CreateOrUpdateDingTalkRequest& setGroupIdList(string groupIdList) { DARABONBA_PTR_SET_VALUE(groupIdList_, groupIdList) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
    inline CreateOrUpdateDingTalkRequest& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // intervalTime Field Functions 
    bool hasIntervalTime() const { return this->intervalTime_ != nullptr;};
    void deleteIntervalTime() { this->intervalTime_ = nullptr;};
    inline int64_t getIntervalTime() const { DARABONBA_PTR_GET_DEFAULT(intervalTime_, 0L) };
    inline CreateOrUpdateDingTalkRequest& setIntervalTime(int64_t intervalTime) { DARABONBA_PTR_SET_VALUE(intervalTime_, intervalTime) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline CreateOrUpdateDingTalkRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // ruleActionName Field Functions 
    bool hasRuleActionName() const { return this->ruleActionName_ != nullptr;};
    void deleteRuleActionName() { this->ruleActionName_ = nullptr;};
    inline string getRuleActionName() const { DARABONBA_PTR_GET_DEFAULT(ruleActionName_, "") };
    inline CreateOrUpdateDingTalkRequest& setRuleActionName(string ruleActionName) { DARABONBA_PTR_SET_VALUE(ruleActionName_, ruleActionName) };


    // sendUrl Field Functions 
    bool hasSendUrl() const { return this->sendUrl_ != nullptr;};
    void deleteSendUrl() { this->sendUrl_ = nullptr;};
    inline string getSendUrl() const { DARABONBA_PTR_GET_DEFAULT(sendUrl_, "") };
    inline CreateOrUpdateDingTalkRequest& setSendUrl(string sendUrl) { DARABONBA_PTR_SET_VALUE(sendUrl_, sendUrl) };


  protected:
    // The notification scope. The value is a JSON array that contains the following keys:
    // - **type**: the type of the notification scope. Valid values:
    // - **configItemList**: the list of check item notification configurations. The value is a JSON array that contains the following keys:
    //     - **key**: the key of the check item notification configuration.
    //     - **valueList**: the values of the check item notification configuration. The value is a JSON array.
    // 
    // > For more information about the valid values, refer to the supplementary parameter descriptions.
    shared_ptr<string> configList_ {};
    // The language of the notification.
    // - **zh**: Chinese
    // - **en**: English
    shared_ptr<string> dingTalkLang_ {};
    // The IDs of the asset groups for threat detection notifications. The value is a JSON array.
    // 
    // > The value is a JSON array. You can call the [DescribeGroupStruct](~~DescribeGroupStruct~~) operation to query the IDs of the asset groups.
    shared_ptr<string> groupIdList_ {};
    // Specifies the ID of the notification chatbot to modify.
    // > You can call the [DescribeDingTalk](~~DescribeDingTalk~~) operation to query the value of this parameter.
    shared_ptr<int64_t> id_ {};
    // The notification frequency, in seconds.
    // > A value of **0** indicates that the notification frequency is not limited.
    shared_ptr<int64_t> intervalTime_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to query the value of this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The name of the chatbot.
    // 
    // > The DingTalk notification name must be 2 to 64 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> ruleActionName_ {};
    // The webhook URL.
    // 
    // This parameter is required.
    shared_ptr<string> sendUrl_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
