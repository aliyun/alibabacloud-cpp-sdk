// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXECUTESPARKWAREHOUSEBATCHSQLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXECUTESPARKWAREHOUSEBATCHSQLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class ExecuteSparkWarehouseBatchSQLRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExecuteSparkWarehouseBatchSQLRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Agency, agency_);
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(ExecuteResultLimit, executeResultLimit_);
      DARABONBA_PTR_TO_JSON(ExecuteTimeLimitInSeconds, executeTimeLimitInSeconds_);
      DARABONBA_PTR_TO_JSON(Query, query_);
      DARABONBA_PTR_TO_JSON(ResourceGroupName, resourceGroupName_);
      DARABONBA_PTR_TO_JSON(RuntimeConfig, runtimeConfig_);
      DARABONBA_PTR_TO_JSON(Schema, schema_);
    };
    friend void from_json(const Darabonba::Json& j, ExecuteSparkWarehouseBatchSQLRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Agency, agency_);
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(ExecuteResultLimit, executeResultLimit_);
      DARABONBA_PTR_FROM_JSON(ExecuteTimeLimitInSeconds, executeTimeLimitInSeconds_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupName, resourceGroupName_);
      DARABONBA_PTR_FROM_JSON(RuntimeConfig, runtimeConfig_);
      DARABONBA_PTR_FROM_JSON(Schema, schema_);
    };
    ExecuteSparkWarehouseBatchSQLRequest() = default ;
    ExecuteSparkWarehouseBatchSQLRequest(const ExecuteSparkWarehouseBatchSQLRequest &) = default ;
    ExecuteSparkWarehouseBatchSQLRequest(ExecuteSparkWarehouseBatchSQLRequest &&) = default ;
    ExecuteSparkWarehouseBatchSQLRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExecuteSparkWarehouseBatchSQLRequest() = default ;
    ExecuteSparkWarehouseBatchSQLRequest& operator=(const ExecuteSparkWarehouseBatchSQLRequest &) = default ;
    ExecuteSparkWarehouseBatchSQLRequest& operator=(ExecuteSparkWarehouseBatchSQLRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agency_ == nullptr
        && this->DBClusterId_ == nullptr && this->executeResultLimit_ == nullptr && this->executeTimeLimitInSeconds_ == nullptr && this->query_ == nullptr && this->resourceGroupName_ == nullptr
        && this->runtimeConfig_ == nullptr && this->schema_ == nullptr; };
    // agency Field Functions 
    bool hasAgency() const { return this->agency_ != nullptr;};
    void deleteAgency() { this->agency_ = nullptr;};
    inline string getAgency() const { DARABONBA_PTR_GET_DEFAULT(agency_, "") };
    inline ExecuteSparkWarehouseBatchSQLRequest& setAgency(string agency) { DARABONBA_PTR_SET_VALUE(agency_, agency) };


    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline ExecuteSparkWarehouseBatchSQLRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // executeResultLimit Field Functions 
    bool hasExecuteResultLimit() const { return this->executeResultLimit_ != nullptr;};
    void deleteExecuteResultLimit() { this->executeResultLimit_ = nullptr;};
    inline int64_t getExecuteResultLimit() const { DARABONBA_PTR_GET_DEFAULT(executeResultLimit_, 0L) };
    inline ExecuteSparkWarehouseBatchSQLRequest& setExecuteResultLimit(int64_t executeResultLimit) { DARABONBA_PTR_SET_VALUE(executeResultLimit_, executeResultLimit) };


    // executeTimeLimitInSeconds Field Functions 
    bool hasExecuteTimeLimitInSeconds() const { return this->executeTimeLimitInSeconds_ != nullptr;};
    void deleteExecuteTimeLimitInSeconds() { this->executeTimeLimitInSeconds_ = nullptr;};
    inline int64_t getExecuteTimeLimitInSeconds() const { DARABONBA_PTR_GET_DEFAULT(executeTimeLimitInSeconds_, 0L) };
    inline ExecuteSparkWarehouseBatchSQLRequest& setExecuteTimeLimitInSeconds(int64_t executeTimeLimitInSeconds) { DARABONBA_PTR_SET_VALUE(executeTimeLimitInSeconds_, executeTimeLimitInSeconds) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline ExecuteSparkWarehouseBatchSQLRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


    // resourceGroupName Field Functions 
    bool hasResourceGroupName() const { return this->resourceGroupName_ != nullptr;};
    void deleteResourceGroupName() { this->resourceGroupName_ = nullptr;};
    inline string getResourceGroupName() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupName_, "") };
    inline ExecuteSparkWarehouseBatchSQLRequest& setResourceGroupName(string resourceGroupName) { DARABONBA_PTR_SET_VALUE(resourceGroupName_, resourceGroupName) };


    // runtimeConfig Field Functions 
    bool hasRuntimeConfig() const { return this->runtimeConfig_ != nullptr;};
    void deleteRuntimeConfig() { this->runtimeConfig_ = nullptr;};
    inline string getRuntimeConfig() const { DARABONBA_PTR_GET_DEFAULT(runtimeConfig_, "") };
    inline ExecuteSparkWarehouseBatchSQLRequest& setRuntimeConfig(string runtimeConfig) { DARABONBA_PTR_SET_VALUE(runtimeConfig_, runtimeConfig) };


    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline ExecuteSparkWarehouseBatchSQLRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


  protected:
    // The client type specified by the customer for the submission. It can be any valid English string, such as Aliyun Dataworks.
    shared_ptr<string> agency_ {};
    // The cluster ID.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // The maximum amount of sampled data to be written to OSS. Unit: MB. Default value: 4096. Because the size of compressed files is difficult to estimate accurately, the actual amount of data written to OSS will be less than the configured value.
    shared_ptr<int64_t> executeResultLimit_ {};
    // The maximum allowed execution duration. Unit: seconds. If a batch of SQL statements fails to be executed successfully for a long time after submission, it is marked as a timeout failure. Default value: 360000, which is equivalent to 100 hours.
    shared_ptr<int64_t> executeTimeLimitInSeconds_ {};
    // The SQL statements to be executed in batches. Separate multiple SQL statements with semicolons (;). The execution engine executes these SQL statements sequentially in the same session.
    // 
    // This parameter is required.
    shared_ptr<string> query_ {};
    // The resource group name.
    // 
    // This parameter is required.
    shared_ptr<string> resourceGroupName_ {};
    // The additional runtime parameters for SQL execution. The input must be a JSON string.
    // 
    // You can specify all runtime SQL configurations documented in the official Apache Spark documentation.
    // 
    // This parameter also includes control parameters for the current API to control the behavior of writing data to OSS. The descriptions are as follows:
    // 
    // ‒ `spark.adb.sqlOutputFormat`: the file format of the data written to OSS. Default value: `CSV`. Valid values: `CSV` and `JSON`.
    // 
    // ‒ `spark.adb.sqlOutputPartitions`: the number of partitions for the SQL results written to OSS. Default value: 1.
    // 
    // ‒ `spark.adb.sqlOutputLocation`: the OSS path to which the data is written. The sampled SQL execution results are written to this path. If this parameter is left empty, the sampled SQL execution results are not written to OSS.
    // 
    // ‒ `spark.adb.sqlIgnorePersistError`: specifies whether to ignore errors that occur when writing sampled results. Default value: `false`. If this parameter is set to `true`, the execution process is not interrupted when the SQL statement is executed successfully but the sampled results fail to be written to OSS.
    shared_ptr<string> runtimeConfig_ {};
    // The database name.
    shared_ptr<string> schema_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
