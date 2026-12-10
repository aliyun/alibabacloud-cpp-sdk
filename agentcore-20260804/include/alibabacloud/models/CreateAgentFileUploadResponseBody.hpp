// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAGENTFILEUPLOADRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEAGENTFILEUPLOADRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class CreateAgentFileUploadResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAgentFileUploadResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAgentFileUploadResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    CreateAgentFileUploadResponseBody() = default ;
    CreateAgentFileUploadResponseBody(const CreateAgentFileUploadResponseBody &) = default ;
    CreateAgentFileUploadResponseBody(CreateAgentFileUploadResponseBody &&) = default ;
    CreateAgentFileUploadResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAgentFileUploadResponseBody() = default ;
    CreateAgentFileUploadResponseBody& operator=(const CreateAgentFileUploadResponseBody &) = default ;
    CreateAgentFileUploadResponseBody& operator=(CreateAgentFileUploadResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(files, files_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(files, files_);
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
      class Files : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Files& obj) { 
          DARABONBA_PTR_TO_JSON(clientFileId, clientFileId_);
          DARABONBA_PTR_TO_JSON(expiresAt, expiresAt_);
          DARABONBA_PTR_TO_JSON(staging, staging_);
          DARABONBA_PTR_TO_JSON(state, state_);
          DARABONBA_PTR_TO_JSON(taskId, taskId_);
          DARABONBA_PTR_TO_JSON(uploadId, uploadId_);
        };
        friend void from_json(const Darabonba::Json& j, Files& obj) { 
          DARABONBA_PTR_FROM_JSON(clientFileId, clientFileId_);
          DARABONBA_PTR_FROM_JSON(expiresAt, expiresAt_);
          DARABONBA_PTR_FROM_JSON(staging, staging_);
          DARABONBA_PTR_FROM_JSON(state, state_);
          DARABONBA_PTR_FROM_JSON(taskId, taskId_);
          DARABONBA_PTR_FROM_JSON(uploadId, uploadId_);
        };
        Files() = default ;
        Files(const Files &) = default ;
        Files(Files &&) = default ;
        Files(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Files() = default ;
        Files& operator=(const Files &) = default ;
        Files& operator=(Files &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Staging : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Staging& obj) { 
            DARABONBA_PTR_TO_JSON(channel, channel_);
            DARABONBA_PTR_TO_JSON(expiresAt, expiresAt_);
            DARABONBA_PTR_TO_JSON(headers, headers_);
            DARABONBA_PTR_TO_JSON(maxSize, maxSize_);
            DARABONBA_PTR_TO_JSON(receipt, receipt_);
            DARABONBA_PTR_TO_JSON(uploadMethod, uploadMethod_);
            DARABONBA_PTR_TO_JSON(uploadUrl, uploadUrl_);
          };
          friend void from_json(const Darabonba::Json& j, Staging& obj) { 
            DARABONBA_PTR_FROM_JSON(channel, channel_);
            DARABONBA_PTR_FROM_JSON(expiresAt, expiresAt_);
            DARABONBA_PTR_FROM_JSON(headers, headers_);
            DARABONBA_PTR_FROM_JSON(maxSize, maxSize_);
            DARABONBA_PTR_FROM_JSON(receipt, receipt_);
            DARABONBA_PTR_FROM_JSON(uploadMethod, uploadMethod_);
            DARABONBA_PTR_FROM_JSON(uploadUrl, uploadUrl_);
          };
          Staging() = default ;
          Staging(const Staging &) = default ;
          Staging(Staging &&) = default ;
          Staging(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Staging() = default ;
          Staging& operator=(const Staging &) = default ;
          Staging& operator=(Staging &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->channel_ == nullptr
        && this->expiresAt_ == nullptr && this->headers_ == nullptr && this->maxSize_ == nullptr && this->receipt_ == nullptr && this->uploadMethod_ == nullptr
        && this->uploadUrl_ == nullptr; };
          // channel Field Functions 
          bool hasChannel() const { return this->channel_ != nullptr;};
          void deleteChannel() { this->channel_ = nullptr;};
          inline string getChannel() const { DARABONBA_PTR_GET_DEFAULT(channel_, "") };
          inline Staging& setChannel(string channel) { DARABONBA_PTR_SET_VALUE(channel_, channel) };


          // expiresAt Field Functions 
          bool hasExpiresAt() const { return this->expiresAt_ != nullptr;};
          void deleteExpiresAt() { this->expiresAt_ = nullptr;};
          inline string getExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(expiresAt_, "") };
          inline Staging& setExpiresAt(string expiresAt) { DARABONBA_PTR_SET_VALUE(expiresAt_, expiresAt) };


          // headers Field Functions 
          bool hasHeaders() const { return this->headers_ != nullptr;};
          void deleteHeaders() { this->headers_ = nullptr;};
          inline const map<string, string> & getHeaders() const { DARABONBA_PTR_GET_CONST(headers_, map<string, string>) };
          inline map<string, string> getHeaders() { DARABONBA_PTR_GET(headers_, map<string, string>) };
          inline Staging& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
          inline Staging& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


          // maxSize Field Functions 
          bool hasMaxSize() const { return this->maxSize_ != nullptr;};
          void deleteMaxSize() { this->maxSize_ = nullptr;};
          inline int64_t getMaxSize() const { DARABONBA_PTR_GET_DEFAULT(maxSize_, 0L) };
          inline Staging& setMaxSize(int64_t maxSize) { DARABONBA_PTR_SET_VALUE(maxSize_, maxSize) };


          // receipt Field Functions 
          bool hasReceipt() const { return this->receipt_ != nullptr;};
          void deleteReceipt() { this->receipt_ = nullptr;};
          inline string getReceipt() const { DARABONBA_PTR_GET_DEFAULT(receipt_, "") };
          inline Staging& setReceipt(string receipt) { DARABONBA_PTR_SET_VALUE(receipt_, receipt) };


          // uploadMethod Field Functions 
          bool hasUploadMethod() const { return this->uploadMethod_ != nullptr;};
          void deleteUploadMethod() { this->uploadMethod_ = nullptr;};
          inline string getUploadMethod() const { DARABONBA_PTR_GET_DEFAULT(uploadMethod_, "") };
          inline Staging& setUploadMethod(string uploadMethod) { DARABONBA_PTR_SET_VALUE(uploadMethod_, uploadMethod) };


          // uploadUrl Field Functions 
          bool hasUploadUrl() const { return this->uploadUrl_ != nullptr;};
          void deleteUploadUrl() { this->uploadUrl_ = nullptr;};
          inline string getUploadUrl() const { DARABONBA_PTR_GET_DEFAULT(uploadUrl_, "") };
          inline Staging& setUploadUrl(string uploadUrl) { DARABONBA_PTR_SET_VALUE(uploadUrl_, uploadUrl) };


        protected:
          // The channel identifier used for staging upload.
          shared_ptr<string> channel_ {};
          // The expiration time of the session or temporary address, in RFC 3339 format.
          shared_ptr<string> expiresAt_ {};
          // The request header key-value pairs that must be carried as-is during direct upload.
          shared_ptr<map<string, string>> headers_ {};
          // The maximum number of bytes allowed for this staging upload.
          shared_ptr<int64_t> maxSize_ {};
          // The staging credential for the current upload session. Pass it back as-is when submitting for publication after the file is directly uploaded.
          shared_ptr<string> receipt_ {};
          // The HTTP method used for direct upload, subject to the return value of this session.
          shared_ptr<string> uploadMethod_ {};
          // The short-term upload URL for the current file, which must be used before expiration.
          shared_ptr<string> uploadUrl_ {};
        };

        virtual bool empty() const override { return this->clientFileId_ == nullptr
        && this->expiresAt_ == nullptr && this->staging_ == nullptr && this->state_ == nullptr && this->taskId_ == nullptr && this->uploadId_ == nullptr; };
        // clientFileId Field Functions 
        bool hasClientFileId() const { return this->clientFileId_ != nullptr;};
        void deleteClientFileId() { this->clientFileId_ = nullptr;};
        inline string getClientFileId() const { DARABONBA_PTR_GET_DEFAULT(clientFileId_, "") };
        inline Files& setClientFileId(string clientFileId) { DARABONBA_PTR_SET_VALUE(clientFileId_, clientFileId) };


        // expiresAt Field Functions 
        bool hasExpiresAt() const { return this->expiresAt_ != nullptr;};
        void deleteExpiresAt() { this->expiresAt_ = nullptr;};
        inline string getExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(expiresAt_, "") };
        inline Files& setExpiresAt(string expiresAt) { DARABONBA_PTR_SET_VALUE(expiresAt_, expiresAt) };


        // staging Field Functions 
        bool hasStaging() const { return this->staging_ != nullptr;};
        void deleteStaging() { this->staging_ = nullptr;};
        inline const Files::Staging & getStaging() const { DARABONBA_PTR_GET_CONST(staging_, Files::Staging) };
        inline Files::Staging getStaging() { DARABONBA_PTR_GET(staging_, Files::Staging) };
        inline Files& setStaging(const Files::Staging & staging) { DARABONBA_PTR_SET_VALUE(staging_, staging) };
        inline Files& setStaging(Files::Staging && staging) { DARABONBA_PTR_SET_RVALUE(staging_, staging) };


        // state Field Functions 
        bool hasState() const { return this->state_ != nullptr;};
        void deleteState() { this->state_ = nullptr;};
        inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
        inline Files& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


        // taskId Field Functions 
        bool hasTaskId() const { return this->taskId_ != nullptr;};
        void deleteTaskId() { this->taskId_ = nullptr;};
        inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
        inline Files& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


        // uploadId Field Functions 
        bool hasUploadId() const { return this->uploadId_ != nullptr;};
        void deleteUploadId() { this->uploadId_ = nullptr;};
        inline string getUploadId() const { DARABONBA_PTR_GET_DEFAULT(uploadId_, "") };
        inline Files& setUploadId(string uploadId) { DARABONBA_PTR_SET_VALUE(uploadId_, uploadId) };


      protected:
        // The unique identifier assigned to the file by the caller in this batch upload, used to match the returned upload session.
        shared_ptr<string> clientFileId_ {};
        // The expiration time of the session or temporary address, in RFC 3339 format.
        shared_ptr<string> expiresAt_ {};
        // The temporary direct upload information for the current file, including the address, request method, request headers, and commit credentials.
        shared_ptr<Files::Staging> staging_ {};
        // The state of the current file upload session.
        shared_ptr<string> state_ {};
        // The asynchronous task ID. Call GetAgentFileTask in the same file space to query the progress and result.
        shared_ptr<string> taskId_ {};
        // The upload session ID of a single file, which is used to submit, publish, or stop the upload.
        shared_ptr<string> uploadId_ {};
      };

      virtual bool empty() const override { return this->files_ == nullptr; };
      // files Field Functions 
      bool hasFiles() const { return this->files_ != nullptr;};
      void deleteFiles() { this->files_ = nullptr;};
      inline const vector<Data::Files> & getFiles() const { DARABONBA_PTR_GET_CONST(files_, vector<Data::Files>) };
      inline vector<Data::Files> getFiles() { DARABONBA_PTR_GET(files_, vector<Data::Files>) };
      inline Data& setFiles(const vector<Data::Files> & files) { DARABONBA_PTR_SET_VALUE(files_, files) };
      inline Data& setFiles(vector<Data::Files> && files) { DARABONBA_PTR_SET_RVALUE(files_, files) };


    protected:
      // The upload sessions returned for each file, corresponding to the clientFileId in the request.
      shared_ptr<vector<Data::Files>> files_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateAgentFileUploadResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CreateAgentFileUploadResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CreateAgentFileUploadResponseBody::Data) };
    inline CreateAgentFileUploadResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CreateAgentFileUploadResponseBody::Data) };
    inline CreateAgentFileUploadResponseBody& setData(const CreateAgentFileUploadResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CreateAgentFileUploadResponseBody& setData(CreateAgentFileUploadResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline CreateAgentFileUploadResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateAgentFileUploadResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateAgentFileUploadResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateAgentFileUploadResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business result code.
    shared_ptr<string> code_ {};
    // The business result of the agent file upload request.
    shared_ptr<CreateAgentFileUploadResponseBody::Data> data_ {};
    // The HTTP status code returned by the operation.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The result message of the call.
    shared_ptr<string> message_ {};
    // The unique identifier of the request, which can be used to locate the call record.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
