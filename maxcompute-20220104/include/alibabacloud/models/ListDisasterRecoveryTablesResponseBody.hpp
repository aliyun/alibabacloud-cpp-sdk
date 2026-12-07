// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDISASTERRECOVERYTABLESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTDISASTERRECOVERYTABLESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListDisasterRecoveryTablesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDisasterRecoveryTablesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListDisasterRecoveryTablesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListDisasterRecoveryTablesResponseBody() = default ;
    ListDisasterRecoveryTablesResponseBody(const ListDisasterRecoveryTablesResponseBody &) = default ;
    ListDisasterRecoveryTablesResponseBody(ListDisasterRecoveryTablesResponseBody &&) = default ;
    ListDisasterRecoveryTablesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDisasterRecoveryTablesResponseBody() = default ;
    ListDisasterRecoveryTablesResponseBody& operator=(const ListDisasterRecoveryTablesResponseBody &) = default ;
    ListDisasterRecoveryTablesResponseBody& operator=(ListDisasterRecoveryTablesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(disasterRecoveriesTables, disasterRecoveriesTables_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(disasterRecoveriesTables, disasterRecoveriesTables_);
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
      class DisasterRecoveriesTables : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DisasterRecoveriesTables& obj) { 
          DARABONBA_PTR_TO_JSON(azStatus, azStatus_);
          DARABONBA_PTR_TO_JSON(dataSize, dataSize_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(isPartitioned, isPartitioned_);
          DARABONBA_PTR_TO_JSON(lastModifiedTime, lastModifiedTime_);
          DARABONBA_PTR_TO_JSON(projectName, projectName_);
          DARABONBA_PTR_TO_JSON(region, region_);
          DARABONBA_PTR_TO_JSON(schemaName, schemaName_);
          DARABONBA_PTR_TO_JSON(tableName, tableName_);
        };
        friend void from_json(const Darabonba::Json& j, DisasterRecoveriesTables& obj) { 
          DARABONBA_PTR_FROM_JSON(azStatus, azStatus_);
          DARABONBA_PTR_FROM_JSON(dataSize, dataSize_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(isPartitioned, isPartitioned_);
          DARABONBA_PTR_FROM_JSON(lastModifiedTime, lastModifiedTime_);
          DARABONBA_PTR_FROM_JSON(projectName, projectName_);
          DARABONBA_PTR_FROM_JSON(region, region_);
          DARABONBA_PTR_FROM_JSON(schemaName, schemaName_);
          DARABONBA_PTR_FROM_JSON(tableName, tableName_);
        };
        DisasterRecoveriesTables() = default ;
        DisasterRecoveriesTables(const DisasterRecoveriesTables &) = default ;
        DisasterRecoveriesTables(DisasterRecoveriesTables &&) = default ;
        DisasterRecoveriesTables(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DisasterRecoveriesTables() = default ;
        DisasterRecoveriesTables& operator=(const DisasterRecoveriesTables &) = default ;
        DisasterRecoveriesTables& operator=(DisasterRecoveriesTables &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->azStatus_ == nullptr
        && this->dataSize_ == nullptr && this->id_ == nullptr && this->isPartitioned_ == nullptr && this->lastModifiedTime_ == nullptr && this->projectName_ == nullptr
        && this->region_ == nullptr && this->schemaName_ == nullptr && this->tableName_ == nullptr; };
        // azStatus Field Functions 
        bool hasAzStatus() const { return this->azStatus_ != nullptr;};
        void deleteAzStatus() { this->azStatus_ = nullptr;};
        inline const map<string, float> & getAzStatus() const { DARABONBA_PTR_GET_CONST(azStatus_, map<string, float>) };
        inline map<string, float> getAzStatus() { DARABONBA_PTR_GET(azStatus_, map<string, float>) };
        inline DisasterRecoveriesTables& setAzStatus(const map<string, float> & azStatus) { DARABONBA_PTR_SET_VALUE(azStatus_, azStatus) };
        inline DisasterRecoveriesTables& setAzStatus(map<string, float> && azStatus) { DARABONBA_PTR_SET_RVALUE(azStatus_, azStatus) };


        // dataSize Field Functions 
        bool hasDataSize() const { return this->dataSize_ != nullptr;};
        void deleteDataSize() { this->dataSize_ = nullptr;};
        inline int64_t getDataSize() const { DARABONBA_PTR_GET_DEFAULT(dataSize_, 0L) };
        inline DisasterRecoveriesTables& setDataSize(int64_t dataSize) { DARABONBA_PTR_SET_VALUE(dataSize_, dataSize) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline DisasterRecoveriesTables& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // isPartitioned Field Functions 
        bool hasIsPartitioned() const { return this->isPartitioned_ != nullptr;};
        void deleteIsPartitioned() { this->isPartitioned_ = nullptr;};
        inline bool getIsPartitioned() const { DARABONBA_PTR_GET_DEFAULT(isPartitioned_, false) };
        inline DisasterRecoveriesTables& setIsPartitioned(bool isPartitioned) { DARABONBA_PTR_SET_VALUE(isPartitioned_, isPartitioned) };


        // lastModifiedTime Field Functions 
        bool hasLastModifiedTime() const { return this->lastModifiedTime_ != nullptr;};
        void deleteLastModifiedTime() { this->lastModifiedTime_ = nullptr;};
        inline int64_t getLastModifiedTime() const { DARABONBA_PTR_GET_DEFAULT(lastModifiedTime_, 0L) };
        inline DisasterRecoveriesTables& setLastModifiedTime(int64_t lastModifiedTime) { DARABONBA_PTR_SET_VALUE(lastModifiedTime_, lastModifiedTime) };


        // projectName Field Functions 
        bool hasProjectName() const { return this->projectName_ != nullptr;};
        void deleteProjectName() { this->projectName_ = nullptr;};
        inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
        inline DisasterRecoveriesTables& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


        // region Field Functions 
        bool hasRegion() const { return this->region_ != nullptr;};
        void deleteRegion() { this->region_ = nullptr;};
        inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
        inline DisasterRecoveriesTables& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


        // schemaName Field Functions 
        bool hasSchemaName() const { return this->schemaName_ != nullptr;};
        void deleteSchemaName() { this->schemaName_ = nullptr;};
        inline string getSchemaName() const { DARABONBA_PTR_GET_DEFAULT(schemaName_, "") };
        inline DisasterRecoveriesTables& setSchemaName(string schemaName) { DARABONBA_PTR_SET_VALUE(schemaName_, schemaName) };


        // tableName Field Functions 
        bool hasTableName() const { return this->tableName_ != nullptr;};
        void deleteTableName() { this->tableName_ = nullptr;};
        inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
        inline DisasterRecoveriesTables& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


      protected:
        // The key is the zone ID, and the value is the disaster recovery coverage percentage of the table. For partitioned tables, this value is calculated based on the proportion of partitions included in the statistics that meet the disaster recovery storage conditions. For non-partitioned tables, the value is 0 or 100. The same percentage is returned for the same table across all configured zones.
        shared_ptr<map<string, float>> azStatus_ {};
        // The logical data size of the table, in bytes. For partitioned tables, this value is the sum of the data sizes of the partitions included in the statistics.
        shared_ptr<int64_t> dataSize_ {};
        // This field is not returned by the current API operation.
        shared_ptr<int64_t> id_ {};
        // Specifies whether the table is a partitioned table.
        shared_ptr<bool> isPartitioned_ {};
        // The last modification time, represented as a UNIX timestamp in milliseconds. For partitioned tables, this value is the most recent modification time among the partitions included in the statistics. If the time is missing, 0 is returned.
        shared_ptr<int64_t> lastModifiedTime_ {};
        // The name of the project to which the table belongs.
        shared_ptr<string> projectName_ {};
        // This field is not returned by the current API operation.
        shared_ptr<string> region_ {};
        // The name of the schema to which the table belongs.
        shared_ptr<string> schemaName_ {};
        // The name of the table.
        shared_ptr<string> tableName_ {};
      };

      virtual bool empty() const override { return this->disasterRecoveriesTables_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // disasterRecoveriesTables Field Functions 
      bool hasDisasterRecoveriesTables() const { return this->disasterRecoveriesTables_ != nullptr;};
      void deleteDisasterRecoveriesTables() { this->disasterRecoveriesTables_ = nullptr;};
      inline const vector<Data::DisasterRecoveriesTables> & getDisasterRecoveriesTables() const { DARABONBA_PTR_GET_CONST(disasterRecoveriesTables_, vector<Data::DisasterRecoveriesTables>) };
      inline vector<Data::DisasterRecoveriesTables> getDisasterRecoveriesTables() { DARABONBA_PTR_GET(disasterRecoveriesTables_, vector<Data::DisasterRecoveriesTables>) };
      inline Data& setDisasterRecoveriesTables(const vector<Data::DisasterRecoveriesTables> & disasterRecoveriesTables) { DARABONBA_PTR_SET_VALUE(disasterRecoveriesTables_, disasterRecoveriesTables) };
      inline Data& setDisasterRecoveriesTables(vector<Data::DisasterRecoveriesTables> && disasterRecoveriesTables) { DARABONBA_PTR_SET_RVALUE(disasterRecoveriesTables_, disasterRecoveriesTables) };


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
      // The list of tables on the current page. If no records exist on the current page, the list is [] and the pagination fields are omitted in the response.
      shared_ptr<vector<Data::DisasterRecoveriesTables>> disasterRecoveriesTables_ {};
      // The current page number.
      shared_ptr<int64_t> pageNumber_ {};
      // The actual page size.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of tables that meet the filtering conditions.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListDisasterRecoveryTablesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListDisasterRecoveryTablesResponseBody::Data) };
    inline ListDisasterRecoveryTablesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListDisasterRecoveryTablesResponseBody::Data) };
    inline ListDisasterRecoveryTablesResponseBody& setData(const ListDisasterRecoveryTablesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListDisasterRecoveryTablesResponseBody& setData(ListDisasterRecoveryTablesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListDisasterRecoveryTablesResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListDisasterRecoveryTablesResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListDisasterRecoveryTablesResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListDisasterRecoveryTablesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The query results of zone-disaster recovery tables in the project.
    shared_ptr<ListDisasterRecoveryTablesResponseBody::Data> data_ {};
    // The error code. This parameter is empty if the query is successful.
    shared_ptr<string> errorCode_ {};
    // The error message. This parameter is empty if the query is successful.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code in the response body. This parameter is empty if the query is successful.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the request. You can use this ID to troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
