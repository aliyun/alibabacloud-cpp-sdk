// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAGENTFILETASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAGENTFILETASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class GetAgentFileTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAgentFileTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetAgentFileTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    GetAgentFileTaskResponseBody() = default ;
    GetAgentFileTaskResponseBody(const GetAgentFileTaskResponseBody &) = default ;
    GetAgentFileTaskResponseBody(GetAgentFileTaskResponseBody &&) = default ;
    GetAgentFileTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAgentFileTaskResponseBody() = default ;
    GetAgentFileTaskResponseBody& operator=(const GetAgentFileTaskResponseBody &) = default ;
    GetAgentFileTaskResponseBody& operator=(GetAgentFileTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(download, download_);
        DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
        DARABONBA_PTR_TO_JSON(publishedBytes, publishedBytes_);
        DARABONBA_PTR_TO_JSON(results, results_);
        DARABONBA_PTR_TO_JSON(state, state_);
        DARABONBA_PTR_TO_JSON(taskId, taskId_);
        DARABONBA_PTR_TO_JSON(taskType, taskType_);
        DARABONBA_PTR_TO_JSON(totalBytes, totalBytes_);
        DARABONBA_PTR_TO_JSON(uploadId, uploadId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(download, download_);
        DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
        DARABONBA_PTR_FROM_JSON(publishedBytes, publishedBytes_);
        DARABONBA_PTR_FROM_JSON(results, results_);
        DARABONBA_PTR_FROM_JSON(state, state_);
        DARABONBA_PTR_FROM_JSON(taskId, taskId_);
        DARABONBA_PTR_FROM_JSON(taskType, taskType_);
        DARABONBA_PTR_FROM_JSON(totalBytes, totalBytes_);
        DARABONBA_PTR_FROM_JSON(uploadId, uploadId_);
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
      class Results : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Results& obj) { 
          DARABONBA_PTR_TO_JSON(code, code_);
          DARABONBA_PTR_TO_JSON(failedPaths, failedPaths_);
          DARABONBA_PTR_TO_JSON(path, path_);
          DARABONBA_PTR_TO_JSON(status, status_);
        };
        friend void from_json(const Darabonba::Json& j, Results& obj) { 
          DARABONBA_PTR_FROM_JSON(code, code_);
          DARABONBA_PTR_FROM_JSON(failedPaths, failedPaths_);
          DARABONBA_PTR_FROM_JSON(path, path_);
          DARABONBA_PTR_FROM_JSON(status, status_);
        };
        Results() = default ;
        Results(const Results &) = default ;
        Results(Results &&) = default ;
        Results(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Results() = default ;
        Results& operator=(const Results &) = default ;
        Results& operator=(Results &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->code_ == nullptr
        && this->failedPaths_ == nullptr && this->path_ == nullptr && this->status_ == nullptr; };
        // code Field Functions 
        bool hasCode() const { return this->code_ != nullptr;};
        void deleteCode() { this->code_ = nullptr;};
        inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
        inline Results& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


        // failedPaths Field Functions 
        bool hasFailedPaths() const { return this->failedPaths_ != nullptr;};
        void deleteFailedPaths() { this->failedPaths_ = nullptr;};
        inline const vector<string> & getFailedPaths() const { DARABONBA_PTR_GET_CONST(failedPaths_, vector<string>) };
        inline vector<string> getFailedPaths() { DARABONBA_PTR_GET(failedPaths_, vector<string>) };
        inline Results& setFailedPaths(const vector<string> & failedPaths) { DARABONBA_PTR_SET_VALUE(failedPaths_, failedPaths) };
        inline Results& setFailedPaths(vector<string> && failedPaths) { DARABONBA_PTR_SET_RVALUE(failedPaths_, failedPaths) };


        // path Field Functions 
        bool hasPath() const { return this->path_ != nullptr;};
        void deletePath() { this->path_ = nullptr;};
        inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
        inline Results& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Results& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        // The business error code returned when the deletion of the item fails.
        shared_ptr<string> code_ {};
        // The list of paths that failed to be deleted during recursive deletion.
        shared_ptr<vector<string>> failedPaths_ {};
        // The path of the item in the selected file space. Directory paths end with a forward slash (/).
        shared_ptr<string> path_ {};
        // The deletion result status of a single item.
        shared_ptr<string> status_ {};
      };

      class Download : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Download& obj) { 
          DARABONBA_PTR_TO_JSON(expiresAt, expiresAt_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(sizeBytes, sizeBytes_);
          DARABONBA_PTR_TO_JSON(url, url_);
        };
        friend void from_json(const Darabonba::Json& j, Download& obj) { 
          DARABONBA_PTR_FROM_JSON(expiresAt, expiresAt_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(sizeBytes, sizeBytes_);
          DARABONBA_PTR_FROM_JSON(url, url_);
        };
        Download() = default ;
        Download(const Download &) = default ;
        Download(Download &&) = default ;
        Download(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Download() = default ;
        Download& operator=(const Download &) = default ;
        Download& operator=(Download &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->expiresAt_ == nullptr
        && this->name_ == nullptr && this->sizeBytes_ == nullptr && this->url_ == nullptr; };
        // expiresAt Field Functions 
        bool hasExpiresAt() const { return this->expiresAt_ != nullptr;};
        void deleteExpiresAt() { this->expiresAt_ = nullptr;};
        inline string getExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(expiresAt_, "") };
        inline Download& setExpiresAt(string expiresAt) { DARABONBA_PTR_SET_VALUE(expiresAt_, expiresAt) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Download& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // sizeBytes Field Functions 
        bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
        void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
        inline int64_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0L) };
        inline Download& setSizeBytes(int64_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


        // url Field Functions 
        bool hasUrl() const { return this->url_ != nullptr;};
        void deleteUrl() { this->url_ = nullptr;};
        inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
        inline Download& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


      protected:
        // The expiration time of the session or temporary URL, in RFC 3339 format.
        shared_ptr<string> expiresAt_ {};
        // The recommended file name for downloading.
        shared_ptr<string> name_ {};
        // The size of the file, in bytes.
        shared_ptr<int64_t> sizeBytes_ {};
        // The short-term download URL of the file or archive.
        shared_ptr<string> url_ {};
      };

      virtual bool empty() const override { return this->download_ == nullptr
        && this->errorCode_ == nullptr && this->publishedBytes_ == nullptr && this->results_ == nullptr && this->state_ == nullptr && this->taskId_ == nullptr
        && this->taskType_ == nullptr && this->totalBytes_ == nullptr && this->uploadId_ == nullptr; };
      // download Field Functions 
      bool hasDownload() const { return this->download_ != nullptr;};
      void deleteDownload() { this->download_ = nullptr;};
      inline const Data::Download & getDownload() const { DARABONBA_PTR_GET_CONST(download_, Data::Download) };
      inline Data::Download getDownload() { DARABONBA_PTR_GET(download_, Data::Download) };
      inline Data& setDownload(const Data::Download & download) { DARABONBA_PTR_SET_VALUE(download_, download) };
      inline Data& setDownload(Data::Download && download) { DARABONBA_PTR_SET_RVALUE(download_, download) };


      // errorCode Field Functions 
      bool hasErrorCode() const { return this->errorCode_ != nullptr;};
      void deleteErrorCode() { this->errorCode_ = nullptr;};
      inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
      inline Data& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


      // publishedBytes Field Functions 
      bool hasPublishedBytes() const { return this->publishedBytes_ != nullptr;};
      void deletePublishedBytes() { this->publishedBytes_ = nullptr;};
      inline int64_t getPublishedBytes() const { DARABONBA_PTR_GET_DEFAULT(publishedBytes_, 0L) };
      inline Data& setPublishedBytes(int64_t publishedBytes) { DARABONBA_PTR_SET_VALUE(publishedBytes_, publishedBytes) };


      // results Field Functions 
      bool hasResults() const { return this->results_ != nullptr;};
      void deleteResults() { this->results_ = nullptr;};
      inline const vector<Data::Results> & getResults() const { DARABONBA_PTR_GET_CONST(results_, vector<Data::Results>) };
      inline vector<Data::Results> getResults() { DARABONBA_PTR_GET(results_, vector<Data::Results>) };
      inline Data& setResults(const vector<Data::Results> & results) { DARABONBA_PTR_SET_VALUE(results_, results) };
      inline Data& setResults(vector<Data::Results> && results) { DARABONBA_PTR_SET_RVALUE(results_, results) };


      // state Field Functions 
      bool hasState() const { return this->state_ != nullptr;};
      void deleteState() { this->state_ = nullptr;};
      inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
      inline Data& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Data& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // taskType Field Functions 
      bool hasTaskType() const { return this->taskType_ != nullptr;};
      void deleteTaskType() { this->taskType_ = nullptr;};
      inline string getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, "") };
      inline Data& setTaskType(string taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


      // totalBytes Field Functions 
      bool hasTotalBytes() const { return this->totalBytes_ != nullptr;};
      void deleteTotalBytes() { this->totalBytes_ = nullptr;};
      inline int64_t getTotalBytes() const { DARABONBA_PTR_GET_DEFAULT(totalBytes_, 0L) };
      inline Data& setTotalBytes(int64_t totalBytes) { DARABONBA_PTR_SET_VALUE(totalBytes_, totalBytes) };


      // uploadId Field Functions 
      bool hasUploadId() const { return this->uploadId_ != nullptr;};
      void deleteUploadId() { this->uploadId_ = nullptr;};
      inline string getUploadId() const { DARABONBA_PTR_GET_DEFAULT(uploadId_, "") };
      inline Data& setUploadId(string uploadId) { DARABONBA_PTR_SET_VALUE(uploadId_, uploadId) };


    protected:
      // The information about the downloadable file or archive, including the temporary URL, file name, size, and expiration time.
      shared_ptr<Data::Download> download_ {};
      // The business error code returned when the task fails.
      shared_ptr<string> errorCode_ {};
      // The number of bytes published to the destination space. This parameter is empty when the progress is unknown.
      shared_ptr<int64_t> publishedBytes_ {};
      // The list of deletion results returned for the selected items.
      shared_ptr<vector<Data::Results>> results_ {};
      // The execution status of the current task.
      shared_ptr<string> state_ {};
      // The ID of the asynchronous task. Call GetAgentFileTask in the same file space to query the progress and results.
      shared_ptr<string> taskId_ {};
      // The task type, which is used to distinguish between file upload, archive download, and recursive deletion.
      shared_ptr<string> taskType_ {};
      // The total number of bytes of the files in the upload task.
      shared_ptr<int64_t> totalBytes_ {};
      // The upload session ID of a single file, which is used to commit and publish or stop the upload.
      shared_ptr<string> uploadId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetAgentFileTaskResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetAgentFileTaskResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetAgentFileTaskResponseBody::Data) };
    inline GetAgentFileTaskResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetAgentFileTaskResponseBody::Data) };
    inline GetAgentFileTaskResponseBody& setData(const GetAgentFileTaskResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetAgentFileTaskResponseBody& setData(GetAgentFileTaskResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetAgentFileTaskResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetAgentFileTaskResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAgentFileTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetAgentFileTaskResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business result code.
    shared_ptr<string> code_ {};
    // The business result of querying the agent file task.
    shared_ptr<GetAgentFileTaskResponseBody::Data> data_ {};
    // The HTTP status code returned by the operation.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The result message of the call.
    shared_ptr<string> message_ {};
    // The unique identifier of the request, which can be used to locate the call record.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
