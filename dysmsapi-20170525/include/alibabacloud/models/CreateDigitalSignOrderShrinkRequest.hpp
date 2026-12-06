// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDIGITALSIGNORDERSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDIGITALSIGNORDERSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class CreateDigitalSignOrderShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDigitalSignOrderShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ExtendMessage, extendMessage_);
      DARABONBA_PTR_TO_JSON(OrderContext, orderContextShrink_);
      DARABONBA_PTR_TO_JSON(OrderType, orderType_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(QualificationId, qualificationId_);
      DARABONBA_PTR_TO_JSON(QualificationVersion, qualificationVersion_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(SignId, signId_);
      DARABONBA_PTR_TO_JSON(SignIndustry, signIndustry_);
      DARABONBA_PTR_TO_JSON(SignName, signName_);
      DARABONBA_PTR_TO_JSON(SignSource, signSource_);
      DARABONBA_PTR_TO_JSON(Submitter, submitter_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDigitalSignOrderShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ExtendMessage, extendMessage_);
      DARABONBA_PTR_FROM_JSON(OrderContext, orderContextShrink_);
      DARABONBA_PTR_FROM_JSON(OrderType, orderType_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(QualificationId, qualificationId_);
      DARABONBA_PTR_FROM_JSON(QualificationVersion, qualificationVersion_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(SignId, signId_);
      DARABONBA_PTR_FROM_JSON(SignIndustry, signIndustry_);
      DARABONBA_PTR_FROM_JSON(SignName, signName_);
      DARABONBA_PTR_FROM_JSON(SignSource, signSource_);
      DARABONBA_PTR_FROM_JSON(Submitter, submitter_);
    };
    CreateDigitalSignOrderShrinkRequest() = default ;
    CreateDigitalSignOrderShrinkRequest(const CreateDigitalSignOrderShrinkRequest &) = default ;
    CreateDigitalSignOrderShrinkRequest(CreateDigitalSignOrderShrinkRequest &&) = default ;
    CreateDigitalSignOrderShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDigitalSignOrderShrinkRequest() = default ;
    CreateDigitalSignOrderShrinkRequest& operator=(const CreateDigitalSignOrderShrinkRequest &) = default ;
    CreateDigitalSignOrderShrinkRequest& operator=(CreateDigitalSignOrderShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->extendMessage_ == nullptr
        && this->orderContextShrink_ == nullptr && this->orderType_ == nullptr && this->ownerId_ == nullptr && this->qualificationId_ == nullptr && this->qualificationVersion_ == nullptr
        && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr && this->signId_ == nullptr && this->signIndustry_ == nullptr && this->signName_ == nullptr
        && this->signSource_ == nullptr && this->submitter_ == nullptr; };
    // extendMessage Field Functions 
    bool hasExtendMessage() const { return this->extendMessage_ != nullptr;};
    void deleteExtendMessage() { this->extendMessage_ = nullptr;};
    inline string getExtendMessage() const { DARABONBA_PTR_GET_DEFAULT(extendMessage_, "") };
    inline CreateDigitalSignOrderShrinkRequest& setExtendMessage(string extendMessage) { DARABONBA_PTR_SET_VALUE(extendMessage_, extendMessage) };


    // orderContextShrink Field Functions 
    bool hasOrderContextShrink() const { return this->orderContextShrink_ != nullptr;};
    void deleteOrderContextShrink() { this->orderContextShrink_ = nullptr;};
    inline string getOrderContextShrink() const { DARABONBA_PTR_GET_DEFAULT(orderContextShrink_, "") };
    inline CreateDigitalSignOrderShrinkRequest& setOrderContextShrink(string orderContextShrink) { DARABONBA_PTR_SET_VALUE(orderContextShrink_, orderContextShrink) };


    // orderType Field Functions 
    bool hasOrderType() const { return this->orderType_ != nullptr;};
    void deleteOrderType() { this->orderType_ = nullptr;};
    inline string getOrderType() const { DARABONBA_PTR_GET_DEFAULT(orderType_, "") };
    inline CreateDigitalSignOrderShrinkRequest& setOrderType(string orderType) { DARABONBA_PTR_SET_VALUE(orderType_, orderType) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline CreateDigitalSignOrderShrinkRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // qualificationId Field Functions 
    bool hasQualificationId() const { return this->qualificationId_ != nullptr;};
    void deleteQualificationId() { this->qualificationId_ = nullptr;};
    inline int64_t getQualificationId() const { DARABONBA_PTR_GET_DEFAULT(qualificationId_, 0L) };
    inline CreateDigitalSignOrderShrinkRequest& setQualificationId(int64_t qualificationId) { DARABONBA_PTR_SET_VALUE(qualificationId_, qualificationId) };


    // qualificationVersion Field Functions 
    bool hasQualificationVersion() const { return this->qualificationVersion_ != nullptr;};
    void deleteQualificationVersion() { this->qualificationVersion_ = nullptr;};
    inline int64_t getQualificationVersion() const { DARABONBA_PTR_GET_DEFAULT(qualificationVersion_, 0L) };
    inline CreateDigitalSignOrderShrinkRequest& setQualificationVersion(int64_t qualificationVersion) { DARABONBA_PTR_SET_VALUE(qualificationVersion_, qualificationVersion) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline CreateDigitalSignOrderShrinkRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline CreateDigitalSignOrderShrinkRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // signId Field Functions 
    bool hasSignId() const { return this->signId_ != nullptr;};
    void deleteSignId() { this->signId_ = nullptr;};
    inline int64_t getSignId() const { DARABONBA_PTR_GET_DEFAULT(signId_, 0L) };
    inline CreateDigitalSignOrderShrinkRequest& setSignId(int64_t signId) { DARABONBA_PTR_SET_VALUE(signId_, signId) };


    // signIndustry Field Functions 
    bool hasSignIndustry() const { return this->signIndustry_ != nullptr;};
    void deleteSignIndustry() { this->signIndustry_ = nullptr;};
    inline int64_t getSignIndustry() const { DARABONBA_PTR_GET_DEFAULT(signIndustry_, 0L) };
    inline CreateDigitalSignOrderShrinkRequest& setSignIndustry(int64_t signIndustry) { DARABONBA_PTR_SET_VALUE(signIndustry_, signIndustry) };


    // signName Field Functions 
    bool hasSignName() const { return this->signName_ != nullptr;};
    void deleteSignName() { this->signName_ = nullptr;};
    inline string getSignName() const { DARABONBA_PTR_GET_DEFAULT(signName_, "") };
    inline CreateDigitalSignOrderShrinkRequest& setSignName(string signName) { DARABONBA_PTR_SET_VALUE(signName_, signName) };


    // signSource Field Functions 
    bool hasSignSource() const { return this->signSource_ != nullptr;};
    void deleteSignSource() { this->signSource_ = nullptr;};
    inline int64_t getSignSource() const { DARABONBA_PTR_GET_DEFAULT(signSource_, 0L) };
    inline CreateDigitalSignOrderShrinkRequest& setSignSource(int64_t signSource) { DARABONBA_PTR_SET_VALUE(signSource_, signSource) };


    // submitter Field Functions 
    bool hasSubmitter() const { return this->submitter_ != nullptr;};
    void deleteSubmitter() { this->submitter_ = nullptr;};
    inline string getSubmitter() const { DARABONBA_PTR_GET_DEFAULT(submitter_, "") };
    inline CreateDigitalSignOrderShrinkRequest& setSubmitter(string submitter) { DARABONBA_PTR_SET_VALUE(submitter_, submitter) };


  protected:
    // Optional.
    shared_ptr<string> extendMessage_ {};
    // The qualification information. This parameter is required when you create a signature. It is also required when you update a signature and change the qualification information.
    // - qualificationCompanyName: the enterprise name. Only the middle dot (·), Chinese brackets (【】 and （）), English parentheses (()), and spaces are supported. Other symbols or number-only names are not allowed. The length cannot exceed 150 characters.
    // - qualificationOrganizationCode: the unified social credit code of the enterprise. Only an 18-character unified social credit code consisting of digits and uppercase or lowercase English letters is supported.
    // - qualificationAdminName: the name of the handler (in Chinese) or the legal representative.
    // - qualificationAdminIDCard: the ID card number of the handler. Only 18-character ID card numbers consisting of digits and letters are supported.
    // - qualificationLegalPersonName: the name of the legal representative or the handler.
    // - qualificationLegalPersonIDCard: the ID card number of the legal representative. Only 18-character ID card numbers consisting of digits and letters are supported.
    shared_ptr<string> orderContextShrink_ {};
    // Required. The request type. Specifies the signature management operation to perform based on the enumerated values: create, update, or delete.
    // - UPDATE_DIGITALSMS_SIGN (Update)
    // - DELETE_DIGITALSMS_SIGN (Delete)
    // - CREATE_DIGITALSMS_SIGN (Create)
    shared_ptr<string> orderType_ {};
    shared_ptr<int64_t> ownerId_ {};
    // Optional.
    shared_ptr<int64_t> qualificationId_ {};
    // Optional.
    shared_ptr<int64_t> qualificationVersion_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The signature ID. The unique identifier of the signature in the system.
    shared_ptr<int64_t> signId_ {};
    // The industry type. Valid values:
    // - 0: General.
    // - 1: E-commerce retail.
    // This parameter is required when you create or update a signature. It is optional when you delete a signature.
    shared_ptr<int64_t> signIndustry_ {};
    // The signature name. This parameter is required when you create, update, or delete a signature.
    // 1. The signature name can contain only Chinese characters, a combination of Chinese and English characters, a combination of Chinese characters and numbers, or a combination of English characters and numbers. The length must be 2 to 16 characters.
    // 2. Input limits:
    // - Special characters are not allowed, including but not limited to $, &, %, #, @, !, ^, *, (, ), _, +, -, =, {, }, [, ], |, ;, :, \", ", <, >, ,, ., /, ?, ~, and `.
    // - Names containing only English letters are not supported.
    // - Names containing only numbers are not supported. Spaces are strictly prohibited, including single or multiple consecutive spaces.
    // - Emojis are not allowed.
    shared_ptr<string> signName_ {};
    // The signature source. Valid values:
    // - 0: Enterprise or institution.
    // - 2: App.
    // - 4: E-commerce or flagship store.
    // - 5: Trademark name.
    // This parameter is required when you create or update a signature. It is optional when you delete a signature.
    shared_ptr<int64_t> signSource_ {};
    // Optional.
    shared_ptr<string> submitter_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
