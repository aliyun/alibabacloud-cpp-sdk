// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESMSAUTHORIZATIONLETTERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESMSAUTHORIZATIONLETTERREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class CreateSmsAuthorizationLetterRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSmsAuthorizationLetterRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Authorization, authorization_);
      DARABONBA_PTR_TO_JSON(AuthorizationLetterExpDate, authorizationLetterExpDate_);
      DARABONBA_PTR_TO_JSON(AuthorizationLetterName, authorizationLetterName_);
      DARABONBA_PTR_TO_JSON(AuthorizationLetterPic, authorizationLetterPic_);
      DARABONBA_PTR_TO_JSON(OrganizationCode, organizationCode_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(ProxyAuthorization, proxyAuthorization_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(SignList, signList_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSmsAuthorizationLetterRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Authorization, authorization_);
      DARABONBA_PTR_FROM_JSON(AuthorizationLetterExpDate, authorizationLetterExpDate_);
      DARABONBA_PTR_FROM_JSON(AuthorizationLetterName, authorizationLetterName_);
      DARABONBA_PTR_FROM_JSON(AuthorizationLetterPic, authorizationLetterPic_);
      DARABONBA_PTR_FROM_JSON(OrganizationCode, organizationCode_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(ProxyAuthorization, proxyAuthorization_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(SignList, signList_);
    };
    CreateSmsAuthorizationLetterRequest() = default ;
    CreateSmsAuthorizationLetterRequest(const CreateSmsAuthorizationLetterRequest &) = default ;
    CreateSmsAuthorizationLetterRequest(CreateSmsAuthorizationLetterRequest &&) = default ;
    CreateSmsAuthorizationLetterRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSmsAuthorizationLetterRequest() = default ;
    CreateSmsAuthorizationLetterRequest& operator=(const CreateSmsAuthorizationLetterRequest &) = default ;
    CreateSmsAuthorizationLetterRequest& operator=(CreateSmsAuthorizationLetterRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->authorization_ == nullptr
        && this->authorizationLetterExpDate_ == nullptr && this->authorizationLetterName_ == nullptr && this->authorizationLetterPic_ == nullptr && this->organizationCode_ == nullptr && this->ownerId_ == nullptr
        && this->proxyAuthorization_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr && this->signList_ == nullptr; };
    // authorization Field Functions 
    bool hasAuthorization() const { return this->authorization_ != nullptr;};
    void deleteAuthorization() { this->authorization_ = nullptr;};
    inline string getAuthorization() const { DARABONBA_PTR_GET_DEFAULT(authorization_, "") };
    inline CreateSmsAuthorizationLetterRequest& setAuthorization(string authorization) { DARABONBA_PTR_SET_VALUE(authorization_, authorization) };


    // authorizationLetterExpDate Field Functions 
    bool hasAuthorizationLetterExpDate() const { return this->authorizationLetterExpDate_ != nullptr;};
    void deleteAuthorizationLetterExpDate() { this->authorizationLetterExpDate_ = nullptr;};
    inline string getAuthorizationLetterExpDate() const { DARABONBA_PTR_GET_DEFAULT(authorizationLetterExpDate_, "") };
    inline CreateSmsAuthorizationLetterRequest& setAuthorizationLetterExpDate(string authorizationLetterExpDate) { DARABONBA_PTR_SET_VALUE(authorizationLetterExpDate_, authorizationLetterExpDate) };


    // authorizationLetterName Field Functions 
    bool hasAuthorizationLetterName() const { return this->authorizationLetterName_ != nullptr;};
    void deleteAuthorizationLetterName() { this->authorizationLetterName_ = nullptr;};
    inline string getAuthorizationLetterName() const { DARABONBA_PTR_GET_DEFAULT(authorizationLetterName_, "") };
    inline CreateSmsAuthorizationLetterRequest& setAuthorizationLetterName(string authorizationLetterName) { DARABONBA_PTR_SET_VALUE(authorizationLetterName_, authorizationLetterName) };


    // authorizationLetterPic Field Functions 
    bool hasAuthorizationLetterPic() const { return this->authorizationLetterPic_ != nullptr;};
    void deleteAuthorizationLetterPic() { this->authorizationLetterPic_ = nullptr;};
    inline string getAuthorizationLetterPic() const { DARABONBA_PTR_GET_DEFAULT(authorizationLetterPic_, "") };
    inline CreateSmsAuthorizationLetterRequest& setAuthorizationLetterPic(string authorizationLetterPic) { DARABONBA_PTR_SET_VALUE(authorizationLetterPic_, authorizationLetterPic) };


    // organizationCode Field Functions 
    bool hasOrganizationCode() const { return this->organizationCode_ != nullptr;};
    void deleteOrganizationCode() { this->organizationCode_ = nullptr;};
    inline string getOrganizationCode() const { DARABONBA_PTR_GET_DEFAULT(organizationCode_, "") };
    inline CreateSmsAuthorizationLetterRequest& setOrganizationCode(string organizationCode) { DARABONBA_PTR_SET_VALUE(organizationCode_, organizationCode) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline CreateSmsAuthorizationLetterRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // proxyAuthorization Field Functions 
    bool hasProxyAuthorization() const { return this->proxyAuthorization_ != nullptr;};
    void deleteProxyAuthorization() { this->proxyAuthorization_ = nullptr;};
    inline string getProxyAuthorization() const { DARABONBA_PTR_GET_DEFAULT(proxyAuthorization_, "") };
    inline CreateSmsAuthorizationLetterRequest& setProxyAuthorization(string proxyAuthorization) { DARABONBA_PTR_SET_VALUE(proxyAuthorization_, proxyAuthorization) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline CreateSmsAuthorizationLetterRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline CreateSmsAuthorizationLetterRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // signList Field Functions 
    bool hasSignList() const { return this->signList_ != nullptr;};
    void deleteSignList() { this->signList_ = nullptr;};
    inline const vector<string> & getSignList() const { DARABONBA_PTR_GET_CONST(signList_, vector<string>) };
    inline vector<string> getSignList() { DARABONBA_PTR_GET(signList_, vector<string>) };
    inline CreateSmsAuthorizationLetterRequest& setSignList(const vector<string> & signList) { DARABONBA_PTR_SET_VALUE(signList_, signList) };
    inline CreateSmsAuthorizationLetterRequest& setSignList(vector<string> && signList) { DARABONBA_PTR_SET_RVALUE(signList_, signList) };


  protected:
    // The authorizer, which is the signature owner. Only the middle dot `·`, Chinese brackets `【】（）`, English parentheses `()`, and spaces are supported as symbols. Other symbols or pure numeric input is not allowed. The maximum length is 150 characters.
    // 
    // This parameter is required.
    shared_ptr<string> authorization_ {};
    // The validity period of the authorization letter. Format: `YYYY-MM-DD~YYYY-MM-DD`.
    // 
    // > The recommended validity period is 1 to 3 years. Set a reasonable time period to avoid an excessively long or short validity period.
    // 
    // This parameter is required.
    shared_ptr<string> authorizationLetterExpDate_ {};
    // The name of the authorization letter. The name cannot be the same as any of your other authorization letters. Only Chinese characters, English letters, or combinations with numbers are supported. Symbols or pure numeric input is not allowed. The maximum length is 100 characters.
    // 
    // This parameter is required.
    shared_ptr<string> authorizationLetterName_ {};
    // The fileKey of the authorization letter.
    // 
    // 1. The file information of the authorization letter uploaded to OSS. Download the [authorization letter template](https://help-static-aliyun-doc.aliyuncs.com/file-manage-files/zh-CN/20250414/bvpcmo/%E6%8E%88%E6%9D%83%E5%A7%94%E6%89%98%E4%B9%A6%E6%A8%A1%E7%89%88.doc), fill in the template according to the [specifications](https://help.aliyun.com/document_detail/56741.html), stamp it, and upload it. File upload requirements:
    // - The file name cannot contain Chinese characters or special characters.
    // - Only images in jpg, png, gif, or jpeg format are supported. The image size cannot exceed 5 MB.
    // 
    // 2. For information about how to obtain the fileKey, see [Upload a file through OSS](https://help.aliyun.com/document_detail/2833114.html).
    // 
    // This parameter is required.
    shared_ptr<string> authorizationLetterPic_ {};
    // The unified social credit code of the authorizer. The maximum length is 150 characters. The credit code must be consistent with the unified social credit code field in the qualification information bound to the signature. Otherwise, the signature creation fails.
    // 
    // This parameter is required.
    shared_ptr<string> organizationCode_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The authorized party, which is the signature applicant. Only the middle dot `·`, Chinese brackets `【】（）`, English parentheses `()`, and spaces are supported as symbols. Other symbols or pure numeric input is not allowed. The maximum length is 150 characters.
    // 
    // This parameter is required.
    shared_ptr<string> proxyAuthorization_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The list of authorized signatures. The number of signatures cannot exceed 100.
    // 
    // > We recommend that you authorize all signatures that you may need in the authorization letter at one time. This prevents signature applications from being rejected because the signature is not within the scope of the authorization letter, which would require you to create a new authorization letter.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> signList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
