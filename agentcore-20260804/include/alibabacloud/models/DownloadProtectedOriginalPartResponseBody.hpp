// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DOWNLOADPROTECTEDORIGINALPARTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DOWNLOADPROTECTEDORIGINALPARTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class DownloadProtectedOriginalPartResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DownloadProtectedOriginalPartResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DownloadProtectedOriginalPartResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    DownloadProtectedOriginalPartResponseBody() = default ;
    DownloadProtectedOriginalPartResponseBody(const DownloadProtectedOriginalPartResponseBody &) = default ;
    DownloadProtectedOriginalPartResponseBody(DownloadProtectedOriginalPartResponseBody &&) = default ;
    DownloadProtectedOriginalPartResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DownloadProtectedOriginalPartResponseBody() = default ;
    DownloadProtectedOriginalPartResponseBody& operator=(const DownloadProtectedOriginalPartResponseBody &) = default ;
    DownloadProtectedOriginalPartResponseBody& operator=(DownloadProtectedOriginalPartResponseBody &&) = default ;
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
        DARABONBA_PTR_TO_JSON(fileSha256, fileSha256_);
        DARABONBA_PTR_TO_JSON(fileSize, fileSize_);
        DARABONBA_PTR_TO_JSON(partCount, partCount_);
        DARABONBA_PTR_TO_JSON(partNumber, partNumber_);
        DARABONBA_PTR_TO_JSON(partSha256, partSha256_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(assetId, assetId_);
        DARABONBA_PTR_FROM_JSON(contentBase64, contentBase64_);
        DARABONBA_PTR_FROM_JSON(fileName, fileName_);
        DARABONBA_PTR_FROM_JSON(fileSha256, fileSha256_);
        DARABONBA_PTR_FROM_JSON(fileSize, fileSize_);
        DARABONBA_PTR_FROM_JSON(partCount, partCount_);
        DARABONBA_PTR_FROM_JSON(partNumber, partNumber_);
        DARABONBA_PTR_FROM_JSON(partSha256, partSha256_);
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
        && this->contentBase64_ == nullptr && this->fileName_ == nullptr && this->fileSha256_ == nullptr && this->fileSize_ == nullptr && this->partCount_ == nullptr
        && this->partNumber_ == nullptr && this->partSha256_ == nullptr; };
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


      // fileSha256 Field Functions 
      bool hasFileSha256() const { return this->fileSha256_ != nullptr;};
      void deleteFileSha256() { this->fileSha256_ = nullptr;};
      inline string getFileSha256() const { DARABONBA_PTR_GET_DEFAULT(fileSha256_, "") };
      inline Data& setFileSha256(string fileSha256) { DARABONBA_PTR_SET_VALUE(fileSha256_, fileSha256) };


      // fileSize Field Functions 
      bool hasFileSize() const { return this->fileSize_ != nullptr;};
      void deleteFileSize() { this->fileSize_ = nullptr;};
      inline int64_t getFileSize() const { DARABONBA_PTR_GET_DEFAULT(fileSize_, 0L) };
      inline Data& setFileSize(int64_t fileSize) { DARABONBA_PTR_SET_VALUE(fileSize_, fileSize) };


      // partCount Field Functions 
      bool hasPartCount() const { return this->partCount_ != nullptr;};
      void deletePartCount() { this->partCount_ = nullptr;};
      inline int32_t getPartCount() const { DARABONBA_PTR_GET_DEFAULT(partCount_, 0) };
      inline Data& setPartCount(int32_t partCount) { DARABONBA_PTR_SET_VALUE(partCount_, partCount) };


      // partNumber Field Functions 
      bool hasPartNumber() const { return this->partNumber_ != nullptr;};
      void deletePartNumber() { this->partNumber_ = nullptr;};
      inline int32_t getPartNumber() const { DARABONBA_PTR_GET_DEFAULT(partNumber_, 0) };
      inline Data& setPartNumber(int32_t partNumber) { DARABONBA_PTR_SET_VALUE(partNumber_, partNumber) };


      // partSha256 Field Functions 
      bool hasPartSha256() const { return this->partSha256_ != nullptr;};
      void deletePartSha256() { this->partSha256_ = nullptr;};
      inline string getPartSha256() const { DARABONBA_PTR_GET_DEFAULT(partSha256_, "") };
      inline Data& setPartSha256(string partSha256) { DARABONBA_PTR_SET_VALUE(partSha256_, partSha256) };


    protected:
      // The ID of the asset read in this request.
      shared_ptr<string> assetId_ {};
      // The standard Base64 encoding of the original bytes of the current part.
      shared_ptr<string> contentBase64_ {};
      // The file name used by the caller when saving the file.
      shared_ptr<string> fileName_ {};
      // The SHA-256 hash of the original bytes of the complete file, represented as a 64-character lowercase hexadecimal string.
      shared_ptr<string> fileSha256_ {};
      // The total number of bytes after decoding. Valid values: 1 to 52428800.
      shared_ptr<int64_t> fileSize_ {};
      // The total number of parts calculated based on 4 MiB per part. The last part can be smaller.
      shared_ptr<int32_t> partCount_ {};
      // The sequence number of the part. Valid values: 1 to 13.
      shared_ptr<int32_t> partNumber_ {};
      // The SHA-256 hash of the original bytes of the current part, represented as a 64-character lowercase hexadecimal string.
      shared_ptr<string> partSha256_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DownloadProtectedOriginalPartResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DownloadProtectedOriginalPartResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DownloadProtectedOriginalPartResponseBody::Data) };
    inline DownloadProtectedOriginalPartResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DownloadProtectedOriginalPartResponseBody::Data) };
    inline DownloadProtectedOriginalPartResponseBody& setData(const DownloadProtectedOriginalPartResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DownloadProtectedOriginalPartResponseBody& setData(DownloadProtectedOriginalPartResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline DownloadProtectedOriginalPartResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DownloadProtectedOriginalPartResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DownloadProtectedOriginalPartResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DownloadProtectedOriginalPartResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // Returns SUCCESS if the request succeeds, or the corresponding error code if the request fails.
    shared_ptr<string> code_ {};
    // The bytes unsealed after the current authentication. Do not cache responses for original files.
    shared_ptr<DownloadProtectedOriginalPartResponseBody::Data> data_ {};
    // The HTTP status code returned for the request.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The processing result of the request. If the request fails, you can check the cause based on the code.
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
