// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEATTACHMENTSUPLOADTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEATTACHMENTSUPLOADTASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OpenAgent20260801
{
namespace Models
{
  class CreateAttachmentsUploadTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAttachmentsUploadTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAttachmentsUploadTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    CreateAttachmentsUploadTaskResponseBody() = default ;
    CreateAttachmentsUploadTaskResponseBody(const CreateAttachmentsUploadTaskResponseBody &) = default ;
    CreateAttachmentsUploadTaskResponseBody(CreateAttachmentsUploadTaskResponseBody &&) = default ;
    CreateAttachmentsUploadTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAttachmentsUploadTaskResponseBody() = default ;
    CreateAttachmentsUploadTaskResponseBody& operator=(const CreateAttachmentsUploadTaskResponseBody &) = default ;
    CreateAttachmentsUploadTaskResponseBody& operator=(CreateAttachmentsUploadTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(expiresAt, expiresAt_);
        DARABONBA_PTR_TO_JSON(fileId, fileId_);
        DARABONBA_PTR_TO_JSON(formFields, formFields_);
        DARABONBA_PTR_TO_JSON(uploadUrl, uploadUrl_);
        DARABONBA_PTR_TO_JSON(workspacePath, workspacePath_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(expiresAt, expiresAt_);
        DARABONBA_PTR_FROM_JSON(fileId, fileId_);
        DARABONBA_PTR_FROM_JSON(formFields, formFields_);
        DARABONBA_PTR_FROM_JSON(uploadUrl, uploadUrl_);
        DARABONBA_PTR_FROM_JSON(workspacePath, workspacePath_);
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
      virtual bool empty() const override { return this->expiresAt_ == nullptr
        && this->fileId_ == nullptr && this->formFields_ == nullptr && this->uploadUrl_ == nullptr && this->workspacePath_ == nullptr; };
      // expiresAt Field Functions 
      bool hasExpiresAt() const { return this->expiresAt_ != nullptr;};
      void deleteExpiresAt() { this->expiresAt_ = nullptr;};
      inline string getExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(expiresAt_, "") };
      inline Data& setExpiresAt(string expiresAt) { DARABONBA_PTR_SET_VALUE(expiresAt_, expiresAt) };


      // fileId Field Functions 
      bool hasFileId() const { return this->fileId_ != nullptr;};
      void deleteFileId() { this->fileId_ = nullptr;};
      inline string getFileId() const { DARABONBA_PTR_GET_DEFAULT(fileId_, "") };
      inline Data& setFileId(string fileId) { DARABONBA_PTR_SET_VALUE(fileId_, fileId) };


      // formFields Field Functions 
      bool hasFormFields() const { return this->formFields_ != nullptr;};
      void deleteFormFields() { this->formFields_ = nullptr;};
      inline const map<string, string> & getFormFields() const { DARABONBA_PTR_GET_CONST(formFields_, map<string, string>) };
      inline map<string, string> getFormFields() { DARABONBA_PTR_GET(formFields_, map<string, string>) };
      inline Data& setFormFields(const map<string, string> & formFields) { DARABONBA_PTR_SET_VALUE(formFields_, formFields) };
      inline Data& setFormFields(map<string, string> && formFields) { DARABONBA_PTR_SET_RVALUE(formFields_, formFields) };


      // uploadUrl Field Functions 
      bool hasUploadUrl() const { return this->uploadUrl_ != nullptr;};
      void deleteUploadUrl() { this->uploadUrl_ = nullptr;};
      inline string getUploadUrl() const { DARABONBA_PTR_GET_DEFAULT(uploadUrl_, "") };
      inline Data& setUploadUrl(string uploadUrl) { DARABONBA_PTR_SET_VALUE(uploadUrl_, uploadUrl) };


      // workspacePath Field Functions 
      bool hasWorkspacePath() const { return this->workspacePath_ != nullptr;};
      void deleteWorkspacePath() { this->workspacePath_ = nullptr;};
      inline string getWorkspacePath() const { DARABONBA_PTR_GET_DEFAULT(workspacePath_, "") };
      inline Data& setWorkspacePath(string workspacePath) { DARABONBA_PTR_SET_VALUE(workspacePath_, workspacePath) };


    protected:
      // The expiration time of the credential or download URL, in ISO 8601 format (UTC).
      // 
      // This parameter is required.
      shared_ptr<string> expiresAt_ {};
      // The ID of the attachment file, returned by the upload task creation API.
      // 
      // This parameter is required.
      shared_ptr<string> fileId_ {};
      // The set of signature fields required for direct form-based upload. When uploading the file, you must submit all key-value pairs as form fields exactly as they are.
      // 
      // This parameter is required.
      shared_ptr<map<string, string>> formFields_ {};
      // The destination HTTPS URL for direct form-based upload of the file (HTTP POST multipart/form-data).
      // 
      // This parameter is required.
      shared_ptr<string> uploadUrl_ {};
      // The relative path of the file in the session workspace. This path is consistent with the workspacePath returned when the upload task is created.
      // 
      // This parameter is required.
      shared_ptr<string> workspacePath_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CreateAttachmentsUploadTaskResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CreateAttachmentsUploadTaskResponseBody::Data) };
    inline CreateAttachmentsUploadTaskResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CreateAttachmentsUploadTaskResponseBody::Data) };
    inline CreateAttachmentsUploadTaskResponseBody& setData(const CreateAttachmentsUploadTaskResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CreateAttachmentsUploadTaskResponseBody& setData(CreateAttachmentsUploadTaskResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateAttachmentsUploadTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateAttachmentsUploadTaskResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The session attachment upload task and direct upload credential information.
    // 
    // This parameter is required.
    shared_ptr<CreateAttachmentsUploadTaskResponseBody::Data> data_ {};
    // The request ID, which is used to locate and troubleshoot issues.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. A value of true indicates success.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OpenAgent20260801
#endif
