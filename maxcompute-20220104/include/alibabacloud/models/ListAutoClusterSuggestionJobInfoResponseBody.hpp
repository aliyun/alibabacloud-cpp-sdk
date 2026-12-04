// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAUTOCLUSTERSUGGESTIONJOBINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAUTOCLUSTERSUGGESTIONJOBINFORESPONSEBODY_HPP_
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
  class ListAutoClusterSuggestionJobInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAutoClusterSuggestionJobInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAutoClusterSuggestionJobInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListAutoClusterSuggestionJobInfoResponseBody() = default ;
    ListAutoClusterSuggestionJobInfoResponseBody(const ListAutoClusterSuggestionJobInfoResponseBody &) = default ;
    ListAutoClusterSuggestionJobInfoResponseBody(ListAutoClusterSuggestionJobInfoResponseBody &&) = default ;
    ListAutoClusterSuggestionJobInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAutoClusterSuggestionJobInfoResponseBody() = default ;
    ListAutoClusterSuggestionJobInfoResponseBody& operator=(const ListAutoClusterSuggestionJobInfoResponseBody &) = default ;
    ListAutoClusterSuggestionJobInfoResponseBody& operator=(ListAutoClusterSuggestionJobInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(autoClusterJobList, autoClusterJobList_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(autoClusterJobList, autoClusterJobList_);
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
      class AutoClusterJobList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AutoClusterJobList& obj) { 
          DARABONBA_PTR_TO_JSON(extNodeId, extNodeId_);
          DARABONBA_PTR_TO_JSON(instId, instId_);
          DARABONBA_PTR_TO_JSON(priority, priority_);
          DARABONBA_PTR_TO_JSON(project, project_);
          DARABONBA_PTR_TO_JSON(savedCu, savedCu_);
          DARABONBA_PTR_TO_JSON(savedShuffle, savedShuffle_);
          DARABONBA_PTR_TO_JSON(savedTime, savedTime_);
          DARABONBA_PTR_TO_JSON(signature, signature_);
        };
        friend void from_json(const Darabonba::Json& j, AutoClusterJobList& obj) { 
          DARABONBA_PTR_FROM_JSON(extNodeId, extNodeId_);
          DARABONBA_PTR_FROM_JSON(instId, instId_);
          DARABONBA_PTR_FROM_JSON(priority, priority_);
          DARABONBA_PTR_FROM_JSON(project, project_);
          DARABONBA_PTR_FROM_JSON(savedCu, savedCu_);
          DARABONBA_PTR_FROM_JSON(savedShuffle, savedShuffle_);
          DARABONBA_PTR_FROM_JSON(savedTime, savedTime_);
          DARABONBA_PTR_FROM_JSON(signature, signature_);
        };
        AutoClusterJobList() = default ;
        AutoClusterJobList(const AutoClusterJobList &) = default ;
        AutoClusterJobList(AutoClusterJobList &&) = default ;
        AutoClusterJobList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AutoClusterJobList() = default ;
        AutoClusterJobList& operator=(const AutoClusterJobList &) = default ;
        AutoClusterJobList& operator=(AutoClusterJobList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->extNodeId_ == nullptr
        && this->instId_ == nullptr && this->priority_ == nullptr && this->project_ == nullptr && this->savedCu_ == nullptr && this->savedShuffle_ == nullptr
        && this->savedTime_ == nullptr && this->signature_ == nullptr; };
        // extNodeId Field Functions 
        bool hasExtNodeId() const { return this->extNodeId_ != nullptr;};
        void deleteExtNodeId() { this->extNodeId_ = nullptr;};
        inline string getExtNodeId() const { DARABONBA_PTR_GET_DEFAULT(extNodeId_, "") };
        inline AutoClusterJobList& setExtNodeId(string extNodeId) { DARABONBA_PTR_SET_VALUE(extNodeId_, extNodeId) };


        // instId Field Functions 
        bool hasInstId() const { return this->instId_ != nullptr;};
        void deleteInstId() { this->instId_ = nullptr;};
        inline string getInstId() const { DARABONBA_PTR_GET_DEFAULT(instId_, "") };
        inline AutoClusterJobList& setInstId(string instId) { DARABONBA_PTR_SET_VALUE(instId_, instId) };


        // priority Field Functions 
        bool hasPriority() const { return this->priority_ != nullptr;};
        void deletePriority() { this->priority_ = nullptr;};
        inline int32_t getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, 0) };
        inline AutoClusterJobList& setPriority(int32_t priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline AutoClusterJobList& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


        // savedCu Field Functions 
        bool hasSavedCu() const { return this->savedCu_ != nullptr;};
        void deleteSavedCu() { this->savedCu_ = nullptr;};
        inline double getSavedCu() const { DARABONBA_PTR_GET_DEFAULT(savedCu_, 0.0) };
        inline AutoClusterJobList& setSavedCu(double savedCu) { DARABONBA_PTR_SET_VALUE(savedCu_, savedCu) };


        // savedShuffle Field Functions 
        bool hasSavedShuffle() const { return this->savedShuffle_ != nullptr;};
        void deleteSavedShuffle() { this->savedShuffle_ = nullptr;};
        inline double getSavedShuffle() const { DARABONBA_PTR_GET_DEFAULT(savedShuffle_, 0.0) };
        inline AutoClusterJobList& setSavedShuffle(double savedShuffle) { DARABONBA_PTR_SET_VALUE(savedShuffle_, savedShuffle) };


        // savedTime Field Functions 
        bool hasSavedTime() const { return this->savedTime_ != nullptr;};
        void deleteSavedTime() { this->savedTime_ = nullptr;};
        inline double getSavedTime() const { DARABONBA_PTR_GET_DEFAULT(savedTime_, 0.0) };
        inline AutoClusterJobList& setSavedTime(double savedTime) { DARABONBA_PTR_SET_VALUE(savedTime_, savedTime) };


        // signature Field Functions 
        bool hasSignature() const { return this->signature_ != nullptr;};
        void deleteSignature() { this->signature_ = nullptr;};
        inline string getSignature() const { DARABONBA_PTR_GET_DEFAULT(signature_, "") };
        inline AutoClusterJobList& setSignature(string signature) { DARABONBA_PTR_SET_VALUE(signature_, signature) };


      protected:
        // The ID of the external scheduling node associated with the job.
        shared_ptr<string> extNodeId_ {};
        // The ID of the MaxCompute job instance.
        shared_ptr<string> instId_ {};
        // The priority of the job.
        shared_ptr<int32_t> priority_ {};
        // The name of the MaxCompute project where the job instance actually runs.
        shared_ptr<string> project_ {};
        // **[Deprecated]** This field is deprecated and is no longer returned. Do not rely on this field. The example is provided only to illustrate the data type.
        shared_ptr<double> savedCu_ {};
        // The estimated volume of shuffle data that can be saved by the instance, in GB.
        shared_ptr<double> savedShuffle_ {};
        // **[Deprecated]** This field is deprecated and is no longer returned. Do not rely on this field. The example is provided only to illustrate the data type.
        shared_ptr<double> savedTime_ {};
        // The signature of the job, which is used to identify similar jobs.
        shared_ptr<string> signature_ {};
      };

      virtual bool empty() const override { return this->autoClusterJobList_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // autoClusterJobList Field Functions 
      bool hasAutoClusterJobList() const { return this->autoClusterJobList_ != nullptr;};
      void deleteAutoClusterJobList() { this->autoClusterJobList_ = nullptr;};
      inline const vector<Data::AutoClusterJobList> & getAutoClusterJobList() const { DARABONBA_PTR_GET_CONST(autoClusterJobList_, vector<Data::AutoClusterJobList>) };
      inline vector<Data::AutoClusterJobList> getAutoClusterJobList() { DARABONBA_PTR_GET(autoClusterJobList_, vector<Data::AutoClusterJobList>) };
      inline Data& setAutoClusterJobList(const vector<Data::AutoClusterJobList> & autoClusterJobList) { DARABONBA_PTR_SET_VALUE(autoClusterJobList_, autoClusterJobList) };
      inline Data& setAutoClusterJobList(vector<Data::AutoClusterJobList> && autoClusterJobList) { DARABONBA_PTR_SET_RVALUE(autoClusterJobList_, autoClusterJobList) };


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
      // The list of job benefit records on the current page.
      shared_ptr<vector<Data::AutoClusterJobList>> autoClusterJobList_ {};
      // The page number. Pages start from 1. Default value: 1.
      shared_ptr<int64_t> pageNumber_ {};
      // The number of entries per page. Default value: 10.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of records that match the current query conditions.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListAutoClusterSuggestionJobInfoResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListAutoClusterSuggestionJobInfoResponseBody::Data) };
    inline ListAutoClusterSuggestionJobInfoResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListAutoClusterSuggestionJobInfoResponseBody::Data) };
    inline ListAutoClusterSuggestionJobInfoResponseBody& setData(const ListAutoClusterSuggestionJobInfoResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAutoClusterSuggestionJobInfoResponseBody& setData(ListAutoClusterSuggestionJobInfoResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListAutoClusterSuggestionJobInfoResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListAutoClusterSuggestionJobInfoResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListAutoClusterSuggestionJobInfoResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAutoClusterSuggestionJobInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The results of listing jobs associated with auto-clustering recommendations for the table.
    shared_ptr<ListAutoClusterSuggestionJobInfoResponseBody::Data> data_ {};
    // The error code returned when the request fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the request.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the API request. Provide this identifier when troubleshooting API call issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
