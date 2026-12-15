// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_COMPLETEPROTECTEDORIGINALUPLOADREQUEST_HPP_
#define ALIBABACLOUD_MODELS_COMPLETEPROTECTEDORIGINALUPLOADREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class CompleteProtectedOriginalUploadRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CompleteProtectedOriginalUploadRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, CompleteProtectedOriginalUploadRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    CompleteProtectedOriginalUploadRequest() = default ;
    CompleteProtectedOriginalUploadRequest(const CompleteProtectedOriginalUploadRequest &) = default ;
    CompleteProtectedOriginalUploadRequest(CompleteProtectedOriginalUploadRequest &&) = default ;
    CompleteProtectedOriginalUploadRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CompleteProtectedOriginalUploadRequest() = default ;
    CompleteProtectedOriginalUploadRequest& operator=(const CompleteProtectedOriginalUploadRequest &) = default ;
    CompleteProtectedOriginalUploadRequest& operator=(CompleteProtectedOriginalUploadRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(fileName, fileName_);
        DARABONBA_PTR_TO_JSON(fileSha256, fileSha256_);
        DARABONBA_PTR_TO_JSON(fileSize, fileSize_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(fileName, fileName_);
        DARABONBA_PTR_FROM_JSON(fileSha256, fileSha256_);
        DARABONBA_PTR_FROM_JSON(fileSize, fileSize_);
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
      virtual bool empty() const override { return this->fileName_ == nullptr
        && this->fileSha256_ == nullptr && this->fileSize_ == nullptr; };
      // fileName Field Functions 
      bool hasFileName() const { return this->fileName_ != nullptr;};
      void deleteFileName() { this->fileName_ = nullptr;};
      inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
      inline Body& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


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


    protected:
      // 原件名称及受支持的扩展名。
      // 
      // This parameter is required.
      shared_ptr<string> fileName_ {};
      // 完整文件原始字节的 SHA-256，64 位小写十六进制。
      // 
      // This parameter is required.
      shared_ptr<string> fileSha256_ {};
      // 解码后的总字节数，范围为 1 至 52428800。
      // 
      // This parameter is required.
      shared_ptr<int64_t> fileSize_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const CompleteProtectedOriginalUploadRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, CompleteProtectedOriginalUploadRequest::Body) };
    inline CompleteProtectedOriginalUploadRequest::Body getBody() { DARABONBA_PTR_GET(body_, CompleteProtectedOriginalUploadRequest::Body) };
    inline CompleteProtectedOriginalUploadRequest& setBody(const CompleteProtectedOriginalUploadRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline CompleteProtectedOriginalUploadRequest& setBody(CompleteProtectedOriginalUploadRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // 使用上传分片时相同的资产 ID、文件大小和校验值。
    // 
    // This parameter is required.
    shared_ptr<CompleteProtectedOriginalUploadRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
