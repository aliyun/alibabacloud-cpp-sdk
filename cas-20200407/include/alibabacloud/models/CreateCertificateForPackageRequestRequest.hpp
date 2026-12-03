// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECERTIFICATEFORPACKAGEREQUESTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECERTIFICATEFORPACKAGEREQUESTREQUEST_HPP_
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
  class CreateCertificateForPackageRequestRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateCertificateForPackageRequestRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CompanyName, companyName_);
      DARABONBA_PTR_TO_JSON(Csr, csr_);
      DARABONBA_PTR_TO_JSON(Domain, domain_);
      DARABONBA_PTR_TO_JSON(Email, email_);
      DARABONBA_PTR_TO_JSON(Phone, phone_);
      DARABONBA_PTR_TO_JSON(ProductCode, productCode_);
      DARABONBA_PTR_TO_JSON(Tags, tags_);
      DARABONBA_PTR_TO_JSON(Username, username_);
      DARABONBA_PTR_TO_JSON(ValidateType, validateType_);
    };
    friend void from_json(const Darabonba::Json& j, CreateCertificateForPackageRequestRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CompanyName, companyName_);
      DARABONBA_PTR_FROM_JSON(Csr, csr_);
      DARABONBA_PTR_FROM_JSON(Domain, domain_);
      DARABONBA_PTR_FROM_JSON(Email, email_);
      DARABONBA_PTR_FROM_JSON(Phone, phone_);
      DARABONBA_PTR_FROM_JSON(ProductCode, productCode_);
      DARABONBA_PTR_FROM_JSON(Tags, tags_);
      DARABONBA_PTR_FROM_JSON(Username, username_);
      DARABONBA_PTR_FROM_JSON(ValidateType, validateType_);
    };
    CreateCertificateForPackageRequestRequest() = default ;
    CreateCertificateForPackageRequestRequest(const CreateCertificateForPackageRequestRequest &) = default ;
    CreateCertificateForPackageRequestRequest(CreateCertificateForPackageRequestRequest &&) = default ;
    CreateCertificateForPackageRequestRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateCertificateForPackageRequestRequest() = default ;
    CreateCertificateForPackageRequestRequest& operator=(const CreateCertificateForPackageRequestRequest &) = default ;
    CreateCertificateForPackageRequestRequest& operator=(CreateCertificateForPackageRequestRequest &&) = default ;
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
      // The tag value. You can query multiple tag values.
      shared_ptr<string> value_ {};
    };

    virtual bool empty() const override { return this->companyName_ == nullptr
        && this->csr_ == nullptr && this->domain_ == nullptr && this->email_ == nullptr && this->phone_ == nullptr && this->productCode_ == nullptr
        && this->tags_ == nullptr && this->username_ == nullptr && this->validateType_ == nullptr; };
    // companyName Field Functions 
    bool hasCompanyName() const { return this->companyName_ != nullptr;};
    void deleteCompanyName() { this->companyName_ = nullptr;};
    inline string getCompanyName() const { DARABONBA_PTR_GET_DEFAULT(companyName_, "") };
    inline CreateCertificateForPackageRequestRequest& setCompanyName(string companyName) { DARABONBA_PTR_SET_VALUE(companyName_, companyName) };


    // csr Field Functions 
    bool hasCsr() const { return this->csr_ != nullptr;};
    void deleteCsr() { this->csr_ = nullptr;};
    inline string getCsr() const { DARABONBA_PTR_GET_DEFAULT(csr_, "") };
    inline CreateCertificateForPackageRequestRequest& setCsr(string csr) { DARABONBA_PTR_SET_VALUE(csr_, csr) };


    // domain Field Functions 
    bool hasDomain() const { return this->domain_ != nullptr;};
    void deleteDomain() { this->domain_ = nullptr;};
    inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
    inline CreateCertificateForPackageRequestRequest& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


    // email Field Functions 
    bool hasEmail() const { return this->email_ != nullptr;};
    void deleteEmail() { this->email_ = nullptr;};
    inline string getEmail() const { DARABONBA_PTR_GET_DEFAULT(email_, "") };
    inline CreateCertificateForPackageRequestRequest& setEmail(string email) { DARABONBA_PTR_SET_VALUE(email_, email) };


    // phone Field Functions 
    bool hasPhone() const { return this->phone_ != nullptr;};
    void deletePhone() { this->phone_ = nullptr;};
    inline string getPhone() const { DARABONBA_PTR_GET_DEFAULT(phone_, "") };
    inline CreateCertificateForPackageRequestRequest& setPhone(string phone) { DARABONBA_PTR_SET_VALUE(phone_, phone) };


    // productCode Field Functions 
    bool hasProductCode() const { return this->productCode_ != nullptr;};
    void deleteProductCode() { this->productCode_ = nullptr;};
    inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
    inline CreateCertificateForPackageRequestRequest& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const vector<CreateCertificateForPackageRequestRequest::Tags> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<CreateCertificateForPackageRequestRequest::Tags>) };
    inline vector<CreateCertificateForPackageRequestRequest::Tags> getTags() { DARABONBA_PTR_GET(tags_, vector<CreateCertificateForPackageRequestRequest::Tags>) };
    inline CreateCertificateForPackageRequestRequest& setTags(const vector<CreateCertificateForPackageRequestRequest::Tags> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline CreateCertificateForPackageRequestRequest& setTags(vector<CreateCertificateForPackageRequestRequest::Tags> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


    // username Field Functions 
    bool hasUsername() const { return this->username_ != nullptr;};
    void deleteUsername() { this->username_ = nullptr;};
    inline string getUsername() const { DARABONBA_PTR_GET_DEFAULT(username_, "") };
    inline CreateCertificateForPackageRequestRequest& setUsername(string username) { DARABONBA_PTR_SET_VALUE(username_, username) };


    // validateType Field Functions 
    bool hasValidateType() const { return this->validateType_ != nullptr;};
    void deleteValidateType() { this->validateType_ = nullptr;};
    inline string getValidateType() const { DARABONBA_PTR_GET_DEFAULT(validateType_, "") };
    inline CreateCertificateForPackageRequestRequest& setValidateType(string validateType) { DARABONBA_PTR_SET_VALUE(validateType_, validateType) };


  protected:
    // The name of the company that applies for the certificate.
    // 
    // > This parameter applies only to OV certificates. When you apply for an OV certificate, you must first add the company information in the **Information Management** module of the [Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/). For more information, see [Manage company information](https://help.aliyun.com/document_detail/198289.html). When you apply for a DV certificate, you do not need to add company information.
    // 
    // When you apply for an OV certificate, if you specify the company name here, the corresponding company information in the **Information Management** module is used. If you do not specify this parameter, the latest company information added in the **Information Management** module is used.
    shared_ptr<string> companyName_ {};
    // The content of the certificate signing request (CSR) file that you manually generated for the domain name by using OpenSSL or Keytool. The key type of the CSR file must be RSA or ECC, and the key length of the RSA algorithm must be greater than or equal to 2048 bits. For more information about how to create a CSR file, see [Create a CSR](https://help.aliyun.com/document_detail/313297.html). If you do not specify this parameter, Certificate Management Service automatically creates a CSR for you.
    // 
    // A CSR is a certificate signing request file that contains your server and company information. When you apply for a certificate, you must submit the CSR file to the certificate authority (CA) for review. After the CA signs the CSR file by using the private key of the root certificate, a certificate public key file (the SSL certificate issued to you) is generated.
    // 
    // >Notice:  
    // 
    // The **CN** field in the CSR indicates the domain name bound to the certificate. This field is required when you specify the CSR parameter.
    shared_ptr<string> csr_ {};
    // The domain name to be bound to the certificate. Requirements:
    // 
    // - You can specify a single domain name or a wildcard domain name, such as `*.aliyundoc.com`.
    // - You can specify multiple domain names. Separate multiple domain names with commas (,). You can specify up to five domain names.
    // - If you specify multiple domain names, all the domain names must be single domain names or wildcard domain names. You cannot specify both single domain names and wildcard domain names at the same time.
    // 
    // >Notice:  
    // 
    // If you bind multiple domain names to the certificate, this parameter is required. This parameter and the **Csr** parameter cannot be left empty at the same time. If you specify both this parameter and the **Csr** parameter, the value of the **CN** field in the **Csr** parameter is used as the domain name bound to the certificate.
    shared_ptr<string> domain_ {};
    // The email address of the contact for the application. After the CA receives your certificate application, the CA sends a certificate application verification email to this email address. You must log on to the email account, check the email, and complete the verification as prompted in the email.
    // 
    // If you do not specify this parameter, the latest contact information added in the **Information Management** module is used. For more information about how to add a contact in the **Information Management** module, see [Manage contacts](https://help.aliyun.com/document_detail/198262.html).
    shared_ptr<string> email_ {};
    // The mobile phone number of the contact for the application. The CA staff may contact you at this phone number to verify your certificate application information.
    // 
    // If you do not specify this parameter, the latest contact information added in the **Information Management** module is used. For more information about how to add a contact in the **Information Management** module, see [Manage contacts](https://help.aliyun.com/document_detail/198262.html).
    shared_ptr<string> phone_ {};
    // The specifications of the certificate for which you want to apply. Valid values:
    // - **digicert-free-1-free** (default): a 3-month personal test certificate (free edition). Available only on the China site.
    // - **symantec-free-1-free**: a 12-month personal test certificate (pro). Available only on the China site.
    // - **symantec-dv-1-starter**: a DigiCert DV wildcard certificate.
    // - **symantec-ov-1-personal**: a DigiCert OV single-domain certificate.
    // - **symantec-ov-w-personal**: a DigiCert OV wildcard certificate.
    // 
    // - **geotrust-dv-1-starter**: a GeoTrust DV single-domain certificate.
    // - **geotrust-dv-w-starter**: a GeoTrust DV wildcard certificate.
    // - **geotrust-ov-1-personal**: a GeoTrust OV single-domain certificate.
    // - **geotrust-ov-w-personal**: a GeoTrust OV wildcard certificate.
    // 
    // - **globalsign-dv-1-personal**: a GlobalSign DV single-domain certificate.
    // - **globalsign-dv-w-advanced**: a GlobalSign DV wildcard certificate.
    // - **globalsign-ov-1-personal**: a GlobalSign OV single-domain certificate.
    // - **globalsign-ov-w-advanced**: a GlobalSign OV wildcard certificate.
    // 
    // 
    // - **cfca-ov-1-personal**: a CFCA OV single-domain certificate (available only on the China site).
    // - **cfca-ev-w-advanced**: a CFCA OV wildcard certificate (available only on the China site).
    shared_ptr<string> productCode_ {};
    // The list of tags.
    shared_ptr<vector<CreateCertificateForPackageRequestRequest::Tags>> tags_ {};
    // The name of the contact for the application.
    // 
    // If you do not specify this parameter, the latest contact information added in the **Information Management** module is used. For more information about how to add a contact in the **Information Management** module, see [Manage contacts](https://help.aliyun.com/document_detail/198262.html).
    shared_ptr<string> username_ {};
    // The verification method for domain name ownership. Valid values:
    // 
    // - **DNS**: DNS verification. You can verify the ownership of the domain name by adding a TXT record for the domain name on the DNS management platform. You must have the management permissions on DNS resolution to complete the verification.
    // 
    // - **FILE**: file verification. You can verify the ownership of the domain name by creating a specified file on the domain name server. You must have the administrator permissions on the domain name server to complete the verification.
    // 
    // For more information about the two verification methods, see [How do I configure domain name authorization verification?](https://help.aliyun.com/document_detail/48016.html).
    shared_ptr<string> validateType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cas20200407
#endif
