// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITSMSQUALIFICATIONSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITSMSQUALIFICATIONSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class SubmitSmsQualificationShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitSmsQualificationShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AdminIDCardExpDate, adminIDCardExpDate_);
      DARABONBA_PTR_TO_JSON(AdminIDCardFrontFace, adminIDCardFrontFace_);
      DARABONBA_PTR_TO_JSON(AdminIDCardNo, adminIDCardNo_);
      DARABONBA_PTR_TO_JSON(AdminIDCardPic, adminIDCardPic_);
      DARABONBA_PTR_TO_JSON(AdminIDCardType, adminIDCardType_);
      DARABONBA_PTR_TO_JSON(AdminName, adminName_);
      DARABONBA_PTR_TO_JSON(AdminPhoneNo, adminPhoneNo_);
      DARABONBA_PTR_TO_JSON(BusinessLicensePics, businessLicensePicsShrink_);
      DARABONBA_PTR_TO_JSON(BussinessLicenseExpDate, bussinessLicenseExpDate_);
      DARABONBA_PTR_TO_JSON(CertifyCode, certifyCode_);
      DARABONBA_PTR_TO_JSON(CompanyName, companyName_);
      DARABONBA_PTR_TO_JSON(CompanyType, companyType_);
      DARABONBA_PTR_TO_JSON(LegalPersonIDCardNo, legalPersonIDCardNo_);
      DARABONBA_PTR_TO_JSON(LegalPersonIDCardType, legalPersonIDCardType_);
      DARABONBA_PTR_TO_JSON(LegalPersonIdCardBackSide, legalPersonIdCardBackSide_);
      DARABONBA_PTR_TO_JSON(LegalPersonIdCardEffTime, legalPersonIdCardEffTime_);
      DARABONBA_PTR_TO_JSON(LegalPersonIdCardFrontSide, legalPersonIdCardFrontSide_);
      DARABONBA_PTR_TO_JSON(LegalPersonName, legalPersonName_);
      DARABONBA_PTR_TO_JSON(OrganizationCode, organizationCode_);
      DARABONBA_PTR_TO_JSON(OtherFiles, otherFilesShrink_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(QualificationName, qualificationName_);
      DARABONBA_PTR_TO_JSON(Remark, remark_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(UseBySelf, useBySelf_);
      DARABONBA_PTR_TO_JSON(WhetherShare, whetherShare_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitSmsQualificationShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AdminIDCardExpDate, adminIDCardExpDate_);
      DARABONBA_PTR_FROM_JSON(AdminIDCardFrontFace, adminIDCardFrontFace_);
      DARABONBA_PTR_FROM_JSON(AdminIDCardNo, adminIDCardNo_);
      DARABONBA_PTR_FROM_JSON(AdminIDCardPic, adminIDCardPic_);
      DARABONBA_PTR_FROM_JSON(AdminIDCardType, adminIDCardType_);
      DARABONBA_PTR_FROM_JSON(AdminName, adminName_);
      DARABONBA_PTR_FROM_JSON(AdminPhoneNo, adminPhoneNo_);
      DARABONBA_PTR_FROM_JSON(BusinessLicensePics, businessLicensePicsShrink_);
      DARABONBA_PTR_FROM_JSON(BussinessLicenseExpDate, bussinessLicenseExpDate_);
      DARABONBA_PTR_FROM_JSON(CertifyCode, certifyCode_);
      DARABONBA_PTR_FROM_JSON(CompanyName, companyName_);
      DARABONBA_PTR_FROM_JSON(CompanyType, companyType_);
      DARABONBA_PTR_FROM_JSON(LegalPersonIDCardNo, legalPersonIDCardNo_);
      DARABONBA_PTR_FROM_JSON(LegalPersonIDCardType, legalPersonIDCardType_);
      DARABONBA_PTR_FROM_JSON(LegalPersonIdCardBackSide, legalPersonIdCardBackSide_);
      DARABONBA_PTR_FROM_JSON(LegalPersonIdCardEffTime, legalPersonIdCardEffTime_);
      DARABONBA_PTR_FROM_JSON(LegalPersonIdCardFrontSide, legalPersonIdCardFrontSide_);
      DARABONBA_PTR_FROM_JSON(LegalPersonName, legalPersonName_);
      DARABONBA_PTR_FROM_JSON(OrganizationCode, organizationCode_);
      DARABONBA_PTR_FROM_JSON(OtherFiles, otherFilesShrink_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(QualificationName, qualificationName_);
      DARABONBA_PTR_FROM_JSON(Remark, remark_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(UseBySelf, useBySelf_);
      DARABONBA_PTR_FROM_JSON(WhetherShare, whetherShare_);
    };
    SubmitSmsQualificationShrinkRequest() = default ;
    SubmitSmsQualificationShrinkRequest(const SubmitSmsQualificationShrinkRequest &) = default ;
    SubmitSmsQualificationShrinkRequest(SubmitSmsQualificationShrinkRequest &&) = default ;
    SubmitSmsQualificationShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitSmsQualificationShrinkRequest() = default ;
    SubmitSmsQualificationShrinkRequest& operator=(const SubmitSmsQualificationShrinkRequest &) = default ;
    SubmitSmsQualificationShrinkRequest& operator=(SubmitSmsQualificationShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->adminIDCardExpDate_ == nullptr
        && this->adminIDCardFrontFace_ == nullptr && this->adminIDCardNo_ == nullptr && this->adminIDCardPic_ == nullptr && this->adminIDCardType_ == nullptr && this->adminName_ == nullptr
        && this->adminPhoneNo_ == nullptr && this->businessLicensePicsShrink_ == nullptr && this->bussinessLicenseExpDate_ == nullptr && this->certifyCode_ == nullptr && this->companyName_ == nullptr
        && this->companyType_ == nullptr && this->legalPersonIDCardNo_ == nullptr && this->legalPersonIDCardType_ == nullptr && this->legalPersonIdCardBackSide_ == nullptr && this->legalPersonIdCardEffTime_ == nullptr
        && this->legalPersonIdCardFrontSide_ == nullptr && this->legalPersonName_ == nullptr && this->organizationCode_ == nullptr && this->otherFilesShrink_ == nullptr && this->ownerId_ == nullptr
        && this->qualificationName_ == nullptr && this->remark_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr && this->useBySelf_ == nullptr
        && this->whetherShare_ == nullptr; };
    // adminIDCardExpDate Field Functions 
    bool hasAdminIDCardExpDate() const { return this->adminIDCardExpDate_ != nullptr;};
    void deleteAdminIDCardExpDate() { this->adminIDCardExpDate_ = nullptr;};
    inline string getAdminIDCardExpDate() const { DARABONBA_PTR_GET_DEFAULT(adminIDCardExpDate_, "") };
    inline SubmitSmsQualificationShrinkRequest& setAdminIDCardExpDate(string adminIDCardExpDate) { DARABONBA_PTR_SET_VALUE(adminIDCardExpDate_, adminIDCardExpDate) };


    // adminIDCardFrontFace Field Functions 
    bool hasAdminIDCardFrontFace() const { return this->adminIDCardFrontFace_ != nullptr;};
    void deleteAdminIDCardFrontFace() { this->adminIDCardFrontFace_ = nullptr;};
    inline string getAdminIDCardFrontFace() const { DARABONBA_PTR_GET_DEFAULT(adminIDCardFrontFace_, "") };
    inline SubmitSmsQualificationShrinkRequest& setAdminIDCardFrontFace(string adminIDCardFrontFace) { DARABONBA_PTR_SET_VALUE(adminIDCardFrontFace_, adminIDCardFrontFace) };


    // adminIDCardNo Field Functions 
    bool hasAdminIDCardNo() const { return this->adminIDCardNo_ != nullptr;};
    void deleteAdminIDCardNo() { this->adminIDCardNo_ = nullptr;};
    inline string getAdminIDCardNo() const { DARABONBA_PTR_GET_DEFAULT(adminIDCardNo_, "") };
    inline SubmitSmsQualificationShrinkRequest& setAdminIDCardNo(string adminIDCardNo) { DARABONBA_PTR_SET_VALUE(adminIDCardNo_, adminIDCardNo) };


    // adminIDCardPic Field Functions 
    bool hasAdminIDCardPic() const { return this->adminIDCardPic_ != nullptr;};
    void deleteAdminIDCardPic() { this->adminIDCardPic_ = nullptr;};
    inline string getAdminIDCardPic() const { DARABONBA_PTR_GET_DEFAULT(adminIDCardPic_, "") };
    inline SubmitSmsQualificationShrinkRequest& setAdminIDCardPic(string adminIDCardPic) { DARABONBA_PTR_SET_VALUE(adminIDCardPic_, adminIDCardPic) };


    // adminIDCardType Field Functions 
    bool hasAdminIDCardType() const { return this->adminIDCardType_ != nullptr;};
    void deleteAdminIDCardType() { this->adminIDCardType_ = nullptr;};
    inline string getAdminIDCardType() const { DARABONBA_PTR_GET_DEFAULT(adminIDCardType_, "") };
    inline SubmitSmsQualificationShrinkRequest& setAdminIDCardType(string adminIDCardType) { DARABONBA_PTR_SET_VALUE(adminIDCardType_, adminIDCardType) };


    // adminName Field Functions 
    bool hasAdminName() const { return this->adminName_ != nullptr;};
    void deleteAdminName() { this->adminName_ = nullptr;};
    inline string getAdminName() const { DARABONBA_PTR_GET_DEFAULT(adminName_, "") };
    inline SubmitSmsQualificationShrinkRequest& setAdminName(string adminName) { DARABONBA_PTR_SET_VALUE(adminName_, adminName) };


    // adminPhoneNo Field Functions 
    bool hasAdminPhoneNo() const { return this->adminPhoneNo_ != nullptr;};
    void deleteAdminPhoneNo() { this->adminPhoneNo_ = nullptr;};
    inline string getAdminPhoneNo() const { DARABONBA_PTR_GET_DEFAULT(adminPhoneNo_, "") };
    inline SubmitSmsQualificationShrinkRequest& setAdminPhoneNo(string adminPhoneNo) { DARABONBA_PTR_SET_VALUE(adminPhoneNo_, adminPhoneNo) };


    // businessLicensePicsShrink Field Functions 
    bool hasBusinessLicensePicsShrink() const { return this->businessLicensePicsShrink_ != nullptr;};
    void deleteBusinessLicensePicsShrink() { this->businessLicensePicsShrink_ = nullptr;};
    inline string getBusinessLicensePicsShrink() const { DARABONBA_PTR_GET_DEFAULT(businessLicensePicsShrink_, "") };
    inline SubmitSmsQualificationShrinkRequest& setBusinessLicensePicsShrink(string businessLicensePicsShrink) { DARABONBA_PTR_SET_VALUE(businessLicensePicsShrink_, businessLicensePicsShrink) };


    // bussinessLicenseExpDate Field Functions 
    bool hasBussinessLicenseExpDate() const { return this->bussinessLicenseExpDate_ != nullptr;};
    void deleteBussinessLicenseExpDate() { this->bussinessLicenseExpDate_ = nullptr;};
    inline string getBussinessLicenseExpDate() const { DARABONBA_PTR_GET_DEFAULT(bussinessLicenseExpDate_, "") };
    inline SubmitSmsQualificationShrinkRequest& setBussinessLicenseExpDate(string bussinessLicenseExpDate) { DARABONBA_PTR_SET_VALUE(bussinessLicenseExpDate_, bussinessLicenseExpDate) };


    // certifyCode Field Functions 
    bool hasCertifyCode() const { return this->certifyCode_ != nullptr;};
    void deleteCertifyCode() { this->certifyCode_ = nullptr;};
    inline string getCertifyCode() const { DARABONBA_PTR_GET_DEFAULT(certifyCode_, "") };
    inline SubmitSmsQualificationShrinkRequest& setCertifyCode(string certifyCode) { DARABONBA_PTR_SET_VALUE(certifyCode_, certifyCode) };


    // companyName Field Functions 
    bool hasCompanyName() const { return this->companyName_ != nullptr;};
    void deleteCompanyName() { this->companyName_ = nullptr;};
    inline string getCompanyName() const { DARABONBA_PTR_GET_DEFAULT(companyName_, "") };
    inline SubmitSmsQualificationShrinkRequest& setCompanyName(string companyName) { DARABONBA_PTR_SET_VALUE(companyName_, companyName) };


    // companyType Field Functions 
    bool hasCompanyType() const { return this->companyType_ != nullptr;};
    void deleteCompanyType() { this->companyType_ = nullptr;};
    inline string getCompanyType() const { DARABONBA_PTR_GET_DEFAULT(companyType_, "") };
    inline SubmitSmsQualificationShrinkRequest& setCompanyType(string companyType) { DARABONBA_PTR_SET_VALUE(companyType_, companyType) };


    // legalPersonIDCardNo Field Functions 
    bool hasLegalPersonIDCardNo() const { return this->legalPersonIDCardNo_ != nullptr;};
    void deleteLegalPersonIDCardNo() { this->legalPersonIDCardNo_ = nullptr;};
    inline string getLegalPersonIDCardNo() const { DARABONBA_PTR_GET_DEFAULT(legalPersonIDCardNo_, "") };
    inline SubmitSmsQualificationShrinkRequest& setLegalPersonIDCardNo(string legalPersonIDCardNo) { DARABONBA_PTR_SET_VALUE(legalPersonIDCardNo_, legalPersonIDCardNo) };


    // legalPersonIDCardType Field Functions 
    bool hasLegalPersonIDCardType() const { return this->legalPersonIDCardType_ != nullptr;};
    void deleteLegalPersonIDCardType() { this->legalPersonIDCardType_ = nullptr;};
    inline string getLegalPersonIDCardType() const { DARABONBA_PTR_GET_DEFAULT(legalPersonIDCardType_, "") };
    inline SubmitSmsQualificationShrinkRequest& setLegalPersonIDCardType(string legalPersonIDCardType) { DARABONBA_PTR_SET_VALUE(legalPersonIDCardType_, legalPersonIDCardType) };


    // legalPersonIdCardBackSide Field Functions 
    bool hasLegalPersonIdCardBackSide() const { return this->legalPersonIdCardBackSide_ != nullptr;};
    void deleteLegalPersonIdCardBackSide() { this->legalPersonIdCardBackSide_ = nullptr;};
    inline string getLegalPersonIdCardBackSide() const { DARABONBA_PTR_GET_DEFAULT(legalPersonIdCardBackSide_, "") };
    inline SubmitSmsQualificationShrinkRequest& setLegalPersonIdCardBackSide(string legalPersonIdCardBackSide) { DARABONBA_PTR_SET_VALUE(legalPersonIdCardBackSide_, legalPersonIdCardBackSide) };


    // legalPersonIdCardEffTime Field Functions 
    bool hasLegalPersonIdCardEffTime() const { return this->legalPersonIdCardEffTime_ != nullptr;};
    void deleteLegalPersonIdCardEffTime() { this->legalPersonIdCardEffTime_ = nullptr;};
    inline string getLegalPersonIdCardEffTime() const { DARABONBA_PTR_GET_DEFAULT(legalPersonIdCardEffTime_, "") };
    inline SubmitSmsQualificationShrinkRequest& setLegalPersonIdCardEffTime(string legalPersonIdCardEffTime) { DARABONBA_PTR_SET_VALUE(legalPersonIdCardEffTime_, legalPersonIdCardEffTime) };


    // legalPersonIdCardFrontSide Field Functions 
    bool hasLegalPersonIdCardFrontSide() const { return this->legalPersonIdCardFrontSide_ != nullptr;};
    void deleteLegalPersonIdCardFrontSide() { this->legalPersonIdCardFrontSide_ = nullptr;};
    inline string getLegalPersonIdCardFrontSide() const { DARABONBA_PTR_GET_DEFAULT(legalPersonIdCardFrontSide_, "") };
    inline SubmitSmsQualificationShrinkRequest& setLegalPersonIdCardFrontSide(string legalPersonIdCardFrontSide) { DARABONBA_PTR_SET_VALUE(legalPersonIdCardFrontSide_, legalPersonIdCardFrontSide) };


    // legalPersonName Field Functions 
    bool hasLegalPersonName() const { return this->legalPersonName_ != nullptr;};
    void deleteLegalPersonName() { this->legalPersonName_ = nullptr;};
    inline string getLegalPersonName() const { DARABONBA_PTR_GET_DEFAULT(legalPersonName_, "") };
    inline SubmitSmsQualificationShrinkRequest& setLegalPersonName(string legalPersonName) { DARABONBA_PTR_SET_VALUE(legalPersonName_, legalPersonName) };


    // organizationCode Field Functions 
    bool hasOrganizationCode() const { return this->organizationCode_ != nullptr;};
    void deleteOrganizationCode() { this->organizationCode_ = nullptr;};
    inline string getOrganizationCode() const { DARABONBA_PTR_GET_DEFAULT(organizationCode_, "") };
    inline SubmitSmsQualificationShrinkRequest& setOrganizationCode(string organizationCode) { DARABONBA_PTR_SET_VALUE(organizationCode_, organizationCode) };


    // otherFilesShrink Field Functions 
    bool hasOtherFilesShrink() const { return this->otherFilesShrink_ != nullptr;};
    void deleteOtherFilesShrink() { this->otherFilesShrink_ = nullptr;};
    inline string getOtherFilesShrink() const { DARABONBA_PTR_GET_DEFAULT(otherFilesShrink_, "") };
    inline SubmitSmsQualificationShrinkRequest& setOtherFilesShrink(string otherFilesShrink) { DARABONBA_PTR_SET_VALUE(otherFilesShrink_, otherFilesShrink) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline SubmitSmsQualificationShrinkRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // qualificationName Field Functions 
    bool hasQualificationName() const { return this->qualificationName_ != nullptr;};
    void deleteQualificationName() { this->qualificationName_ = nullptr;};
    inline string getQualificationName() const { DARABONBA_PTR_GET_DEFAULT(qualificationName_, "") };
    inline SubmitSmsQualificationShrinkRequest& setQualificationName(string qualificationName) { DARABONBA_PTR_SET_VALUE(qualificationName_, qualificationName) };


    // remark Field Functions 
    bool hasRemark() const { return this->remark_ != nullptr;};
    void deleteRemark() { this->remark_ = nullptr;};
    inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
    inline SubmitSmsQualificationShrinkRequest& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline SubmitSmsQualificationShrinkRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline SubmitSmsQualificationShrinkRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // useBySelf Field Functions 
    bool hasUseBySelf() const { return this->useBySelf_ != nullptr;};
    void deleteUseBySelf() { this->useBySelf_ = nullptr;};
    inline bool getUseBySelf() const { DARABONBA_PTR_GET_DEFAULT(useBySelf_, false) };
    inline SubmitSmsQualificationShrinkRequest& setUseBySelf(bool useBySelf) { DARABONBA_PTR_SET_VALUE(useBySelf_, useBySelf) };


    // whetherShare Field Functions 
    bool hasWhetherShare() const { return this->whetherShare_ != nullptr;};
    void deleteWhetherShare() { this->whetherShare_ = nullptr;};
    inline bool getWhetherShare() const { DARABONBA_PTR_GET_DEFAULT(whetherShare_, false) };
    inline SubmitSmsQualificationShrinkRequest& setWhetherShare(bool whetherShare) { DARABONBA_PTR_SET_VALUE(whetherShare_, whetherShare) };


  protected:
    // The validity period of the administrator\"s ID card. Format: YYYY-MM-DD~YYYY-MM-DD.
    // > If the ID card has a long-term validity period, you can enter 2099-12-31 as the end date.
    // 
    // This parameter is required.
    shared_ptr<string> adminIDCardExpDate_ {};
    // The front-side photo of the administrator\"s ID card (the side with the national emblem). Only JPG, PNG, GIF, and JPEG formats are supported. The image size cannot exceed 5 MB. Enter the file path parameter of the file uploaded to OSS. The name of the file to be uploaded cannot contain Chinese characters or special characters. For more information about the upload operation, see [Upload objects](https://help.aliyun.com/document_detail/2833114.html).
    // 
    // >Notice: 
    // The color original of the certificate does not need to be stamped. If you upload a photocopy or a black-and-white photo, you must affix the official red seal of the enterprise on the photocopy and upload the photo.
    // 
    // This parameter is required.
    shared_ptr<string> adminIDCardFrontFace_ {};
    // The ID card number of the administrator.
    // 
    // This parameter is required.
    shared_ptr<string> adminIDCardNo_ {};
    // The back-side photo of the administrator\"s ID card (the side with the portrait). Only JPG, PNG, GIF, and JPEG formats are supported. The image size cannot exceed 5 MB. Enter the file path parameter of the file uploaded to OSS. The name of the file to be uploaded cannot contain Chinese characters or special characters. For more information about the upload operation, see [Upload objects](https://help.aliyun.com/document_detail/2833114.html).
    // 
    // >Notice: 
    // The color original of the certificate does not need to be stamped. If you upload a photocopy or a black-and-white photo, you must affix the official red seal of the enterprise on the photocopy and upload the photo.
    // 
    // This parameter is required.
    shared_ptr<string> adminIDCardPic_ {};
    // The type of the administrator\"s ID card. Valid values:
    // 
    // - identityCard: Resident identity card.
    // - passport: Passport.
    // - homeReturnPermit: Mainland Travel Permit for Hong Kong and Macao Residents.
    // - TaiwanCompatriotPermit: Mainland Travel Permit for Taiwan Residents.
    // - residencePermit: Residence Permit for Hong Kong, Macao, and Taiwan Residents.
    // - other: Other.
    // 
    // This parameter is required.
    shared_ptr<string> adminIDCardType_ {};
    // The name of the administrator. The length cannot exceed 50 characters. **Under the current [real-name registration requirements for SMS signatures](https://help.aliyun.com/document_detail/2873145.html), if the same administrator applies for qualifications for multiple different enterprises, the registration will fail. Ensure one administrator per enterprise to improve the registration success rate.**
    // 
    // > The administrator (also known as the handler) refers to the person who logs on to the Alibaba Cloud account and manages the SMS business. Generally, this is the operations personnel who manages the qualifications, signatures, and templates under this Alibaba Cloud account and sends SMS messages, and whose mobile phone number can receive verification codes. The administrator is not necessarily the administrator of this Alibaba Cloud account, and the administrator can be the same person as the legal person of the enterprise.
    // 
    // This parameter is required.
    shared_ptr<string> adminName_ {};
    // The mobile phone number of the administrator. Format: +, +86, 0086, 86, or a mobile phone number without any prefix, such as 1390000****.
    // 
    // This parameter is required.
    shared_ptr<string> adminPhoneNo_ {};
    // The enterprise business license information. This parameter is required when `UseBySelf` is set to `false` (third-party use).
    // > - According to the real-name registration and regulatory requirements of carriers, provide the relevant field information. Otherwise, the probability of review failure or carrier registration failure significantly increases.
    shared_ptr<string> businessLicensePicsShrink_ {};
    // The validity period of the business license. Format: YYYY-MM-DD~YYYY-MM-DD.
    // > If the certificate has a long-term validity period, you can enter 2099-12-31 as the end date.
    // 
    // This parameter is required.
    shared_ptr<string> bussinessLicenseExpDate_ {};
    // The mobile phone verification code. Call the [RequiredPhoneCode](~~RequiredPhoneCode~~) operation and pass in the **administrator\"s mobile phone number**, and then enter the received SMS verification code here.
    // 
    // > You can use [ValidPhoneCode](~~ValidPhoneCode~~) to verify whether the SMS verification code is correct before passing it in.
    // 
    // This parameter is required.
    shared_ptr<string> certifyCode_ {};
    // The enterprise name. Supported symbols include the middle dot `·`, Chinese brackets `【】` and `（）`, English parentheses `()`, and spaces. Other symbols or pure digits are not allowed. The length cannot exceed 150 characters.
    // 
    // This parameter is required.
    shared_ptr<string> companyName_ {};
    // The type of the enterprise. Valid values:
    // 
    // - COMPANY: Enterprise.
    // 
    // - NON_PROFIT_ORGANIZATION: Government agency or public institution.
    // 
    // This parameter is required.
    shared_ptr<string> companyType_ {};
    // The ID card number of the legal representative.
    // 
    // This parameter is required.
    shared_ptr<string> legalPersonIDCardNo_ {};
    // The type of the legal representative\"s ID card. Valid values:
    // 
    // - identityCard: Resident identity card.
    // - passport: Passport.
    // - homeReturnPermit: Mainland Travel Permit for Hong Kong and Macao Residents.
    // - TaiwanCompatriotPermit: Mainland Travel Permit for Taiwan Residents.
    // - residencePermit: Residence Permit for Hong Kong, Macao, and Taiwan Residents.
    // - other: Other.
    // 
    // This parameter is required.
    shared_ptr<string> legalPersonIDCardType_ {};
    // The back-side photo of the legal representative\"s ID card (the side with the portrait). Only JPG, PNG, GIF, and JPEG formats are supported. The image size cannot exceed 5 MB. Enter the file path parameter of the file uploaded to OSS. The name of the file to be uploaded cannot contain Chinese characters or special characters. For more information about the upload operation, see [Upload objects](https://help.aliyun.com/document_detail/2833114.html).
    // 
    // > The system verifies the information based on the legal person\"s name and ID card number you entered. If the verification fails, you must upload the photo of the legal representative\"s ID card.
    shared_ptr<string> legalPersonIdCardBackSide_ {};
    // The validity period of the legal representative\"s ID card. Format: YYYY-MM-DD~YYYY-MM-DD.
    // > If the ID card has a long-term validity period, you can enter 2099-12-31 as the end date.
    // 
    // This parameter is required.
    shared_ptr<string> legalPersonIdCardEffTime_ {};
    // The front-side photo of the legal representative\"s ID card (the side with the national emblem). Only JPG, PNG, GIF, and JPEG formats are supported. The image size cannot exceed 5 MB. Enter the file path parameter of the file uploaded to OSS. The name of the file to be uploaded cannot contain Chinese characters or special characters. For more information about the upload operation, see [Upload objects](https://help.aliyun.com/document_detail/2833114.html).
    // 
    // 
    // > The system verifies the information based on the legal person\"s name and ID card number you entered. If the verification fails, you must upload the photo of the legal representative\"s ID card.
    shared_ptr<string> legalPersonIdCardFrontSide_ {};
    // The name of the legal representative. The length cannot exceed 50 characters.
    // 
    // > - If the organization certificate does not contain information about the legal representative but contains information about the person in charge or chief representative, prepare the ID card photo of the corresponding person in charge or chief representative on the certificate.
    // > - If the organization certificate does not contain information about the legal representative or any person in charge, prepare the name and ID card photo of the main person in charge of the business.
    // 
    // This parameter is required.
    shared_ptr<string> legalPersonName_ {};
    // The unified social credit code. The length cannot exceed 150 characters.
    // 
    // This parameter is required.
    shared_ptr<string> organizationCode_ {};
    // Additional materials. If you have other certificates, remark materials, or photos, you can upload them here.
    shared_ptr<string> otherFilesShrink_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The name of the qualification. It is used to manage and distinguish multiple qualifications you apply for and does not appear in SMS content. The name cannot be the same as an existing qualification name. It supports only Chinese characters, English letters, or a combination of letters and digits. Symbols and pure digits are not supported. The length cannot exceed 100 characters.
    // 
    // This parameter is required.
    shared_ptr<string> qualificationName_ {};
    // The remarks. If you have other information to explain or need to leave notes for the qualification verification personnel, you can add a description here.
    shared_ptr<string> remark_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The purpose of the qualification application. Valid values:
    // 
    // - **true**: **Self-use**. The entity to which the signature belongs is the same as the entity that has completed the real-name verification for this account.
    // - **false**: **Third-party use**. The entity to which the signature belongs is different from the entity that has completed the real-name verification for this account.
    // 
    // This parameter is required.
    shared_ptr<bool> useBySelf_ {};
    // Qualification authorization. Specifies whether you agree to share qualifications with other Cloud Communications products (such as domestic voice and domestic number privacy protection). Qualifications can be shared and reused only when you apply for a **self-use qualification** and the qualification information **is consistent with the enterprise information verified for the current Alibaba Cloud account**. It is invalid in other cases. Valid values:
    // 
    // - true: Agree. Your qualification information can be invoked during the qualification verification phase of other Cloud Communications products, exempting you from repeated verification.
    // - false: Disagree.
    // 
    // This parameter is required.
    shared_ptr<bool> whetherShare_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
