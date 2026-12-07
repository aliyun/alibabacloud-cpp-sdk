// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDISASTERRECOVERYAZRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTDISASTERRECOVERYAZRESPONSEBODY_HPP_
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
  class ListDisasterRecoveryAzResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDisasterRecoveryAzResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListDisasterRecoveryAzResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListDisasterRecoveryAzResponseBody() = default ;
    ListDisasterRecoveryAzResponseBody(const ListDisasterRecoveryAzResponseBody &) = default ;
    ListDisasterRecoveryAzResponseBody(ListDisasterRecoveryAzResponseBody &&) = default ;
    ListDisasterRecoveryAzResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDisasterRecoveryAzResponseBody() = default ;
    ListDisasterRecoveryAzResponseBody& operator=(const ListDisasterRecoveryAzResponseBody &) = default ;
    ListDisasterRecoveryAzResponseBody& operator=(ListDisasterRecoveryAzResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(disasterRecoveriesAvailableZones, disasterRecoveriesAvailableZones_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(disasterRecoveriesAvailableZones, disasterRecoveriesAvailableZones_);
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
      class DisasterRecoveriesAvailableZones : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DisasterRecoveriesAvailableZones& obj) { 
          DARABONBA_PTR_TO_JSON(availableZone, availableZone_);
          DARABONBA_PTR_TO_JSON(dataSize, dataSize_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(projectName, projectName_);
          DARABONBA_PTR_TO_JSON(quota, quota_);
          DARABONBA_PTR_TO_JSON(quotaName, quotaName_);
          DARABONBA_PTR_TO_JSON(quotaNickname, quotaNickname_);
          DARABONBA_PTR_TO_JSON(region, region_);
          DARABONBA_PTR_TO_JSON(srcCluster, srcCluster_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(statusModifiedTime, statusModifiedTime_);
          DARABONBA_PTR_TO_JSON(tableCnt, tableCnt_);
        };
        friend void from_json(const Darabonba::Json& j, DisasterRecoveriesAvailableZones& obj) { 
          DARABONBA_PTR_FROM_JSON(availableZone, availableZone_);
          DARABONBA_PTR_FROM_JSON(dataSize, dataSize_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(projectName, projectName_);
          DARABONBA_PTR_FROM_JSON(quota, quota_);
          DARABONBA_PTR_FROM_JSON(quotaName, quotaName_);
          DARABONBA_PTR_FROM_JSON(quotaNickname, quotaNickname_);
          DARABONBA_PTR_FROM_JSON(region, region_);
          DARABONBA_PTR_FROM_JSON(srcCluster, srcCluster_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(statusModifiedTime, statusModifiedTime_);
          DARABONBA_PTR_FROM_JSON(tableCnt, tableCnt_);
        };
        DisasterRecoveriesAvailableZones() = default ;
        DisasterRecoveriesAvailableZones(const DisasterRecoveriesAvailableZones &) = default ;
        DisasterRecoveriesAvailableZones(DisasterRecoveriesAvailableZones &&) = default ;
        DisasterRecoveriesAvailableZones(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DisasterRecoveriesAvailableZones() = default ;
        DisasterRecoveriesAvailableZones& operator=(const DisasterRecoveriesAvailableZones &) = default ;
        DisasterRecoveriesAvailableZones& operator=(DisasterRecoveriesAvailableZones &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Status : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Status& obj) { 
            DARABONBA_PTR_TO_JSON(computeAzStatus, computeAzStatus_);
            DARABONBA_PTR_TO_JSON(storageAzStatus, storageAzStatus_);
          };
          friend void from_json(const Darabonba::Json& j, Status& obj) { 
            DARABONBA_PTR_FROM_JSON(computeAzStatus, computeAzStatus_);
            DARABONBA_PTR_FROM_JSON(storageAzStatus, storageAzStatus_);
          };
          Status() = default ;
          Status(const Status &) = default ;
          Status(Status &&) = default ;
          Status(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Status() = default ;
          Status& operator=(const Status &) = default ;
          Status& operator=(Status &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->computeAzStatus_ == nullptr
        && this->storageAzStatus_ == nullptr; };
          // computeAzStatus Field Functions 
          bool hasComputeAzStatus() const { return this->computeAzStatus_ != nullptr;};
          void deleteComputeAzStatus() { this->computeAzStatus_ = nullptr;};
          inline string getComputeAzStatus() const { DARABONBA_PTR_GET_DEFAULT(computeAzStatus_, "") };
          inline Status& setComputeAzStatus(string computeAzStatus) { DARABONBA_PTR_SET_VALUE(computeAzStatus_, computeAzStatus) };


          // storageAzStatus Field Functions 
          bool hasStorageAzStatus() const { return this->storageAzStatus_ != nullptr;};
          void deleteStorageAzStatus() { this->storageAzStatus_ = nullptr;};
          inline string getStorageAzStatus() const { DARABONBA_PTR_GET_DEFAULT(storageAzStatus_, "") };
          inline Status& setStorageAzStatus(string storageAzStatus) { DARABONBA_PTR_SET_VALUE(storageAzStatus_, storageAzStatus) };


        protected:
          // The compute disaster recovery status. A value of inuse is returned for the zone where the source cluster resides, and a value of reserved is returned for the zone where the disaster recovery cluster resides. This value is not set for other zones.
          shared_ptr<string> computeAzStatus_ {};
          // The storage disaster recovery status. preparing indicates that preparation is in progress, and ready indicates that the zone is ready.
          shared_ptr<string> storageAzStatus_ {};
        };

        virtual bool empty() const override { return this->availableZone_ == nullptr
        && this->dataSize_ == nullptr && this->id_ == nullptr && this->projectName_ == nullptr && this->quota_ == nullptr && this->quotaName_ == nullptr
        && this->quotaNickname_ == nullptr && this->region_ == nullptr && this->srcCluster_ == nullptr && this->status_ == nullptr && this->statusModifiedTime_ == nullptr
        && this->tableCnt_ == nullptr; };
        // availableZone Field Functions 
        bool hasAvailableZone() const { return this->availableZone_ != nullptr;};
        void deleteAvailableZone() { this->availableZone_ = nullptr;};
        inline string getAvailableZone() const { DARABONBA_PTR_GET_DEFAULT(availableZone_, "") };
        inline DisasterRecoveriesAvailableZones& setAvailableZone(string availableZone) { DARABONBA_PTR_SET_VALUE(availableZone_, availableZone) };


        // dataSize Field Functions 
        bool hasDataSize() const { return this->dataSize_ != nullptr;};
        void deleteDataSize() { this->dataSize_ = nullptr;};
        inline int64_t getDataSize() const { DARABONBA_PTR_GET_DEFAULT(dataSize_, 0L) };
        inline DisasterRecoveriesAvailableZones& setDataSize(int64_t dataSize) { DARABONBA_PTR_SET_VALUE(dataSize_, dataSize) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline DisasterRecoveriesAvailableZones& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // projectName Field Functions 
        bool hasProjectName() const { return this->projectName_ != nullptr;};
        void deleteProjectName() { this->projectName_ = nullptr;};
        inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
        inline DisasterRecoveriesAvailableZones& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


        // quota Field Functions 
        bool hasQuota() const { return this->quota_ != nullptr;};
        void deleteQuota() { this->quota_ = nullptr;};
        inline int64_t getQuota() const { DARABONBA_PTR_GET_DEFAULT(quota_, 0L) };
        inline DisasterRecoveriesAvailableZones& setQuota(int64_t quota) { DARABONBA_PTR_SET_VALUE(quota_, quota) };


        // quotaName Field Functions 
        bool hasQuotaName() const { return this->quotaName_ != nullptr;};
        void deleteQuotaName() { this->quotaName_ = nullptr;};
        inline string getQuotaName() const { DARABONBA_PTR_GET_DEFAULT(quotaName_, "") };
        inline DisasterRecoveriesAvailableZones& setQuotaName(string quotaName) { DARABONBA_PTR_SET_VALUE(quotaName_, quotaName) };


        // quotaNickname Field Functions 
        bool hasQuotaNickname() const { return this->quotaNickname_ != nullptr;};
        void deleteQuotaNickname() { this->quotaNickname_ = nullptr;};
        inline string getQuotaNickname() const { DARABONBA_PTR_GET_DEFAULT(quotaNickname_, "") };
        inline DisasterRecoveriesAvailableZones& setQuotaNickname(string quotaNickname) { DARABONBA_PTR_SET_VALUE(quotaNickname_, quotaNickname) };


        // region Field Functions 
        bool hasRegion() const { return this->region_ != nullptr;};
        void deleteRegion() { this->region_ = nullptr;};
        inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
        inline DisasterRecoveriesAvailableZones& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


        // srcCluster Field Functions 
        bool hasSrcCluster() const { return this->srcCluster_ != nullptr;};
        void deleteSrcCluster() { this->srcCluster_ = nullptr;};
        inline string getSrcCluster() const { DARABONBA_PTR_GET_DEFAULT(srcCluster_, "") };
        inline DisasterRecoveriesAvailableZones& setSrcCluster(string srcCluster) { DARABONBA_PTR_SET_VALUE(srcCluster_, srcCluster) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline const DisasterRecoveriesAvailableZones::Status & getStatus() const { DARABONBA_PTR_GET_CONST(status_, DisasterRecoveriesAvailableZones::Status) };
        inline DisasterRecoveriesAvailableZones::Status getStatus() { DARABONBA_PTR_GET(status_, DisasterRecoveriesAvailableZones::Status) };
        inline DisasterRecoveriesAvailableZones& setStatus(const DisasterRecoveriesAvailableZones::Status & status) { DARABONBA_PTR_SET_VALUE(status_, status) };
        inline DisasterRecoveriesAvailableZones& setStatus(DisasterRecoveriesAvailableZones::Status && status) { DARABONBA_PTR_SET_RVALUE(status_, status) };


        // statusModifiedTime Field Functions 
        bool hasStatusModifiedTime() const { return this->statusModifiedTime_ != nullptr;};
        void deleteStatusModifiedTime() { this->statusModifiedTime_ = nullptr;};
        inline int64_t getStatusModifiedTime() const { DARABONBA_PTR_GET_DEFAULT(statusModifiedTime_, 0L) };
        inline DisasterRecoveriesAvailableZones& setStatusModifiedTime(int64_t statusModifiedTime) { DARABONBA_PTR_SET_VALUE(statusModifiedTime_, statusModifiedTime) };


        // tableCnt Field Functions 
        bool hasTableCnt() const { return this->tableCnt_ != nullptr;};
        void deleteTableCnt() { this->tableCnt_ = nullptr;};
        inline int64_t getTableCnt() const { DARABONBA_PTR_GET_DEFAULT(tableCnt_, 0L) };
        inline DisasterRecoveriesAvailableZones& setTableCnt(int64_t tableCnt) { DARABONBA_PTR_SET_VALUE(tableCnt_, tableCnt) };


      protected:
        // The ID of the zone corresponding to this entry.
        shared_ptr<string> availableZone_ {};
        // The amount of data stored in the project. Entries for different zones of the same project return the same project statistics.
        shared_ptr<int64_t> dataSize_ {};
        // This field is not returned by the current API operation.
        shared_ptr<int64_t> id_ {};
        // The name of the project.
        shared_ptr<string> projectName_ {};
        // The minimum number of compute units (CUs) for this compute quota.
        shared_ptr<int64_t> quota_ {};
        // The name of the parent quota to which the default compute quota of the project belongs.
        shared_ptr<string> quotaName_ {};
        // The alias of the default compute quota for the project.
        shared_ptr<string> quotaNickname_ {};
        // The region. This field is not returned by the current API operation.
        shared_ptr<string> region_ {};
        // The name of the source compute cluster.
        shared_ptr<string> srcCluster_ {};
        // The status of the disaster recovery zone.
        shared_ptr<DisasterRecoveriesAvailableZones::Status> status_ {};
        // The time when the server generated the status entry for this zone. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> statusModifiedTime_ {};
        // The number of project tables recorded in the disaster recovery metadata. Entries for different zones of the same project return the same project statistics.
        shared_ptr<int64_t> tableCnt_ {};
      };

      virtual bool empty() const override { return this->disasterRecoveriesAvailableZones_ == nullptr; };
      // disasterRecoveriesAvailableZones Field Functions 
      bool hasDisasterRecoveriesAvailableZones() const { return this->disasterRecoveriesAvailableZones_ != nullptr;};
      void deleteDisasterRecoveriesAvailableZones() { this->disasterRecoveriesAvailableZones_ = nullptr;};
      inline const vector<Data::DisasterRecoveriesAvailableZones> & getDisasterRecoveriesAvailableZones() const { DARABONBA_PTR_GET_CONST(disasterRecoveriesAvailableZones_, vector<Data::DisasterRecoveriesAvailableZones>) };
      inline vector<Data::DisasterRecoveriesAvailableZones> getDisasterRecoveriesAvailableZones() { DARABONBA_PTR_GET(disasterRecoveriesAvailableZones_, vector<Data::DisasterRecoveriesAvailableZones>) };
      inline Data& setDisasterRecoveriesAvailableZones(const vector<Data::DisasterRecoveriesAvailableZones> & disasterRecoveriesAvailableZones) { DARABONBA_PTR_SET_VALUE(disasterRecoveriesAvailableZones_, disasterRecoveriesAvailableZones) };
      inline Data& setDisasterRecoveriesAvailableZones(vector<Data::DisasterRecoveriesAvailableZones> && disasterRecoveriesAvailableZones) { DARABONBA_PTR_SET_RVALUE(disasterRecoveriesAvailableZones_, disasterRecoveriesAvailableZones) };


    protected:
      // The list of zone-disaster recovery zones configured for the project. Each element corresponds to a zone. This field is omitted in the response if the project has no disaster recovery registration records or if no compute disaster recovery quota is matched.
      shared_ptr<vector<Data::DisasterRecoveriesAvailableZones>> disasterRecoveriesAvailableZones_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListDisasterRecoveryAzResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListDisasterRecoveryAzResponseBody::Data) };
    inline ListDisasterRecoveryAzResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListDisasterRecoveryAzResponseBody::Data) };
    inline ListDisasterRecoveryAzResponseBody& setData(const ListDisasterRecoveryAzResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListDisasterRecoveryAzResponseBody& setData(ListDisasterRecoveryAzResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListDisasterRecoveryAzResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListDisasterRecoveryAzResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListDisasterRecoveryAzResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListDisasterRecoveryAzResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The query result of the zone-disaster recovery zones for the project.
    shared_ptr<ListDisasterRecoveryAzResponseBody::Data> data_ {};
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
