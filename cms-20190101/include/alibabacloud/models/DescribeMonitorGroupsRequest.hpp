// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEMONITORGROUPSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEMONITORGROUPSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class DescribeMonitorGroupsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeMonitorGroupsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DynamicTagRuleId, dynamicTagRuleId_);
      DARABONBA_PTR_TO_JSON(GroupFounderTagKey, groupFounderTagKey_);
      DARABONBA_PTR_TO_JSON(GroupFounderTagValue, groupFounderTagValue_);
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
      DARABONBA_PTR_TO_JSON(GroupName, groupName_);
      DARABONBA_PTR_TO_JSON(IncludeTemplateHistory, includeTemplateHistory_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(Keyword, keyword_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(SelectContactGroups, selectContactGroups_);
      DARABONBA_PTR_TO_JSON(Tag, tag_);
      DARABONBA_PTR_TO_JSON(Type, type_);
      DARABONBA_PTR_TO_JSON(Types, types_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeMonitorGroupsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DynamicTagRuleId, dynamicTagRuleId_);
      DARABONBA_PTR_FROM_JSON(GroupFounderTagKey, groupFounderTagKey_);
      DARABONBA_PTR_FROM_JSON(GroupFounderTagValue, groupFounderTagValue_);
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
      DARABONBA_PTR_FROM_JSON(GroupName, groupName_);
      DARABONBA_PTR_FROM_JSON(IncludeTemplateHistory, includeTemplateHistory_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(Keyword, keyword_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(SelectContactGroups, selectContactGroups_);
      DARABONBA_PTR_FROM_JSON(Tag, tag_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
      DARABONBA_PTR_FROM_JSON(Types, types_);
    };
    DescribeMonitorGroupsRequest() = default ;
    DescribeMonitorGroupsRequest(const DescribeMonitorGroupsRequest &) = default ;
    DescribeMonitorGroupsRequest(DescribeMonitorGroupsRequest &&) = default ;
    DescribeMonitorGroupsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeMonitorGroupsRequest() = default ;
    DescribeMonitorGroupsRequest& operator=(const DescribeMonitorGroupsRequest &) = default ;
    DescribeMonitorGroupsRequest& operator=(DescribeMonitorGroupsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Tag : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tag& obj) { 
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Tag& obj) { 
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      Tag() = default ;
      Tag(const Tag &) = default ;
      Tag(Tag &&) = default ;
      Tag(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tag() = default ;
      Tag& operator=(const Tag &) = default ;
      Tag& operator=(Tag &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline Tag& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline Tag& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The tag key of the application group. Valid values of N: 1 to 5.
      shared_ptr<string> key_ {};
      // The tag value of the application group. Valid values of N: 1 to 5.
      shared_ptr<string> value_ {};
    };

    virtual bool empty() const override { return this->dynamicTagRuleId_ == nullptr
        && this->groupFounderTagKey_ == nullptr && this->groupFounderTagValue_ == nullptr && this->groupId_ == nullptr && this->groupName_ == nullptr && this->includeTemplateHistory_ == nullptr
        && this->instanceId_ == nullptr && this->keyword_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->regionId_ == nullptr
        && this->selectContactGroups_ == nullptr && this->tag_ == nullptr && this->type_ == nullptr && this->types_ == nullptr; };
    // dynamicTagRuleId Field Functions 
    bool hasDynamicTagRuleId() const { return this->dynamicTagRuleId_ != nullptr;};
    void deleteDynamicTagRuleId() { this->dynamicTagRuleId_ = nullptr;};
    inline string getDynamicTagRuleId() const { DARABONBA_PTR_GET_DEFAULT(dynamicTagRuleId_, "") };
    inline DescribeMonitorGroupsRequest& setDynamicTagRuleId(string dynamicTagRuleId) { DARABONBA_PTR_SET_VALUE(dynamicTagRuleId_, dynamicTagRuleId) };


    // groupFounderTagKey Field Functions 
    bool hasGroupFounderTagKey() const { return this->groupFounderTagKey_ != nullptr;};
    void deleteGroupFounderTagKey() { this->groupFounderTagKey_ = nullptr;};
    inline string getGroupFounderTagKey() const { DARABONBA_PTR_GET_DEFAULT(groupFounderTagKey_, "") };
    inline DescribeMonitorGroupsRequest& setGroupFounderTagKey(string groupFounderTagKey) { DARABONBA_PTR_SET_VALUE(groupFounderTagKey_, groupFounderTagKey) };


    // groupFounderTagValue Field Functions 
    bool hasGroupFounderTagValue() const { return this->groupFounderTagValue_ != nullptr;};
    void deleteGroupFounderTagValue() { this->groupFounderTagValue_ = nullptr;};
    inline string getGroupFounderTagValue() const { DARABONBA_PTR_GET_DEFAULT(groupFounderTagValue_, "") };
    inline DescribeMonitorGroupsRequest& setGroupFounderTagValue(string groupFounderTagValue) { DARABONBA_PTR_SET_VALUE(groupFounderTagValue_, groupFounderTagValue) };


    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
    inline DescribeMonitorGroupsRequest& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


    // groupName Field Functions 
    bool hasGroupName() const { return this->groupName_ != nullptr;};
    void deleteGroupName() { this->groupName_ = nullptr;};
    inline string getGroupName() const { DARABONBA_PTR_GET_DEFAULT(groupName_, "") };
    inline DescribeMonitorGroupsRequest& setGroupName(string groupName) { DARABONBA_PTR_SET_VALUE(groupName_, groupName) };


    // includeTemplateHistory Field Functions 
    bool hasIncludeTemplateHistory() const { return this->includeTemplateHistory_ != nullptr;};
    void deleteIncludeTemplateHistory() { this->includeTemplateHistory_ = nullptr;};
    inline bool getIncludeTemplateHistory() const { DARABONBA_PTR_GET_DEFAULT(includeTemplateHistory_, false) };
    inline DescribeMonitorGroupsRequest& setIncludeTemplateHistory(bool includeTemplateHistory) { DARABONBA_PTR_SET_VALUE(includeTemplateHistory_, includeTemplateHistory) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline DescribeMonitorGroupsRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline DescribeMonitorGroupsRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeMonitorGroupsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeMonitorGroupsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeMonitorGroupsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // selectContactGroups Field Functions 
    bool hasSelectContactGroups() const { return this->selectContactGroups_ != nullptr;};
    void deleteSelectContactGroups() { this->selectContactGroups_ = nullptr;};
    inline bool getSelectContactGroups() const { DARABONBA_PTR_GET_DEFAULT(selectContactGroups_, false) };
    inline DescribeMonitorGroupsRequest& setSelectContactGroups(bool selectContactGroups) { DARABONBA_PTR_SET_VALUE(selectContactGroups_, selectContactGroups) };


    // tag Field Functions 
    bool hasTag() const { return this->tag_ != nullptr;};
    void deleteTag() { this->tag_ = nullptr;};
    inline const vector<DescribeMonitorGroupsRequest::Tag> & getTag() const { DARABONBA_PTR_GET_CONST(tag_, vector<DescribeMonitorGroupsRequest::Tag>) };
    inline vector<DescribeMonitorGroupsRequest::Tag> getTag() { DARABONBA_PTR_GET(tag_, vector<DescribeMonitorGroupsRequest::Tag>) };
    inline DescribeMonitorGroupsRequest& setTag(const vector<DescribeMonitorGroupsRequest::Tag> & tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };
    inline DescribeMonitorGroupsRequest& setTag(vector<DescribeMonitorGroupsRequest::Tag> && tag) { DARABONBA_PTR_SET_RVALUE(tag_, tag) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline DescribeMonitorGroupsRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // types Field Functions 
    bool hasTypes() const { return this->types_ != nullptr;};
    void deleteTypes() { this->types_ = nullptr;};
    inline string getTypes() const { DARABONBA_PTR_GET_DEFAULT(types_, "") };
    inline DescribeMonitorGroupsRequest& setTypes(string types) { DARABONBA_PTR_SET_VALUE(types_, types) };


  protected:
    // The ID of the dynamic tag rule.
    shared_ptr<string> dynamicTagRuleId_ {};
    // The tag key used to create the application group by using dynamic tags.
    shared_ptr<string> groupFounderTagKey_ {};
    // The tag value used to create the application group by using dynamic tags.
    shared_ptr<string> groupFounderTagValue_ {};
    // The ID of the application group. Separate multiple application group IDs with commas (,).
    shared_ptr<string> groupId_ {};
    // The name of the application group.
    shared_ptr<string> groupName_ {};
    // Specifies whether to include the history of alert templates applied to the application group in the response. Valid values:
    // - true: Yes.
    // - false: No.
    shared_ptr<bool> includeTemplateHistory_ {};
    // The instance ID. This parameter is used to query the application group to which the specified instance belongs.
    shared_ptr<string> instanceId_ {};
    // The search keyword.
    shared_ptr<string> keyword_ {};
    // The page number.
    // 
    // Minimum value: 1. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page.
    // 
    // Minimum value: 1. Default value: 30.
    shared_ptr<int32_t> pageSize_ {};
    shared_ptr<string> regionId_ {};
    // Specifies whether to include alert contact groups in the response. Valid values:
    // - true: Yes.
    // - false: No.
    shared_ptr<bool> selectContactGroups_ {};
    // The tags of the application group.
    shared_ptr<vector<DescribeMonitorGroupsRequest::Tag>> tag_ {};
    // The type of the application group. Valid values:
    // - custom: custom application group
    // - ehpc_cluster: application group created through synchronization with an EHPC cluster
    // - kubernetes: application group created through synchronization with Container Service for Kubernetes
    // - tag: application group created through automatic creation by using labels
    // - resMgr: application group created by using resource groups
    // - ess: application group created through synchronization with elastic scaling (ESS)
    // - aone_group: application group created through synchronization with or associated with an Aone application
    shared_ptr<string> type_ {};
    // The types of the application groups. Valid values:
    // 
    // - custom: custom application group
    // - ehpc_cluster: application group created through synchronization with an EHPC cluster
    // - kubernetes: application group created through synchronization with Container Service for Kubernetes
    // - tag: application group created through automatic creation by using labels
    // - resMgr: application group created by using resource groups
    // - ess: application group created through synchronization with elastic scaling (ESS)
    // - aone_group: application group created through synchronization with or associated with an Aone application
    shared_ptr<string> types_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
