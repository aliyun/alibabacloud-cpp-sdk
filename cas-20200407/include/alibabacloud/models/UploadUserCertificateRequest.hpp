// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPLOADUSERCERTIFICATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPLOADUSERCERTIFICATEREQUEST_HPP_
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
  class UploadUserCertificateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UploadUserCertificateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Cert, cert_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(EncryptCert, encryptCert_);
      DARABONBA_PTR_TO_JSON(EncryptPrivateKey, encryptPrivateKey_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(Key, key_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(SignCert, signCert_);
      DARABONBA_PTR_TO_JSON(SignPrivateKey, signPrivateKey_);
      DARABONBA_PTR_TO_JSON(Tags, tags_);
    };
    friend void from_json(const Darabonba::Json& j, UploadUserCertificateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Cert, cert_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(EncryptCert, encryptCert_);
      DARABONBA_PTR_FROM_JSON(EncryptPrivateKey, encryptPrivateKey_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(Key, key_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(SignCert, signCert_);
      DARABONBA_PTR_FROM_JSON(SignPrivateKey, signPrivateKey_);
      DARABONBA_PTR_FROM_JSON(Tags, tags_);
    };
    UploadUserCertificateRequest() = default ;
    UploadUserCertificateRequest(const UploadUserCertificateRequest &) = default ;
    UploadUserCertificateRequest(UploadUserCertificateRequest &&) = default ;
    UploadUserCertificateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UploadUserCertificateRequest() = default ;
    UploadUserCertificateRequest& operator=(const UploadUserCertificateRequest &) = default ;
    UploadUserCertificateRequest& operator=(UploadUserCertificateRequest &&) = default ;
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

    virtual bool empty() const override { return this->cert_ == nullptr
        && this->clientToken_ == nullptr && this->dryRun_ == nullptr && this->encryptCert_ == nullptr && this->encryptPrivateKey_ == nullptr && this->instanceId_ == nullptr
        && this->key_ == nullptr && this->name_ == nullptr && this->resourceGroupId_ == nullptr && this->signCert_ == nullptr && this->signPrivateKey_ == nullptr
        && this->tags_ == nullptr; };
    // cert Field Functions 
    bool hasCert() const { return this->cert_ != nullptr;};
    void deleteCert() { this->cert_ = nullptr;};
    inline string getCert() const { DARABONBA_PTR_GET_DEFAULT(cert_, "") };
    inline UploadUserCertificateRequest& setCert(string cert) { DARABONBA_PTR_SET_VALUE(cert_, cert) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UploadUserCertificateRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline UploadUserCertificateRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // encryptCert Field Functions 
    bool hasEncryptCert() const { return this->encryptCert_ != nullptr;};
    void deleteEncryptCert() { this->encryptCert_ = nullptr;};
    inline string getEncryptCert() const { DARABONBA_PTR_GET_DEFAULT(encryptCert_, "") };
    inline UploadUserCertificateRequest& setEncryptCert(string encryptCert) { DARABONBA_PTR_SET_VALUE(encryptCert_, encryptCert) };


    // encryptPrivateKey Field Functions 
    bool hasEncryptPrivateKey() const { return this->encryptPrivateKey_ != nullptr;};
    void deleteEncryptPrivateKey() { this->encryptPrivateKey_ = nullptr;};
    inline string getEncryptPrivateKey() const { DARABONBA_PTR_GET_DEFAULT(encryptPrivateKey_, "") };
    inline UploadUserCertificateRequest& setEncryptPrivateKey(string encryptPrivateKey) { DARABONBA_PTR_SET_VALUE(encryptPrivateKey_, encryptPrivateKey) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline UploadUserCertificateRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // key Field Functions 
    bool hasKey() const { return this->key_ != nullptr;};
    void deleteKey() { this->key_ = nullptr;};
    inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
    inline UploadUserCertificateRequest& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UploadUserCertificateRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline UploadUserCertificateRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // signCert Field Functions 
    bool hasSignCert() const { return this->signCert_ != nullptr;};
    void deleteSignCert() { this->signCert_ = nullptr;};
    inline string getSignCert() const { DARABONBA_PTR_GET_DEFAULT(signCert_, "") };
    inline UploadUserCertificateRequest& setSignCert(string signCert) { DARABONBA_PTR_SET_VALUE(signCert_, signCert) };


    // signPrivateKey Field Functions 
    bool hasSignPrivateKey() const { return this->signPrivateKey_ != nullptr;};
    void deleteSignPrivateKey() { this->signPrivateKey_ = nullptr;};
    inline string getSignPrivateKey() const { DARABONBA_PTR_GET_DEFAULT(signPrivateKey_, "") };
    inline UploadUserCertificateRequest& setSignPrivateKey(string signPrivateKey) { DARABONBA_PTR_SET_VALUE(signPrivateKey_, signPrivateKey) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const vector<UploadUserCertificateRequest::Tags> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<UploadUserCertificateRequest::Tags>) };
    inline vector<UploadUserCertificateRequest::Tags> getTags() { DARABONBA_PTR_GET(tags_, vector<UploadUserCertificateRequest::Tags>) };
    inline UploadUserCertificateRequest& setTags(const vector<UploadUserCertificateRequest::Tags> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline UploadUserCertificateRequest& setTags(vector<UploadUserCertificateRequest::Tags> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


  protected:
    // The content of the non-ShangMi (SM) certificate in PEM format.
    shared_ptr<string> cert_ {};
    // The client token that is used to ensure the idempotence of the request.
    shared_ptr<string> clientToken_ {};
    // Specifies whether to perform a dry run on this request. Valid values:
    // 
    // - **true**: sends a check request and does not create an application load balancing instance. The check items include whether required parameters are specified, the request format, and service limits. If the check fails, the corresponding error is returned. If the check succeeds, the `DryRunOperation` error code is returned.
    // 
    // - **false** (default): sends a normal request. If the check succeeds, the HTTP 2xx status code is returned and the operation is directly performed.
    shared_ptr<bool> dryRun_ {};
    // The content of the ShangMi (SM) encryption certificate in PEM format. This field is ignored if Cert and Key are not empty.
    shared_ptr<string> encryptCert_ {};
    // The private key content of the ShangMi (SM) encryption certificate in PEM format. This field is ignored if Cert and Key are not empty.
    shared_ptr<string> encryptPrivateKey_ {};
    // The identifier of the upload instance after certificate upload hosting is enabled.
    shared_ptr<string> instanceId_ {};
    // The private key content of the non-ShangMi (SM) certificate in PEM format.
    shared_ptr<string> key_ {};
    // The custom certificate name. Maximum length: 63 characters. All character types are supported, including letters, digits, and underscores.
    // > The certificate name must be unique within the same account.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The ID of the resource group.
    shared_ptr<string> resourceGroupId_ {};
    // The content of the ShangMi (SM) signing certificate in PEM format. This field is ignored if Cert and Key are not empty.
    shared_ptr<string> signCert_ {};
    // The private key content of the ShangMi (SM) signing certificate in PEM format. This field is ignored if Cert and Key are not empty.
    shared_ptr<string> signPrivateKey_ {};
    // The list of tags.
    shared_ptr<vector<UploadUserCertificateRequest::Tags>> tags_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cas20200407
#endif
