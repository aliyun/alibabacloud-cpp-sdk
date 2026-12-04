// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMVRECOMMENDATIONJOBINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTMVRECOMMENDATIONJOBINFORESPONSEBODY_HPP_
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
  class ListMvRecommendationJobInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMvRecommendationJobInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListMvRecommendationJobInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListMvRecommendationJobInfoResponseBody() = default ;
    ListMvRecommendationJobInfoResponseBody(const ListMvRecommendationJobInfoResponseBody &) = default ;
    ListMvRecommendationJobInfoResponseBody(ListMvRecommendationJobInfoResponseBody &&) = default ;
    ListMvRecommendationJobInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMvRecommendationJobInfoResponseBody() = default ;
    ListMvRecommendationJobInfoResponseBody& operator=(const ListMvRecommendationJobInfoResponseBody &) = default ;
    ListMvRecommendationJobInfoResponseBody& operator=(ListMvRecommendationJobInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(mvRecommendationJobInfoList, mvRecommendationJobInfoList_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(mvRecommendationJobInfoList, mvRecommendationJobInfoList_);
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
      class MvRecommendationJobInfoList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const MvRecommendationJobInfoList& obj) { 
          DARABONBA_PTR_TO_JSON(executeSeconds, executeSeconds_);
          DARABONBA_PTR_TO_JSON(extNodeId, extNodeId_);
          DARABONBA_PTR_TO_JSON(extTaskId, extTaskId_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(instId, instId_);
          DARABONBA_PTR_TO_JSON(owner, owner_);
          DARABONBA_PTR_TO_JSON(project, project_);
          DARABONBA_PTR_TO_JSON(query, query_);
          DARABONBA_PTR_TO_JSON(startTime, startTime_);
        };
        friend void from_json(const Darabonba::Json& j, MvRecommendationJobInfoList& obj) { 
          DARABONBA_PTR_FROM_JSON(executeSeconds, executeSeconds_);
          DARABONBA_PTR_FROM_JSON(extNodeId, extNodeId_);
          DARABONBA_PTR_FROM_JSON(extTaskId, extTaskId_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(instId, instId_);
          DARABONBA_PTR_FROM_JSON(owner, owner_);
          DARABONBA_PTR_FROM_JSON(project, project_);
          DARABONBA_PTR_FROM_JSON(query, query_);
          DARABONBA_PTR_FROM_JSON(startTime, startTime_);
        };
        MvRecommendationJobInfoList() = default ;
        MvRecommendationJobInfoList(const MvRecommendationJobInfoList &) = default ;
        MvRecommendationJobInfoList(MvRecommendationJobInfoList &&) = default ;
        MvRecommendationJobInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~MvRecommendationJobInfoList() = default ;
        MvRecommendationJobInfoList& operator=(const MvRecommendationJobInfoList &) = default ;
        MvRecommendationJobInfoList& operator=(MvRecommendationJobInfoList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->executeSeconds_ == nullptr
        && this->extNodeId_ == nullptr && this->extTaskId_ == nullptr && this->id_ == nullptr && this->instId_ == nullptr && this->owner_ == nullptr
        && this->project_ == nullptr && this->query_ == nullptr && this->startTime_ == nullptr; };
        // executeSeconds Field Functions 
        bool hasExecuteSeconds() const { return this->executeSeconds_ != nullptr;};
        void deleteExecuteSeconds() { this->executeSeconds_ = nullptr;};
        inline int64_t getExecuteSeconds() const { DARABONBA_PTR_GET_DEFAULT(executeSeconds_, 0L) };
        inline MvRecommendationJobInfoList& setExecuteSeconds(int64_t executeSeconds) { DARABONBA_PTR_SET_VALUE(executeSeconds_, executeSeconds) };


        // extNodeId Field Functions 
        bool hasExtNodeId() const { return this->extNodeId_ != nullptr;};
        void deleteExtNodeId() { this->extNodeId_ = nullptr;};
        inline string getExtNodeId() const { DARABONBA_PTR_GET_DEFAULT(extNodeId_, "") };
        inline MvRecommendationJobInfoList& setExtNodeId(string extNodeId) { DARABONBA_PTR_SET_VALUE(extNodeId_, extNodeId) };


        // extTaskId Field Functions 
        bool hasExtTaskId() const { return this->extTaskId_ != nullptr;};
        void deleteExtTaskId() { this->extTaskId_ = nullptr;};
        inline string getExtTaskId() const { DARABONBA_PTR_GET_DEFAULT(extTaskId_, "") };
        inline MvRecommendationJobInfoList& setExtTaskId(string extTaskId) { DARABONBA_PTR_SET_VALUE(extTaskId_, extTaskId) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline MvRecommendationJobInfoList& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // instId Field Functions 
        bool hasInstId() const { return this->instId_ != nullptr;};
        void deleteInstId() { this->instId_ = nullptr;};
        inline string getInstId() const { DARABONBA_PTR_GET_DEFAULT(instId_, "") };
        inline MvRecommendationJobInfoList& setInstId(string instId) { DARABONBA_PTR_SET_VALUE(instId_, instId) };


        // owner Field Functions 
        bool hasOwner() const { return this->owner_ != nullptr;};
        void deleteOwner() { this->owner_ = nullptr;};
        inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
        inline MvRecommendationJobInfoList& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline MvRecommendationJobInfoList& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


        // query Field Functions 
        bool hasQuery() const { return this->query_ != nullptr;};
        void deleteQuery() { this->query_ = nullptr;};
        inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
        inline MvRecommendationJobInfoList& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


        // startTime Field Functions 
        bool hasStartTime() const { return this->startTime_ != nullptr;};
        void deleteStartTime() { this->startTime_ = nullptr;};
        inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
        inline MvRecommendationJobInfoList& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


      protected:
        // The execution duration of the job, in seconds.
        shared_ptr<int64_t> executeSeconds_ {};
        // The node ID in the external scheduling system.
        shared_ptr<string> extNodeId_ {};
        // The task ID in the external scheduling system.
        shared_ptr<string> extTaskId_ {};
        // The ID of the materialized view recommendation. You can obtain the ID from the recommendation list.
        shared_ptr<string> id_ {};
        // The ID of the job instance associated with the recommendation.
        shared_ptr<string> instId_ {};
        // The name of the user to whom the job belongs.
        shared_ptr<string> owner_ {};
        // The name of the MaxCompute project.
        shared_ptr<string> project_ {};
        // The SQL statement executed by the job.
        shared_ptr<string> query_ {};
        // The start time of the job. The time is returned in the yyyy-MM-dd HH:mm:ss format and can include fractional seconds.
        shared_ptr<string> startTime_ {};
      };

      virtual bool empty() const override { return this->mvRecommendationJobInfoList_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // mvRecommendationJobInfoList Field Functions 
      bool hasMvRecommendationJobInfoList() const { return this->mvRecommendationJobInfoList_ != nullptr;};
      void deleteMvRecommendationJobInfoList() { this->mvRecommendationJobInfoList_ = nullptr;};
      inline const vector<Data::MvRecommendationJobInfoList> & getMvRecommendationJobInfoList() const { DARABONBA_PTR_GET_CONST(mvRecommendationJobInfoList_, vector<Data::MvRecommendationJobInfoList>) };
      inline vector<Data::MvRecommendationJobInfoList> getMvRecommendationJobInfoList() { DARABONBA_PTR_GET(mvRecommendationJobInfoList_, vector<Data::MvRecommendationJobInfoList>) };
      inline Data& setMvRecommendationJobInfoList(const vector<Data::MvRecommendationJobInfoList> & mvRecommendationJobInfoList) { DARABONBA_PTR_SET_VALUE(mvRecommendationJobInfoList_, mvRecommendationJobInfoList) };
      inline Data& setMvRecommendationJobInfoList(vector<Data::MvRecommendationJobInfoList> && mvRecommendationJobInfoList) { DARABONBA_PTR_SET_RVALUE(mvRecommendationJobInfoList_, mvRecommendationJobInfoList) };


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
      // The details of the jobs associated with the materialized view recommendation.
      shared_ptr<vector<Data::MvRecommendationJobInfoList>> mvRecommendationJobInfoList_ {};
      // The current page number.
      shared_ptr<int64_t> pageNumber_ {};
      // The number of entries per page.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of records that meet the query conditions.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListMvRecommendationJobInfoResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListMvRecommendationJobInfoResponseBody::Data) };
    inline ListMvRecommendationJobInfoResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListMvRecommendationJobInfoResponseBody::Data) };
    inline ListMvRecommendationJobInfoResponseBody& setData(const ListMvRecommendationJobInfoResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListMvRecommendationJobInfoResponseBody& setData(ListMvRecommendationJobInfoResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListMvRecommendationJobInfoResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListMvRecommendationJobInfoResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListMvRecommendationJobInfoResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListMvRecommendationJobInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The jobs that may benefit from the recommendation and the pagination information.
    shared_ptr<ListMvRecommendationJobInfoResponseBody::Data> data_ {};
    // The error code returned when the request fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the request.
    shared_ptr<int32_t> httpCode_ {};
    // The unique ID of the API request. You can use this ID to troubleshoot API call issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
