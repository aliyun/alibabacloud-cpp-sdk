// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPLOADPROTECTEDORIGINALPARTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPLOADPROTECTEDORIGINALPARTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class UploadProtectedOriginalPartRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UploadProtectedOriginalPartRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, UploadProtectedOriginalPartRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    UploadProtectedOriginalPartRequest() = default ;
    UploadProtectedOriginalPartRequest(const UploadProtectedOriginalPartRequest &) = default ;
    UploadProtectedOriginalPartRequest(UploadProtectedOriginalPartRequest &&) = default ;
    UploadProtectedOriginalPartRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UploadProtectedOriginalPartRequest() = default ;
    UploadProtectedOriginalPartRequest& operator=(const UploadProtectedOriginalPartRequest &) = default ;
    UploadProtectedOriginalPartRequest& operator=(UploadProtectedOriginalPartRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(contentBase64, contentBase64_);
        DARABONBA_PTR_TO_JSON(fileSha256, fileSha256_);
        DARABONBA_PTR_TO_JSON(fileSize, fileSize_);
        DARABONBA_PTR_TO_JSON(partNumber, partNumber_);
        DARABONBA_PTR_TO_JSON(partSha256, partSha256_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(contentBase64, contentBase64_);
        DARABONBA_PTR_FROM_JSON(fileSha256, fileSha256_);
        DARABONBA_PTR_FROM_JSON(fileSize, fileSize_);
        DARABONBA_PTR_FROM_JSON(partNumber, partNumber_);
        DARABONBA_PTR_FROM_JSON(partSha256, partSha256_);
      };
      Body() = default ;
      Body(const Body &) = default ;
      Body(Body &&) = default ;
      Body(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Body() = default ;
      Body& operator=(const Body &) = default ;
      Body& operator=(Body &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->contentBase64_ == nullptr
        && this->fileSha256_ == nullptr && this->fileSize_ == nullptr && this->partNumber_ == nullptr && this->partSha256_ == nullptr; };
      // contentBase64 Field Functions 
      bool hasContentBase64() const { return this->contentBase64_ != nullptr;};
      void deleteContentBase64() { this->contentBase64_ = nullptr;};
      inline string getContentBase64() const { DARABONBA_PTR_GET_DEFAULT(contentBase64_, "") };
      inline Body& setContentBase64(string contentBase64) { DARABONBA_PTR_SET_VALUE(contentBase64_, contentBase64) };


      // fileSha256 Field Functions 
      bool hasFileSha256() const { return this->fileSha256_ != nullptr;};
      void deleteFileSha256() { this->fileSha256_ = nullptr;};
      inline string getFileSha256() const { DARABONBA_PTR_GET_DEFAULT(fileSha256_, "") };
      inline Body& setFileSha256(string fileSha256) { DARABONBA_PTR_SET_VALUE(fileSha256_, fileSha256) };


      // fileSize Field Functions 
      bool hasFileSize() const { return this->fileSize_ != nullptr;};
      void deleteFileSize() { this->fileSize_ = nullptr;};
      inline int64_t getFileSize() const { DARABONBA_PTR_GET_DEFAULT(fileSize_, 0L) };
      inline Body& setFileSize(int64_t fileSize) { DARABONBA_PTR_SET_VALUE(fileSize_, fileSize) };


      // partNumber Field Functions 
      bool hasPartNumber() const { return this->partNumber_ != nullptr;};
      void deletePartNumber() { this->partNumber_ = nullptr;};
      inline int32_t getPartNumber() const { DARABONBA_PTR_GET_DEFAULT(partNumber_, 0) };
      inline Body& setPartNumber(int32_t partNumber) { DARABONBA_PTR_SET_VALUE(partNumber_, partNumber) };


      // partSha256 Field Functions 
      bool hasPartSha256() const { return this->partSha256_ != nullptr;};
      void deletePartSha256() { this->partSha256_ = nullptr;};
      inline string getPartSha256() const { DARABONBA_PTR_GET_DEFAULT(partSha256_, "") };
      inline Body& setPartSha256(string partSha256) { DARABONBA_PTR_SET_VALUE(partSha256_, partSha256) };


    protected:
      // The standard Base64-encoded string of the raw bytes of the current part.
      // 
      // This parameter is required.
      shared_ptr<string> contentBase64_ {};
      // The SHA-256 hash of the raw bytes of the complete file, represented as a 64-character lowercase hexadecimal string.
      // 
      // This parameter is required.
      shared_ptr<string> fileSha256_ {};
      // The total number of bytes after decoding. Valid values: 1 to 52428800.
      // 
      // This parameter is required.
      shared_ptr<int64_t> fileSize_ {};
      // The sequence number of the part, starting from 1. A maximum of 13 parts are supported.
      // 
      // This parameter is required.
      shared_ptr<int32_t> partNumber_ {};
      // The SHA-256 hash of the raw bytes of the current part, represented as a 64-character lowercase hexadecimal string.
      // 
      // This parameter is required.
      shared_ptr<string> partSha256_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const UploadProtectedOriginalPartRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, UploadProtectedOriginalPartRequest::Body) };
    inline UploadProtectedOriginalPartRequest::Body getBody() { DARABONBA_PTR_GET(body_, UploadProtectedOriginalPartRequest::Body) };
    inline UploadProtectedOriginalPartRequest& setBody(const UploadProtectedOriginalPartRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline UploadProtectedOriginalPartRequest& setBody(UploadProtectedOriginalPartRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // Each part is 4 MiB in size, except for the last part, which can be smaller than 4 MiB. Parts with the same asset ID and file checksum can be uploaded out of order and retried.
    // 
    // This parameter is required.
    shared_ptr<UploadProtectedOriginalPartRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
