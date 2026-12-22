// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SOURCEPOSTGRESQLPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_SOURCEPOSTGRESQLPARAMETERS_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SourcePostgreSQLParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SourcePostgreSQLParameters& obj) { 
      DARABONBA_PTR_TO_JSON(DatabaseName, databaseName_);
      DARABONBA_PTR_TO_JSON(HostName, hostName_);
      DARABONBA_PTR_TO_JSON(NetworkType, networkType_);
      DARABONBA_PTR_TO_JSON(Password, password_);
      DARABONBA_PTR_TO_JSON(Port, port_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(SchemaName, schemaName_);
      DARABONBA_PTR_TO_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_TO_JSON(SnapshotMode, snapshotMode_);
      DARABONBA_PTR_TO_JSON(TableNames, tableNames_);
      DARABONBA_PTR_TO_JSON(User, user_);
      DARABONBA_PTR_TO_JSON(VSwitchIds, vSwitchIds_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, SourcePostgreSQLParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(DatabaseName, databaseName_);
      DARABONBA_PTR_FROM_JSON(HostName, hostName_);
      DARABONBA_PTR_FROM_JSON(NetworkType, networkType_);
      DARABONBA_PTR_FROM_JSON(Password, password_);
      DARABONBA_PTR_FROM_JSON(Port, port_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(SchemaName, schemaName_);
      DARABONBA_PTR_FROM_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_FROM_JSON(SnapshotMode, snapshotMode_);
      DARABONBA_PTR_FROM_JSON(TableNames, tableNames_);
      DARABONBA_PTR_FROM_JSON(User, user_);
      DARABONBA_PTR_FROM_JSON(VSwitchIds, vSwitchIds_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
    };
    SourcePostgreSQLParameters() = default ;
    SourcePostgreSQLParameters(const SourcePostgreSQLParameters &) = default ;
    SourcePostgreSQLParameters(SourcePostgreSQLParameters &&) = default ;
    SourcePostgreSQLParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SourcePostgreSQLParameters() = default ;
    SourcePostgreSQLParameters& operator=(const SourcePostgreSQLParameters &) = default ;
    SourcePostgreSQLParameters& operator=(SourcePostgreSQLParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->databaseName_ == nullptr
        && this->hostName_ == nullptr && this->networkType_ == nullptr && this->password_ == nullptr && this->port_ == nullptr && this->regionId_ == nullptr
        && this->schemaName_ == nullptr && this->securityGroupId_ == nullptr && this->snapshotMode_ == nullptr && this->tableNames_ == nullptr && this->user_ == nullptr
        && this->vSwitchIds_ == nullptr && this->vpcId_ == nullptr; };
    // databaseName Field Functions 
    bool hasDatabaseName() const { return this->databaseName_ != nullptr;};
    void deleteDatabaseName() { this->databaseName_ = nullptr;};
    inline string getDatabaseName() const { DARABONBA_PTR_GET_DEFAULT(databaseName_, "") };
    inline SourcePostgreSQLParameters& setDatabaseName(string databaseName) { DARABONBA_PTR_SET_VALUE(databaseName_, databaseName) };


    // hostName Field Functions 
    bool hasHostName() const { return this->hostName_ != nullptr;};
    void deleteHostName() { this->hostName_ = nullptr;};
    inline string getHostName() const { DARABONBA_PTR_GET_DEFAULT(hostName_, "") };
    inline SourcePostgreSQLParameters& setHostName(string hostName) { DARABONBA_PTR_SET_VALUE(hostName_, hostName) };


    // networkType Field Functions 
    bool hasNetworkType() const { return this->networkType_ != nullptr;};
    void deleteNetworkType() { this->networkType_ = nullptr;};
    inline string getNetworkType() const { DARABONBA_PTR_GET_DEFAULT(networkType_, "") };
    inline SourcePostgreSQLParameters& setNetworkType(string networkType) { DARABONBA_PTR_SET_VALUE(networkType_, networkType) };


    // password Field Functions 
    bool hasPassword() const { return this->password_ != nullptr;};
    void deletePassword() { this->password_ = nullptr;};
    inline string getPassword() const { DARABONBA_PTR_GET_DEFAULT(password_, "") };
    inline SourcePostgreSQLParameters& setPassword(string password) { DARABONBA_PTR_SET_VALUE(password_, password) };


    // port Field Functions 
    bool hasPort() const { return this->port_ != nullptr;};
    void deletePort() { this->port_ = nullptr;};
    inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
    inline SourcePostgreSQLParameters& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline SourcePostgreSQLParameters& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // schemaName Field Functions 
    bool hasSchemaName() const { return this->schemaName_ != nullptr;};
    void deleteSchemaName() { this->schemaName_ = nullptr;};
    inline string getSchemaName() const { DARABONBA_PTR_GET_DEFAULT(schemaName_, "") };
    inline SourcePostgreSQLParameters& setSchemaName(string schemaName) { DARABONBA_PTR_SET_VALUE(schemaName_, schemaName) };


    // securityGroupId Field Functions 
    bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
    void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
    inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
    inline SourcePostgreSQLParameters& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


    // snapshotMode Field Functions 
    bool hasSnapshotMode() const { return this->snapshotMode_ != nullptr;};
    void deleteSnapshotMode() { this->snapshotMode_ = nullptr;};
    inline string getSnapshotMode() const { DARABONBA_PTR_GET_DEFAULT(snapshotMode_, "") };
    inline SourcePostgreSQLParameters& setSnapshotMode(string snapshotMode) { DARABONBA_PTR_SET_VALUE(snapshotMode_, snapshotMode) };


    // tableNames Field Functions 
    bool hasTableNames() const { return this->tableNames_ != nullptr;};
    void deleteTableNames() { this->tableNames_ = nullptr;};
    inline string getTableNames() const { DARABONBA_PTR_GET_DEFAULT(tableNames_, "") };
    inline SourcePostgreSQLParameters& setTableNames(string tableNames) { DARABONBA_PTR_SET_VALUE(tableNames_, tableNames) };


    // user Field Functions 
    bool hasUser() const { return this->user_ != nullptr;};
    void deleteUser() { this->user_ = nullptr;};
    inline string getUser() const { DARABONBA_PTR_GET_DEFAULT(user_, "") };
    inline SourcePostgreSQLParameters& setUser(string user) { DARABONBA_PTR_SET_VALUE(user_, user) };


    // vSwitchIds Field Functions 
    bool hasVSwitchIds() const { return this->vSwitchIds_ != nullptr;};
    void deleteVSwitchIds() { this->vSwitchIds_ = nullptr;};
    inline string getVSwitchIds() const { DARABONBA_PTR_GET_DEFAULT(vSwitchIds_, "") };
    inline SourcePostgreSQLParameters& setVSwitchIds(string vSwitchIds) { DARABONBA_PTR_SET_VALUE(vSwitchIds_, vSwitchIds) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline SourcePostgreSQLParameters& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


  protected:
    // The name of the PostgreSQL database to connect to.
    shared_ptr<string> databaseName_ {};
    // The hostname or IP address of the PostgreSQL database server.
    shared_ptr<string> hostName_ {};
    // The network type used to connect to the PostgreSQL data source. Valid values: PublicNetwork (Internet) or PrivateNetwork (VPC).
    shared_ptr<string> networkType_ {};
    // The password of the user for the database connection.
    shared_ptr<string> password_ {};
    // The connection port of the PostgreSQL database server.
    shared_ptr<int32_t> port_ {};
    // The ID of the region where the PostgreSQL data source is located.
    shared_ptr<string> regionId_ {};
    // The name of the PostgreSQL schema to synchronize.
    shared_ptr<string> schemaName_ {};
    // The ID of the security group used to connect to the PostgreSQL instance.
    shared_ptr<string> securityGroupId_ {};
    // The snapshot mode used when PostgreSQL data synchronization is started for the first time.
    shared_ptr<string> snapshotMode_ {};
    // The names of the PostgreSQL tables to synchronize. Separate multiple table names with commas. Each table name must be in the {SchemaName}.{TableName} format.
    shared_ptr<string> tableNames_ {};
    // The username for the database connection.
    shared_ptr<string> user_ {};
    // The IDs of the vSwitches in the VPC.
    shared_ptr<string> vSwitchIds_ {};
    // The ID of the VPC where the PostgreSQL instance is located.
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
