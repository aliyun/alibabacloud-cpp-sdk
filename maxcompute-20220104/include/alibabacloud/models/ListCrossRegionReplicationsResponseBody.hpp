// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCROSSREGIONREPLICATIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTCROSSREGIONREPLICATIONSRESPONSEBODY_HPP_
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
  class ListCrossRegionReplicationsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCrossRegionReplicationsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListCrossRegionReplicationsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListCrossRegionReplicationsResponseBody() = default ;
    ListCrossRegionReplicationsResponseBody(const ListCrossRegionReplicationsResponseBody &) = default ;
    ListCrossRegionReplicationsResponseBody(ListCrossRegionReplicationsResponseBody &&) = default ;
    ListCrossRegionReplicationsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCrossRegionReplicationsResponseBody() = default ;
    ListCrossRegionReplicationsResponseBody& operator=(const ListCrossRegionReplicationsResponseBody &) = default ;
    ListCrossRegionReplicationsResponseBody& operator=(ListCrossRegionReplicationsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(crossRegionReplications, crossRegionReplications_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(crossRegionReplications, crossRegionReplications_);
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
      class CrossRegionReplications : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const CrossRegionReplications& obj) { 
          DARABONBA_PTR_TO_JSON(backupRegion, backupRegion_);
          DARABONBA_PTR_TO_JSON(createTime, createTime_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(lastBackupTime, lastBackupTime_);
          DARABONBA_PTR_TO_JSON(projectName, projectName_);
          DARABONBA_PTR_TO_JSON(region, region_);
          DARABONBA_PTR_TO_JSON(repFlowDataSize, repFlowDataSize_);
          DARABONBA_PTR_TO_JSON(replicatedDataSize, replicatedDataSize_);
          DARABONBA_PTR_TO_JSON(totalDataSize, totalDataSize_);
          DARABONBA_PTR_TO_JSON(totalRepDataSize, totalRepDataSize_);
        };
        friend void from_json(const Darabonba::Json& j, CrossRegionReplications& obj) { 
          DARABONBA_PTR_FROM_JSON(backupRegion, backupRegion_);
          DARABONBA_PTR_FROM_JSON(createTime, createTime_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(lastBackupTime, lastBackupTime_);
          DARABONBA_PTR_FROM_JSON(projectName, projectName_);
          DARABONBA_PTR_FROM_JSON(region, region_);
          DARABONBA_PTR_FROM_JSON(repFlowDataSize, repFlowDataSize_);
          DARABONBA_PTR_FROM_JSON(replicatedDataSize, replicatedDataSize_);
          DARABONBA_PTR_FROM_JSON(totalDataSize, totalDataSize_);
          DARABONBA_PTR_FROM_JSON(totalRepDataSize, totalRepDataSize_);
        };
        CrossRegionReplications() = default ;
        CrossRegionReplications(const CrossRegionReplications &) = default ;
        CrossRegionReplications(CrossRegionReplications &&) = default ;
        CrossRegionReplications(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~CrossRegionReplications() = default ;
        CrossRegionReplications& operator=(const CrossRegionReplications &) = default ;
        CrossRegionReplications& operator=(CrossRegionReplications &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->backupRegion_ == nullptr
        && this->createTime_ == nullptr && this->id_ == nullptr && this->lastBackupTime_ == nullptr && this->projectName_ == nullptr && this->region_ == nullptr
        && this->repFlowDataSize_ == nullptr && this->replicatedDataSize_ == nullptr && this->totalDataSize_ == nullptr && this->totalRepDataSize_ == nullptr; };
        // backupRegion Field Functions 
        bool hasBackupRegion() const { return this->backupRegion_ != nullptr;};
        void deleteBackupRegion() { this->backupRegion_ = nullptr;};
        inline string getBackupRegion() const { DARABONBA_PTR_GET_DEFAULT(backupRegion_, "") };
        inline CrossRegionReplications& setBackupRegion(string backupRegion) { DARABONBA_PTR_SET_VALUE(backupRegion_, backupRegion) };


        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
        inline CrossRegionReplications& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline CrossRegionReplications& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // lastBackupTime Field Functions 
        bool hasLastBackupTime() const { return this->lastBackupTime_ != nullptr;};
        void deleteLastBackupTime() { this->lastBackupTime_ = nullptr;};
        inline string getLastBackupTime() const { DARABONBA_PTR_GET_DEFAULT(lastBackupTime_, "") };
        inline CrossRegionReplications& setLastBackupTime(string lastBackupTime) { DARABONBA_PTR_SET_VALUE(lastBackupTime_, lastBackupTime) };


        // projectName Field Functions 
        bool hasProjectName() const { return this->projectName_ != nullptr;};
        void deleteProjectName() { this->projectName_ = nullptr;};
        inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
        inline CrossRegionReplications& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


        // region Field Functions 
        bool hasRegion() const { return this->region_ != nullptr;};
        void deleteRegion() { this->region_ = nullptr;};
        inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
        inline CrossRegionReplications& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


        // repFlowDataSize Field Functions 
        bool hasRepFlowDataSize() const { return this->repFlowDataSize_ != nullptr;};
        void deleteRepFlowDataSize() { this->repFlowDataSize_ = nullptr;};
        inline int64_t getRepFlowDataSize() const { DARABONBA_PTR_GET_DEFAULT(repFlowDataSize_, 0L) };
        inline CrossRegionReplications& setRepFlowDataSize(int64_t repFlowDataSize) { DARABONBA_PTR_SET_VALUE(repFlowDataSize_, repFlowDataSize) };


        // replicatedDataSize Field Functions 
        bool hasReplicatedDataSize() const { return this->replicatedDataSize_ != nullptr;};
        void deleteReplicatedDataSize() { this->replicatedDataSize_ = nullptr;};
        inline int64_t getReplicatedDataSize() const { DARABONBA_PTR_GET_DEFAULT(replicatedDataSize_, 0L) };
        inline CrossRegionReplications& setReplicatedDataSize(int64_t replicatedDataSize) { DARABONBA_PTR_SET_VALUE(replicatedDataSize_, replicatedDataSize) };


        // totalDataSize Field Functions 
        bool hasTotalDataSize() const { return this->totalDataSize_ != nullptr;};
        void deleteTotalDataSize() { this->totalDataSize_ = nullptr;};
        inline int64_t getTotalDataSize() const { DARABONBA_PTR_GET_DEFAULT(totalDataSize_, 0L) };
        inline CrossRegionReplications& setTotalDataSize(int64_t totalDataSize) { DARABONBA_PTR_SET_VALUE(totalDataSize_, totalDataSize) };


        // totalRepDataSize Field Functions 
        bool hasTotalRepDataSize() const { return this->totalRepDataSize_ != nullptr;};
        void deleteTotalRepDataSize() { this->totalRepDataSize_ = nullptr;};
        inline int64_t getTotalRepDataSize() const { DARABONBA_PTR_GET_DEFAULT(totalRepDataSize_, 0L) };
        inline CrossRegionReplications& setTotalRepDataSize(int64_t totalRepDataSize) { DARABONBA_PTR_SET_VALUE(totalRepDataSize_, totalRepDataSize) };


      protected:
        // The ID of the backup region for the replication task.
        shared_ptr<string> backupRegion_ {};
        // The creation time of the replication task. The time is displayed in UTC+8 in the yyyy-MM-dd HH:mm:ss format.
        shared_ptr<string> createTime_ {};
        // The ID of the cross-region replication task.
        shared_ptr<int64_t> id_ {};
        // The time of the most recent backup security snapshot. The time is displayed in UTC+8 in the yyyy-MM-dd HH:mm:ss format.
        shared_ptr<string> lastBackupTime_ {};
        // The name of the MaxCompute project that serves as the replication source.
        shared_ptr<string> projectName_ {};
        // The ID of the region where the source project resides.
        shared_ptr<string> region_ {};
        // The cross-region replication transfer volume of the task on the current day.
        shared_ptr<int64_t> repFlowDataSize_ {};
        // The amount of data replicated in the backup region.
        shared_ptr<int64_t> replicatedDataSize_ {};
        // The total amount of data in the source project.
        shared_ptr<int64_t> totalDataSize_ {};
        // The estimated cumulative cross-region replication traffic. Currently, this value is the amount of data replicated in the backup region.
        shared_ptr<int64_t> totalRepDataSize_ {};
      };

      virtual bool empty() const override { return this->crossRegionReplications_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // crossRegionReplications Field Functions 
      bool hasCrossRegionReplications() const { return this->crossRegionReplications_ != nullptr;};
      void deleteCrossRegionReplications() { this->crossRegionReplications_ = nullptr;};
      inline const vector<Data::CrossRegionReplications> & getCrossRegionReplications() const { DARABONBA_PTR_GET_CONST(crossRegionReplications_, vector<Data::CrossRegionReplications>) };
      inline vector<Data::CrossRegionReplications> getCrossRegionReplications() { DARABONBA_PTR_GET(crossRegionReplications_, vector<Data::CrossRegionReplications>) };
      inline Data& setCrossRegionReplications(const vector<Data::CrossRegionReplications> & crossRegionReplications) { DARABONBA_PTR_SET_VALUE(crossRegionReplications_, crossRegionReplications) };
      inline Data& setCrossRegionReplications(vector<Data::CrossRegionReplications> && crossRegionReplications) { DARABONBA_PTR_SET_RVALUE(crossRegionReplications_, crossRegionReplications) };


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
      // The list of cross-region replication tasks on the current page. An empty list is returned if no matching tasks are found on the current page.
      shared_ptr<vector<Data::CrossRegionReplications>> crossRegionReplications_ {};
      // The page number used for the current query.
      shared_ptr<int64_t> pageNumber_ {};
      // The actual maximum number of entries per page used for the current query.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of tasks that meet the filter conditions across all pages.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListCrossRegionReplicationsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListCrossRegionReplicationsResponseBody::Data) };
    inline ListCrossRegionReplicationsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListCrossRegionReplicationsResponseBody::Data) };
    inline ListCrossRegionReplicationsResponseBody& setData(const ListCrossRegionReplicationsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListCrossRegionReplicationsResponseBody& setData(ListCrossRegionReplicationsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListCrossRegionReplicationsResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListCrossRegionReplicationsResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListCrossRegionReplicationsResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListCrossRegionReplicationsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The paging query results, which include the list of replication tasks on the current page and the paging information.
    shared_ptr<ListCrossRegionReplicationsResponseBody::Data> data_ {};
    // The error code returned when the request fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the request.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the request. You can provide this value for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
