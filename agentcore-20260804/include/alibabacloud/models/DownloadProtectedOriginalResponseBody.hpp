// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DOWNLOADPROTECTEDORIGINALRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DOWNLOADPROTECTEDORIGINALRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class DownloadProtectedOriginalResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DownloadProtectedOriginalResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DownloadProtectedOriginalResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    DownloadProtectedOriginalResponseBody() = default ;
    DownloadProtectedOriginalResponseBody(const DownloadProtectedOriginalResponseBody &) = default ;
    DownloadProtectedOriginalResponseBody(DownloadProtectedOriginalResponseBody &&) = default ;
    DownloadProtectedOriginalResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DownloadProtectedOriginalResponseBody() = default ;
    DownloadProtectedOriginalResponseBody& operator=(const DownloadProtectedOriginalResponseBody &) = default ;
    DownloadProtectedOriginalResponseBody& operator=(DownloadProtectedOriginalResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(assetId, assetId_);
        DARABONBA_PTR_TO_JSON(contentBase64, contentBase64_);
        DARABONBA_PTR_TO_JSON(fileName, fileName_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(assetId, assetId_);
        DARABONBA_PTR_FROM_JSON(contentBase64, contentBase64_);
        DARABONBA_PTR_FROM_JSON(fileName, fileName_);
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
      virtual bool empty() const override { return this->assetId_ == nullptr
        && this->contentBase64_ == nullptr && this->fileName_ == nullptr; };
      // assetId Field Functions 
      bool hasAssetId() const { return this->assetId_ != nullptr;};
      void deleteAssetId() { this->assetId_ = nullptr;};
      inline string getAssetId() const { DARABONBA_PTR_GET_DEFAULT(assetId_, "") };
      inline Data& setAssetId(string assetId) { DARABONBA_PTR_SET_VALUE(assetId_, assetId) };


      // contentBase64 Field Functions 
      bool hasContentBase64() const { return this->contentBase64_ != nullptr;};
      void deleteContentBase64() { this->contentBase64_ = nullptr;};
      inline string getContentBase64() const { DARABONBA_PTR_GET_DEFAULT(contentBase64_, "") };
      inline Data& setContentBase64(string contentBase64) { DARABONBA_PTR_SET_VALUE(contentBase64_, contentBase64) };


      // fileName Field Functions 
      bool hasFileName() const { return this->fileName_ != nullptr;};
      void deleteFileName() { this->fileName_ = nullptr;};
      inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
      inline Data& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    protected:
      // The ID of the asset read in the current request.
      shared_ptr<string> assetId_ {};
      // The standard Base64 encoding of the raw bytes of the original file.
      shared_ptr<string> contentBase64_ {};
      // The file name to be used by the caller when saving the file.
      shared_ptr<string> fileName_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DownloadProtectedOriginalResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DownloadProtectedOriginalResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DownloadProtectedOriginalResponseBody::Data) };
    inline DownloadProtectedOriginalResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DownloadProtectedOriginalResponseBody::Data) };
    inline DownloadProtectedOriginalResponseBody& setData(const DownloadProtectedOriginalResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DownloadProtectedOriginalResponseBody& setData(DownloadProtectedOriginalResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline DownloadProtectedOriginalResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DownloadProtectedOriginalResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DownloadProtectedOriginalResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DownloadProtectedOriginalResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business status code. SUCCESS is returned if the request succeeds, and the corresponding error code is returned if the request fails.
    shared_ptr<string> code_ {};
    // The bytes unsealed after the current authentication. The original file response must not be cached.
    shared_ptr<DownloadProtectedOriginalResponseBody::Data> data_ {};
    // The HTTP status code returned for the request.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The processing result of the request. If the request fails, you can check the cause by using the code.
    shared_ptr<string> message_ {};
    // The unique identifier of the request. Provide this ID when you troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
