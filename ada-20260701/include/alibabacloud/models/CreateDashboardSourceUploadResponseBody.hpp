// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDASHBOARDSOURCEUPLOADRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEDASHBOARDSOURCEUPLOADRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class CreateDashboardSourceUploadResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDashboardSourceUploadResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ExpiresAt, expiresAt_);
      DARABONBA_PTR_TO_JSON(FormFields, formFields_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(UploadId, uploadId_);
      DARABONBA_PTR_TO_JSON(UploadUrl, uploadUrl_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDashboardSourceUploadResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ExpiresAt, expiresAt_);
      DARABONBA_PTR_FROM_JSON(FormFields, formFields_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(UploadId, uploadId_);
      DARABONBA_PTR_FROM_JSON(UploadUrl, uploadUrl_);
    };
    CreateDashboardSourceUploadResponseBody() = default ;
    CreateDashboardSourceUploadResponseBody(const CreateDashboardSourceUploadResponseBody &) = default ;
    CreateDashboardSourceUploadResponseBody(CreateDashboardSourceUploadResponseBody &&) = default ;
    CreateDashboardSourceUploadResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDashboardSourceUploadResponseBody() = default ;
    CreateDashboardSourceUploadResponseBody& operator=(const CreateDashboardSourceUploadResponseBody &) = default ;
    CreateDashboardSourceUploadResponseBody& operator=(CreateDashboardSourceUploadResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->expiresAt_ == nullptr
        && this->formFields_ == nullptr && this->requestId_ == nullptr && this->uploadId_ == nullptr && this->uploadUrl_ == nullptr; };
    // expiresAt Field Functions 
    bool hasExpiresAt() const { return this->expiresAt_ != nullptr;};
    void deleteExpiresAt() { this->expiresAt_ = nullptr;};
    inline int64_t getExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(expiresAt_, 0L) };
    inline CreateDashboardSourceUploadResponseBody& setExpiresAt(int64_t expiresAt) { DARABONBA_PTR_SET_VALUE(expiresAt_, expiresAt) };


    // formFields Field Functions 
    bool hasFormFields() const { return this->formFields_ != nullptr;};
    void deleteFormFields() { this->formFields_ = nullptr;};
    inline const map<string, string> & getFormFields() const { DARABONBA_PTR_GET_CONST(formFields_, map<string, string>) };
    inline map<string, string> getFormFields() { DARABONBA_PTR_GET(formFields_, map<string, string>) };
    inline CreateDashboardSourceUploadResponseBody& setFormFields(const map<string, string> & formFields) { DARABONBA_PTR_SET_VALUE(formFields_, formFields) };
    inline CreateDashboardSourceUploadResponseBody& setFormFields(map<string, string> && formFields) { DARABONBA_PTR_SET_RVALUE(formFields_, formFields) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateDashboardSourceUploadResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // uploadId Field Functions 
    bool hasUploadId() const { return this->uploadId_ != nullptr;};
    void deleteUploadId() { this->uploadId_ = nullptr;};
    inline string getUploadId() const { DARABONBA_PTR_GET_DEFAULT(uploadId_, "") };
    inline CreateDashboardSourceUploadResponseBody& setUploadId(string uploadId) { DARABONBA_PTR_SET_VALUE(uploadId_, uploadId) };


    // uploadUrl Field Functions 
    bool hasUploadUrl() const { return this->uploadUrl_ != nullptr;};
    void deleteUploadUrl() { this->uploadUrl_ = nullptr;};
    inline string getUploadUrl() const { DARABONBA_PTR_GET_DEFAULT(uploadUrl_, "") };
    inline CreateDashboardSourceUploadResponseBody& setUploadUrl(string uploadUrl) { DARABONBA_PTR_SET_VALUE(uploadUrl_, uploadUrl) };


  protected:
    // The expiration time of the upload ticket and the signed form. The value is a UNIX timestamp in milliseconds. The ticket is valid for 15 minutes from the time of creation. If you submit a request after the ticket expires, the 410 SourceUpload.Expired error is returned.
    shared_ptr<int64_t> expiresAt_ {};
    // The key-value pairs of the signed fields required for form upload. When you submit the upload request, these fields must be placed before the file field. Keep them secure to prevent leakage.
    shared_ptr<map<string, string>> formFields_ {};
    // The unique identity of the request. This ID is used for Tracing Analysis and troubleshooting.
    shared_ptr<string> requestId_ {};
    // The ID of the signed temporary upload ticket. After the upload is complete, pass this ID as is to the SourceUploadId parameter of CreateDashboard or UpdateDashboard.
    shared_ptr<string> uploadId_ {};
    // The OSS URL that receives the multipart/form-data POST upload request.
    shared_ptr<string> uploadUrl_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
