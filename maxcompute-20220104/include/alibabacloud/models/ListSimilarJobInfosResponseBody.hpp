// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSIMILARJOBINFOSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSIMILARJOBINFOSRESPONSEBODY_HPP_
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
  class ListSimilarJobInfosResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSimilarJobInfosResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListSimilarJobInfosResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListSimilarJobInfosResponseBody() = default ;
    ListSimilarJobInfosResponseBody(const ListSimilarJobInfosResponseBody &) = default ;
    ListSimilarJobInfosResponseBody(ListSimilarJobInfosResponseBody &&) = default ;
    ListSimilarJobInfosResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSimilarJobInfosResponseBody() = default ;
    ListSimilarJobInfosResponseBody& operator=(const ListSimilarJobInfosResponseBody &) = default ;
    ListSimilarJobInfosResponseBody& operator=(ListSimilarJobInfosResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(jobInfoList, jobInfoList_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(jobInfoList, jobInfoList_);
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
      class JobInfoList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const JobInfoList& obj) { 
          DARABONBA_PTR_TO_JSON(cu, cu_);
          DARABONBA_PTR_TO_JSON(cuUsage, cuUsage_);
          DARABONBA_PTR_TO_JSON(extNodeId, extNodeId_);
          DARABONBA_PTR_TO_JSON(extNodeName, extNodeName_);
          DARABONBA_PTR_TO_JSON(inputBytes, inputBytes_);
          DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
          DARABONBA_PTR_TO_JSON(jobOwner, jobOwner_);
          DARABONBA_PTR_TO_JSON(jobType, jobType_);
          DARABONBA_PTR_TO_JSON(memoryUsage, memoryUsage_);
          DARABONBA_PTR_TO_JSON(priority, priority_);
          DARABONBA_PTR_TO_JSON(project, project_);
          DARABONBA_PTR_TO_JSON(quotaNickname, quotaNickname_);
          DARABONBA_PTR_TO_JSON(quotaType, quotaType_);
          DARABONBA_PTR_TO_JSON(runningTime, runningTime_);
          DARABONBA_PTR_TO_JSON(signature, signature_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(submittedAtTime, submittedAtTime_);
          DARABONBA_PTR_TO_JSON(taskName, taskName_);
          DARABONBA_PTR_TO_JSON(waitingTime, waitingTime_);
        };
        friend void from_json(const Darabonba::Json& j, JobInfoList& obj) { 
          DARABONBA_PTR_FROM_JSON(cu, cu_);
          DARABONBA_PTR_FROM_JSON(cuUsage, cuUsage_);
          DARABONBA_PTR_FROM_JSON(extNodeId, extNodeId_);
          DARABONBA_PTR_FROM_JSON(extNodeName, extNodeName_);
          DARABONBA_PTR_FROM_JSON(inputBytes, inputBytes_);
          DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
          DARABONBA_PTR_FROM_JSON(jobOwner, jobOwner_);
          DARABONBA_PTR_FROM_JSON(jobType, jobType_);
          DARABONBA_PTR_FROM_JSON(memoryUsage, memoryUsage_);
          DARABONBA_PTR_FROM_JSON(priority, priority_);
          DARABONBA_PTR_FROM_JSON(project, project_);
          DARABONBA_PTR_FROM_JSON(quotaNickname, quotaNickname_);
          DARABONBA_PTR_FROM_JSON(quotaType, quotaType_);
          DARABONBA_PTR_FROM_JSON(runningTime, runningTime_);
          DARABONBA_PTR_FROM_JSON(signature, signature_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(submittedAtTime, submittedAtTime_);
          DARABONBA_PTR_FROM_JSON(taskName, taskName_);
          DARABONBA_PTR_FROM_JSON(waitingTime, waitingTime_);
        };
        JobInfoList() = default ;
        JobInfoList(const JobInfoList &) = default ;
        JobInfoList(JobInfoList &&) = default ;
        JobInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~JobInfoList() = default ;
        JobInfoList& operator=(const JobInfoList &) = default ;
        JobInfoList& operator=(JobInfoList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->cu_ == nullptr
        && this->cuUsage_ == nullptr && this->extNodeId_ == nullptr && this->extNodeName_ == nullptr && this->inputBytes_ == nullptr && this->instanceId_ == nullptr
        && this->jobOwner_ == nullptr && this->jobType_ == nullptr && this->memoryUsage_ == nullptr && this->priority_ == nullptr && this->project_ == nullptr
        && this->quotaNickname_ == nullptr && this->quotaType_ == nullptr && this->runningTime_ == nullptr && this->signature_ == nullptr && this->status_ == nullptr
        && this->submittedAtTime_ == nullptr && this->taskName_ == nullptr && this->waitingTime_ == nullptr; };
        // cu Field Functions 
        bool hasCu() const { return this->cu_ != nullptr;};
        void deleteCu() { this->cu_ = nullptr;};
        inline double getCu() const { DARABONBA_PTR_GET_DEFAULT(cu_, 0.0) };
        inline JobInfoList& setCu(double cu) { DARABONBA_PTR_SET_VALUE(cu_, cu) };


        // cuUsage Field Functions 
        bool hasCuUsage() const { return this->cuUsage_ != nullptr;};
        void deleteCuUsage() { this->cuUsage_ = nullptr;};
        inline int64_t getCuUsage() const { DARABONBA_PTR_GET_DEFAULT(cuUsage_, 0L) };
        inline JobInfoList& setCuUsage(int64_t cuUsage) { DARABONBA_PTR_SET_VALUE(cuUsage_, cuUsage) };


        // extNodeId Field Functions 
        bool hasExtNodeId() const { return this->extNodeId_ != nullptr;};
        void deleteExtNodeId() { this->extNodeId_ = nullptr;};
        inline string getExtNodeId() const { DARABONBA_PTR_GET_DEFAULT(extNodeId_, "") };
        inline JobInfoList& setExtNodeId(string extNodeId) { DARABONBA_PTR_SET_VALUE(extNodeId_, extNodeId) };


        // extNodeName Field Functions 
        bool hasExtNodeName() const { return this->extNodeName_ != nullptr;};
        void deleteExtNodeName() { this->extNodeName_ = nullptr;};
        inline string getExtNodeName() const { DARABONBA_PTR_GET_DEFAULT(extNodeName_, "") };
        inline JobInfoList& setExtNodeName(string extNodeName) { DARABONBA_PTR_SET_VALUE(extNodeName_, extNodeName) };


        // inputBytes Field Functions 
        bool hasInputBytes() const { return this->inputBytes_ != nullptr;};
        void deleteInputBytes() { this->inputBytes_ = nullptr;};
        inline double getInputBytes() const { DARABONBA_PTR_GET_DEFAULT(inputBytes_, 0.0) };
        inline JobInfoList& setInputBytes(double inputBytes) { DARABONBA_PTR_SET_VALUE(inputBytes_, inputBytes) };


        // instanceId Field Functions 
        bool hasInstanceId() const { return this->instanceId_ != nullptr;};
        void deleteInstanceId() { this->instanceId_ = nullptr;};
        inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
        inline JobInfoList& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


        // jobOwner Field Functions 
        bool hasJobOwner() const { return this->jobOwner_ != nullptr;};
        void deleteJobOwner() { this->jobOwner_ = nullptr;};
        inline string getJobOwner() const { DARABONBA_PTR_GET_DEFAULT(jobOwner_, "") };
        inline JobInfoList& setJobOwner(string jobOwner) { DARABONBA_PTR_SET_VALUE(jobOwner_, jobOwner) };


        // jobType Field Functions 
        bool hasJobType() const { return this->jobType_ != nullptr;};
        void deleteJobType() { this->jobType_ = nullptr;};
        inline string getJobType() const { DARABONBA_PTR_GET_DEFAULT(jobType_, "") };
        inline JobInfoList& setJobType(string jobType) { DARABONBA_PTR_SET_VALUE(jobType_, jobType) };


        // memoryUsage Field Functions 
        bool hasMemoryUsage() const { return this->memoryUsage_ != nullptr;};
        void deleteMemoryUsage() { this->memoryUsage_ = nullptr;};
        inline int64_t getMemoryUsage() const { DARABONBA_PTR_GET_DEFAULT(memoryUsage_, 0L) };
        inline JobInfoList& setMemoryUsage(int64_t memoryUsage) { DARABONBA_PTR_SET_VALUE(memoryUsage_, memoryUsage) };


        // priority Field Functions 
        bool hasPriority() const { return this->priority_ != nullptr;};
        void deletePriority() { this->priority_ = nullptr;};
        inline int64_t getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, 0L) };
        inline JobInfoList& setPriority(int64_t priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline JobInfoList& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


        // quotaNickname Field Functions 
        bool hasQuotaNickname() const { return this->quotaNickname_ != nullptr;};
        void deleteQuotaNickname() { this->quotaNickname_ = nullptr;};
        inline string getQuotaNickname() const { DARABONBA_PTR_GET_DEFAULT(quotaNickname_, "") };
        inline JobInfoList& setQuotaNickname(string quotaNickname) { DARABONBA_PTR_SET_VALUE(quotaNickname_, quotaNickname) };


        // quotaType Field Functions 
        bool hasQuotaType() const { return this->quotaType_ != nullptr;};
        void deleteQuotaType() { this->quotaType_ = nullptr;};
        inline string getQuotaType() const { DARABONBA_PTR_GET_DEFAULT(quotaType_, "") };
        inline JobInfoList& setQuotaType(string quotaType) { DARABONBA_PTR_SET_VALUE(quotaType_, quotaType) };


        // runningTime Field Functions 
        bool hasRunningTime() const { return this->runningTime_ != nullptr;};
        void deleteRunningTime() { this->runningTime_ = nullptr;};
        inline int64_t getRunningTime() const { DARABONBA_PTR_GET_DEFAULT(runningTime_, 0L) };
        inline JobInfoList& setRunningTime(int64_t runningTime) { DARABONBA_PTR_SET_VALUE(runningTime_, runningTime) };


        // signature Field Functions 
        bool hasSignature() const { return this->signature_ != nullptr;};
        void deleteSignature() { this->signature_ = nullptr;};
        inline string getSignature() const { DARABONBA_PTR_GET_DEFAULT(signature_, "") };
        inline JobInfoList& setSignature(string signature) { DARABONBA_PTR_SET_VALUE(signature_, signature) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline JobInfoList& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // submittedAtTime Field Functions 
        bool hasSubmittedAtTime() const { return this->submittedAtTime_ != nullptr;};
        void deleteSubmittedAtTime() { this->submittedAtTime_ = nullptr;};
        inline int64_t getSubmittedAtTime() const { DARABONBA_PTR_GET_DEFAULT(submittedAtTime_, 0L) };
        inline JobInfoList& setSubmittedAtTime(int64_t submittedAtTime) { DARABONBA_PTR_SET_VALUE(submittedAtTime_, submittedAtTime) };


        // taskName Field Functions 
        bool hasTaskName() const { return this->taskName_ != nullptr;};
        void deleteTaskName() { this->taskName_ = nullptr;};
        inline string getTaskName() const { DARABONBA_PTR_GET_DEFAULT(taskName_, "") };
        inline JobInfoList& setTaskName(string taskName) { DARABONBA_PTR_SET_VALUE(taskName_, taskName) };


        // waitingTime Field Functions 
        bool hasWaitingTime() const { return this->waitingTime_ != nullptr;};
        void deleteWaitingTime() { this->waitingTime_ = nullptr;};
        inline int64_t getWaitingTime() const { DARABONBA_PTR_GET_DEFAULT(waitingTime_, 0L) };
        inline JobInfoList& setWaitingTime(int64_t waitingTime) { DARABONBA_PTR_SET_VALUE(waitingTime_, waitingTime) };


      protected:
        shared_ptr<double> cu_ {};
        shared_ptr<int64_t> cuUsage_ {};
        shared_ptr<string> extNodeId_ {};
        shared_ptr<string> extNodeName_ {};
        shared_ptr<double> inputBytes_ {};
        shared_ptr<string> instanceId_ {};
        shared_ptr<string> jobOwner_ {};
        shared_ptr<string> jobType_ {};
        shared_ptr<int64_t> memoryUsage_ {};
        shared_ptr<int64_t> priority_ {};
        shared_ptr<string> project_ {};
        shared_ptr<string> quotaNickname_ {};
        shared_ptr<string> quotaType_ {};
        shared_ptr<int64_t> runningTime_ {};
        shared_ptr<string> signature_ {};
        shared_ptr<string> status_ {};
        shared_ptr<int64_t> submittedAtTime_ {};
        shared_ptr<string> taskName_ {};
        shared_ptr<int64_t> waitingTime_ {};
      };

      virtual bool empty() const override { return this->jobInfoList_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // jobInfoList Field Functions 
      bool hasJobInfoList() const { return this->jobInfoList_ != nullptr;};
      void deleteJobInfoList() { this->jobInfoList_ = nullptr;};
      inline const vector<Data::JobInfoList> & getJobInfoList() const { DARABONBA_PTR_GET_CONST(jobInfoList_, vector<Data::JobInfoList>) };
      inline vector<Data::JobInfoList> getJobInfoList() { DARABONBA_PTR_GET(jobInfoList_, vector<Data::JobInfoList>) };
      inline Data& setJobInfoList(const vector<Data::JobInfoList> & jobInfoList) { DARABONBA_PTR_SET_VALUE(jobInfoList_, jobInfoList) };
      inline Data& setJobInfoList(vector<Data::JobInfoList> && jobInfoList) { DARABONBA_PTR_SET_RVALUE(jobInfoList_, jobInfoList) };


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
      shared_ptr<vector<Data::JobInfoList>> jobInfoList_ {};
      shared_ptr<int64_t> pageNumber_ {};
      shared_ptr<int64_t> pageSize_ {};
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListSimilarJobInfosResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListSimilarJobInfosResponseBody::Data) };
    inline ListSimilarJobInfosResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListSimilarJobInfosResponseBody::Data) };
    inline ListSimilarJobInfosResponseBody& setData(const ListSimilarJobInfosResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListSimilarJobInfosResponseBody& setData(ListSimilarJobInfosResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListSimilarJobInfosResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListSimilarJobInfosResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListSimilarJobInfosResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSimilarJobInfosResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    shared_ptr<ListSimilarJobInfosResponseBody::Data> data_ {};
    shared_ptr<string> errorCode_ {};
    shared_ptr<string> errorMsg_ {};
    shared_ptr<int32_t> httpCode_ {};
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
