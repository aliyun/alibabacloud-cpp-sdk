// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_COMPLETEUPLOADRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_COMPLETEUPLOADRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class CompleteUploadResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CompleteUploadResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, CompleteUploadResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    CompleteUploadResponseBody() = default ;
    CompleteUploadResponseBody(const CompleteUploadResponseBody &) = default ;
    CompleteUploadResponseBody(CompleteUploadResponseBody &&) = default ;
    CompleteUploadResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CompleteUploadResponseBody() = default ;
    CompleteUploadResponseBody& operator=(const CompleteUploadResponseBody &) = default ;
    CompleteUploadResponseBody& operator=(CompleteUploadResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ActualSizeBytes, actualSizeBytes_);
        DARABONBA_PTR_TO_JSON(Error, error_);
        DARABONBA_PTR_TO_JSON(ExpiresAt, expiresAt_);
        DARABONBA_PTR_TO_JSON(FileName, fileName_);
        DARABONBA_PTR_TO_JSON(MaterialRef, materialRef_);
        DARABONBA_PTR_TO_JSON(ParseStatus, parseStatus_);
        DARABONBA_PTR_TO_JSON(Purpose, purpose_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(UploadId, uploadId_);
        DARABONBA_PTR_TO_JSON(VerifiedSha256, verifiedSha256_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ActualSizeBytes, actualSizeBytes_);
        DARABONBA_PTR_FROM_JSON(Error, error_);
        DARABONBA_PTR_FROM_JSON(ExpiresAt, expiresAt_);
        DARABONBA_PTR_FROM_JSON(FileName, fileName_);
        DARABONBA_PTR_FROM_JSON(MaterialRef, materialRef_);
        DARABONBA_PTR_FROM_JSON(ParseStatus, parseStatus_);
        DARABONBA_PTR_FROM_JSON(Purpose, purpose_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(UploadId, uploadId_);
        DARABONBA_PTR_FROM_JSON(VerifiedSha256, verifiedSha256_);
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
      class MaterialRef : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const MaterialRef& obj) { 
          DARABONBA_PTR_TO_JSON(Sha256, sha256_);
          DARABONBA_PTR_TO_JSON(SizeBytes, sizeBytes_);
          DARABONBA_PTR_TO_JSON(UploadId, uploadId_);
        };
        friend void from_json(const Darabonba::Json& j, MaterialRef& obj) { 
          DARABONBA_PTR_FROM_JSON(Sha256, sha256_);
          DARABONBA_PTR_FROM_JSON(SizeBytes, sizeBytes_);
          DARABONBA_PTR_FROM_JSON(UploadId, uploadId_);
        };
        MaterialRef() = default ;
        MaterialRef(const MaterialRef &) = default ;
        MaterialRef(MaterialRef &&) = default ;
        MaterialRef(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~MaterialRef() = default ;
        MaterialRef& operator=(const MaterialRef &) = default ;
        MaterialRef& operator=(MaterialRef &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->sha256_ == nullptr
        && this->sizeBytes_ == nullptr && this->uploadId_ == nullptr; };
        // sha256 Field Functions 
        bool hasSha256() const { return this->sha256_ != nullptr;};
        void deleteSha256() { this->sha256_ = nullptr;};
        inline string getSha256() const { DARABONBA_PTR_GET_DEFAULT(sha256_, "") };
        inline MaterialRef& setSha256(string sha256) { DARABONBA_PTR_SET_VALUE(sha256_, sha256) };


        // sizeBytes Field Functions 
        bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
        void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
        inline int64_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0L) };
        inline MaterialRef& setSizeBytes(int64_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


        // uploadId Field Functions 
        bool hasUploadId() const { return this->uploadId_ != nullptr;};
        void deleteUploadId() { this->uploadId_ = nullptr;};
        inline string getUploadId() const { DARABONBA_PTR_GET_DEFAULT(uploadId_, "") };
        inline MaterialRef& setUploadId(string uploadId) { DARABONBA_PTR_SET_VALUE(uploadId_, uploadId) };


      protected:
        // 文件内容的 SHA-256 摘要，使用十六进制字符串表示。
        shared_ptr<string> sha256_ {};
        // 内容大小，单位为字节。
        shared_ptr<int64_t> sizeBytes_ {};
        // 上传 ID。
        shared_ptr<string> uploadId_ {};
      };

      class Error : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Error& obj) { 
          DARABONBA_PTR_TO_JSON(Code, code_);
          DARABONBA_PTR_TO_JSON(Message, message_);
        };
        friend void from_json(const Darabonba::Json& j, Error& obj) { 
          DARABONBA_PTR_FROM_JSON(Code, code_);
          DARABONBA_PTR_FROM_JSON(Message, message_);
        };
        Error() = default ;
        Error(const Error &) = default ;
        Error(Error &&) = default ;
        Error(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Error() = default ;
        Error& operator=(const Error &) = default ;
        Error& operator=(Error &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr; };
        // code Field Functions 
        bool hasCode() const { return this->code_ != nullptr;};
        void deleteCode() { this->code_ = nullptr;};
        inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
        inline Error& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


        // message Field Functions 
        bool hasMessage() const { return this->message_ != nullptr;};
        void deleteMessage() { this->message_ = nullptr;};
        inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
        inline Error& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      protected:
        // 代码。
        shared_ptr<string> code_ {};
        // 消息。
        shared_ptr<string> message_ {};
      };

      virtual bool empty() const override { return this->actualSizeBytes_ == nullptr
        && this->error_ == nullptr && this->expiresAt_ == nullptr && this->fileName_ == nullptr && this->materialRef_ == nullptr && this->parseStatus_ == nullptr
        && this->purpose_ == nullptr && this->status_ == nullptr && this->uploadId_ == nullptr && this->verifiedSha256_ == nullptr; };
      // actualSizeBytes Field Functions 
      bool hasActualSizeBytes() const { return this->actualSizeBytes_ != nullptr;};
      void deleteActualSizeBytes() { this->actualSizeBytes_ = nullptr;};
      inline int64_t getActualSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(actualSizeBytes_, 0L) };
      inline Data& setActualSizeBytes(int64_t actualSizeBytes) { DARABONBA_PTR_SET_VALUE(actualSizeBytes_, actualSizeBytes) };


      // error Field Functions 
      bool hasError() const { return this->error_ != nullptr;};
      void deleteError() { this->error_ = nullptr;};
      inline const Data::Error & getError() const { DARABONBA_PTR_GET_CONST(error_, Data::Error) };
      inline Data::Error getError() { DARABONBA_PTR_GET(error_, Data::Error) };
      inline Data& setError(const Data::Error & error) { DARABONBA_PTR_SET_VALUE(error_, error) };
      inline Data& setError(Data::Error && error) { DARABONBA_PTR_SET_RVALUE(error_, error) };


      // expiresAt Field Functions 
      bool hasExpiresAt() const { return this->expiresAt_ != nullptr;};
      void deleteExpiresAt() { this->expiresAt_ = nullptr;};
      inline string getExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(expiresAt_, "") };
      inline Data& setExpiresAt(string expiresAt) { DARABONBA_PTR_SET_VALUE(expiresAt_, expiresAt) };


      // fileName Field Functions 
      bool hasFileName() const { return this->fileName_ != nullptr;};
      void deleteFileName() { this->fileName_ = nullptr;};
      inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
      inline Data& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


      // materialRef Field Functions 
      bool hasMaterialRef() const { return this->materialRef_ != nullptr;};
      void deleteMaterialRef() { this->materialRef_ = nullptr;};
      inline const Data::MaterialRef & getMaterialRef() const { DARABONBA_PTR_GET_CONST(materialRef_, Data::MaterialRef) };
      inline Data::MaterialRef getMaterialRef() { DARABONBA_PTR_GET(materialRef_, Data::MaterialRef) };
      inline Data& setMaterialRef(const Data::MaterialRef & materialRef) { DARABONBA_PTR_SET_VALUE(materialRef_, materialRef) };
      inline Data& setMaterialRef(Data::MaterialRef && materialRef) { DARABONBA_PTR_SET_RVALUE(materialRef_, materialRef) };


      // parseStatus Field Functions 
      bool hasParseStatus() const { return this->parseStatus_ != nullptr;};
      void deleteParseStatus() { this->parseStatus_ = nullptr;};
      inline string getParseStatus() const { DARABONBA_PTR_GET_DEFAULT(parseStatus_, "") };
      inline Data& setParseStatus(string parseStatus) { DARABONBA_PTR_SET_VALUE(parseStatus_, parseStatus) };


      // purpose Field Functions 
      bool hasPurpose() const { return this->purpose_ != nullptr;};
      void deletePurpose() { this->purpose_ = nullptr;};
      inline string getPurpose() const { DARABONBA_PTR_GET_DEFAULT(purpose_, "") };
      inline Data& setPurpose(string purpose) { DARABONBA_PTR_SET_VALUE(purpose_, purpose) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // uploadId Field Functions 
      bool hasUploadId() const { return this->uploadId_ != nullptr;};
      void deleteUploadId() { this->uploadId_ = nullptr;};
      inline string getUploadId() const { DARABONBA_PTR_GET_DEFAULT(uploadId_, "") };
      inline Data& setUploadId(string uploadId) { DARABONBA_PTR_SET_VALUE(uploadId_, uploadId) };


      // verifiedSha256 Field Functions 
      bool hasVerifiedSha256() const { return this->verifiedSha256_ != nullptr;};
      void deleteVerifiedSha256() { this->verifiedSha256_ = nullptr;};
      inline string getVerifiedSha256() const { DARABONBA_PTR_GET_DEFAULT(verifiedSha256_, "") };
      inline Data& setVerifiedSha256(string verifiedSha256) { DARABONBA_PTR_SET_VALUE(verifiedSha256_, verifiedSha256) };


    protected:
      // 实际文件大小，单位为字节。
      shared_ptr<int64_t> actualSizeBytes_ {};
      // 错误。
      shared_ptr<Data::Error> error_ {};
      // 过期时刻，示例使用 ISO 8601 格式。
      shared_ptr<string> expiresAt_ {};
      // 文件名称。
      shared_ptr<string> fileName_ {};
      // 材料引用。
      shared_ptr<Data::MaterialRef> materialRef_ {};
      // 上传文件解析任务的状态。
      shared_ptr<string> parseStatus_ {};
      // 用途。
      shared_ptr<string> purpose_ {};
      // 当前资源或操作的处理状态。
      shared_ptr<string> status_ {};
      // 上传 ID。
      shared_ptr<string> uploadId_ {};
      // 服务端核验得到的文件 SHA-256 摘要。
      shared_ptr<string> verifiedSha256_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CompleteUploadResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CompleteUploadResponseBody::Data) };
    inline CompleteUploadResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CompleteUploadResponseBody::Data) };
    inline CompleteUploadResponseBody& setData(const CompleteUploadResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CompleteUploadResponseBody& setData(CompleteUploadResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CompleteUploadResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // 本次操作返回的业务数据，字段含义见下级参数。
    shared_ptr<CompleteUploadResponseBody::Data> data_ {};
    // 请求的唯一标识，可用于定位本次调用。
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
