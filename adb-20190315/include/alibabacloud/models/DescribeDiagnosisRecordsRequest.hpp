// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEDIAGNOSISRECORDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEDIAGNOSISRECORDSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20190315
{
namespace Models
{
  class DescribeDiagnosisRecordsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeDiagnosisRecordsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientIp, clientIp_);
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(Database, database_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Keyword, keyword_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(MaxPeakMemory, maxPeakMemory_);
      DARABONBA_PTR_TO_JSON(MaxScanSize, maxScanSize_);
      DARABONBA_PTR_TO_JSON(MinPeakMemory, minPeakMemory_);
      DARABONBA_PTR_TO_JSON(MinScanSize, minScanSize_);
      DARABONBA_PTR_TO_JSON(Order, order_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(PatternId, patternId_);
      DARABONBA_PTR_TO_JSON(QueryCondition, queryCondition_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroup, resourceGroup_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(UserName, userName_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeDiagnosisRecordsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientIp, clientIp_);
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(Database, database_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Keyword, keyword_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(MaxPeakMemory, maxPeakMemory_);
      DARABONBA_PTR_FROM_JSON(MaxScanSize, maxScanSize_);
      DARABONBA_PTR_FROM_JSON(MinPeakMemory, minPeakMemory_);
      DARABONBA_PTR_FROM_JSON(MinScanSize, minScanSize_);
      DARABONBA_PTR_FROM_JSON(Order, order_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(PatternId, patternId_);
      DARABONBA_PTR_FROM_JSON(QueryCondition, queryCondition_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroup, resourceGroup_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(UserName, userName_);
    };
    DescribeDiagnosisRecordsRequest() = default ;
    DescribeDiagnosisRecordsRequest(const DescribeDiagnosisRecordsRequest &) = default ;
    DescribeDiagnosisRecordsRequest(DescribeDiagnosisRecordsRequest &&) = default ;
    DescribeDiagnosisRecordsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeDiagnosisRecordsRequest() = default ;
    DescribeDiagnosisRecordsRequest& operator=(const DescribeDiagnosisRecordsRequest &) = default ;
    DescribeDiagnosisRecordsRequest& operator=(DescribeDiagnosisRecordsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientIp_ == nullptr
        && this->DBClusterId_ == nullptr && this->database_ == nullptr && this->endTime_ == nullptr && this->keyword_ == nullptr && this->lang_ == nullptr
        && this->maxPeakMemory_ == nullptr && this->maxScanSize_ == nullptr && this->minPeakMemory_ == nullptr && this->minScanSize_ == nullptr && this->order_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->patternId_ == nullptr && this->queryCondition_ == nullptr && this->regionId_ == nullptr
        && this->resourceGroup_ == nullptr && this->startTime_ == nullptr && this->userName_ == nullptr; };
    // clientIp Field Functions 
    bool hasClientIp() const { return this->clientIp_ != nullptr;};
    void deleteClientIp() { this->clientIp_ = nullptr;};
    inline string getClientIp() const { DARABONBA_PTR_GET_DEFAULT(clientIp_, "") };
    inline DescribeDiagnosisRecordsRequest& setClientIp(string clientIp) { DARABONBA_PTR_SET_VALUE(clientIp_, clientIp) };


    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline DescribeDiagnosisRecordsRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // database Field Functions 
    bool hasDatabase() const { return this->database_ != nullptr;};
    void deleteDatabase() { this->database_ = nullptr;};
    inline string getDatabase() const { DARABONBA_PTR_GET_DEFAULT(database_, "") };
    inline DescribeDiagnosisRecordsRequest& setDatabase(string database) { DARABONBA_PTR_SET_VALUE(database_, database) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline DescribeDiagnosisRecordsRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline DescribeDiagnosisRecordsRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribeDiagnosisRecordsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // maxPeakMemory Field Functions 
    bool hasMaxPeakMemory() const { return this->maxPeakMemory_ != nullptr;};
    void deleteMaxPeakMemory() { this->maxPeakMemory_ = nullptr;};
    inline int64_t getMaxPeakMemory() const { DARABONBA_PTR_GET_DEFAULT(maxPeakMemory_, 0L) };
    inline DescribeDiagnosisRecordsRequest& setMaxPeakMemory(int64_t maxPeakMemory) { DARABONBA_PTR_SET_VALUE(maxPeakMemory_, maxPeakMemory) };


    // maxScanSize Field Functions 
    bool hasMaxScanSize() const { return this->maxScanSize_ != nullptr;};
    void deleteMaxScanSize() { this->maxScanSize_ = nullptr;};
    inline int64_t getMaxScanSize() const { DARABONBA_PTR_GET_DEFAULT(maxScanSize_, 0L) };
    inline DescribeDiagnosisRecordsRequest& setMaxScanSize(int64_t maxScanSize) { DARABONBA_PTR_SET_VALUE(maxScanSize_, maxScanSize) };


    // minPeakMemory Field Functions 
    bool hasMinPeakMemory() const { return this->minPeakMemory_ != nullptr;};
    void deleteMinPeakMemory() { this->minPeakMemory_ = nullptr;};
    inline int64_t getMinPeakMemory() const { DARABONBA_PTR_GET_DEFAULT(minPeakMemory_, 0L) };
    inline DescribeDiagnosisRecordsRequest& setMinPeakMemory(int64_t minPeakMemory) { DARABONBA_PTR_SET_VALUE(minPeakMemory_, minPeakMemory) };


    // minScanSize Field Functions 
    bool hasMinScanSize() const { return this->minScanSize_ != nullptr;};
    void deleteMinScanSize() { this->minScanSize_ = nullptr;};
    inline int64_t getMinScanSize() const { DARABONBA_PTR_GET_DEFAULT(minScanSize_, 0L) };
    inline DescribeDiagnosisRecordsRequest& setMinScanSize(int64_t minScanSize) { DARABONBA_PTR_SET_VALUE(minScanSize_, minScanSize) };


    // order Field Functions 
    bool hasOrder() const { return this->order_ != nullptr;};
    void deleteOrder() { this->order_ = nullptr;};
    inline string getOrder() const { DARABONBA_PTR_GET_DEFAULT(order_, "") };
    inline DescribeDiagnosisRecordsRequest& setOrder(string order) { DARABONBA_PTR_SET_VALUE(order_, order) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeDiagnosisRecordsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeDiagnosisRecordsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // patternId Field Functions 
    bool hasPatternId() const { return this->patternId_ != nullptr;};
    void deletePatternId() { this->patternId_ = nullptr;};
    inline string getPatternId() const { DARABONBA_PTR_GET_DEFAULT(patternId_, "") };
    inline DescribeDiagnosisRecordsRequest& setPatternId(string patternId) { DARABONBA_PTR_SET_VALUE(patternId_, patternId) };


    // queryCondition Field Functions 
    bool hasQueryCondition() const { return this->queryCondition_ != nullptr;};
    void deleteQueryCondition() { this->queryCondition_ = nullptr;};
    inline string getQueryCondition() const { DARABONBA_PTR_GET_DEFAULT(queryCondition_, "") };
    inline DescribeDiagnosisRecordsRequest& setQueryCondition(string queryCondition) { DARABONBA_PTR_SET_VALUE(queryCondition_, queryCondition) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeDiagnosisRecordsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroup Field Functions 
    bool hasResourceGroup() const { return this->resourceGroup_ != nullptr;};
    void deleteResourceGroup() { this->resourceGroup_ = nullptr;};
    inline string getResourceGroup() const { DARABONBA_PTR_GET_DEFAULT(resourceGroup_, "") };
    inline DescribeDiagnosisRecordsRequest& setResourceGroup(string resourceGroup) { DARABONBA_PTR_SET_VALUE(resourceGroup_, resourceGroup) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline DescribeDiagnosisRecordsRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // userName Field Functions 
    bool hasUserName() const { return this->userName_ != nullptr;};
    void deleteUserName() { this->userName_ = nullptr;};
    inline string getUserName() const { DARABONBA_PTR_GET_DEFAULT(userName_, "") };
    inline DescribeDiagnosisRecordsRequest& setUserName(string userName) { DARABONBA_PTR_SET_VALUE(userName_, userName) };


  protected:
    // The source IP address.
    // > You can call the [DescribeDiagnosisDimensions](https://help.aliyun.com/document_detail/308210.html) operation to query the resource group, database name, username, and source IP address of the SQL statements that meet the specified search conditions.
    shared_ptr<string> clientIp_ {};
    // The cluster ID.
    // > You can call the [DescribeDBClusters](https://help.aliyun.com/document_detail/129857.html) operation to query the details of all AnalyticDB for MySQL clusters in the destination region, including the cluster IDs.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // The database in which the SQL statement was executed.
    // > You can call the [DescribeDiagnosisDimensions](https://help.aliyun.com/document_detail/308210.html) operation to query the resource group, database name, username, and source IP address of the SQL statements that meet the specified search conditions.
    shared_ptr<string> database_ {};
    // The end time of the query. The time is a UNIX timestamp in milliseconds.
    // 
    // > * The end time must be later than the start time.
    // > * The interval between the start time and the end time cannot exceed 24 hours.
    // 
    // This parameter is required.
    shared_ptr<string> endTime_ {};
    // The search keyword.
    shared_ptr<string> keyword_ {};
    // The language of the downloaded file title and some error messages. Valid values:
    // - **zh**: Simplified Chinese (default).
    // - **en**: English.
    // - **ja**: Japanese.
    // - **zh-tw**: Traditional Chinese.
    shared_ptr<string> lang_ {};
    // The Peak Volume memory of the SQL statement. Unit: bytes.
    shared_ptr<int64_t> maxPeakMemory_ {};
    // The maximum amount of data scanned by the SQL statement. Unit: bytes.
    shared_ptr<int64_t> maxScanSize_ {};
    // The minimum peak memory usage of the SQL statement. Unit: bytes.
    shared_ptr<int64_t> minPeakMemory_ {};
    // The minimum amount of data scanned by the SQL statement. Unit: bytes.
    shared_ptr<int64_t> minScanSize_ {};
    // The sorting rules for SQL statements based on specified fields. The value is a JSON array that sorts the statements in the order of the input array. The array contains the `Field` and `Type` fields. Example: `[{"Field":"StartTime", "Type": "desc" }]`. Details:
    // 
    // - `Field`: the name of the field by which to sort. Valid values:
    //     - `StartTime`: the execution start time.
    //     - `Status`: the execution status.
    //     - `UserName`: the username.
    //     - `Cost`: the execution duration.
    //     - `PeakMemory`: the peak memory usage.
    //     - `ScanSize`: the amount of scanned data.
    //     - `Database`: the database name.
    //     - `ClientIp`: the source IP address.
    //     - `ResourceGroup`: the resource group.
    //     - `QueueTime`: the queue time.
    //     - `OutputRows`: the number of output rows.
    //     - `OutputDataSize`: the amount of output data.
    //     - `ResourceCostRank`: the execution duration ranking of internal operators in the SQL statement. This field is supported only when `QueryCondition` is set to `{"Type":"status","Value":"running"}`.
    // 
    // - `Type`: the sorting type. Valid values (case-insensitive):
    //     - `Desc`: descending order.
    //     - `Asc`: ascending order.
    shared_ptr<string> order_ {};
    // The page number. The value must be a positive integer that does not exceed the maximum value of the INTEGER data type. Default value: **1**.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Valid values: **30**, **50**, and **100**. Default value: **30**.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the SQL pattern.
    // 
    // > You can call the [DescribeSQLPatterns](https://help.aliyun.com/document_detail/321868.html) operation to query all SQL patterns in the destination AnalyticDB for MySQL cluster within a specified time period, including the SQL pattern IDs.
    shared_ptr<string> patternId_ {};
    // The query conditions for SQL statements. The value is a JSON string that contains fields such as `Type`, `Value`, `Min`, and `Max`. The `Type` field specifies the query dimension. Valid values: `maxCost`, `status`, and `cost`. The `Value`, `Min`, or `Max` field specifies the query range for the dimension. The supported query ranges are as follows:
    // - `{"Type":"maxCost","Value":"100"}`: queries the details of the top 100 SQL statements with the longest execution duration. The `Value` field can only be set to 100.
    // - `{"Type":"status","Value":"finished"}`: queries the details of completed SQL statements (**including both successful and failed SQL statements**). You can also set `Value` to `running` or `failed` to query the details of running or failed SQL statements.
    // - `{"Type":"cost","Min":"10","Max":"200"}`: queries the details of SQL statements whose execution duration is between 10 milliseconds and 200 milliseconds. You can also customize the maximum and minimum execution duration in milliseconds.
    // 
    // This parameter is required.
    shared_ptr<string> queryCondition_ {};
    // The region ID.
    // > You can call the [DescribeRegions](https://help.aliyun.com/document_detail/143074.html) operation to query the regions and zones supported by AnalyticDB for MySQL, including the region IDs.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The resource group to which the SQL statement belongs.
    // > You can call the [DescribeDiagnosisDimensions](https://help.aliyun.com/document_detail/308210.html) operation to query the resource group, database name, username, and source IP address of the SQL statements that meet the specified search conditions.
    shared_ptr<string> resourceGroup_ {};
    // The start time of the query. The time is a UNIX timestamp in milliseconds.
    // > You can only query data within the last 14 days.
    // 
    // This parameter is required.
    shared_ptr<string> startTime_ {};
    // The username that executed the SQL statement.
    // > You can call the [DescribeDiagnosisDimensions](https://help.aliyun.com/document_detail/308210.html) operation to query the resource group, database name, username, and source IP address of the SQL statements that meet the specified search conditions.
    shared_ptr<string> userName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20190315
#endif
