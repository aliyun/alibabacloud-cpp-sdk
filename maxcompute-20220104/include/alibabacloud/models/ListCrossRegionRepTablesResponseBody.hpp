// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCROSSREGIONREPTABLESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTCROSSREGIONREPTABLESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListCrossRegionRepTablesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCrossRegionRepTablesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListCrossRegionRepTablesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListCrossRegionRepTablesResponseBody() = default ;
    ListCrossRegionRepTablesResponseBody(const ListCrossRegionRepTablesResponseBody &) = default ;
    ListCrossRegionRepTablesResponseBody(ListCrossRegionRepTablesResponseBody &&) = default ;
    ListCrossRegionRepTablesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCrossRegionRepTablesResponseBody() = default ;
    ListCrossRegionRepTablesResponseBody& operator=(const ListCrossRegionRepTablesResponseBody &) = default ;
    ListCrossRegionRepTablesResponseBody& operator=(ListCrossRegionRepTablesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(crossRegionRepTables, crossRegionRepTables_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(crossRegionRepTables, crossRegionRepTables_);
        DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class CrossRegionRepTables : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const CrossRegionRepTables& obj) { 
          DARABONBA_PTR_TO_JSON(backupDataVersionTime, backupDataVersionTime_);
          DARABONBA_PTR_TO_JSON(consistentPartitionCnt, consistentPartitionCnt_);
          DARABONBA_PTR_TO_JSON(delay, delay_);
          DARABONBA_PTR_TO_JSON(isConsistent, isConsistent_);
          DARABONBA_PTR_TO_JSON(isPartitioned, isPartitioned_);
          DARABONBA_PTR_TO_JSON(partitionCnt, partitionCnt_);
          DARABONBA_PTR_TO_JSON(primaryDataVersionTime, primaryDataVersionTime_);
          DARABONBA_PTR_TO_JSON(projectName, projectName_);
          DARABONBA_PTR_TO_JSON(schemaName, schemaName_);
          DARABONBA_PTR_TO_JSON(tableId, tableId_);
          DARABONBA_PTR_TO_JSON(tableName, tableName_);
        };
        friend void from_json(const Darabonba::Json& j, CrossRegionRepTables& obj) { 
          DARABONBA_PTR_FROM_JSON(backupDataVersionTime, backupDataVersionTime_);
          DARABONBA_PTR_FROM_JSON(consistentPartitionCnt, consistentPartitionCnt_);
          DARABONBA_PTR_FROM_JSON(delay, delay_);
          DARABONBA_PTR_FROM_JSON(isConsistent, isConsistent_);
          DARABONBA_PTR_FROM_JSON(isPartitioned, isPartitioned_);
          DARABONBA_PTR_FROM_JSON(partitionCnt, partitionCnt_);
          DARABONBA_PTR_FROM_JSON(primaryDataVersionTime, primaryDataVersionTime_);
          DARABONBA_PTR_FROM_JSON(projectName, projectName_);
          DARABONBA_PTR_FROM_JSON(schemaName, schemaName_);
          DARABONBA_PTR_FROM_JSON(tableId, tableId_);
          DARABONBA_PTR_FROM_JSON(tableName, tableName_);
        };
        CrossRegionRepTables() = default ;
        CrossRegionRepTables(const CrossRegionRepTables &) = default ;
        CrossRegionRepTables(CrossRegionRepTables &&) = default ;
        CrossRegionRepTables(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~CrossRegionRepTables() = default ;
        CrossRegionRepTables& operator=(const CrossRegionRepTables &) = default ;
        CrossRegionRepTables& operator=(CrossRegionRepTables &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->backupDataVersionTime_ == nullptr
        && this->consistentPartitionCnt_ == nullptr && this->delay_ == nullptr && this->isConsistent_ == nullptr && this->isPartitioned_ == nullptr && this->partitionCnt_ == nullptr
        && this->primaryDataVersionTime_ == nullptr && this->projectName_ == nullptr && this->schemaName_ == nullptr && this->tableId_ == nullptr && this->tableName_ == nullptr; };
        // backupDataVersionTime Field Functions 
        bool hasBackupDataVersionTime() const { return this->backupDataVersionTime_ != nullptr;};
        void deleteBackupDataVersionTime() { this->backupDataVersionTime_ = nullptr;};
        inline string getBackupDataVersionTime() const { DARABONBA_PTR_GET_DEFAULT(backupDataVersionTime_, "") };
        inline CrossRegionRepTables& setBackupDataVersionTime(string backupDataVersionTime) { DARABONBA_PTR_SET_VALUE(backupDataVersionTime_, backupDataVersionTime) };


        // consistentPartitionCnt Field Functions 
        bool hasConsistentPartitionCnt() const { return this->consistentPartitionCnt_ != nullptr;};
        void deleteConsistentPartitionCnt() { this->consistentPartitionCnt_ = nullptr;};
        inline int32_t getConsistentPartitionCnt() const { DARABONBA_PTR_GET_DEFAULT(consistentPartitionCnt_, 0) };
        inline CrossRegionRepTables& setConsistentPartitionCnt(int32_t consistentPartitionCnt) { DARABONBA_PTR_SET_VALUE(consistentPartitionCnt_, consistentPartitionCnt) };


        // delay Field Functions 
        bool hasDelay() const { return this->delay_ != nullptr;};
        void deleteDelay() { this->delay_ = nullptr;};
        inline int64_t getDelay() const { DARABONBA_PTR_GET_DEFAULT(delay_, 0L) };
        inline CrossRegionRepTables& setDelay(int64_t delay) { DARABONBA_PTR_SET_VALUE(delay_, delay) };


        // isConsistent Field Functions 
        bool hasIsConsistent() const { return this->isConsistent_ != nullptr;};
        void deleteIsConsistent() { this->isConsistent_ = nullptr;};
        inline bool getIsConsistent() const { DARABONBA_PTR_GET_DEFAULT(isConsistent_, false) };
        inline CrossRegionRepTables& setIsConsistent(bool isConsistent) { DARABONBA_PTR_SET_VALUE(isConsistent_, isConsistent) };


        // isPartitioned Field Functions 
        bool hasIsPartitioned() const { return this->isPartitioned_ != nullptr;};
        void deleteIsPartitioned() { this->isPartitioned_ = nullptr;};
        inline bool getIsPartitioned() const { DARABONBA_PTR_GET_DEFAULT(isPartitioned_, false) };
        inline CrossRegionRepTables& setIsPartitioned(bool isPartitioned) { DARABONBA_PTR_SET_VALUE(isPartitioned_, isPartitioned) };


        // partitionCnt Field Functions 
        bool hasPartitionCnt() const { return this->partitionCnt_ != nullptr;};
        void deletePartitionCnt() { this->partitionCnt_ = nullptr;};
        inline int32_t getPartitionCnt() const { DARABONBA_PTR_GET_DEFAULT(partitionCnt_, 0) };
        inline CrossRegionRepTables& setPartitionCnt(int32_t partitionCnt) { DARABONBA_PTR_SET_VALUE(partitionCnt_, partitionCnt) };


        // primaryDataVersionTime Field Functions 
        bool hasPrimaryDataVersionTime() const { return this->primaryDataVersionTime_ != nullptr;};
        void deletePrimaryDataVersionTime() { this->primaryDataVersionTime_ = nullptr;};
        inline string getPrimaryDataVersionTime() const { DARABONBA_PTR_GET_DEFAULT(primaryDataVersionTime_, "") };
        inline CrossRegionRepTables& setPrimaryDataVersionTime(string primaryDataVersionTime) { DARABONBA_PTR_SET_VALUE(primaryDataVersionTime_, primaryDataVersionTime) };


        // projectName Field Functions 
        bool hasProjectName() const { return this->projectName_ != nullptr;};
        void deleteProjectName() { this->projectName_ = nullptr;};
        inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
        inline CrossRegionRepTables& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


        // schemaName Field Functions 
        bool hasSchemaName() const { return this->schemaName_ != nullptr;};
        void deleteSchemaName() { this->schemaName_ = nullptr;};
        inline string getSchemaName() const { DARABONBA_PTR_GET_DEFAULT(schemaName_, "") };
        inline CrossRegionRepTables& setSchemaName(string schemaName) { DARABONBA_PTR_SET_VALUE(schemaName_, schemaName) };


        // tableId Field Functions 
        bool hasTableId() const { return this->tableId_ != nullptr;};
        void deleteTableId() { this->tableId_ = nullptr;};
        inline string getTableId() const { DARABONBA_PTR_GET_DEFAULT(tableId_, "") };
        inline CrossRegionRepTables& setTableId(string tableId) { DARABONBA_PTR_SET_VALUE(tableId_, tableId) };


        // tableName Field Functions 
        bool hasTableName() const { return this->tableName_ != nullptr;};
        void deleteTableName() { this->tableName_ = nullptr;};
        inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
        inline CrossRegionRepTables& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


      protected:
        // The data version time in the backup region. For partitioned tables with partition statistics, the backup version time of the same partition mentioned above is used. The format is yyyy-MM-dd HH:mm:ss, and the time zone is UTC+8.
        shared_ptr<string> backupDataVersionTime_ {};
        // The number of partitions with identical primary and secondary data versions among the partitions involved in the statistics. This field applies to partitioned tables.
        shared_ptr<int32_t> consistentPartitionCnt_ {};
        // The difference between the data version time in the primary region and the corresponding backup version time, in milliseconds.
        shared_ptr<int64_t> delay_ {};
        // Indicates whether the primary and secondary data versions are consistent. For non-partitioned tables, the primary and secondary versions of the table are compared. For partitioned tables, true is returned only when partition statistics are obtained and all partitions involved in the statistics are consistent.
        shared_ptr<bool> isConsistent_ {};
        // Indicates whether the table is a partitioned table. Valid values:
        // - true: The table is a partitioned table.
        // - false: The table is a non-partitioned table.
        shared_ptr<bool> isPartitioned_ {};
        // The number of partitions involved in consistency statistics. Only partitions whose data versions can be read on both the primary and secondary sides are counted. This field applies to partitioned tables.
        shared_ptr<int32_t> partitionCnt_ {};
        // The data version time in the primary region. For partitioned tables with partition statistics, the latest primary region version time among the partitions involved in the statistics is used. The format is yyyy-MM-dd HH:mm:ss, and the time zone is UTC+8.
        shared_ptr<string> primaryDataVersionTime_ {};
        // The name of the MaxCompute project that serves as the replication source.
        shared_ptr<string> projectName_ {};
        // The name of the schema to which the table belongs.
        shared_ptr<string> schemaName_ {};
        // The table ID. This field is not returned in the current API implementation.
        shared_ptr<string> tableId_ {};
        // The name of the table.
        shared_ptr<string> tableName_ {};
      };

      virtual bool empty() const override { return this->crossRegionRepTables_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // crossRegionRepTables Field Functions 
      bool hasCrossRegionRepTables() const { return this->crossRegionRepTables_ != nullptr;};
      void deleteCrossRegionRepTables() { this->crossRegionRepTables_ = nullptr;};
      inline const vector<Data::CrossRegionRepTables> & getCrossRegionRepTables() const { DARABONBA_PTR_GET_CONST(crossRegionRepTables_, vector<Data::CrossRegionRepTables>) };
      inline vector<Data::CrossRegionRepTables> getCrossRegionRepTables() { DARABONBA_PTR_GET(crossRegionRepTables_, vector<Data::CrossRegionRepTables>) };
      inline Data& setCrossRegionRepTables(const vector<Data::CrossRegionRepTables> & crossRegionRepTables) { DARABONBA_PTR_SET_VALUE(crossRegionRepTables_, crossRegionRepTables) };
      inline Data& setCrossRegionRepTables(vector<Data::CrossRegionRepTables> && crossRegionRepTables) { DARABONBA_PTR_SET_RVALUE(crossRegionRepTables_, crossRegionRepTables) };


      // pageNumber Field Functions 
      bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
      void deletePageNumber() { this->pageNumber_ = nullptr;};
      inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
      inline Data& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
      inline Data& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
      inline Data& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The list of table replication details on the current page. If no matching replication tasks are found or no matching tables exist on the current page, an empty list is returned.
      shared_ptr<vector<Data::CrossRegionRepTables>> crossRegionRepTables_ {};
      // The page number used for the current query.
      shared_ptr<int64_t> pageNumber_ {};
      // The actual maximum number of entries per page used for the current query.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of internal tables that match the query conditions. Only tables that have a cluster storage path are counted.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListCrossRegionRepTablesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListCrossRegionRepTablesResponseBody::Data) };
    inline ListCrossRegionRepTablesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListCrossRegionRepTablesResponseBody::Data) };
    inline ListCrossRegionRepTablesResponseBody& setData(const ListCrossRegionRepTablesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListCrossRegionRepTablesResponseBody& setData(ListCrossRegionRepTablesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListCrossRegionRepTablesResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListCrossRegionRepTablesResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListCrossRegionRepTablesResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListCrossRegionRepTablesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The query result, which includes the table replication details on the current page. If matching replication tasks are found, pagination information is also returned.
    shared_ptr<ListCrossRegionRepTablesResponseBody::Data> data_ {};
    // The error code returned when the request fails. For example, if the page number is less than 1, ILLEGAL_ARGUMENT is returned.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the request. A value of 200 indicates that the query is successful.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the request. You can provide this value for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
