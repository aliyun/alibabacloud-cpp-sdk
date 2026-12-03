// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESMSTEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATESMSTEMPLATEREQUEST_HPP_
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
  class UpdateSmsTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSmsTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ApplySceneContent, applySceneContent_);
      DARABONBA_PTR_TO_JSON(IntlType, intlType_);
      DARABONBA_PTR_TO_JSON(MoreData, moreData_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(RelatedSignName, relatedSignName_);
      DARABONBA_PTR_TO_JSON(Remark, remark_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(SaleSkuCode, saleSkuCode_);
      DARABONBA_PTR_TO_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_TO_JSON(TemplateContent, templateContent_);
      DARABONBA_PTR_TO_JSON(TemplateName, templateName_);
      DARABONBA_PTR_TO_JSON(TemplateRule, templateRule_);
      DARABONBA_PTR_TO_JSON(TemplateType, templateType_);
      DARABONBA_PTR_TO_JSON(TrafficDriving, trafficDriving_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSmsTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ApplySceneContent, applySceneContent_);
      DARABONBA_PTR_FROM_JSON(IntlType, intlType_);
      DARABONBA_PTR_FROM_JSON(MoreData, moreData_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(RelatedSignName, relatedSignName_);
      DARABONBA_PTR_FROM_JSON(Remark, remark_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(SaleSkuCode, saleSkuCode_);
      DARABONBA_PTR_FROM_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_FROM_JSON(TemplateContent, templateContent_);
      DARABONBA_PTR_FROM_JSON(TemplateName, templateName_);
      DARABONBA_PTR_FROM_JSON(TemplateRule, templateRule_);
      DARABONBA_PTR_FROM_JSON(TemplateType, templateType_);
      DARABONBA_PTR_FROM_JSON(TrafficDriving, trafficDriving_);
    };
    UpdateSmsTemplateRequest() = default ;
    UpdateSmsTemplateRequest(const UpdateSmsTemplateRequest &) = default ;
    UpdateSmsTemplateRequest(UpdateSmsTemplateRequest &&) = default ;
    UpdateSmsTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSmsTemplateRequest() = default ;
    UpdateSmsTemplateRequest& operator=(const UpdateSmsTemplateRequest &) = default ;
    UpdateSmsTemplateRequest& operator=(UpdateSmsTemplateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->applySceneContent_ == nullptr
        && this->intlType_ == nullptr && this->moreData_ == nullptr && this->ownerId_ == nullptr && this->relatedSignName_ == nullptr && this->remark_ == nullptr
        && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr && this->saleSkuCode_ == nullptr && this->templateCode_ == nullptr && this->templateContent_ == nullptr
        && this->templateName_ == nullptr && this->templateRule_ == nullptr && this->templateType_ == nullptr && this->trafficDriving_ == nullptr; };
    // applySceneContent Field Functions 
    bool hasApplySceneContent() const { return this->applySceneContent_ != nullptr;};
    void deleteApplySceneContent() { this->applySceneContent_ = nullptr;};
    inline string getApplySceneContent() const { DARABONBA_PTR_GET_DEFAULT(applySceneContent_, "") };
    inline UpdateSmsTemplateRequest& setApplySceneContent(string applySceneContent) { DARABONBA_PTR_SET_VALUE(applySceneContent_, applySceneContent) };


    // intlType Field Functions 
    bool hasIntlType() const { return this->intlType_ != nullptr;};
    void deleteIntlType() { this->intlType_ = nullptr;};
    inline int32_t getIntlType() const { DARABONBA_PTR_GET_DEFAULT(intlType_, 0) };
    inline UpdateSmsTemplateRequest& setIntlType(int32_t intlType) { DARABONBA_PTR_SET_VALUE(intlType_, intlType) };


    // moreData Field Functions 
    bool hasMoreData() const { return this->moreData_ != nullptr;};
    void deleteMoreData() { this->moreData_ = nullptr;};
    inline const vector<string> & getMoreData() const { DARABONBA_PTR_GET_CONST(moreData_, vector<string>) };
    inline vector<string> getMoreData() { DARABONBA_PTR_GET(moreData_, vector<string>) };
    inline UpdateSmsTemplateRequest& setMoreData(const vector<string> & moreData) { DARABONBA_PTR_SET_VALUE(moreData_, moreData) };
    inline UpdateSmsTemplateRequest& setMoreData(vector<string> && moreData) { DARABONBA_PTR_SET_RVALUE(moreData_, moreData) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline UpdateSmsTemplateRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // relatedSignName Field Functions 
    bool hasRelatedSignName() const { return this->relatedSignName_ != nullptr;};
    void deleteRelatedSignName() { this->relatedSignName_ = nullptr;};
    inline string getRelatedSignName() const { DARABONBA_PTR_GET_DEFAULT(relatedSignName_, "") };
    inline UpdateSmsTemplateRequest& setRelatedSignName(string relatedSignName) { DARABONBA_PTR_SET_VALUE(relatedSignName_, relatedSignName) };


    // remark Field Functions 
    bool hasRemark() const { return this->remark_ != nullptr;};
    void deleteRemark() { this->remark_ = nullptr;};
    inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
    inline UpdateSmsTemplateRequest& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline UpdateSmsTemplateRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline UpdateSmsTemplateRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // saleSkuCode Field Functions 
    bool hasSaleSkuCode() const { return this->saleSkuCode_ != nullptr;};
    void deleteSaleSkuCode() { this->saleSkuCode_ = nullptr;};
    inline string getSaleSkuCode() const { DARABONBA_PTR_GET_DEFAULT(saleSkuCode_, "") };
    inline UpdateSmsTemplateRequest& setSaleSkuCode(string saleSkuCode) { DARABONBA_PTR_SET_VALUE(saleSkuCode_, saleSkuCode) };


    // templateCode Field Functions 
    bool hasTemplateCode() const { return this->templateCode_ != nullptr;};
    void deleteTemplateCode() { this->templateCode_ = nullptr;};
    inline string getTemplateCode() const { DARABONBA_PTR_GET_DEFAULT(templateCode_, "") };
    inline UpdateSmsTemplateRequest& setTemplateCode(string templateCode) { DARABONBA_PTR_SET_VALUE(templateCode_, templateCode) };


    // templateContent Field Functions 
    bool hasTemplateContent() const { return this->templateContent_ != nullptr;};
    void deleteTemplateContent() { this->templateContent_ = nullptr;};
    inline string getTemplateContent() const { DARABONBA_PTR_GET_DEFAULT(templateContent_, "") };
    inline UpdateSmsTemplateRequest& setTemplateContent(string templateContent) { DARABONBA_PTR_SET_VALUE(templateContent_, templateContent) };


    // templateName Field Functions 
    bool hasTemplateName() const { return this->templateName_ != nullptr;};
    void deleteTemplateName() { this->templateName_ = nullptr;};
    inline string getTemplateName() const { DARABONBA_PTR_GET_DEFAULT(templateName_, "") };
    inline UpdateSmsTemplateRequest& setTemplateName(string templateName) { DARABONBA_PTR_SET_VALUE(templateName_, templateName) };


    // templateRule Field Functions 
    bool hasTemplateRule() const { return this->templateRule_ != nullptr;};
    void deleteTemplateRule() { this->templateRule_ = nullptr;};
    inline string getTemplateRule() const { DARABONBA_PTR_GET_DEFAULT(templateRule_, "") };
    inline UpdateSmsTemplateRequest& setTemplateRule(string templateRule) { DARABONBA_PTR_SET_VALUE(templateRule_, templateRule) };


    // templateType Field Functions 
    bool hasTemplateType() const { return this->templateType_ != nullptr;};
    void deleteTemplateType() { this->templateType_ = nullptr;};
    inline int32_t getTemplateType() const { DARABONBA_PTR_GET_DEFAULT(templateType_, 0) };
    inline UpdateSmsTemplateRequest& setTemplateType(int32_t templateType) { DARABONBA_PTR_SET_VALUE(templateType_, templateType) };


    // trafficDriving Field Functions 
    bool hasTrafficDriving() const { return this->trafficDriving_ != nullptr;};
    void deleteTrafficDriving() { this->trafficDriving_ = nullptr;};
    inline string getTrafficDriving() const { DARABONBA_PTR_GET_DEFAULT(trafficDriving_, "") };
    inline UpdateSmsTemplateRequest& setTrafficDriving(string trafficDriving) { DARABONBA_PTR_SET_VALUE(trafficDriving_, trafficDriving) };


  protected:
    // The business scenario.
    //  - If the scenario of the SMS signature associated with the template is "Online APP", `ApplySceneContent` must be an app link that starts with `http://` or `https://`.
    //  - If the scenario of the SMS signature associated with the template is "Registered trademark name" or "Enterprise or public institution name", `ApplySceneContent` is required.
    shared_ptr<string> applySceneContent_ {};
    // The international or Chinese Hong Kong, Chinese Macao, or Chinese Taiwan template type. When the **TemplateType** parameter is set to **3**, set this parameter for international or Chinese Hong Kong, Chinese Macao, or Chinese Taiwan templates. Valid values:
    // - **0**: SMS notification.
    // - **1**: Promotional SMS.
    // - **2**: Verification code.
    shared_ptr<int32_t> intlType_ {};
    // Additional materials. You can upload supplementary business proof files or business screenshots to help reviewers understand your business details. If the SMS template you are applying for is a promotional SMS (TemplateType is 2), upload user authorization proof materials. For details, see [User authorization proof material upload specifications](https://help.aliyun.com/document_detail/312341.html).
    shared_ptr<vector<string>> moreData_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The SMS signature associated with the template application.
    shared_ptr<string> relatedSignName_ {};
    // Describe the business scenario in which you use SMS or provide an online link to the business scenario. Provide a complete SMS example with variable content filled in. Complete information helps improve the template review pass rate. If you do not fill in the information as required or leave it empty, the template review may be affected.
    shared_ptr<string> remark_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The Short Message Service specification code. Only verification code type templates support selecting an SMS service specification.
    shared_ptr<string> saleSkuCode_ {};
    // The code of the template that failed the review. You can view the codes of templates that failed the review on the [China Mainland Messages > Template Management](https://dysms.console.aliyun.com/domestic/text/template) tab in the console. You can also call the [QuerySmsTemplateList](~~QuerySmsTemplateList~~) operation to query the codes of templates that failed the review.
    // 
    // This parameter is required.
    shared_ptr<string> templateCode_ {};
    // The template content. The content can be up to 500 characters in length.
    // 
    // The template content and variable content must comply with the [SMS template specifications](https://help.aliyun.com/document_detail/463161.html). Otherwise, the template will fail the review. You can also view common template examples on the [Apply for Template](https://dysms.console.aliyun.com/domestic/text/template/add) page. Using example templates can improve the review efficiency and success rate. For variable specifications, see [TemplateContent parameter variable specifications](https://help.aliyun.com/document_detail/2806243.html).
    // 
    // This parameter is required.
    shared_ptr<string> templateContent_ {};
    // The template name. The name can be up to 30 characters in length. You can view the names of templates that failed the review on the [China Mainland Messages > Template Management](https://dysms.console.aliyun.com/domestic/text/template) tab in the console. You can also call the [QuerySmsTemplateList](~~QuerySmsTemplateList~~) operation to query the names of SMS templates that failed the review.
    // 
    // This parameter is required.
    shared_ptr<string> templateName_ {};
    // The template variable rules. For information about how to fill in variable rules, see the [example documentation](https://help.aliyun.com/document_detail/2806243.html).
    shared_ptr<string> templateRule_ {};
    // The SMS type. Valid values:
    // 
    // - **0**: Verification code.
    // - **1**: SMS notification.
    // - **2**: Promotional SMS.
    // - **3**: International or Chinese Hong Kong, Chinese Macao, or Chinese Taiwan message.
    // 
    // > Only enterprise-authenticated users can apply for promotional SMS and international or Chinese Hong Kong, Chinese Macao, or Chinese Taiwan messages. For details about the differences between individual and enterprise user privileges, see [Usage notes](https://www.alibabacloud.com/help/en/sms/user-guide/usage-notes).
    // 
    // This parameter is required.
    shared_ptr<int32_t> templateType_ {};
    // >Warning: 
    // To manage SMS content security, SMS content that contains traffic-driving information such as phone numbers and links may be blocked by carriers, resulting in delivery failures. Avoid including such information in SMS templates to reduce the risk of delivery failures.
    // 
    // The JSON string of the traffic-driving information list.
    // >Notice: The value is in JSON format. Convert it to a string before passing it in.
    // 
    // ### 1. Field description:
    // 
    // {
    //     "trafficDrivingType":"Traffic-driving type",
    //     "trafficDrivingContent":"Traffic-driving content",
    //     "variableName":"Variable name",
    //     "companyName":"Enterprise or public institution name",
    //     "organizationCode":"Unified social credit code",
    //     "icpNo":"ICP filing/license number",
    //     "icpPicOssKey":"ICP filing screenshot OssKey",
    //     "companyDifferentFromSignQuaReason":"Reason why the enterprise or public institution name differs from the signature qualification"
    // }
    // 
    // ### 2. Precautions:
    // 
    // - If the value is not a variable, do not pass in variableName.
    // 
    // - If the enterprise or public institution name differs from the enterprise or public institution name in the signature qualification, pass in companyDifferentFromSignQuaReason.
    // 
    // - If trafficDrivingType=DOMAIN, pass in all parameters.
    // 
    // - If trafficDrivingType is set to other values, pass in trafficDrivingType, trafficDrivingContent, variableName (as needed), companyName, organizationCode, and companyDifferentFromSignQuaReason (as needed).
    // 
    // ### 3. Enumeration values for trafficDrivingType:
    // >Warning: Due to regulatory requirements, mobile phone numbers are not supported.
    // 
    // - DOMAIN: Domain name link.
    // - FIXED_PHONE: Landline phone number.
    // - 400_PHONE: Phone number starting with 400.
    // - 800_PHONE: Phone number starting with 800.
    // - 95_PHONE: Phone number starting with 95.
    // - 96_PHONE: Phone number starting with 96.
    // - 1_PHONE: Phone number starting with 1, 3 to 8 digits.
    // - OTHER_PHONE: Other phone numbers.
    shared_ptr<string> trafficDriving_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
