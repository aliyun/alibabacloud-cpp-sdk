// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DOWNLOADDIAGNOSISRECORDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DOWNLOADDIAGNOSISRECORDSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20190315
{
namespace Models
{
  class DownloadDiagnosisRecordsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DownloadDiagnosisRecordsRequest& obj) { 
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
      DARABONBA_PTR_TO_JSON(QueryCondition, queryCondition_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroup, resourceGroup_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(UserName, userName_);
    };
    friend void from_json(const Darabonba::Json& j, DownloadDiagnosisRecordsRequest& obj) { 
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
      DARABONBA_PTR_FROM_JSON(QueryCondition, queryCondition_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroup, resourceGroup_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(UserName, userName_);
    };
    DownloadDiagnosisRecordsRequest() = default ;
    DownloadDiagnosisRecordsRequest(const DownloadDiagnosisRecordsRequest &) = default ;
    DownloadDiagnosisRecordsRequest(DownloadDiagnosisRecordsRequest &&) = default ;
    DownloadDiagnosisRecordsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DownloadDiagnosisRecordsRequest() = default ;
    DownloadDiagnosisRecordsRequest& operator=(const DownloadDiagnosisRecordsRequest &) = default ;
    DownloadDiagnosisRecordsRequest& operator=(DownloadDiagnosisRecordsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientIp_ == nullptr
        && this->DBClusterId_ == nullptr && this->database_ == nullptr && this->endTime_ == nullptr && this->keyword_ == nullptr && this->lang_ == nullptr
        && this->maxPeakMemory_ == nullptr && this->maxScanSize_ == nullptr && this->minPeakMemory_ == nullptr && this->minScanSize_ == nullptr && this->queryCondition_ == nullptr
        && this->regionId_ == nullptr && this->resourceGroup_ == nullptr && this->startTime_ == nullptr && this->userName_ == nullptr; };
    // clientIp Field Functions 
    bool hasClientIp() const { return this->clientIp_ != nullptr;};
    void deleteClientIp() { this->clientIp_ = nullptr;};
    inline string getClientIp() const { DARABONBA_PTR_GET_DEFAULT(clientIp_, "") };
    inline DownloadDiagnosisRecordsRequest& setClientIp(string clientIp) { DARABONBA_PTR_SET_VALUE(clientIp_, clientIp) };


    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline DownloadDiagnosisRecordsRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // database Field Functions 
    bool hasDatabase() const { return this->database_ != nullptr;};
    void deleteDatabase() { this->database_ = nullptr;};
    inline string getDatabase() const { DARABONBA_PTR_GET_DEFAULT(database_, "") };
    inline DownloadDiagnosisRecordsRequest& setDatabase(string database) { DARABONBA_PTR_SET_VALUE(database_, database) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline DownloadDiagnosisRecordsRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline DownloadDiagnosisRecordsRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DownloadDiagnosisRecordsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // maxPeakMemory Field Functions 
    bool hasMaxPeakMemory() const { return this->maxPeakMemory_ != nullptr;};
    void deleteMaxPeakMemory() { this->maxPeakMemory_ = nullptr;};
    inline int64_t getMaxPeakMemory() const { DARABONBA_PTR_GET_DEFAULT(maxPeakMemory_, 0L) };
    inline DownloadDiagnosisRecordsRequest& setMaxPeakMemory(int64_t maxPeakMemory) { DARABONBA_PTR_SET_VALUE(maxPeakMemory_, maxPeakMemory) };


    // maxScanSize Field Functions 
    bool hasMaxScanSize() const { return this->maxScanSize_ != nullptr;};
    void deleteMaxScanSize() { this->maxScanSize_ = nullptr;};
    inline int64_t getMaxScanSize() const { DARABONBA_PTR_GET_DEFAULT(maxScanSize_, 0L) };
    inline DownloadDiagnosisRecordsRequest& setMaxScanSize(int64_t maxScanSize) { DARABONBA_PTR_SET_VALUE(maxScanSize_, maxScanSize) };


    // minPeakMemory Field Functions 
    bool hasMinPeakMemory() const { return this->minPeakMemory_ != nullptr;};
    void deleteMinPeakMemory() { this->minPeakMemory_ = nullptr;};
    inline int64_t getMinPeakMemory() const { DARABONBA_PTR_GET_DEFAULT(minPeakMemory_, 0L) };
    inline DownloadDiagnosisRecordsRequest& setMinPeakMemory(int64_t minPeakMemory) { DARABONBA_PTR_SET_VALUE(minPeakMemory_, minPeakMemory) };


    // minScanSize Field Functions 
    bool hasMinScanSize() const { return this->minScanSize_ != nullptr;};
    void deleteMinScanSize() { this->minScanSize_ = nullptr;};
    inline int64_t getMinScanSize() const { DARABONBA_PTR_GET_DEFAULT(minScanSize_, 0L) };
    inline DownloadDiagnosisRecordsRequest& setMinScanSize(int64_t minScanSize) { DARABONBA_PTR_SET_VALUE(minScanSize_, minScanSize) };


    // queryCondition Field Functions 
    bool hasQueryCondition() const { return this->queryCondition_ != nullptr;};
    void deleteQueryCondition() { this->queryCondition_ = nullptr;};
    inline string getQueryCondition() const { DARABONBA_PTR_GET_DEFAULT(queryCondition_, "") };
    inline DownloadDiagnosisRecordsRequest& setQueryCondition(string queryCondition) { DARABONBA_PTR_SET_VALUE(queryCondition_, queryCondition) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DownloadDiagnosisRecordsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroup Field Functions 
    bool hasResourceGroup() const { return this->resourceGroup_ != nullptr;};
    void deleteResourceGroup() { this->resourceGroup_ = nullptr;};
    inline string getResourceGroup() const { DARABONBA_PTR_GET_DEFAULT(resourceGroup_, "") };
    inline DownloadDiagnosisRecordsRequest& setResourceGroup(string resourceGroup) { DARABONBA_PTR_SET_VALUE(resourceGroup_, resourceGroup) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline DownloadDiagnosisRecordsRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // userName Field Functions 
    bool hasUserName() const { return this->userName_ != nullptr;};
    void deleteUserName() { this->userName_ = nullptr;};
    inline string getUserName() const { DARABONBA_PTR_GET_DEFAULT(userName_, "") };
    inline DownloadDiagnosisRecordsRequest& setUserName(string userName) { DARABONBA_PTR_SET_VALUE(userName_, userName) };


  protected:
    // The source IP address.
    // > You can call the [DescribeDiagnosisDimensions](https://help.aliyun.com/document_detail/308210.html) operation to query the resource group, database name, username, and source IP address of SQL statements that meet specified search conditions.
    shared_ptr<string> clientIp_ {};
    // The cluster ID.
    // > You can call the [DescribeDBClusters](https://help.aliyun.com/document_detail/129857.html) operation to query the details of all AnalyticDB for MySQL clusters in the target region, including the cluster IDs.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // The database in which the target SQL statement is executed.
    // > You can call the [DescribeDiagnosisDimensions](https://help.aliyun.com/document_detail/308210.html) operation to query the resource group, database name, username, and source IP address of SQL statements that meet specified search conditions.
    shared_ptr<string> database_ {};
    // The end time of the query. The value is a UNIX timestamp in milliseconds.
    // 
    // > * The end time must be later than the start time.
    // > * The interval between the start time and the end time cannot exceed 24 hours.
    // 
    // This parameter is required.
    shared_ptr<string> endTime_ {};
    // The query keyword.
    shared_ptr<string> keyword_ {};
    // The language of the file title and some error messages in the downloaded file. Valid values:
    // - **zh**: Simplified Chinese (default).
    // - **en**: English.
    // - **ja**: Japanese.
    // - **zh-tw**: Traditional Chinese.
    shared_ptr<string> lang_ {};
    // The Peak Volume of memory for the target SQL statement. Unit: bytes.
    shared_ptr<int64_t> maxPeakMemory_ {};
    // The maximum scan size of the target SQL statement. Unit: bytes.
    shared_ptr<int64_t> maxScanSize_ {};
    // The minimum peak memory of the target SQL statement. Unit: bytes.
    shared_ptr<int64_t> minPeakMemory_ {};
    // The minimum scan size of the target SQL statement. Unit: bytes.
    shared_ptr<int64_t> minScanSize_ {};
    // The conditions for the SQL query. The value is a JSON string that contains fields such as `Type`, `Value`, `Min`, and `Max`. The `Type` field specifies the query dimension. Valid values: `maxCost`, `status`, and `cost`. The `Value`, `Min`, or `Max` field specifies the query range for the dimension. The supported value ranges are as follows:
    // - `{"Type":"maxCost","Value":"100"}`: queries the details of the top 100 SQL statements with the longest execution duration. Currently, the `Value` field can only be set to 100.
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
    // The resource group to which the target SQL statement belongs.
    // > You can call the [DescribeDiagnosisDimensions](https://help.aliyun.com/document_detail/308210.html) operation to query the resource group, database name, username, and source IP address of SQL statements that meet specified search conditions.
    shared_ptr<string> resourceGroup_ {};
    // The start time of the query. The value is a UNIX timestamp in milliseconds.
    // > You can query data from up to 14 days ago.
    // 
    // This parameter is required.
    shared_ptr<string> startTime_ {};
    // The username that executes the target SQL statement.
    // > You can call the [DescribeDiagnosisDimensions](https://help.aliyun.com/document_detail/308210.html) operation to query the resource group, database name, username, and source IP address of SQL statements that meet specified search conditions.
    shared_ptr<string> userName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20190315
#endif
