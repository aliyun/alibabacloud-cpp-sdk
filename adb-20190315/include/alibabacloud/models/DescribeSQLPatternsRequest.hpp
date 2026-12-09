// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESQLPATTERNSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESQLPATTERNSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20190315
{
namespace Models
{
  class DescribeSQLPatternsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSQLPatternsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Keyword, keyword_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(Order, order_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(SqlPatternHash, sqlPatternHash_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(UserName, userName_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSQLPatternsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Keyword, keyword_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(Order, order_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(SqlPatternHash, sqlPatternHash_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(UserName, userName_);
    };
    DescribeSQLPatternsRequest() = default ;
    DescribeSQLPatternsRequest(const DescribeSQLPatternsRequest &) = default ;
    DescribeSQLPatternsRequest(DescribeSQLPatternsRequest &&) = default ;
    DescribeSQLPatternsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSQLPatternsRequest() = default ;
    DescribeSQLPatternsRequest& operator=(const DescribeSQLPatternsRequest &) = default ;
    DescribeSQLPatternsRequest& operator=(DescribeSQLPatternsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBClusterId_ == nullptr
        && this->endTime_ == nullptr && this->keyword_ == nullptr && this->lang_ == nullptr && this->order_ == nullptr && this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->regionId_ == nullptr && this->sqlPatternHash_ == nullptr && this->startTime_ == nullptr && this->userName_ == nullptr; };
    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline DescribeSQLPatternsRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline DescribeSQLPatternsRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline DescribeSQLPatternsRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribeSQLPatternsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // order Field Functions 
    bool hasOrder() const { return this->order_ != nullptr;};
    void deleteOrder() { this->order_ = nullptr;};
    inline string getOrder() const { DARABONBA_PTR_GET_DEFAULT(order_, "") };
    inline DescribeSQLPatternsRequest& setOrder(string order) { DARABONBA_PTR_SET_VALUE(order_, order) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeSQLPatternsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeSQLPatternsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeSQLPatternsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // sqlPatternHash Field Functions 
    bool hasSqlPatternHash() const { return this->sqlPatternHash_ != nullptr;};
    void deleteSqlPatternHash() { this->sqlPatternHash_ = nullptr;};
    inline int64_t getSqlPatternHash() const { DARABONBA_PTR_GET_DEFAULT(sqlPatternHash_, 0L) };
    inline DescribeSQLPatternsRequest& setSqlPatternHash(int64_t sqlPatternHash) { DARABONBA_PTR_SET_VALUE(sqlPatternHash_, sqlPatternHash) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline DescribeSQLPatternsRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // userName Field Functions 
    bool hasUserName() const { return this->userName_ != nullptr;};
    void deleteUserName() { this->userName_ = nullptr;};
    inline string getUserName() const { DARABONBA_PTR_GET_DEFAULT(userName_, "") };
    inline DescribeSQLPatternsRequest& setUserName(string userName) { DARABONBA_PTR_SET_VALUE(userName_, userName) };


  protected:
    // The cluster ID.
    // > You can call the [DescribeDBClusters](https://help.aliyun.com/document_detail/129857.html) operation to query the details of all AnalyticDB for MySQL clusters in a specified region, including the cluster ID.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // The end time of the query. Format: <i>yyyy-MM-ddTHH:mm:ssZ</i> (UTC time).
    // > The end time must be later than the start time.
    // 
    // This parameter is required.
    shared_ptr<string> endTime_ {};
    // The SQL keyword.
    shared_ptr<string> keyword_ {};
    // The language of the file title for downloaded files and some error messages. Valid values:
    // - **zh**: Simplified Chinese (default).
    // - **en**: English.
    // - **ja**: Japanese.
    // - **zh-tw**: Traditional Chinese.
    shared_ptr<string> lang_ {};
    // Specifies the sorting of the query results by a specified field. The format is a JSON string. Example: `[{"Field":"AverageQueryTime","Type":"Asc"}]`. The parameters are as follows:
    // - `Field`: the sorting field. Valid values:
    //     - `PatternCreationTime`: the earliest commit time of the pattern within the query time range.
    //     - `AverageQueryTime`: the average total time consumed by the pattern within the query time range.
    //     - `MaxQueryTime`: the maximum total time consumed by the pattern within the query time range.
    //     - `AverageExecutionTime`: the average time taken to execute the pattern within the query time range.
    //     - `MaxExecutionTime`: the maximum time taken to execute the pattern within the query time range.
    //     - `AveragePeakMemory`: the average peak memory of the pattern within the query time range.
    //     - `MaxPeakMemory`: the maximum peak memory of the pattern within the query time range.
    //     - `AverageScanSize`: the average amount of data read by the pattern within the query time range.
    //     - `MaxScanSize`: the maximum amount of data read by the pattern within the query time range.
    //     - `QueryCount`: the number of executions of the pattern within the query time range.
    //     - `FailedCount`: the number of failures of the pattern within the query time range.
    // 
    // - `Type`: the sorting order. Valid values (case-insensitive):
    //     - `Asc`: ascending order.
    //     - `Desc`: descending order.
    // 
    // This parameter is required.
    shared_ptr<string> order_ {};
    // The page number. The value must be a positive integer that does not exceed the maximum value of the Integer data type.
    // > If you do not specify this parameter, the default value is **1**.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Valid values:
    // - **30**
    // - **50**
    // - **100**
    // 
    // > If you do not specify this parameter, the default value is **30**.
    shared_ptr<int32_t> pageSize_ {};
    // The region ID.
    // > You can call the [DescribeRegions](https://help.aliyun.com/document_detail/143074.html) operation to query the regions and zones supported by AnalyticDB for MySQL, including the region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The hash value of the SQL pattern, which is used to filter specific SQL patterns.
    shared_ptr<int64_t> sqlPatternHash_ {};
    // The start time of the query. Format: <i>yyyy-MM-ddTHH:mm:ssZ</i> (UTC time).
    // 
    // > - You can only query data from the last 14 days. For example, if the current time is 2021-11-22T12:00:00Z, the earliest data you can query is from 2021-11-09T12:00:00Z.
    // > - The interval between the start time and the end time of the query cannot exceed 24 hours.
    // 
    // This parameter is required.
    shared_ptr<string> startTime_ {};
    // The username.
    shared_ptr<string> userName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20190315
#endif
