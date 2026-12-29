// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STARTPRECHECKDATABASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_STARTPRECHECKDATABASEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class StartPreCheckDatabaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StartPreCheckDatabaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DatabaseType, databaseType_);
      DARABONBA_PTR_TO_JSON(InstanceUuid, instanceUuid_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(UniRegionId, uniRegionId_);
    };
    friend void from_json(const Darabonba::Json& j, StartPreCheckDatabaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DatabaseType, databaseType_);
      DARABONBA_PTR_FROM_JSON(InstanceUuid, instanceUuid_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(UniRegionId, uniRegionId_);
    };
    StartPreCheckDatabaseRequest() = default ;
    StartPreCheckDatabaseRequest(const StartPreCheckDatabaseRequest &) = default ;
    StartPreCheckDatabaseRequest(StartPreCheckDatabaseRequest &&) = default ;
    StartPreCheckDatabaseRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StartPreCheckDatabaseRequest() = default ;
    StartPreCheckDatabaseRequest& operator=(const StartPreCheckDatabaseRequest &) = default ;
    StartPreCheckDatabaseRequest& operator=(StartPreCheckDatabaseRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->databaseType_ == nullptr
        && this->instanceUuid_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->uniRegionId_ == nullptr; };
    // databaseType Field Functions 
    bool hasDatabaseType() const { return this->databaseType_ != nullptr;};
    void deleteDatabaseType() { this->databaseType_ = nullptr;};
    inline string getDatabaseType() const { DARABONBA_PTR_GET_DEFAULT(databaseType_, "") };
    inline StartPreCheckDatabaseRequest& setDatabaseType(string databaseType) { DARABONBA_PTR_SET_VALUE(databaseType_, databaseType) };


    // instanceUuid Field Functions 
    bool hasInstanceUuid() const { return this->instanceUuid_ != nullptr;};
    void deleteInstanceUuid() { this->instanceUuid_ = nullptr;};
    inline string getInstanceUuid() const { DARABONBA_PTR_GET_DEFAULT(instanceUuid_, "") };
    inline StartPreCheckDatabaseRequest& setInstanceUuid(string instanceUuid) { DARABONBA_PTR_SET_VALUE(instanceUuid_, instanceUuid) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline StartPreCheckDatabaseRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // uniRegionId Field Functions 
    bool hasUniRegionId() const { return this->uniRegionId_ != nullptr;};
    void deleteUniRegionId() { this->uniRegionId_ = nullptr;};
    inline string getUniRegionId() const { DARABONBA_PTR_GET_DEFAULT(uniRegionId_, "") };
    inline StartPreCheckDatabaseRequest& setUniRegionId(string uniRegionId) { DARABONBA_PTR_SET_VALUE(uniRegionId_, uniRegionId) };


  protected:
    // The database type. Valid values:
    // 
    // - **MYSQL**
    // - **MSSQL**
    // - **Oracle**
    // 
    // This parameter is required.
    shared_ptr<string> databaseType_ {};
    // The unique identifier of the database backup client on the server.
    // >You can call the [DescribeUniBackupDatabase](~~DescribeUniBackupDatabase~~) operation to retrieve this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> instanceUuid_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // >You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to retrieve this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The region ID of the database server.
    // 
    // This parameter is required.
    shared_ptr<string> uniRegionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
