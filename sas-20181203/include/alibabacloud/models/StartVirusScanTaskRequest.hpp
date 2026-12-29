// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STARTVIRUSSCANTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_STARTVIRUSSCANTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class StartVirusScanTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StartVirusScanTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(TargetInfo, targetInfo_);
    };
    friend void from_json(const Darabonba::Json& j, StartVirusScanTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(TargetInfo, targetInfo_);
    };
    StartVirusScanTaskRequest() = default ;
    StartVirusScanTaskRequest(const StartVirusScanTaskRequest &) = default ;
    StartVirusScanTaskRequest(StartVirusScanTaskRequest &&) = default ;
    StartVirusScanTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StartVirusScanTaskRequest() = default ;
    StartVirusScanTaskRequest& operator=(const StartVirusScanTaskRequest &) = default ;
    StartVirusScanTaskRequest& operator=(StartVirusScanTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resourceDirectoryAccountId_ == nullptr
        && this->targetInfo_ == nullptr; };
    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline StartVirusScanTaskRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // targetInfo Field Functions 
    bool hasTargetInfo() const { return this->targetInfo_ != nullptr;};
    void deleteTargetInfo() { this->targetInfo_ = nullptr;};
    inline string getTargetInfo() const { DARABONBA_PTR_GET_DEFAULT(targetInfo_, "") };
    inline StartVirusScanTaskRequest& setTargetInfo(string targetInfo) { DARABONBA_PTR_SET_VALUE(targetInfo_, targetInfo) };


  protected:
    // The ID of the member accounts in the resource folder. The member accounts are Alibaba Cloud accounts.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The assets on which to execute the virus scan. You can select servers or server groups to scan for viruses. This parameter is represented as a character string format converted from a JSON array and contains the following fields:
    // - **type**: The Asset Type on which to execute the virus scan. Valid values:
    //     - **groupId**: server group.
    //     - **uuid**: server.    
    // - **name**: The name of the server or server group.
    // - **target**: The asset on which to execute the virus scan. Valid values:
    //     - If **type** is set to **groupId**, set this field to the ID of the server group. You can invoke the [DescribeAllGroups](~~DescribeAllGroups~~) operation to obtain the server group ID.
    //     - If **type** is set to **uuid**, set this field to the UUID of the server. You can invoke the [DescribeCloudCenterInstances](~~DescribeCloudCenterInstances~~) operation to obtain the server UUID.
    // 
    // This parameter is required.
    shared_ptr<string> targetInfo_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
