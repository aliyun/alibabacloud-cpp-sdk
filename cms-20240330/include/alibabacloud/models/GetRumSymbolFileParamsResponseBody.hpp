// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRUMSYMBOLFILEPARAMSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETRUMSYMBOLFILEPARAMSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetRumSymbolFileParamsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRumSymbolFileParamsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(formData, formData_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(uploadUrl, uploadUrl_);
    };
    friend void from_json(const Darabonba::Json& j, GetRumSymbolFileParamsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(formData, formData_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(uploadUrl, uploadUrl_);
    };
    GetRumSymbolFileParamsResponseBody() = default ;
    GetRumSymbolFileParamsResponseBody(const GetRumSymbolFileParamsResponseBody &) = default ;
    GetRumSymbolFileParamsResponseBody(GetRumSymbolFileParamsResponseBody &&) = default ;
    GetRumSymbolFileParamsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRumSymbolFileParamsResponseBody() = default ;
    GetRumSymbolFileParamsResponseBody& operator=(const GetRumSymbolFileParamsResponseBody &) = default ;
    GetRumSymbolFileParamsResponseBody& operator=(GetRumSymbolFileParamsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->formData_ == nullptr
        && this->requestId_ == nullptr && this->uploadUrl_ == nullptr; };
    // formData Field Functions 
    bool hasFormData() const { return this->formData_ != nullptr;};
    void deleteFormData() { this->formData_ = nullptr;};
    inline const map<string, string> & getFormData() const { DARABONBA_PTR_GET_CONST(formData_, map<string, string>) };
    inline map<string, string> getFormData() { DARABONBA_PTR_GET(formData_, map<string, string>) };
    inline GetRumSymbolFileParamsResponseBody& setFormData(const map<string, string> & formData) { DARABONBA_PTR_SET_VALUE(formData_, formData) };
    inline GetRumSymbolFileParamsResponseBody& setFormData(map<string, string> && formData) { DARABONBA_PTR_SET_RVALUE(formData_, formData) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetRumSymbolFileParamsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // uploadUrl Field Functions 
    bool hasUploadUrl() const { return this->uploadUrl_ != nullptr;};
    void deleteUploadUrl() { this->uploadUrl_ = nullptr;};
    inline string getUploadUrl() const { DARABONBA_PTR_GET_DEFAULT(uploadUrl_, "") };
    inline GetRumSymbolFileParamsResponseBody& setUploadUrl(string uploadUrl) { DARABONBA_PTR_SET_VALUE(uploadUrl_, uploadUrl) };


  protected:
    // The collection of signature parameters required for form upload, including key, policy, x-oss-signature-version, x-oss-credential, x-oss-date, and x-oss-signature. The signatures in the examples are for illustration purposes only and cannot be used for actual uploads. Use the complete parameters returned by the operation.
    shared_ptr<map<string, string>> formData_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The form upload URL for directly uploading the symbol file to OSS.
    shared_ptr<string> uploadUrl_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
