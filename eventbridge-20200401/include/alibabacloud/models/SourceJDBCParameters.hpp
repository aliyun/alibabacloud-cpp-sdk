// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SOURCEJDBCPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_SOURCEJDBCPARAMETERS_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SourceJDBCParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SourceJDBCParameters& obj) { 
      DARABONBA_PTR_TO_JSON(BatchSize, batchSize_);
      DARABONBA_PTR_TO_JSON(CustomQuery, customQuery_);
      DARABONBA_PTR_TO_JSON(IncrementingColumn, incrementingColumn_);
      DARABONBA_PTR_TO_JSON(JdbcUrl, jdbcUrl_);
      DARABONBA_PTR_TO_JSON(Network, network_);
      DARABONBA_PTR_TO_JSON(Password, password_);
      DARABONBA_PTR_TO_JSON(PollingInterval, pollingInterval_);
      DARABONBA_PTR_TO_JSON(QueryMode, queryMode_);
      DARABONBA_PTR_TO_JSON(QueryTimeout, queryTimeout_);
      DARABONBA_PTR_TO_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_TO_JSON(TableName, tableName_);
      DARABONBA_PTR_TO_JSON(TimestampColumn, timestampColumn_);
      DARABONBA_PTR_TO_JSON(Username, username_);
      DARABONBA_PTR_TO_JSON(VSwitchIds, vSwitchIds_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, SourceJDBCParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(BatchSize, batchSize_);
      DARABONBA_PTR_FROM_JSON(CustomQuery, customQuery_);
      DARABONBA_PTR_FROM_JSON(IncrementingColumn, incrementingColumn_);
      DARABONBA_PTR_FROM_JSON(JdbcUrl, jdbcUrl_);
      DARABONBA_PTR_FROM_JSON(Network, network_);
      DARABONBA_PTR_FROM_JSON(Password, password_);
      DARABONBA_PTR_FROM_JSON(PollingInterval, pollingInterval_);
      DARABONBA_PTR_FROM_JSON(QueryMode, queryMode_);
      DARABONBA_PTR_FROM_JSON(QueryTimeout, queryTimeout_);
      DARABONBA_PTR_FROM_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_FROM_JSON(TableName, tableName_);
      DARABONBA_PTR_FROM_JSON(TimestampColumn, timestampColumn_);
      DARABONBA_PTR_FROM_JSON(Username, username_);
      DARABONBA_PTR_FROM_JSON(VSwitchIds, vSwitchIds_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
    };
    SourceJDBCParameters() = default ;
    SourceJDBCParameters(const SourceJDBCParameters &) = default ;
    SourceJDBCParameters(SourceJDBCParameters &&) = default ;
    SourceJDBCParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SourceJDBCParameters() = default ;
    SourceJDBCParameters& operator=(const SourceJDBCParameters &) = default ;
    SourceJDBCParameters& operator=(SourceJDBCParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->batchSize_ == nullptr
        && this->customQuery_ == nullptr && this->incrementingColumn_ == nullptr && this->jdbcUrl_ == nullptr && this->network_ == nullptr && this->password_ == nullptr
        && this->pollingInterval_ == nullptr && this->queryMode_ == nullptr && this->queryTimeout_ == nullptr && this->securityGroupId_ == nullptr && this->tableName_ == nullptr
        && this->timestampColumn_ == nullptr && this->username_ == nullptr && this->vSwitchIds_ == nullptr && this->vpcId_ == nullptr; };
    // batchSize Field Functions 
    bool hasBatchSize() const { return this->batchSize_ != nullptr;};
    void deleteBatchSize() { this->batchSize_ = nullptr;};
    inline int32_t getBatchSize() const { DARABONBA_PTR_GET_DEFAULT(batchSize_, 0) };
    inline SourceJDBCParameters& setBatchSize(int32_t batchSize) { DARABONBA_PTR_SET_VALUE(batchSize_, batchSize) };


    // customQuery Field Functions 
    bool hasCustomQuery() const { return this->customQuery_ != nullptr;};
    void deleteCustomQuery() { this->customQuery_ = nullptr;};
    inline string getCustomQuery() const { DARABONBA_PTR_GET_DEFAULT(customQuery_, "") };
    inline SourceJDBCParameters& setCustomQuery(string customQuery) { DARABONBA_PTR_SET_VALUE(customQuery_, customQuery) };


    // incrementingColumn Field Functions 
    bool hasIncrementingColumn() const { return this->incrementingColumn_ != nullptr;};
    void deleteIncrementingColumn() { this->incrementingColumn_ = nullptr;};
    inline string getIncrementingColumn() const { DARABONBA_PTR_GET_DEFAULT(incrementingColumn_, "") };
    inline SourceJDBCParameters& setIncrementingColumn(string incrementingColumn) { DARABONBA_PTR_SET_VALUE(incrementingColumn_, incrementingColumn) };


    // jdbcUrl Field Functions 
    bool hasJdbcUrl() const { return this->jdbcUrl_ != nullptr;};
    void deleteJdbcUrl() { this->jdbcUrl_ = nullptr;};
    inline string getJdbcUrl() const { DARABONBA_PTR_GET_DEFAULT(jdbcUrl_, "") };
    inline SourceJDBCParameters& setJdbcUrl(string jdbcUrl) { DARABONBA_PTR_SET_VALUE(jdbcUrl_, jdbcUrl) };


    // network Field Functions 
    bool hasNetwork() const { return this->network_ != nullptr;};
    void deleteNetwork() { this->network_ = nullptr;};
    inline string getNetwork() const { DARABONBA_PTR_GET_DEFAULT(network_, "") };
    inline SourceJDBCParameters& setNetwork(string network) { DARABONBA_PTR_SET_VALUE(network_, network) };


    // password Field Functions 
    bool hasPassword() const { return this->password_ != nullptr;};
    void deletePassword() { this->password_ = nullptr;};
    inline string getPassword() const { DARABONBA_PTR_GET_DEFAULT(password_, "") };
    inline SourceJDBCParameters& setPassword(string password) { DARABONBA_PTR_SET_VALUE(password_, password) };


    // pollingInterval Field Functions 
    bool hasPollingInterval() const { return this->pollingInterval_ != nullptr;};
    void deletePollingInterval() { this->pollingInterval_ = nullptr;};
    inline int32_t getPollingInterval() const { DARABONBA_PTR_GET_DEFAULT(pollingInterval_, 0) };
    inline SourceJDBCParameters& setPollingInterval(int32_t pollingInterval) { DARABONBA_PTR_SET_VALUE(pollingInterval_, pollingInterval) };


    // queryMode Field Functions 
    bool hasQueryMode() const { return this->queryMode_ != nullptr;};
    void deleteQueryMode() { this->queryMode_ = nullptr;};
    inline string getQueryMode() const { DARABONBA_PTR_GET_DEFAULT(queryMode_, "") };
    inline SourceJDBCParameters& setQueryMode(string queryMode) { DARABONBA_PTR_SET_VALUE(queryMode_, queryMode) };


    // queryTimeout Field Functions 
    bool hasQueryTimeout() const { return this->queryTimeout_ != nullptr;};
    void deleteQueryTimeout() { this->queryTimeout_ = nullptr;};
    inline int32_t getQueryTimeout() const { DARABONBA_PTR_GET_DEFAULT(queryTimeout_, 0) };
    inline SourceJDBCParameters& setQueryTimeout(int32_t queryTimeout) { DARABONBA_PTR_SET_VALUE(queryTimeout_, queryTimeout) };


    // securityGroupId Field Functions 
    bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
    void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
    inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
    inline SourceJDBCParameters& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


    // tableName Field Functions 
    bool hasTableName() const { return this->tableName_ != nullptr;};
    void deleteTableName() { this->tableName_ = nullptr;};
    inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
    inline SourceJDBCParameters& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


    // timestampColumn Field Functions 
    bool hasTimestampColumn() const { return this->timestampColumn_ != nullptr;};
    void deleteTimestampColumn() { this->timestampColumn_ = nullptr;};
    inline string getTimestampColumn() const { DARABONBA_PTR_GET_DEFAULT(timestampColumn_, "") };
    inline SourceJDBCParameters& setTimestampColumn(string timestampColumn) { DARABONBA_PTR_SET_VALUE(timestampColumn_, timestampColumn) };


    // username Field Functions 
    bool hasUsername() const { return this->username_ != nullptr;};
    void deleteUsername() { this->username_ = nullptr;};
    inline string getUsername() const { DARABONBA_PTR_GET_DEFAULT(username_, "") };
    inline SourceJDBCParameters& setUsername(string username) { DARABONBA_PTR_SET_VALUE(username_, username) };


    // vSwitchIds Field Functions 
    bool hasVSwitchIds() const { return this->vSwitchIds_ != nullptr;};
    void deleteVSwitchIds() { this->vSwitchIds_ = nullptr;};
    inline string getVSwitchIds() const { DARABONBA_PTR_GET_DEFAULT(vSwitchIds_, "") };
    inline SourceJDBCParameters& setVSwitchIds(string vSwitchIds) { DARABONBA_PTR_SET_VALUE(vSwitchIds_, vSwitchIds) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline SourceJDBCParameters& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


  protected:
    // The maximum number of rows returned per query. Default value: 1000. Maximum value: 10000.
    shared_ptr<int32_t> batchSize_ {};
    // The custom SQL query statement for advanced mode. This parameter is mutually exclusive with TableName.
    shared_ptr<string> customQuery_ {};
    // The name of the auto-increment column. This parameter is required when QueryMode is set to `incrementing` or `timestamp_incrementing`.
    shared_ptr<string> incrementingColumn_ {};
    // The JDBC connection URL. ClickHouse example: `jdbc:clickhouse://host:8123/database`. MySQL example: `jdbc:mysql://host:3306/database`. The system automatically identifies the database type.
    shared_ptr<string> jdbcUrl_ {};
    // The network type. Valid values: `PublicNetwork` (public network) and `PrivateNetwork` (VPC private network, which requires VpcId, VSwitchIds, and SecurityGroupId to be configured).
    shared_ptr<string> network_ {};
    // The database password.
    shared_ptr<string> password_ {};
    // The polling interval in seconds. Minimum value: 10. Default value: 60.
    shared_ptr<int32_t> pollingInterval_ {};
    // The query mode. Valid values: `bulk` (full query), `incrementing` (auto-increment column tracking), `timestamp` (timestamp tracking), and `timestamp_incrementing` (dual tracking by timestamp and auto-increment column).
    shared_ptr<string> queryMode_ {};
    // The SQL query timeout in seconds. Default value: 30. Maximum value: 300.
    shared_ptr<int32_t> queryTimeout_ {};
    // The security group ID. This parameter is required when Network is set to PrivateNetwork.
    shared_ptr<string> securityGroupId_ {};
    // The name of the target table. This parameter is mutually exclusive with CustomQuery and is required when custom SQL is not used.
    shared_ptr<string> tableName_ {};
    // The name of the timestamp column. This parameter is required when QueryMode is set to `timestamp` or `timestamp_incrementing`.
    shared_ptr<string> timestampColumn_ {};
    // The database username.
    shared_ptr<string> username_ {};
    // The vSwitch IDs. This parameter is required when Network is set to PrivateNetwork.
    shared_ptr<string> vSwitchIds_ {};
    // The VPC ID. This parameter is required when Network is set to PrivateNetwork.
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
