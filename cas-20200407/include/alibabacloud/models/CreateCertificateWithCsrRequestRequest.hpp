// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECERTIFICATEWITHCSRREQUESTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECERTIFICATEWITHCSRREQUESTREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cas20200407
{
namespace Models
{
  class CreateCertificateWithCsrRequestRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateCertificateWithCsrRequestRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Csr, csr_);
      DARABONBA_PTR_TO_JSON(Email, email_);
      DARABONBA_PTR_TO_JSON(Phone, phone_);
      DARABONBA_PTR_TO_JSON(ProductCode, productCode_);
      DARABONBA_PTR_TO_JSON(Tags, tags_);
      DARABONBA_PTR_TO_JSON(Username, username_);
      DARABONBA_PTR_TO_JSON(ValidateType, validateType_);
    };
    friend void from_json(const Darabonba::Json& j, CreateCertificateWithCsrRequestRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Csr, csr_);
      DARABONBA_PTR_FROM_JSON(Email, email_);
      DARABONBA_PTR_FROM_JSON(Phone, phone_);
      DARABONBA_PTR_FROM_JSON(ProductCode, productCode_);
      DARABONBA_PTR_FROM_JSON(Tags, tags_);
      DARABONBA_PTR_FROM_JSON(Username, username_);
      DARABONBA_PTR_FROM_JSON(ValidateType, validateType_);
    };
    CreateCertificateWithCsrRequestRequest() = default ;
    CreateCertificateWithCsrRequestRequest(const CreateCertificateWithCsrRequestRequest &) = default ;
    CreateCertificateWithCsrRequestRequest(CreateCertificateWithCsrRequestRequest &&) = default ;
    CreateCertificateWithCsrRequestRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateCertificateWithCsrRequestRequest() = default ;
    CreateCertificateWithCsrRequestRequest& operator=(const CreateCertificateWithCsrRequestRequest &) = default ;
    CreateCertificateWithCsrRequestRequest& operator=(CreateCertificateWithCsrRequestRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Tags : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tags& obj) { 
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Tags& obj) { 
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      Tags() = default ;
      Tags(const Tags &) = default ;
      Tags(Tags &&) = default ;
      Tags(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tags() = default ;
      Tags& operator=(const Tags &) = default ;
      Tags& operator=(Tags &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline Tags& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline Tags& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The tag key.
      shared_ptr<string> key_ {};
      // The tag value.
      shared_ptr<string> value_ {};
    };

    virtual bool empty() const override { return this->csr_ == nullptr
        && this->email_ == nullptr && this->phone_ == nullptr && this->productCode_ == nullptr && this->tags_ == nullptr && this->username_ == nullptr
        && this->validateType_ == nullptr; };
    // csr Field Functions 
    bool hasCsr() const { return this->csr_ != nullptr;};
    void deleteCsr() { this->csr_ = nullptr;};
    inline string getCsr() const { DARABONBA_PTR_GET_DEFAULT(csr_, "") };
    inline CreateCertificateWithCsrRequestRequest& setCsr(string csr) { DARABONBA_PTR_SET_VALUE(csr_, csr) };


    // email Field Functions 
    bool hasEmail() const { return this->email_ != nullptr;};
    void deleteEmail() { this->email_ = nullptr;};
    inline string getEmail() const { DARABONBA_PTR_GET_DEFAULT(email_, "") };
    inline CreateCertificateWithCsrRequestRequest& setEmail(string email) { DARABONBA_PTR_SET_VALUE(email_, email) };


    // phone Field Functions 
    bool hasPhone() const { return this->phone_ != nullptr;};
    void deletePhone() { this->phone_ = nullptr;};
    inline string getPhone() const { DARABONBA_PTR_GET_DEFAULT(phone_, "") };
    inline CreateCertificateWithCsrRequestRequest& setPhone(string phone) { DARABONBA_PTR_SET_VALUE(phone_, phone) };


    // productCode Field Functions 
    bool hasProductCode() const { return this->productCode_ != nullptr;};
    void deleteProductCode() { this->productCode_ = nullptr;};
    inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
    inline CreateCertificateWithCsrRequestRequest& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const vector<CreateCertificateWithCsrRequestRequest::Tags> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<CreateCertificateWithCsrRequestRequest::Tags>) };
    inline vector<CreateCertificateWithCsrRequestRequest::Tags> getTags() { DARABONBA_PTR_GET(tags_, vector<CreateCertificateWithCsrRequestRequest::Tags>) };
    inline CreateCertificateWithCsrRequestRequest& setTags(const vector<CreateCertificateWithCsrRequestRequest::Tags> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline CreateCertificateWithCsrRequestRequest& setTags(vector<CreateCertificateWithCsrRequestRequest::Tags> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


    // username Field Functions 
    bool hasUsername() const { return this->username_ != nullptr;};
    void deleteUsername() { this->username_ = nullptr;};
    inline string getUsername() const { DARABONBA_PTR_GET_DEFAULT(username_, "") };
    inline CreateCertificateWithCsrRequestRequest& setUsername(string username) { DARABONBA_PTR_SET_VALUE(username_, username) };


    // validateType Field Functions 
    bool hasValidateType() const { return this->validateType_ != nullptr;};
    void deleteValidateType() { this->validateType_ = nullptr;};
    inline string getValidateType() const { DARABONBA_PTR_GET_DEFAULT(validateType_, "") };
    inline CreateCertificateWithCsrRequestRequest& setValidateType(string validateType) { DARABONBA_PTR_SET_VALUE(validateType_, validateType) };


  protected:
    // The content of the existing CSR file.  
    // The key type of the CSR file must be RSA or ECC. If the RSA algorithm is used, the key length must be greater than or equal to 2048 bits. For more information about how to create a CSR file, see [How to create a CSR file](https://help.aliyun.com/document_detail/42218.html).  <props="china">You can also create a CSR in the [Certificate Management Service console](https://yundunnext.console.aliyun.com/?&p=cas). For more information, see [Create a CSR](https://help.aliyun.com/document_detail/313297.html).  
    // A CSR is digital certificate signing request file that contains your server and company information. When you apply for digital certificate, you must submit the CSR file to the CA for review. After the CA signs the CSR file with the private key of the root certificate, digital certificate public key file (the SSL certificate issued to you) is generated.
    // 
    // > The **CN** field in the CSR specifies the domain name bound to the certificate.
    // 
    // This parameter is required.
    shared_ptr<string> csr_ {};
    // The email address of the contact for the application.
    // 
    // This parameter is required.
    shared_ptr<string> email_ {};
    // The mobile phone number of the contact for the application.
    // 
    // This parameter is required.
    shared_ptr<string> phone_ {};
    // The certificate specification for which you want to apply. Valid values:
    // 
    // - **digicert-free-1-free** (default): a 3-month free DV certificate for individual testing. Available only on the China site.
    // - **symantec-free-1-free**: a 12-month pro DV certificate for individual testing. Available only on the China site.
    // - **symantec-dv-1-starter**: a DigiCert DV wildcard certificate.
    // 
    // - **geotrust-dv-1-starter**: a GeoTrust DV single-domain certificate.
    // - **geotrust-dv-w-starter**: a GeoTrust DV wildcard certificate.
    // 
    // - **globalsign-dv-1-personal**: a GlobalSign DV single-domain certificate.
    // - **globalsign-dv-w-advanced**: a GlobalSign DV wildcard certificate.
    shared_ptr<string> productCode_ {};
    // The list of tags.
    shared_ptr<vector<CreateCertificateWithCsrRequestRequest::Tags>> tags_ {};
    // The name of the contact for the application.
    // 
    // This parameter is required.
    shared_ptr<string> username_ {};
    // The validation method for domain name ownership. Valid values:
    // 
    // - **DNS**: DNS validation. You can validate the ownership of the domain name by adding a TXT DNS record for the domain name on the DNS management platform. You must have the management permissions on DNS resolution to complete the validation.
    // - **FILE**: file validation. You can validate the ownership of the domain name by creating a specified file on the domain name server. You must have the administrator permissions on the domain name server to complete the validation.
    // 
    // For more information about the two validation methods, see [How do I configure domain name ownership validation?](https://help.aliyun.com/document_detail/48016.html).
    // 
    // This parameter is required.
    shared_ptr<string> validateType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cas20200407
#endif
