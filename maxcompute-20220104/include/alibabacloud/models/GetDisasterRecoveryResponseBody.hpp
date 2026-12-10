// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDISASTERRECOVERYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETDISASTERRECOVERYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/DataAzStatusDetailValue.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetDisasterRecoveryResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDisasterRecoveryResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetDisasterRecoveryResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetDisasterRecoveryResponseBody() = default ;
    GetDisasterRecoveryResponseBody(const GetDisasterRecoveryResponseBody &) = default ;
    GetDisasterRecoveryResponseBody(GetDisasterRecoveryResponseBody &&) = default ;
    GetDisasterRecoveryResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDisasterRecoveryResponseBody() = default ;
    GetDisasterRecoveryResponseBody& operator=(const GetDisasterRecoveryResponseBody &) = default ;
    GetDisasterRecoveryResponseBody& operator=(GetDisasterRecoveryResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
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
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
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
      virtual bool empty() const override { return this->azStatusDetail_ == nullptr
        && this->createTime_ == nullptr && this->dataSize_ == nullptr && this->drCreateTime_ == nullptr && this->drStatus_ == nullptr && this->id_ == nullptr
        && this->isComputeDr_ == nullptr && this->isResourceDr_ == nullptr && this->lastSwitchTime_ == nullptr && this->projectName_ == nullptr && this->quotaNickname_ == nullptr
        && this->region_ == nullptr && this->status_ == nullptr && this->tableCnt_ == nullptr; };
      // azStatusDetail Field Functions 
      bool hasAzStatusDetail() const { return this->azStatusDetail_ != nullptr;};
      void deleteAzStatusDetail() { this->azStatusDetail_ = nullptr;};
      inline const map<string, DataAzStatusDetailValue> & getAzStatusDetail() const { DARABONBA_PTR_GET_CONST(azStatusDetail_, map<string, DataAzStatusDetailValue>) };
      inline map<string, DataAzStatusDetailValue> getAzStatusDetail() { DARABONBA_PTR_GET(azStatusDetail_, map<string, DataAzStatusDetailValue>) };
      inline Data& setAzStatusDetail(const map<string, DataAzStatusDetailValue> & azStatusDetail) { DARABONBA_PTR_SET_VALUE(azStatusDetail_, azStatusDetail) };
      inline Data& setAzStatusDetail(map<string, DataAzStatusDetailValue> && azStatusDetail) { DARABONBA_PTR_SET_RVALUE(azStatusDetail_, azStatusDetail) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Data& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // dataSize Field Functions 
      bool hasDataSize() const { return this->dataSize_ != nullptr;};
      void deleteDataSize() { this->dataSize_ = nullptr;};
      inline int64_t getDataSize() const { DARABONBA_PTR_GET_DEFAULT(dataSize_, 0L) };
      inline Data& setDataSize(int64_t dataSize) { DARABONBA_PTR_SET_VALUE(dataSize_, dataSize) };


      // drCreateTime Field Functions 
      bool hasDrCreateTime() const { return this->drCreateTime_ != nullptr;};
      void deleteDrCreateTime() { this->drCreateTime_ = nullptr;};
      inline int64_t getDrCreateTime() const { DARABONBA_PTR_GET_DEFAULT(drCreateTime_, 0L) };
      inline Data& setDrCreateTime(int64_t drCreateTime) { DARABONBA_PTR_SET_VALUE(drCreateTime_, drCreateTime) };


      // drStatus Field Functions 
      bool hasDrStatus() const { return this->drStatus_ != nullptr;};
      void deleteDrStatus() { this->drStatus_ = nullptr;};
      inline string getDrStatus() const { DARABONBA_PTR_GET_DEFAULT(drStatus_, "") };
      inline Data& setDrStatus(string drStatus) { DARABONBA_PTR_SET_VALUE(drStatus_, drStatus) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
      inline Data& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // isComputeDr Field Functions 
      bool hasIsComputeDr() const { return this->isComputeDr_ != nullptr;};
      void deleteIsComputeDr() { this->isComputeDr_ = nullptr;};
      inline bool getIsComputeDr() const { DARABONBA_PTR_GET_DEFAULT(isComputeDr_, false) };
      inline Data& setIsComputeDr(bool isComputeDr) { DARABONBA_PTR_SET_VALUE(isComputeDr_, isComputeDr) };


      // isResourceDr Field Functions 
      bool hasIsResourceDr() const { return this->isResourceDr_ != nullptr;};
      void deleteIsResourceDr() { this->isResourceDr_ = nullptr;};
      inline bool getIsResourceDr() const { DARABONBA_PTR_GET_DEFAULT(isResourceDr_, false) };
      inline Data& setIsResourceDr(bool isResourceDr) { DARABONBA_PTR_SET_VALUE(isResourceDr_, isResourceDr) };


      // lastSwitchTime Field Functions 
      bool hasLastSwitchTime() const { return this->lastSwitchTime_ != nullptr;};
      void deleteLastSwitchTime() { this->lastSwitchTime_ = nullptr;};
      inline int64_t getLastSwitchTime() const { DARABONBA_PTR_GET_DEFAULT(lastSwitchTime_, 0L) };
      inline Data& setLastSwitchTime(int64_t lastSwitchTime) { DARABONBA_PTR_SET_VALUE(lastSwitchTime_, lastSwitchTime) };


      // projectName Field Functions 
      bool hasProjectName() const { return this->projectName_ != nullptr;};
      void deleteProjectName() { this->projectName_ = nullptr;};
      inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
      inline Data& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


      // quotaNickname Field Functions 
      bool hasQuotaNickname() const { return this->quotaNickname_ != nullptr;};
      void deleteQuotaNickname() { this->quotaNickname_ = nullptr;};
      inline string getQuotaNickname() const { DARABONBA_PTR_GET_DEFAULT(quotaNickname_, "") };
      inline Data& setQuotaNickname(string quotaNickname) { DARABONBA_PTR_SET_VALUE(quotaNickname_, quotaNickname) };


      // region Field Functions 
      bool hasRegion() const { return this->region_ != nullptr;};
      void deleteRegion() { this->region_ = nullptr;};
      inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
      inline Data& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tableCnt Field Functions 
      bool hasTableCnt() const { return this->tableCnt_ != nullptr;};
      void deleteTableCnt() { this->tableCnt_ = nullptr;};
      inline int64_t getTableCnt() const { DARABONBA_PTR_GET_DEFAULT(tableCnt_, 0L) };
      inline Data& setTableCnt(int64_t tableCnt) { DARABONBA_PTR_SET_VALUE(tableCnt_, tableCnt) };


    protected:
      // The disaster recovery status of each zone. The key is the zone identifier, and the value is the status object of the zone.
      shared_ptr<map<string, DataAzStatusDetailValue>> azStatusDetail_ {};
      // The time when disaster recovery was created. This field is not returned by the current API operation.
      shared_ptr<string> createTime_ {};
      // The volume of data stored in the project.
      shared_ptr<int64_t> dataSize_ {};
      // The creation time of the disaster recovery registration for the project, represented as a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> drCreateTime_ {};
      // The storage disaster recovery status of the project. Valid values:
      // - preparing: Disaster recovery is being enabled.
      // - inuse: Disaster recovery is enabled.
      // - shrinking: Disaster recovery is being disabled.
      // - normal: Storage is restored to normal.
      // - failed: Status transition failed.
      shared_ptr<string> drStatus_ {};
      // This field is not returned by the current API operation.
      shared_ptr<int64_t> id_ {};
      // Indicates whether disaster recovery is enabled for compute.
      shared_ptr<bool> isComputeDr_ {};
      // Indicates whether disaster recovery is enabled for resources.
      shared_ptr<bool> isResourceDr_ {};
      // The time when the default compute quota of the project last switched zones, represented as a UNIX timestamp in milliseconds. This field is empty if no switch time is available.
      shared_ptr<int64_t> lastSwitchTime_ {};
      // The name of the project.
      shared_ptr<string> projectName_ {};
      // The quota name. This field is not returned by the current API operation.
      shared_ptr<string> quotaNickname_ {};
      // The region. This field is not returned by the current API operation.
      shared_ptr<string> region_ {};
      // The running status. This field is not returned by the current API operation.
      shared_ptr<string> status_ {};
      // The number of tables recorded in the disaster recovery metadata.
      shared_ptr<int64_t> tableCnt_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetDisasterRecoveryResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetDisasterRecoveryResponseBody::Data) };
    inline GetDisasterRecoveryResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetDisasterRecoveryResponseBody::Data) };
    inline GetDisasterRecoveryResponseBody& setData(const GetDisasterRecoveryResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetDisasterRecoveryResponseBody& setData(GetDisasterRecoveryResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetDisasterRecoveryResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetDisasterRecoveryResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetDisasterRecoveryResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetDisasterRecoveryResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The disaster recovery details of the specified project. This parameter is empty if no disaster recovery registration record exists.
    shared_ptr<GetDisasterRecoveryResponseBody::Data> data_ {};
    // The error code. This parameter is empty if the query is successful.
    shared_ptr<string> errorCode_ {};
    // The error message. This parameter is empty if the query is successful.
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
