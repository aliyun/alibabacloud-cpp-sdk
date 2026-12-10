// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDISASTERRECOVERIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTDISASTERRECOVERIESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/DataDisasterRecoveriesAzStatusDetailValue.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListDisasterRecoveriesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDisasterRecoveriesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListDisasterRecoveriesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListDisasterRecoveriesResponseBody() = default ;
    ListDisasterRecoveriesResponseBody(const ListDisasterRecoveriesResponseBody &) = default ;
    ListDisasterRecoveriesResponseBody(ListDisasterRecoveriesResponseBody &&) = default ;
    ListDisasterRecoveriesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDisasterRecoveriesResponseBody() = default ;
    ListDisasterRecoveriesResponseBody& operator=(const ListDisasterRecoveriesResponseBody &) = default ;
    ListDisasterRecoveriesResponseBody& operator=(ListDisasterRecoveriesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(disasterRecoveries, disasterRecoveries_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(disasterRecoveries, disasterRecoveries_);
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
      class DisasterRecoveries : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DisasterRecoveries& obj) { 
          DARABONBA_PTR_TO_JSON(azStatusDetail, azStatusDetail_);
          DARABONBA_PTR_TO_JSON(createTime, createTime_);
          DARABONBA_PTR_TO_JSON(dataSize, dataSize_);
          DARABONBA_PTR_TO_JSON(drCreateTime, drCreateTime_);
          DARABONBA_PTR_TO_JSON(drStatus, drStatus_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(isComputeDr, isComputeDr_);
          DARABONBA_PTR_TO_JSON(isResourceDr, isResourceDr_);
          DARABONBA_PTR_TO_JSON(lastSwitchTime, lastSwitchTime_);
          DARABONBA_PTR_TO_JSON(projectName, projectName_);
          DARABONBA_PTR_TO_JSON(quotaNickname, quotaNickname_);
          DARABONBA_PTR_TO_JSON(region, region_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(tableCnt, tableCnt_);
        };
        friend void from_json(const Darabonba::Json& j, DisasterRecoveries& obj) { 
          DARABONBA_PTR_FROM_JSON(azStatusDetail, azStatusDetail_);
          DARABONBA_PTR_FROM_JSON(createTime, createTime_);
          DARABONBA_PTR_FROM_JSON(dataSize, dataSize_);
          DARABONBA_PTR_FROM_JSON(drCreateTime, drCreateTime_);
          DARABONBA_PTR_FROM_JSON(drStatus, drStatus_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(isComputeDr, isComputeDr_);
          DARABONBA_PTR_FROM_JSON(isResourceDr, isResourceDr_);
          DARABONBA_PTR_FROM_JSON(lastSwitchTime, lastSwitchTime_);
          DARABONBA_PTR_FROM_JSON(projectName, projectName_);
          DARABONBA_PTR_FROM_JSON(quotaNickname, quotaNickname_);
          DARABONBA_PTR_FROM_JSON(region, region_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(tableCnt, tableCnt_);
        };
        DisasterRecoveries() = default ;
        DisasterRecoveries(const DisasterRecoveries &) = default ;
        DisasterRecoveries(DisasterRecoveries &&) = default ;
        DisasterRecoveries(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DisasterRecoveries() = default ;
        DisasterRecoveries& operator=(const DisasterRecoveries &) = default ;
        DisasterRecoveries& operator=(DisasterRecoveries &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->azStatusDetail_ == nullptr
        && this->createTime_ == nullptr && this->dataSize_ == nullptr && this->drCreateTime_ == nullptr && this->drStatus_ == nullptr && this->id_ == nullptr
        && this->isComputeDr_ == nullptr && this->isResourceDr_ == nullptr && this->lastSwitchTime_ == nullptr && this->projectName_ == nullptr && this->quotaNickname_ == nullptr
        && this->region_ == nullptr && this->status_ == nullptr && this->tableCnt_ == nullptr; };
        // azStatusDetail Field Functions 
        bool hasAzStatusDetail() const { return this->azStatusDetail_ != nullptr;};
        void deleteAzStatusDetail() { this->azStatusDetail_ = nullptr;};
        inline const map<string, DataDisasterRecoveriesAzStatusDetailValue> & getAzStatusDetail() const { DARABONBA_PTR_GET_CONST(azStatusDetail_, map<string, DataDisasterRecoveriesAzStatusDetailValue>) };
        inline map<string, DataDisasterRecoveriesAzStatusDetailValue> getAzStatusDetail() { DARABONBA_PTR_GET(azStatusDetail_, map<string, DataDisasterRecoveriesAzStatusDetailValue>) };
        inline DisasterRecoveries& setAzStatusDetail(const map<string, DataDisasterRecoveriesAzStatusDetailValue> & azStatusDetail) { DARABONBA_PTR_SET_VALUE(azStatusDetail_, azStatusDetail) };
        inline DisasterRecoveries& setAzStatusDetail(map<string, DataDisasterRecoveriesAzStatusDetailValue> && azStatusDetail) { DARABONBA_PTR_SET_RVALUE(azStatusDetail_, azStatusDetail) };


        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
        inline DisasterRecoveries& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // dataSize Field Functions 
        bool hasDataSize() const { return this->dataSize_ != nullptr;};
        void deleteDataSize() { this->dataSize_ = nullptr;};
        inline int64_t getDataSize() const { DARABONBA_PTR_GET_DEFAULT(dataSize_, 0L) };
        inline DisasterRecoveries& setDataSize(int64_t dataSize) { DARABONBA_PTR_SET_VALUE(dataSize_, dataSize) };


        // drCreateTime Field Functions 
        bool hasDrCreateTime() const { return this->drCreateTime_ != nullptr;};
        void deleteDrCreateTime() { this->drCreateTime_ = nullptr;};
        inline int64_t getDrCreateTime() const { DARABONBA_PTR_GET_DEFAULT(drCreateTime_, 0L) };
        inline DisasterRecoveries& setDrCreateTime(int64_t drCreateTime) { DARABONBA_PTR_SET_VALUE(drCreateTime_, drCreateTime) };


        // drStatus Field Functions 
        bool hasDrStatus() const { return this->drStatus_ != nullptr;};
        void deleteDrStatus() { this->drStatus_ = nullptr;};
        inline string getDrStatus() const { DARABONBA_PTR_GET_DEFAULT(drStatus_, "") };
        inline DisasterRecoveries& setDrStatus(string drStatus) { DARABONBA_PTR_SET_VALUE(drStatus_, drStatus) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline DisasterRecoveries& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // isComputeDr Field Functions 
        bool hasIsComputeDr() const { return this->isComputeDr_ != nullptr;};
        void deleteIsComputeDr() { this->isComputeDr_ = nullptr;};
        inline bool getIsComputeDr() const { DARABONBA_PTR_GET_DEFAULT(isComputeDr_, false) };
        inline DisasterRecoveries& setIsComputeDr(bool isComputeDr) { DARABONBA_PTR_SET_VALUE(isComputeDr_, isComputeDr) };


        // isResourceDr Field Functions 
        bool hasIsResourceDr() const { return this->isResourceDr_ != nullptr;};
        void deleteIsResourceDr() { this->isResourceDr_ = nullptr;};
        inline bool getIsResourceDr() const { DARABONBA_PTR_GET_DEFAULT(isResourceDr_, false) };
        inline DisasterRecoveries& setIsResourceDr(bool isResourceDr) { DARABONBA_PTR_SET_VALUE(isResourceDr_, isResourceDr) };


        // lastSwitchTime Field Functions 
        bool hasLastSwitchTime() const { return this->lastSwitchTime_ != nullptr;};
        void deleteLastSwitchTime() { this->lastSwitchTime_ = nullptr;};
        inline int64_t getLastSwitchTime() const { DARABONBA_PTR_GET_DEFAULT(lastSwitchTime_, 0L) };
        inline DisasterRecoveries& setLastSwitchTime(int64_t lastSwitchTime) { DARABONBA_PTR_SET_VALUE(lastSwitchTime_, lastSwitchTime) };


        // projectName Field Functions 
        bool hasProjectName() const { return this->projectName_ != nullptr;};
        void deleteProjectName() { this->projectName_ = nullptr;};
        inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
        inline DisasterRecoveries& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


        // quotaNickname Field Functions 
        bool hasQuotaNickname() const { return this->quotaNickname_ != nullptr;};
        void deleteQuotaNickname() { this->quotaNickname_ = nullptr;};
        inline string getQuotaNickname() const { DARABONBA_PTR_GET_DEFAULT(quotaNickname_, "") };
        inline DisasterRecoveries& setQuotaNickname(string quotaNickname) { DARABONBA_PTR_SET_VALUE(quotaNickname_, quotaNickname) };


        // region Field Functions 
        bool hasRegion() const { return this->region_ != nullptr;};
        void deleteRegion() { this->region_ = nullptr;};
        inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
        inline DisasterRecoveries& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline DisasterRecoveries& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // tableCnt Field Functions 
        bool hasTableCnt() const { return this->tableCnt_ != nullptr;};
        void deleteTableCnt() { this->tableCnt_ = nullptr;};
        inline int64_t getTableCnt() const { DARABONBA_PTR_GET_DEFAULT(tableCnt_, 0L) };
        inline DisasterRecoveries& setTableCnt(int64_t tableCnt) { DARABONBA_PTR_SET_VALUE(tableCnt_, tableCnt) };


      protected:
        // The disaster recovery status of each zone. The key is the zone ID, and the value is the corresponding storage and compute disaster recovery status.
        shared_ptr<map<string, DataDisasterRecoveriesAzStatusDetailValue>> azStatusDetail_ {};
        // This field is not returned by the current list API operation.
        shared_ptr<string> createTime_ {};
        // The amount of data stored in the project.
        shared_ptr<int64_t> dataSize_ {};
        // The creation time of the project disaster recovery registration, represented as a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> drCreateTime_ {};
        // The storage disaster recovery status. Valid values:
        // - preparing: The feature is being enabled.
        // - inuse: The feature is enabled.
        // - shrinking: The feature is being disabled.
        // - normal: Normal storage is restored.
        // - failed: The conversion failed.
        shared_ptr<string> drStatus_ {};
        // This field is not returned by the current list API operation.
        shared_ptr<int64_t> id_ {};
        // This field is not returned by the current list API operation.
        shared_ptr<bool> isComputeDr_ {};
        // This field is not returned by the current list API operation.
        shared_ptr<bool> isResourceDr_ {};
        // The time when the default compute quota of the project was last switched to another active zone, represented as a UNIX timestamp in milliseconds. This parameter is empty if there is no available time.
        shared_ptr<int64_t> lastSwitchTime_ {};
        // The project name.
        shared_ptr<string> projectName_ {};
        // This field is not returned by the current list API operation.
        shared_ptr<string> quotaNickname_ {};
        // This field is not returned by the current list API operation.
        shared_ptr<string> region_ {};
        // This field is not returned by the current list API operation.
        shared_ptr<string> status_ {};
        // The number of project tables recorded in the disaster recovery metadata.
        shared_ptr<int64_t> tableCnt_ {};
      };

      virtual bool empty() const override { return this->disasterRecoveries_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // disasterRecoveries Field Functions 
      bool hasDisasterRecoveries() const { return this->disasterRecoveries_ != nullptr;};
      void deleteDisasterRecoveries() { this->disasterRecoveries_ = nullptr;};
      inline const vector<Data::DisasterRecoveries> & getDisasterRecoveries() const { DARABONBA_PTR_GET_CONST(disasterRecoveries_, vector<Data::DisasterRecoveries>) };
      inline vector<Data::DisasterRecoveries> getDisasterRecoveries() { DARABONBA_PTR_GET(disasterRecoveries_, vector<Data::DisasterRecoveries>) };
      inline Data& setDisasterRecoveries(const vector<Data::DisasterRecoveries> & disasterRecoveries) { DARABONBA_PTR_SET_VALUE(disasterRecoveries_, disasterRecoveries) };
      inline Data& setDisasterRecoveries(vector<Data::DisasterRecoveries> && disasterRecoveries) { DARABONBA_PTR_SET_RVALUE(disasterRecoveries_, disasterRecoveries) };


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
      // The list of projects on the current page, sorted by disaster recovery registration time in descending order. An empty list is returned if no matching registration records exist.
      shared_ptr<vector<Data::DisasterRecoveries>> disasterRecoveries_ {};
      // The current page number.
      shared_ptr<int64_t> pageNumber_ {};
      // The actual number of entries per page.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of disaster recovery registration records that meet the filtering conditions.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListDisasterRecoveriesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListDisasterRecoveriesResponseBody::Data) };
    inline ListDisasterRecoveriesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListDisasterRecoveriesResponseBody::Data) };
    inline ListDisasterRecoveriesResponseBody& setData(const ListDisasterRecoveriesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListDisasterRecoveriesResponseBody& setData(ListDisasterRecoveriesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListDisasterRecoveriesResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListDisasterRecoveriesResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListDisasterRecoveriesResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListDisasterRecoveriesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The paged query results of zone-disaster recovery projects returned by paging.
    shared_ptr<ListDisasterRecoveriesResponseBody::Data> data_ {};
    // The error code. This parameter is empty if the request is successful.
    shared_ptr<string> errorCode_ {};
    // The error message. This parameter is empty if the request is successful.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code in the response body. This parameter is empty if the query is successful.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the request, which can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
