// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYPUSHALLTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYPUSHALLTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyPushAllTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyPushAllTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_TO_JSON(Tasks, tasks_);
      DARABONBA_PTR_TO_JSON(Uuids, uuids_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyPushAllTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_FROM_JSON(Tasks, tasks_);
      DARABONBA_PTR_FROM_JSON(Uuids, uuids_);
    };
    ModifyPushAllTaskRequest() = default ;
    ModifyPushAllTaskRequest(const ModifyPushAllTaskRequest &) = default ;
    ModifyPushAllTaskRequest(ModifyPushAllTaskRequest &&) = default ;
    ModifyPushAllTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyPushAllTaskRequest() = default ;
    ModifyPushAllTaskRequest& operator=(const ModifyPushAllTaskRequest &) = default ;
    ModifyPushAllTaskRequest& operator=(ModifyPushAllTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resourceDirectoryAccountId_ == nullptr
        && this->sourceIp_ == nullptr && this->tasks_ == nullptr && this->uuids_ == nullptr; };
    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ModifyPushAllTaskRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline ModifyPushAllTaskRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


    // tasks Field Functions 
    bool hasTasks() const { return this->tasks_ != nullptr;};
    void deleteTasks() { this->tasks_ = nullptr;};
    inline string getTasks() const { DARABONBA_PTR_GET_DEFAULT(tasks_, "") };
    inline ModifyPushAllTaskRequest& setTasks(string tasks) { DARABONBA_PTR_SET_VALUE(tasks_, tasks) };


    // uuids Field Functions 
    bool hasUuids() const { return this->uuids_ != nullptr;};
    void deleteUuids() { this->uuids_ = nullptr;};
    inline string getUuids() const { DARABONBA_PTR_GET_DEFAULT(uuids_, "") };
    inline ModifyPushAllTaskRequest& setUuids(string uuids) { DARABONBA_PTR_SET_VALUE(uuids_, uuids) };


  protected:
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The source IP address.
    shared_ptr<string> sourceIp_ {};
    // The check items for the security check. Separate multiple check items with commas (,). Valid values:
    // - **OVAL_ENTITY**: CVE vulnerabilities
    // - **CMS**: CMS vulnerabilities
    // - **SYSVUL**: system vulnerability
    // - **SCA**: application vulnerabilities
    // - **HEALTH_CHECK**: baselines
    // - **WEBSHELL**: web shells
    // - **PROC_SNAPSHOT**: processes
    // - **PORT_SNAPSHOT**: ports
    // - **ACCOUNT_SNAPSHOT**: accounts
    // - **SOFTWARE_SNAPSHOT**: software
    // - **SCA_SNAPSHOT**: middleware, databases, and web services
    // - **CROND_SNAPSHOT**: scheduled nodes
    // - **AUTORUN_SNAPSHOT**: startup items
    // - **LKM_SNAPSHOT**: kernel modules
    // - **SCA_PROXY_SNAPSHOT**: websites
    // 
    // This parameter is required.
    shared_ptr<string> tasks_ {};
    // The UUIDs of the servers for which you want to perform security checks. Separate multiple UUIDs with commas (,).
    // 
    // This parameter is required.
    shared_ptr<string> uuids_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
