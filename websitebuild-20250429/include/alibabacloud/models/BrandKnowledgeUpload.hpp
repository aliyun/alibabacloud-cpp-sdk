// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEUPLOAD_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEUPLOAD_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeUpload : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeUpload& obj) { 
      DARABONBA_PTR_TO_JSON(DocumentId, documentId_);
      DARABONBA_PTR_TO_JSON(ExpiresAt, expiresAt_);
      DARABONBA_PTR_TO_JSON(FormFields, formFields_);
      DARABONBA_PTR_TO_JSON(Headers, headers_);
      DARABONBA_PTR_TO_JSON(Method, method_);
      DARABONBA_PTR_TO_JSON(UploadUrl, uploadUrl_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeUpload& obj) { 
      DARABONBA_PTR_FROM_JSON(DocumentId, documentId_);
      DARABONBA_PTR_FROM_JSON(ExpiresAt, expiresAt_);
      DARABONBA_PTR_FROM_JSON(FormFields, formFields_);
      DARABONBA_PTR_FROM_JSON(Headers, headers_);
      DARABONBA_PTR_FROM_JSON(Method, method_);
      DARABONBA_PTR_FROM_JSON(UploadUrl, uploadUrl_);
    };
    BrandKnowledgeUpload() = default ;
    BrandKnowledgeUpload(const BrandKnowledgeUpload &) = default ;
    BrandKnowledgeUpload(BrandKnowledgeUpload &&) = default ;
    BrandKnowledgeUpload(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeUpload() = default ;
    BrandKnowledgeUpload& operator=(const BrandKnowledgeUpload &) = default ;
    BrandKnowledgeUpload& operator=(BrandKnowledgeUpload &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->documentId_ == nullptr
        && this->expiresAt_ == nullptr && this->formFields_ == nullptr && this->headers_ == nullptr && this->method_ == nullptr && this->uploadUrl_ == nullptr; };
    // documentId Field Functions 
    bool hasDocumentId() const { return this->documentId_ != nullptr;};
    void deleteDocumentId() { this->documentId_ = nullptr;};
    inline string getDocumentId() const { DARABONBA_PTR_GET_DEFAULT(documentId_, "") };
    inline BrandKnowledgeUpload& setDocumentId(string documentId) { DARABONBA_PTR_SET_VALUE(documentId_, documentId) };


    // expiresAt Field Functions 
    bool hasExpiresAt() const { return this->expiresAt_ != nullptr;};
    void deleteExpiresAt() { this->expiresAt_ = nullptr;};
    inline int64_t getExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(expiresAt_, 0L) };
    inline BrandKnowledgeUpload& setExpiresAt(int64_t expiresAt) { DARABONBA_PTR_SET_VALUE(expiresAt_, expiresAt) };


    // formFields Field Functions 
    bool hasFormFields() const { return this->formFields_ != nullptr;};
    void deleteFormFields() { this->formFields_ = nullptr;};
    inline const map<string, string> & getFormFields() const { DARABONBA_PTR_GET_CONST(formFields_, map<string, string>) };
    inline map<string, string> getFormFields() { DARABONBA_PTR_GET(formFields_, map<string, string>) };
    inline BrandKnowledgeUpload& setFormFields(const map<string, string> & formFields) { DARABONBA_PTR_SET_VALUE(formFields_, formFields) };
    inline BrandKnowledgeUpload& setFormFields(map<string, string> && formFields) { DARABONBA_PTR_SET_RVALUE(formFields_, formFields) };


    // headers Field Functions 
    bool hasHeaders() const { return this->headers_ != nullptr;};
    void deleteHeaders() { this->headers_ = nullptr;};
    inline const map<string, string> & getHeaders() const { DARABONBA_PTR_GET_CONST(headers_, map<string, string>) };
    inline map<string, string> getHeaders() { DARABONBA_PTR_GET(headers_, map<string, string>) };
    inline BrandKnowledgeUpload& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
    inline BrandKnowledgeUpload& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


    // method Field Functions 
    bool hasMethod() const { return this->method_ != nullptr;};
    void deleteMethod() { this->method_ = nullptr;};
    inline string getMethod() const { DARABONBA_PTR_GET_DEFAULT(method_, "") };
    inline BrandKnowledgeUpload& setMethod(string method) { DARABONBA_PTR_SET_VALUE(method_, method) };


    // uploadUrl Field Functions 
    bool hasUploadUrl() const { return this->uploadUrl_ != nullptr;};
    void deleteUploadUrl() { this->uploadUrl_ = nullptr;};
    inline string getUploadUrl() const { DARABONBA_PTR_GET_DEFAULT(uploadUrl_, "") };
    inline BrandKnowledgeUpload& setUploadUrl(string uploadUrl) { DARABONBA_PTR_SET_VALUE(uploadUrl_, uploadUrl) };


  protected:
    // The knowledge base document ID.
    shared_ptr<string> documentId_ {};
    // The expiration time of the temporary URL, in UNIX milliseconds.
    shared_ptr<int64_t> expiresAt_ {};
    // The fields to be submitted as-is during form upload.
    shared_ptr<map<string, string>> formFields_ {};
    // The HTTP request headers included in the upload request.
    shared_ptr<map<string, string>> headers_ {};
    // The HTTP method used for uploading original documents.
    shared_ptr<string> method_ {};
    // The temporary destination URL for uploading original documents.
    shared_ptr<string> uploadUrl_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
