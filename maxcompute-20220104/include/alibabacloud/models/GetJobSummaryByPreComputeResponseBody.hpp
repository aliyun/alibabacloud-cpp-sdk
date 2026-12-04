// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETJOBSUMMARYBYPRECOMPUTERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETJOBSUMMARYBYPRECOMPUTERESPONSEBODY_HPP_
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
  class GetJobSummaryByPreComputeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetJobSummaryByPreComputeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetJobSummaryByPreComputeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetJobSummaryByPreComputeResponseBody() = default ;
    GetJobSummaryByPreComputeResponseBody(const GetJobSummaryByPreComputeResponseBody &) = default ;
    GetJobSummaryByPreComputeResponseBody(GetJobSummaryByPreComputeResponseBody &&) = default ;
    GetJobSummaryByPreComputeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetJobSummaryByPreComputeResponseBody() = default ;
    GetJobSummaryByPreComputeResponseBody& operator=(const GetJobSummaryByPreComputeResponseBody &) = default ;
    GetJobSummaryByPreComputeResponseBody& operator=(GetJobSummaryByPreComputeResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(jobSummaryInfoList, jobSummaryInfoList_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(jobSummaryInfoList, jobSummaryInfoList_);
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
      class JobSummaryInfoList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const JobSummaryInfoList& obj) { 
          DARABONBA_PTR_TO_JSON(endNum, endNum_);
          DARABONBA_PTR_TO_JSON(runNum, runNum_);
          DARABONBA_PTR_TO_JSON(submittedNum, submittedNum_);
          DARABONBA_PTR_TO_JSON(time, time_);
          DARABONBA_PTR_TO_JSON(total, total_);
        };
        friend void from_json(const Darabonba::Json& j, JobSummaryInfoList& obj) { 
          DARABONBA_PTR_FROM_JSON(endNum, endNum_);
          DARABONBA_PTR_FROM_JSON(runNum, runNum_);
          DARABONBA_PTR_FROM_JSON(submittedNum, submittedNum_);
          DARABONBA_PTR_FROM_JSON(time, time_);
          DARABONBA_PTR_FROM_JSON(total, total_);
        };
        JobSummaryInfoList() = default ;
        JobSummaryInfoList(const JobSummaryInfoList &) = default ;
        JobSummaryInfoList(JobSummaryInfoList &&) = default ;
        JobSummaryInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~JobSummaryInfoList() = default ;
        JobSummaryInfoList& operator=(const JobSummaryInfoList &) = default ;
        JobSummaryInfoList& operator=(JobSummaryInfoList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->endNum_ == nullptr
        && this->runNum_ == nullptr && this->submittedNum_ == nullptr && this->time_ == nullptr && this->total_ == nullptr; };
        // endNum Field Functions 
        bool hasEndNum() const { return this->endNum_ != nullptr;};
        void deleteEndNum() { this->endNum_ = nullptr;};
        inline int32_t getEndNum() const { DARABONBA_PTR_GET_DEFAULT(endNum_, 0) };
        inline JobSummaryInfoList& setEndNum(int32_t endNum) { DARABONBA_PTR_SET_VALUE(endNum_, endNum) };


        // runNum Field Functions 
        bool hasRunNum() const { return this->runNum_ != nullptr;};
        void deleteRunNum() { this->runNum_ = nullptr;};
        inline int32_t getRunNum() const { DARABONBA_PTR_GET_DEFAULT(runNum_, 0) };
        inline JobSummaryInfoList& setRunNum(int32_t runNum) { DARABONBA_PTR_SET_VALUE(runNum_, runNum) };


        // submittedNum Field Functions 
        bool hasSubmittedNum() const { return this->submittedNum_ != nullptr;};
        void deleteSubmittedNum() { this->submittedNum_ = nullptr;};
        inline int32_t getSubmittedNum() const { DARABONBA_PTR_GET_DEFAULT(submittedNum_, 0) };
        inline JobSummaryInfoList& setSubmittedNum(int32_t submittedNum) { DARABONBA_PTR_SET_VALUE(submittedNum_, submittedNum) };


        // time Field Functions 
        bool hasTime() const { return this->time_ != nullptr;};
        void deleteTime() { this->time_ = nullptr;};
        inline int64_t getTime() const { DARABONBA_PTR_GET_DEFAULT(time_, 0L) };
        inline JobSummaryInfoList& setTime(int64_t time) { DARABONBA_PTR_SET_VALUE(time_, time) };


        // total Field Functions 
        bool hasTotal() const { return this->total_ != nullptr;};
        void deleteTotal() { this->total_ = nullptr;};
        inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
        inline JobSummaryInfoList& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


      protected:
        shared_ptr<int32_t> endNum_ {};
        shared_ptr<int32_t> runNum_ {};
        shared_ptr<int32_t> submittedNum_ {};
        shared_ptr<int64_t> time_ {};
        shared_ptr<int32_t> total_ {};
      };

      virtual bool empty() const override { return this->jobSummaryInfoList_ == nullptr; };
      // jobSummaryInfoList Field Functions 
      bool hasJobSummaryInfoList() const { return this->jobSummaryInfoList_ != nullptr;};
      void deleteJobSummaryInfoList() { this->jobSummaryInfoList_ = nullptr;};
      inline const vector<Data::JobSummaryInfoList> & getJobSummaryInfoList() const { DARABONBA_PTR_GET_CONST(jobSummaryInfoList_, vector<Data::JobSummaryInfoList>) };
      inline vector<Data::JobSummaryInfoList> getJobSummaryInfoList() { DARABONBA_PTR_GET(jobSummaryInfoList_, vector<Data::JobSummaryInfoList>) };
      inline Data& setJobSummaryInfoList(const vector<Data::JobSummaryInfoList> & jobSummaryInfoList) { DARABONBA_PTR_SET_VALUE(jobSummaryInfoList_, jobSummaryInfoList) };
      inline Data& setJobSummaryInfoList(vector<Data::JobSummaryInfoList> && jobSummaryInfoList) { DARABONBA_PTR_SET_RVALUE(jobSummaryInfoList_, jobSummaryInfoList) };


    protected:
      shared_ptr<vector<Data::JobSummaryInfoList>> jobSummaryInfoList_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetJobSummaryByPreComputeResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetJobSummaryByPreComputeResponseBody::Data) };
    inline GetJobSummaryByPreComputeResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetJobSummaryByPreComputeResponseBody::Data) };
    inline GetJobSummaryByPreComputeResponseBody& setData(const GetJobSummaryByPreComputeResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetJobSummaryByPreComputeResponseBody& setData(GetJobSummaryByPreComputeResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetJobSummaryByPreComputeResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetJobSummaryByPreComputeResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetJobSummaryByPreComputeResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetJobSummaryByPreComputeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    shared_ptr<GetJobSummaryByPreComputeResponseBody::Data> data_ {};
    shared_ptr<string> errorCode_ {};
    shared_ptr<string> errorMsg_ {};
    shared_ptr<int32_t> httpCode_ {};
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
