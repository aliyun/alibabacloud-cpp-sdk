// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONENTITIESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONENTITIESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeProtectionEntitiesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeProtectionEntitiesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ProtectionInstanceId, protectionInstanceId_);
      DARABONBA_PTR_TO_JSON(Statuses, statuses_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeProtectionEntitiesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ProtectionInstanceId, protectionInstanceId_);
      DARABONBA_PTR_FROM_JSON(Statuses, statuses_);
    };
    DescribeProtectionEntitiesRequest() = default ;
    DescribeProtectionEntitiesRequest(const DescribeProtectionEntitiesRequest &) = default ;
    DescribeProtectionEntitiesRequest(DescribeProtectionEntitiesRequest &&) = default ;
    DescribeProtectionEntitiesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeProtectionEntitiesRequest() = default ;
    DescribeProtectionEntitiesRequest& operator=(const DescribeProtectionEntitiesRequest &) = default ;
    DescribeProtectionEntitiesRequest& operator=(DescribeProtectionEntitiesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->groupId_ == nullptr
        && this->instanceId_ == nullptr && this->instanceName_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->protectionInstanceId_ == nullptr
        && this->statuses_ == nullptr; };
    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
    inline DescribeProtectionEntitiesRequest& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline DescribeProtectionEntitiesRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // instanceName Field Functions 
    bool hasInstanceName() const { return this->instanceName_ != nullptr;};
    void deleteInstanceName() { this->instanceName_ = nullptr;};
    inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
    inline DescribeProtectionEntitiesRequest& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeProtectionEntitiesRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeProtectionEntitiesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // protectionInstanceId Field Functions 
    bool hasProtectionInstanceId() const { return this->protectionInstanceId_ != nullptr;};
    void deleteProtectionInstanceId() { this->protectionInstanceId_ = nullptr;};
    inline string getProtectionInstanceId() const { DARABONBA_PTR_GET_DEFAULT(protectionInstanceId_, "") };
    inline DescribeProtectionEntitiesRequest& setProtectionInstanceId(string protectionInstanceId) { DARABONBA_PTR_SET_VALUE(protectionInstanceId_, protectionInstanceId) };


    // statuses Field Functions 
    bool hasStatuses() const { return this->statuses_ != nullptr;};
    void deleteStatuses() { this->statuses_ = nullptr;};
    inline string getStatuses() const { DARABONBA_PTR_GET_DEFAULT(statuses_, "") };
    inline DescribeProtectionEntitiesRequest& setStatuses(string statuses) { DARABONBA_PTR_SET_VALUE(statuses_, statuses) };


  protected:
    // The ID of the protection group.
    shared_ptr<string> groupId_ {};
    // The instance ID of the production instance.
    shared_ptr<string> instanceId_ {};
    // The name of the production instance.
    shared_ptr<string> instanceName_ {};
    // The current page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page.
    shared_ptr<int32_t> pageSize_ {};
    // The instance ID of the protected instance.
    shared_ptr<string> protectionInstanceId_ {};
    // The instance status of the protected instances. Refer to the output.
    shared_ptr<string> statuses_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
