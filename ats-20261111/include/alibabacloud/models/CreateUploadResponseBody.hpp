// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEUPLOADRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEUPLOADRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class CreateUploadResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateUploadResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateUploadResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    CreateUploadResponseBody() = default ;
    CreateUploadResponseBody(const CreateUploadResponseBody &) = default ;
    CreateUploadResponseBody(CreateUploadResponseBody &&) = default ;
    CreateUploadResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateUploadResponseBody() = default ;
    CreateUploadResponseBody& operator=(const CreateUploadResponseBody &) = default ;
    CreateUploadResponseBody& operator=(CreateUploadResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ExpectedSha256, expectedSha256_);
        DARABONBA_PTR_TO_JSON(ExpiresAt, expiresAt_);
        DARABONBA_PTR_TO_JSON(FormFields, formFields_);
        DARABONBA_PTR_TO_JSON(Headers, headers_);
        DARABONBA_PTR_TO_JSON(Method, method_);
        DARABONBA_PTR_TO_JSON(Purpose, purpose_);
        DARABONBA_PTR_TO_JSON(RequiredSizeBytes, requiredSizeBytes_);
        DARABONBA_PTR_TO_JSON(UploadId, uploadId_);
        DARABONBA_PTR_TO_JSON(Url, url_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ExpectedSha256, expectedSha256_);
        DARABONBA_PTR_FROM_JSON(ExpiresAt, expiresAt_);
        DARABONBA_PTR_FROM_JSON(FormFields, formFields_);
        DARABONBA_PTR_FROM_JSON(Headers, headers_);
        DARABONBA_PTR_FROM_JSON(Method, method_);
        DARABONBA_PTR_FROM_JSON(Purpose, purpose_);
        DARABONBA_PTR_FROM_JSON(RequiredSizeBytes, requiredSizeBytes_);
        DARABONBA_PTR_FROM_JSON(UploadId, uploadId_);
        DARABONBA_PTR_FROM_JSON(Url, url_);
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
      virtual bool empty() const override { return this->expectedSha256_ == nullptr
        && this->expiresAt_ == nullptr && this->formFields_ == nullptr && this->headers_ == nullptr && this->method_ == nullptr && this->purpose_ == nullptr
        && this->requiredSizeBytes_ == nullptr && this->uploadId_ == nullptr && this->url_ == nullptr; };
      // expectedSha256 Field Functions 
      bool hasExpectedSha256() const { return this->expectedSha256_ != nullptr;};
      void deleteExpectedSha256() { this->expectedSha256_ = nullptr;};
      inline string getExpectedSha256() const { DARABONBA_PTR_GET_DEFAULT(expectedSha256_, "") };
      inline Data& setExpectedSha256(string expectedSha256) { DARABONBA_PTR_SET_VALUE(expectedSha256_, expectedSha256) };


      // expiresAt Field Functions 
      bool hasExpiresAt() const { return this->expiresAt_ != nullptr;};
      void deleteExpiresAt() { this->expiresAt_ = nullptr;};
      inline string getExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(expiresAt_, "") };
      inline Data& setExpiresAt(string expiresAt) { DARABONBA_PTR_SET_VALUE(expiresAt_, expiresAt) };


      // formFields Field Functions 
      bool hasFormFields() const { return this->formFields_ != nullptr;};
      void deleteFormFields() { this->formFields_ = nullptr;};
      inline const map<string, string> & getFormFields() const { DARABONBA_PTR_GET_CONST(formFields_, map<string, string>) };
      inline map<string, string> getFormFields() { DARABONBA_PTR_GET(formFields_, map<string, string>) };
      inline Data& setFormFields(const map<string, string> & formFields) { DARABONBA_PTR_SET_VALUE(formFields_, formFields) };
      inline Data& setFormFields(map<string, string> && formFields) { DARABONBA_PTR_SET_RVALUE(formFields_, formFields) };


      // headers Field Functions 
      bool hasHeaders() const { return this->headers_ != nullptr;};
      void deleteHeaders() { this->headers_ = nullptr;};
      inline const map<string, string> & getHeaders() const { DARABONBA_PTR_GET_CONST(headers_, map<string, string>) };
      inline map<string, string> getHeaders() { DARABONBA_PTR_GET(headers_, map<string, string>) };
      inline Data& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
      inline Data& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


      // method Field Functions 
      bool hasMethod() const { return this->method_ != nullptr;};
      void deleteMethod() { this->method_ = nullptr;};
      inline string getMethod() const { DARABONBA_PTR_GET_DEFAULT(method_, "") };
      inline Data& setMethod(string method) { DARABONBA_PTR_SET_VALUE(method_, method) };


      // purpose Field Functions 
      bool hasPurpose() const { return this->purpose_ != nullptr;};
      void deletePurpose() { this->purpose_ = nullptr;};
      inline string getPurpose() const { DARABONBA_PTR_GET_DEFAULT(purpose_, "") };
      inline Data& setPurpose(string purpose) { DARABONBA_PTR_SET_VALUE(purpose_, purpose) };


      // requiredSizeBytes Field Functions 
      bool hasRequiredSizeBytes() const { return this->requiredSizeBytes_ != nullptr;};
      void deleteRequiredSizeBytes() { this->requiredSizeBytes_ = nullptr;};
      inline int64_t getRequiredSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(requiredSizeBytes_, 0L) };
      inline Data& setRequiredSizeBytes(int64_t requiredSizeBytes) { DARABONBA_PTR_SET_VALUE(requiredSizeBytes_, requiredSizeBytes) };


      // uploadId Field Functions 
      bool hasUploadId() const { return this->uploadId_ != nullptr;};
      void deleteUploadId() { this->uploadId_ = nullptr;};
      inline string getUploadId() const { DARABONBA_PTR_GET_DEFAULT(uploadId_, "") };
      inline Data& setUploadId(string uploadId) { DARABONBA_PTR_SET_VALUE(uploadId_, uploadId) };


      // url Field Functions 
      bool hasUrl() const { return this->url_ != nullptr;};
      void deleteUrl() { this->url_ = nullptr;};
      inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
      inline Data& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


    protected:
      // 客户端期望的文件 SHA-256 摘要，用于上传校验。
      shared_ptr<string> expectedSha256_ {};
      // 过期时刻，示例使用 ISO 8601 格式。
      shared_ptr<string> expiresAt_ {};
      // 表单字段。
      shared_ptr<map<string, string>> formFields_ {};
      // 业务响应的 HTTP 头，例如 Content-Type。
      shared_ptr<map<string, string>> headers_ {};
      // 方式。
      shared_ptr<string> method_ {};
      // 用途。
      shared_ptr<string> purpose_ {};
      // 上传授权要求的文件大小，单位为字节。
      shared_ptr<int64_t> requiredSizeBytes_ {};
      // 上传 ID。
      shared_ptr<string> uploadId_ {};
      // 访问资源的 URL。
      shared_ptr<string> url_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CreateUploadResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CreateUploadResponseBody::Data) };
    inline CreateUploadResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CreateUploadResponseBody::Data) };
    inline CreateUploadResponseBody& setData(const CreateUploadResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CreateUploadResponseBody& setData(CreateUploadResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateUploadResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // 本次操作返回的业务数据，字段含义见下级参数。
    shared_ptr<CreateUploadResponseBody::Data> data_ {};
    // 请求的唯一标识，可用于定位本次调用。
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
