// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAGENTFILEDOWNLOADRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEAGENTFILEDOWNLOADRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class CreateAgentFileDownloadResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAgentFileDownloadResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAgentFileDownloadResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    CreateAgentFileDownloadResponseBody() = default ;
    CreateAgentFileDownloadResponseBody(const CreateAgentFileDownloadResponseBody &) = default ;
    CreateAgentFileDownloadResponseBody(CreateAgentFileDownloadResponseBody &&) = default ;
    CreateAgentFileDownloadResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAgentFileDownloadResponseBody() = default ;
    CreateAgentFileDownloadResponseBody& operator=(const CreateAgentFileDownloadResponseBody &) = default ;
    CreateAgentFileDownloadResponseBody& operator=(CreateAgentFileDownloadResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(download, download_);
        DARABONBA_PTR_TO_JSON(mode, mode_);
        DARABONBA_PTR_TO_JSON(taskId, taskId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(download, download_);
        DARABONBA_PTR_FROM_JSON(mode, mode_);
        DARABONBA_PTR_FROM_JSON(taskId, taskId_);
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
        // The recommended file name for the download.
        shared_ptr<string> name_ {};
        // The size of the file, in bytes.
        shared_ptr<int64_t> sizeBytes_ {};
        // The short-term download URL of the file or archive.
        shared_ptr<string> url_ {};
      };

      virtual bool empty() const override { return this->download_ == nullptr
        && this->mode_ == nullptr && this->taskId_ == nullptr; };
      // download Field Functions 
      bool hasDownload() const { return this->download_ != nullptr;};
      void deleteDownload() { this->download_ = nullptr;};
      inline const Data::Download & getDownload() const { DARABONBA_PTR_GET_CONST(download_, Data::Download) };
      inline Data::Download getDownload() { DARABONBA_PTR_GET(download_, Data::Download) };
      inline Data& setDownload(const Data::Download & download) { DARABONBA_PTR_SET_VALUE(download_, download) };
      inline Data& setDownload(Data::Download && download) { DARABONBA_PTR_SET_RVALUE(download_, download) };


      // mode Field Functions 
      bool hasMode() const { return this->mode_ != nullptr;};
      void deleteMode() { this->mode_ = nullptr;};
      inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
      inline Data& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Data& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    protected:
      // The information about the downloadable file or archive, including the temporary URL, file name, size, and expiration time.
      shared_ptr<Data::Download> download_ {};
      // The download mode. DIRECT indicates that the download URL is returned directly for a single file. TASK indicates that an archive task is returned for packaged downloads.
      shared_ptr<string> mode_ {};
      // The ID of the asynchronous task. You can call the GetAgentFileTask operation in the same file space to query the progress and result.
      shared_ptr<string> taskId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateAgentFileDownloadResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CreateAgentFileDownloadResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CreateAgentFileDownloadResponseBody::Data) };
    inline CreateAgentFileDownloadResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CreateAgentFileDownloadResponseBody::Data) };
    inline CreateAgentFileDownloadResponseBody& setData(const CreateAgentFileDownloadResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CreateAgentFileDownloadResponseBody& setData(CreateAgentFileDownloadResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline CreateAgentFileDownloadResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateAgentFileDownloadResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateAgentFileDownloadResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateAgentFileDownloadResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business result code.
    shared_ptr<string> code_ {};
    // The business result of the agent file download request.
    shared_ptr<CreateAgentFileDownloadResponseBody::Data> data_ {};
    // The HTTP status code returned by the operation.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The result description of the call.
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
