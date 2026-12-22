// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDOCTORHIVETABLESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDOCTORHIVETABLESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Emr20210320
{
namespace Models
{
  class ListDoctorHiveTablesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDoctorHiveTablesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(DateTime, dateTime_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_TO_JSON(OrderType, orderType_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(TableNames, tableNames_);
    };
    friend void from_json(const Darabonba::Json& j, ListDoctorHiveTablesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(DateTime, dateTime_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_FROM_JSON(OrderType, orderType_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(TableNames, tableNames_);
    };
    ListDoctorHiveTablesRequest() = default ;
    ListDoctorHiveTablesRequest(const ListDoctorHiveTablesRequest &) = default ;
    ListDoctorHiveTablesRequest(ListDoctorHiveTablesRequest &&) = default ;
    ListDoctorHiveTablesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDoctorHiveTablesRequest() = default ;
    ListDoctorHiveTablesRequest& operator=(const ListDoctorHiveTablesRequest &) = default ;
    ListDoctorHiveTablesRequest& operator=(ListDoctorHiveTablesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clusterId_ == nullptr
        && this->dateTime_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->orderBy_ == nullptr && this->orderType_ == nullptr
        && this->regionId_ == nullptr && this->tableNames_ == nullptr; };
    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline ListDoctorHiveTablesRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // dateTime Field Functions 
    bool hasDateTime() const { return this->dateTime_ != nullptr;};
    void deleteDateTime() { this->dateTime_ = nullptr;};
    inline string getDateTime() const { DARABONBA_PTR_GET_DEFAULT(dateTime_, "") };
    inline ListDoctorHiveTablesRequest& setDateTime(string dateTime) { DARABONBA_PTR_SET_VALUE(dateTime_, dateTime) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListDoctorHiveTablesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListDoctorHiveTablesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // orderBy Field Functions 
    bool hasOrderBy() const { return this->orderBy_ != nullptr;};
    void deleteOrderBy() { this->orderBy_ = nullptr;};
    inline string getOrderBy() const { DARABONBA_PTR_GET_DEFAULT(orderBy_, "") };
    inline ListDoctorHiveTablesRequest& setOrderBy(string orderBy) { DARABONBA_PTR_SET_VALUE(orderBy_, orderBy) };


    // orderType Field Functions 
    bool hasOrderType() const { return this->orderType_ != nullptr;};
    void deleteOrderType() { this->orderType_ = nullptr;};
    inline string getOrderType() const { DARABONBA_PTR_GET_DEFAULT(orderType_, "") };
    inline ListDoctorHiveTablesRequest& setOrderType(string orderType) { DARABONBA_PTR_SET_VALUE(orderType_, orderType) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListDoctorHiveTablesRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // tableNames Field Functions 
    bool hasTableNames() const { return this->tableNames_ != nullptr;};
    void deleteTableNames() { this->tableNames_ = nullptr;};
    inline const vector<string> & getTableNames() const { DARABONBA_PTR_GET_CONST(tableNames_, vector<string>) };
    inline vector<string> getTableNames() { DARABONBA_PTR_GET(tableNames_, vector<string>) };
    inline ListDoctorHiveTablesRequest& setTableNames(const vector<string> & tableNames) { DARABONBA_PTR_SET_VALUE(tableNames_, tableNames) };
    inline ListDoctorHiveTablesRequest& setTableNames(vector<string> && tableNames) { DARABONBA_PTR_SET_RVALUE(tableNames_, tableNames) };


  protected:
    // The cluster ID.
    // 
    // This parameter is required.
    shared_ptr<string> clusterId_ {};
    // The date and time in ISO 8601 format. Example: 2023-01-01 represents January 1, 2023.
    // 
    // This parameter is required.
    shared_ptr<string> dateTime_ {};
    // The maximum number of records to return in a single request.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token that specifies the starting position for the next query.
    shared_ptr<string> nextToken_ {};
    // The sort criterion. Valid values:
    // 
    // - partitionNum: the number of partitions.
    // - totalFileCount: the total number of files.
    // - largeFileCount: the number of large files. A large file is larger than 1 GB in size.
    // - mediumFileCount: the number of medium files. A medium file is 128 MB to 1 GB in size.
    // - smallFileCount: the number of small files. A small file is 10 MB to 128 MB in size.
    // - tinyFileCount: the number of tiny files. A tiny file is larger than 0 MB and smaller than 10 MB in size.
    // - emptyFileCount: the number of empty files. An empty file is 0 MB in size.
    // - largeFileRatio: the proportion of large files. A large file is larger than 1 GB in size.
    // - mediumFileRatio: the proportion of medium files. A medium file is 128 MB to 1 GB in size.
    // - smallFileRatio: the proportion of small files. A small file is 10 MB to 128 MB in size.
    // - tinyFileRatio: the proportion of tiny files. A tiny file is larger than 0 MB and smaller than 10 MB in size.
    // - emptyFileRatio: the proportion of empty files. An empty file is 0 MB in size.
    // - hotDataSize: the size of hot data. Hot data refers to data accessed within the last 7 days.
    // - warmDataSize: the size of warm data. Warm data refers to data not accessed within the last 7 days but accessed within the last 30 days.
    // - coldDataSize: the size of cold data. Cold data refers to data not accessed within the last 30 days but accessed within the last 90 days.
    // - freezeDataSize: the size of frozen data. Frozen data refers to data not accessed within the last 90 days.
    // - totalDataSize: the total data size.
    // - hotDataRatio: the proportion of hot data. Hot data refers to data accessed within the last 7 days.
    // - warmDataRatio: the proportion of warm data. Warm data refers to data not accessed within the last 7 days but accessed within the last 30 days.
    // - coldDataRatio: the proportion of cold data. Cold data refers to data not accessed within the last 30 days but accessed within the last 90 days.
    // - freezeDataRatio: the proportion of frozen data. Frozen data refers to data not accessed within the last 90 days.
    // - totalFileDayGrowthCount: the daily increment of the total number of files.
    // - largeFileDayGrowthCount: the daily increment of the number of large files. A large file is larger than 1 GB in size.
    // - mediumFileDayGrowthCount: the daily increment of the number of medium files. A medium file is 128 MB to 1 GB in size.
    // - smallFileDayGrowthCount: the daily increment of the number of small files. A small file is 10 MB to 128 MB in size.
    // - tinyFileDayGrowthCount: the daily increment of the number of tiny files. A tiny file is larger than 0 MB and smaller than 10 MB in size.
    // - emptyFileDayGrowthCount: the daily increment of the number of empty files. An empty file is 0 MB in size.
    // - hotDataDayGrowthSize: the daily increment of the hot data size. Hot data refers to data accessed within the last 7 days.
    // - warmDataDayGrowthSize: the daily increment of the warm data size. Warm data refers to data not accessed within the last 7 days but accessed within the last 30 days.
    // - coldDataDayGrowthSize: the daily increment of the cold data size. Cold data refers to data not accessed within the last 30 days but accessed within the last 90 days.
    // - freezeDataDayGrowthSize: the daily increment of the frozen data size. Frozen data refers to data not accessed within the last 90 days.
    // - totalDataDayGrowthSize: the daily increment of the total data size.
    // - totalFileCountDayGrowthRatio: the day-over-day growth rate of the total number of files.
    // - largeFileCountDayGrowthRatio: the day-over-day growth rate of the number of large files. A large file is larger than 1 GB in size.
    // - mediumFileCountDayGrowthRatio: the day-over-day growth rate of the number of medium files. A medium file is 128 MB to 1 GB in size.
    // - smallFileCountDayGrowthRatio: the day-over-day growth rate of the number of small files. A small file is 10 MB to 128 MB in size.
    // - tinyFileCountDayGrowthRatio: the day-over-day growth rate of the number of tiny files. A tiny file is larger than 0 MB and smaller than 10 MB in size.
    // - emptyFileCountDayGrowthRatio: the day-over-day growth rate of the number of empty files. An empty file is 0 MB in size.
    // - hotDataSizeDayGrowthRatio: the day-over-day growth rate of the hot data size. Hot data refers to data accessed within the last 7 days.
    // - warmDataSizeDayGrowthRatio: the day-over-day growth rate of the warm data size. Warm data refers to data not accessed within the last 7 days but accessed within the last 30 days.
    // - coldDataSizeDayGrowthRatio: the day-over-day growth rate of the cold data size. Cold data refers to data not accessed within the last 30 days but accessed within the last 90 days.
    // - freezeDataSizeDayGrowthRatio: the day-over-day growth rate of the frozen data size. Frozen data refers to data not accessed within the last 90 days.
    // - totalDataSizeDayGrowthRatio: the day-over-day growth rate of the total data size.
    shared_ptr<string> orderBy_ {};
    // The sort order. Valid values:
    // 
    // - ASC: ascending order.
    // 
    // - DESC: descending order.
    shared_ptr<string> orderType_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The list of table names used to filter the results.
    shared_ptr<vector<string>> tableNames_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Emr20210320
#endif
