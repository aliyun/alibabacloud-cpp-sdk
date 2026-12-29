// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYPRECHECKDATABASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYPRECHECKDATABASEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class QueryPreCheckDatabaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryPreCheckDatabaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(InstanceUuid, instanceUuid_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(UniRegionId, uniRegionId_);
    };
    friend void from_json(const Darabonba::Json& j, QueryPreCheckDatabaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(InstanceUuid, instanceUuid_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(UniRegionId, uniRegionId_);
    };
    QueryPreCheckDatabaseRequest() = default ;
    QueryPreCheckDatabaseRequest(const QueryPreCheckDatabaseRequest &) = default ;
    QueryPreCheckDatabaseRequest(QueryPreCheckDatabaseRequest &&) = default ;
    QueryPreCheckDatabaseRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryPreCheckDatabaseRequest() = default ;
    QueryPreCheckDatabaseRequest& operator=(const QueryPreCheckDatabaseRequest &) = default ;
    QueryPreCheckDatabaseRequest& operator=(QueryPreCheckDatabaseRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->instanceUuid_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->taskId_ == nullptr && this->uniRegionId_ == nullptr; };
    // instanceUuid Field Functions 
    bool hasInstanceUuid() const { return this->instanceUuid_ != nullptr;};
    void deleteInstanceUuid() { this->instanceUuid_ = nullptr;};
    inline string getInstanceUuid() const { DARABONBA_PTR_GET_DEFAULT(instanceUuid_, "") };
    inline QueryPreCheckDatabaseRequest& setInstanceUuid(string instanceUuid) { DARABONBA_PTR_SET_VALUE(instanceUuid_, instanceUuid) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline QueryPreCheckDatabaseRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline QueryPreCheckDatabaseRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // uniRegionId Field Functions 
    bool hasUniRegionId() const { return this->uniRegionId_ != nullptr;};
    void deleteUniRegionId() { this->uniRegionId_ = nullptr;};
    inline string getUniRegionId() const { DARABONBA_PTR_GET_DEFAULT(uniRegionId_, "") };
    inline QueryPreCheckDatabaseRequest& setUniRegionId(string uniRegionId) { DARABONBA_PTR_SET_VALUE(uniRegionId_, uniRegionId) };


  protected:
    // The unique identifier of the database backup client on the server.
    // > You can call the [DescribeUniBackupDatabase](~~DescribeUniBackupDatabase~~) operation to obtain this parameter.
    // 
    // You must specify at least one of TaskId and InstanceUuid. If neither is specified, the API returns HTTP 400 with the error code -106.
    shared_ptr<string> instanceUuid_ {};
    // The ID of the member account in the resource directory (Alibaba Cloud account).
    // > You can call the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The ID of the database precheck task.
    // > You can call the [StartPreCheckDatabase](~~StartPreCheckDatabase~~) operation to obtain this parameter.
    // 
    // You must specify at least one of TaskId and InstanceUuid. If neither is specified, the API returns HTTP 400 with the error code -106.
    // 
    // Call DescribeUniBackupDatabase to obtain the InstanceUuid, and then pass it to StartPreCheckDatabase. The CreateMark returned by StartPreCheckDatabase is the TaskId required for this operation.
    shared_ptr<string> taskId_ {};
    // The region ID of the database server.
    // 
    // This parameter is required.
    shared_ptr<string> uniRegionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
