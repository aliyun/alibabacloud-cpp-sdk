// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDISASTERRECOVERYPARTITIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTDISASTERRECOVERYPARTITIONSRESPONSEBODY_HPP_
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
  class ListDisasterRecoveryPartitionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDisasterRecoveryPartitionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListDisasterRecoveryPartitionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListDisasterRecoveryPartitionsResponseBody() = default ;
    ListDisasterRecoveryPartitionsResponseBody(const ListDisasterRecoveryPartitionsResponseBody &) = default ;
    ListDisasterRecoveryPartitionsResponseBody(ListDisasterRecoveryPartitionsResponseBody &&) = default ;
    ListDisasterRecoveryPartitionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDisasterRecoveryPartitionsResponseBody() = default ;
    ListDisasterRecoveryPartitionsResponseBody& operator=(const ListDisasterRecoveryPartitionsResponseBody &) = default ;
    ListDisasterRecoveryPartitionsResponseBody& operator=(ListDisasterRecoveryPartitionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(disasterRecoveriesPartitions, disasterRecoveriesPartitions_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(disasterRecoveriesPartitions, disasterRecoveriesPartitions_);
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
      class DisasterRecoveriesPartitions : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DisasterRecoveriesPartitions& obj) { 
          DARABONBA_PTR_TO_JSON(azStatus, azStatus_);
          DARABONBA_PTR_TO_JSON(dataSize, dataSize_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(lastModifiedTime, lastModifiedTime_);
          DARABONBA_PTR_TO_JSON(partitionName, partitionName_);
          DARABONBA_PTR_TO_JSON(projectName, projectName_);
          DARABONBA_PTR_TO_JSON(region, region_);
          DARABONBA_PTR_TO_JSON(schemaName, schemaName_);
          DARABONBA_PTR_TO_JSON(tableName, tableName_);
        };
        friend void from_json(const Darabonba::Json& j, DisasterRecoveriesPartitions& obj) { 
          DARABONBA_PTR_FROM_JSON(azStatus, azStatus_);
          DARABONBA_PTR_FROM_JSON(dataSize, dataSize_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(lastModifiedTime, lastModifiedTime_);
          DARABONBA_PTR_FROM_JSON(partitionName, partitionName_);
          DARABONBA_PTR_FROM_JSON(projectName, projectName_);
          DARABONBA_PTR_FROM_JSON(region, region_);
          DARABONBA_PTR_FROM_JSON(schemaName, schemaName_);
          DARABONBA_PTR_FROM_JSON(tableName, tableName_);
        };
        DisasterRecoveriesPartitions() = default ;
        DisasterRecoveriesPartitions(const DisasterRecoveriesPartitions &) = default ;
        DisasterRecoveriesPartitions(DisasterRecoveriesPartitions &&) = default ;
        DisasterRecoveriesPartitions(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DisasterRecoveriesPartitions() = default ;
        DisasterRecoveriesPartitions& operator=(const DisasterRecoveriesPartitions &) = default ;
        DisasterRecoveriesPartitions& operator=(DisasterRecoveriesPartitions &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->azStatus_ == nullptr
        && this->dataSize_ == nullptr && this->id_ == nullptr && this->lastModifiedTime_ == nullptr && this->partitionName_ == nullptr && this->projectName_ == nullptr
        && this->region_ == nullptr && this->schemaName_ == nullptr && this->tableName_ == nullptr; };
        // azStatus Field Functions 
        bool hasAzStatus() const { return this->azStatus_ != nullptr;};
        void deleteAzStatus() { this->azStatus_ = nullptr;};
        inline const map<string, float> & getAzStatus() const { DARABONBA_PTR_GET_CONST(azStatus_, map<string, float>) };
        inline map<string, float> getAzStatus() { DARABONBA_PTR_GET(azStatus_, map<string, float>) };
        inline DisasterRecoveriesPartitions& setAzStatus(const map<string, float> & azStatus) { DARABONBA_PTR_SET_VALUE(azStatus_, azStatus) };
        inline DisasterRecoveriesPartitions& setAzStatus(map<string, float> && azStatus) { DARABONBA_PTR_SET_RVALUE(azStatus_, azStatus) };


        // dataSize Field Functions 
        bool hasDataSize() const { return this->dataSize_ != nullptr;};
        void deleteDataSize() { this->dataSize_ = nullptr;};
        inline int64_t getDataSize() const { DARABONBA_PTR_GET_DEFAULT(dataSize_, 0L) };
        inline DisasterRecoveriesPartitions& setDataSize(int64_t dataSize) { DARABONBA_PTR_SET_VALUE(dataSize_, dataSize) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline DisasterRecoveriesPartitions& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // lastModifiedTime Field Functions 
        bool hasLastModifiedTime() const { return this->lastModifiedTime_ != nullptr;};
        void deleteLastModifiedTime() { this->lastModifiedTime_ = nullptr;};
        inline int64_t getLastModifiedTime() const { DARABONBA_PTR_GET_DEFAULT(lastModifiedTime_, 0L) };
        inline DisasterRecoveriesPartitions& setLastModifiedTime(int64_t lastModifiedTime) { DARABONBA_PTR_SET_VALUE(lastModifiedTime_, lastModifiedTime) };


        // partitionName Field Functions 
        bool hasPartitionName() const { return this->partitionName_ != nullptr;};
        void deletePartitionName() { this->partitionName_ = nullptr;};
        inline string getPartitionName() const { DARABONBA_PTR_GET_DEFAULT(partitionName_, "") };
        inline DisasterRecoveriesPartitions& setPartitionName(string partitionName) { DARABONBA_PTR_SET_VALUE(partitionName_, partitionName) };


        // projectName Field Functions 
        bool hasProjectName() const { return this->projectName_ != nullptr;};
        void deleteProjectName() { this->projectName_ = nullptr;};
        inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
        inline DisasterRecoveriesPartitions& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


        // region Field Functions 
        bool hasRegion() const { return this->region_ != nullptr;};
        void deleteRegion() { this->region_ = nullptr;};
        inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
        inline DisasterRecoveriesPartitions& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


        // schemaName Field Functions 
        bool hasSchemaName() const { return this->schemaName_ != nullptr;};
        void deleteSchemaName() { this->schemaName_ = nullptr;};
        inline string getSchemaName() const { DARABONBA_PTR_GET_DEFAULT(schemaName_, "") };
        inline DisasterRecoveriesPartitions& setSchemaName(string schemaName) { DARABONBA_PTR_SET_VALUE(schemaName_, schemaName) };


        // tableName Field Functions 
        bool hasTableName() const { return this->tableName_ != nullptr;};
        void deleteTableName() { this->tableName_ = nullptr;};
        inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
        inline DisasterRecoveriesPartitions& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


      protected:
        // The key is the zone ID and the value is the disaster recovery readiness status of the partition. The same value is returned for the same partition across all configured zones. An empty object is returned if no zone is configured.
        shared_ptr<map<string, float>> azStatus_ {};
        // The logical data size of the partition, in bytes.
        shared_ptr<int64_t> dataSize_ {};
        // This parameter is not returned by the current API operation.
        shared_ptr<int64_t> id_ {};
        // The last modified time of the partition, represented as a UNIX timestamp in milliseconds. 0 is returned if the modification time is unavailable.
        shared_ptr<int64_t> lastModifiedTime_ {};
        // The name of the partition.
        shared_ptr<string> partitionName_ {};
        // The name of the project to which the partition belongs.
        shared_ptr<string> projectName_ {};
        // This parameter is not returned by the current API operation.
        shared_ptr<string> region_ {};
        // The name of the schema to which the partition belongs.
        shared_ptr<string> schemaName_ {};
        // The name of the table to which the partition belongs.
        shared_ptr<string> tableName_ {};
      };

      virtual bool empty() const override { return this->disasterRecoveriesPartitions_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // disasterRecoveriesPartitions Field Functions 
      bool hasDisasterRecoveriesPartitions() const { return this->disasterRecoveriesPartitions_ != nullptr;};
      void deleteDisasterRecoveriesPartitions() { this->disasterRecoveriesPartitions_ = nullptr;};
      inline const vector<Data::DisasterRecoveriesPartitions> & getDisasterRecoveriesPartitions() const { DARABONBA_PTR_GET_CONST(disasterRecoveriesPartitions_, vector<Data::DisasterRecoveriesPartitions>) };
      inline vector<Data::DisasterRecoveriesPartitions> getDisasterRecoveriesPartitions() { DARABONBA_PTR_GET(disasterRecoveriesPartitions_, vector<Data::DisasterRecoveriesPartitions>) };
      inline Data& setDisasterRecoveriesPartitions(const vector<Data::DisasterRecoveriesPartitions> & disasterRecoveriesPartitions) { DARABONBA_PTR_SET_VALUE(disasterRecoveriesPartitions_, disasterRecoveriesPartitions) };
      inline Data& setDisasterRecoveriesPartitions(vector<Data::DisasterRecoveriesPartitions> && disasterRecoveriesPartitions) { DARABONBA_PTR_SET_RVALUE(disasterRecoveriesPartitions_, disasterRecoveriesPartitions) };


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
      // The list of partitions on the current page. If there are no records on the current page, the list is [] and the pagination fields are omitted in the response.
      shared_ptr<vector<Data::DisasterRecoveriesPartitions>> disasterRecoveriesPartitions_ {};
      // The current page number.
      shared_ptr<int64_t> pageNumber_ {};
      // The actual page size.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of partitions that meet the filtering conditions.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListDisasterRecoveryPartitionsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListDisasterRecoveryPartitionsResponseBody::Data) };
    inline ListDisasterRecoveryPartitionsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListDisasterRecoveryPartitionsResponseBody::Data) };
    inline ListDisasterRecoveryPartitionsResponseBody& setData(const ListDisasterRecoveryPartitionsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListDisasterRecoveryPartitionsResponseBody& setData(ListDisasterRecoveryPartitionsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListDisasterRecoveryPartitionsResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListDisasterRecoveryPartitionsResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListDisasterRecoveryPartitionsResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListDisasterRecoveryPartitionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The query results of zone-disaster recovery partitions for the project and table.
    shared_ptr<ListDisasterRecoveryPartitionsResponseBody::Data> data_ {};
    // The error code. This parameter is empty if the query is successful.
    shared_ptr<string> errorCode_ {};
    // The error message. This parameter is empty if the query is successful.
    shared_ptr<string> errorMsg_ {};
    // The status code in the response body. This parameter is empty if the query is successful.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the request, which can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
