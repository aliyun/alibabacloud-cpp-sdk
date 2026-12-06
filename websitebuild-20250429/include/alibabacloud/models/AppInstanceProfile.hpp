// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_APPINSTANCEPROFILE_HPP_
#define ALIBABACLOUD_MODELS_APPINSTANCEPROFILE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class AppInstanceProfile : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AppInstanceProfile& obj) { 
      DARABONBA_PTR_TO_JSON(ApplicationType, applicationType_);
      DARABONBA_PTR_TO_JSON(ApplicationTypeText, applicationTypeText_);
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(CaseAuditStatus, caseAuditStatus_);
      DARABONBA_PTR_TO_JSON(CaseShelfStatus, caseShelfStatus_);
      DARABONBA_PTR_TO_JSON(ChatbiTaskId, chatbiTaskId_);
      DARABONBA_PTR_TO_JSON(ChatbiTaskStatus, chatbiTaskStatus_);
      DARABONBA_PTR_TO_JSON(CommodityCode, commodityCode_);
      DARABONBA_PTR_TO_JSON(CustomerService, customerService_);
      DARABONBA_PTR_TO_JSON(DeployArea, deployArea_);
      DARABONBA_PTR_TO_JSON(IcpbaNo, icpbaNo_);
      DARABONBA_PTR_TO_JSON(IndependentDeployment, independentDeployment_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(OpenChatBi, openChatBi_);
      DARABONBA_PTR_TO_JSON(OrdTime, ordTime_);
      DARABONBA_PTR_TO_JSON(OrderId, orderId_);
      DARABONBA_PTR_TO_JSON(PayTime, payTime_);
      DARABONBA_PTR_TO_JSON(PreviewUrl, previewUrl_);
      DARABONBA_PTR_TO_JSON(ProductEdition, productEdition_);
      DARABONBA_PTR_TO_JSON(ProductEditionRevision, productEditionRevision_);
      DARABONBA_PTR_TO_JSON(SeoSite, seoSite_);
      DARABONBA_PTR_TO_JSON(ShareRenderWatermark, shareRenderWatermark_);
      DARABONBA_PTR_TO_JSON(SiteAccessUrl, siteAccessUrl_);
      DARABONBA_PTR_TO_JSON(SiteBrand, siteBrand_);
      DARABONBA_PTR_TO_JSON(SiteVersion, siteVersion_);
      DARABONBA_PTR_TO_JSON(SiteVersionText, siteVersionText_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(TemplateEtag, templateEtag_);
      DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
      DARABONBA_PTR_TO_JSON(UpgradeStatus, upgradeStatus_);
    };
    friend void from_json(const Darabonba::Json& j, AppInstanceProfile& obj) { 
      DARABONBA_PTR_FROM_JSON(ApplicationType, applicationType_);
      DARABONBA_PTR_FROM_JSON(ApplicationTypeText, applicationTypeText_);
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(CaseAuditStatus, caseAuditStatus_);
      DARABONBA_PTR_FROM_JSON(CaseShelfStatus, caseShelfStatus_);
      DARABONBA_PTR_FROM_JSON(ChatbiTaskId, chatbiTaskId_);
      DARABONBA_PTR_FROM_JSON(ChatbiTaskStatus, chatbiTaskStatus_);
      DARABONBA_PTR_FROM_JSON(CommodityCode, commodityCode_);
      DARABONBA_PTR_FROM_JSON(CustomerService, customerService_);
      DARABONBA_PTR_FROM_JSON(DeployArea, deployArea_);
      DARABONBA_PTR_FROM_JSON(IcpbaNo, icpbaNo_);
      DARABONBA_PTR_FROM_JSON(IndependentDeployment, independentDeployment_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(OpenChatBi, openChatBi_);
      DARABONBA_PTR_FROM_JSON(OrdTime, ordTime_);
      DARABONBA_PTR_FROM_JSON(OrderId, orderId_);
      DARABONBA_PTR_FROM_JSON(PayTime, payTime_);
      DARABONBA_PTR_FROM_JSON(PreviewUrl, previewUrl_);
      DARABONBA_PTR_FROM_JSON(ProductEdition, productEdition_);
      DARABONBA_PTR_FROM_JSON(ProductEditionRevision, productEditionRevision_);
      DARABONBA_PTR_FROM_JSON(SeoSite, seoSite_);
      DARABONBA_PTR_FROM_JSON(ShareRenderWatermark, shareRenderWatermark_);
      DARABONBA_PTR_FROM_JSON(SiteAccessUrl, siteAccessUrl_);
      DARABONBA_PTR_FROM_JSON(SiteBrand, siteBrand_);
      DARABONBA_PTR_FROM_JSON(SiteVersion, siteVersion_);
      DARABONBA_PTR_FROM_JSON(SiteVersionText, siteVersionText_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(TemplateEtag, templateEtag_);
      DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
      DARABONBA_PTR_FROM_JSON(UpgradeStatus, upgradeStatus_);
    };
    AppInstanceProfile() = default ;
    AppInstanceProfile(const AppInstanceProfile &) = default ;
    AppInstanceProfile(AppInstanceProfile &&) = default ;
    AppInstanceProfile(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AppInstanceProfile() = default ;
    AppInstanceProfile& operator=(const AppInstanceProfile &) = default ;
    AppInstanceProfile& operator=(AppInstanceProfile &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SiteBrand : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SiteBrand& obj) { 
        DARABONBA_PTR_TO_JSON(LogoRef, logoRef_);
        DARABONBA_PTR_TO_JSON(LogoUrl, logoUrl_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Revision, revision_);
      };
      friend void from_json(const Darabonba::Json& j, SiteBrand& obj) { 
        DARABONBA_PTR_FROM_JSON(LogoRef, logoRef_);
        DARABONBA_PTR_FROM_JSON(LogoUrl, logoUrl_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Revision, revision_);
      };
      SiteBrand() = default ;
      SiteBrand(const SiteBrand &) = default ;
      SiteBrand(SiteBrand &&) = default ;
      SiteBrand(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SiteBrand() = default ;
      SiteBrand& operator=(const SiteBrand &) = default ;
      SiteBrand& operator=(SiteBrand &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->logoRef_ == nullptr
        && this->logoUrl_ == nullptr && this->name_ == nullptr && this->revision_ == nullptr; };
      // logoRef Field Functions 
      bool hasLogoRef() const { return this->logoRef_ != nullptr;};
      void deleteLogoRef() { this->logoRef_ = nullptr;};
      inline string getLogoRef() const { DARABONBA_PTR_GET_DEFAULT(logoRef_, "") };
      inline SiteBrand& setLogoRef(string logoRef) { DARABONBA_PTR_SET_VALUE(logoRef_, logoRef) };


      // logoUrl Field Functions 
      bool hasLogoUrl() const { return this->logoUrl_ != nullptr;};
      void deleteLogoUrl() { this->logoUrl_ = nullptr;};
      inline string getLogoUrl() const { DARABONBA_PTR_GET_DEFAULT(logoUrl_, "") };
      inline SiteBrand& setLogoUrl(string logoUrl) { DARABONBA_PTR_SET_VALUE(logoUrl_, logoUrl) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline SiteBrand& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
      inline SiteBrand& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


    protected:
      // The object key of the logo saved for the current site. This field is optional.
      shared_ptr<string> logoRef_ {};
      // The short-lived logo preview URL for console display. Use LogoRef for persistent configuration. This field is optional.
      shared_ptr<string> logoUrl_ {};
      // The brand name.
      shared_ptr<string> name_ {};
      // The revision number of the brand configuration.
      shared_ptr<int64_t> revision_ {};
    };

    class IndependentDeployment : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const IndependentDeployment& obj) { 
        DARABONBA_PTR_TO_JSON(CanRetry, canRetry_);
        DARABONBA_PTR_TO_JSON(DeployArea, deployArea_);
        DARABONBA_PTR_TO_JSON(DnsRecordType, dnsRecordType_);
        DARABONBA_PTR_TO_JSON(Eligibility, eligibility_);
        DARABONBA_PTR_TO_JSON(EnableStatus, enableStatus_);
        DARABONBA_PTR_TO_JSON(IndependentIp, independentIp_);
        DARABONBA_PTR_TO_JSON(ServerSpec, serverSpec_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      };
      friend void from_json(const Darabonba::Json& j, IndependentDeployment& obj) { 
        DARABONBA_PTR_FROM_JSON(CanRetry, canRetry_);
        DARABONBA_PTR_FROM_JSON(DeployArea, deployArea_);
        DARABONBA_PTR_FROM_JSON(DnsRecordType, dnsRecordType_);
        DARABONBA_PTR_FROM_JSON(Eligibility, eligibility_);
        DARABONBA_PTR_FROM_JSON(EnableStatus, enableStatus_);
        DARABONBA_PTR_FROM_JSON(IndependentIp, independentIp_);
        DARABONBA_PTR_FROM_JSON(ServerSpec, serverSpec_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      };
      IndependentDeployment() = default ;
      IndependentDeployment(const IndependentDeployment &) = default ;
      IndependentDeployment(IndependentDeployment &&) = default ;
      IndependentDeployment(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~IndependentDeployment() = default ;
      IndependentDeployment& operator=(const IndependentDeployment &) = default ;
      IndependentDeployment& operator=(IndependentDeployment &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->canRetry_ == nullptr
        && this->deployArea_ == nullptr && this->dnsRecordType_ == nullptr && this->eligibility_ == nullptr && this->enableStatus_ == nullptr && this->independentIp_ == nullptr
        && this->serverSpec_ == nullptr && this->taskId_ == nullptr; };
      // canRetry Field Functions 
      bool hasCanRetry() const { return this->canRetry_ != nullptr;};
      void deleteCanRetry() { this->canRetry_ = nullptr;};
      inline bool getCanRetry() const { DARABONBA_PTR_GET_DEFAULT(canRetry_, false) };
      inline IndependentDeployment& setCanRetry(bool canRetry) { DARABONBA_PTR_SET_VALUE(canRetry_, canRetry) };


      // deployArea Field Functions 
      bool hasDeployArea() const { return this->deployArea_ != nullptr;};
      void deleteDeployArea() { this->deployArea_ = nullptr;};
      inline string getDeployArea() const { DARABONBA_PTR_GET_DEFAULT(deployArea_, "") };
      inline IndependentDeployment& setDeployArea(string deployArea) { DARABONBA_PTR_SET_VALUE(deployArea_, deployArea) };


      // dnsRecordType Field Functions 
      bool hasDnsRecordType() const { return this->dnsRecordType_ != nullptr;};
      void deleteDnsRecordType() { this->dnsRecordType_ = nullptr;};
      inline string getDnsRecordType() const { DARABONBA_PTR_GET_DEFAULT(dnsRecordType_, "") };
      inline IndependentDeployment& setDnsRecordType(string dnsRecordType) { DARABONBA_PTR_SET_VALUE(dnsRecordType_, dnsRecordType) };


      // eligibility Field Functions 
      bool hasEligibility() const { return this->eligibility_ != nullptr;};
      void deleteEligibility() { this->eligibility_ = nullptr;};
      inline string getEligibility() const { DARABONBA_PTR_GET_DEFAULT(eligibility_, "") };
      inline IndependentDeployment& setEligibility(string eligibility) { DARABONBA_PTR_SET_VALUE(eligibility_, eligibility) };


      // enableStatus Field Functions 
      bool hasEnableStatus() const { return this->enableStatus_ != nullptr;};
      void deleteEnableStatus() { this->enableStatus_ = nullptr;};
      inline string getEnableStatus() const { DARABONBA_PTR_GET_DEFAULT(enableStatus_, "") };
      inline IndependentDeployment& setEnableStatus(string enableStatus) { DARABONBA_PTR_SET_VALUE(enableStatus_, enableStatus) };


      // independentIp Field Functions 
      bool hasIndependentIp() const { return this->independentIp_ != nullptr;};
      void deleteIndependentIp() { this->independentIp_ = nullptr;};
      inline string getIndependentIp() const { DARABONBA_PTR_GET_DEFAULT(independentIp_, "") };
      inline IndependentDeployment& setIndependentIp(string independentIp) { DARABONBA_PTR_SET_VALUE(independentIp_, independentIp) };


      // serverSpec Field Functions 
      bool hasServerSpec() const { return this->serverSpec_ != nullptr;};
      void deleteServerSpec() { this->serverSpec_ = nullptr;};
      inline string getServerSpec() const { DARABONBA_PTR_GET_DEFAULT(serverSpec_, "") };
      inline IndependentDeployment& setServerSpec(string serverSpec) { DARABONBA_PTR_SET_VALUE(serverSpec_, serverSpec) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline int64_t getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, 0L) };
      inline IndependentDeployment& setTaskId(int64_t taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    protected:
      // Specifies whether a retry is allowed after the independent server fails to be enabled.
      shared_ptr<bool> canRetry_ {};
      // The deployment area code of the independent server.
      shared_ptr<string> deployArea_ {};
      // The DNS record type used when binding a domain name to the independent IP address.
      shared_ptr<string> dnsRecordType_ {};
      // The eligibility status of the independent server. Valid values: UPGRADE_REQUIRED: A version upgrade is required. AVAILABLE: The feature can be enabled. UNAVAILABLE: The feature is currently unavailable.
      shared_ptr<string> eligibility_ {};
      // The status of the independent server. Valid values: NOT_ENABLED: Not enabled. ENABLING: Enabling. ACTIVE: Enabled. FAILED: Enabling failed.
      shared_ptr<string> enableStatus_ {};
      // The independent IP address assigned after the independent server is enabled.
      shared_ptr<string> independentIp_ {};
      // The unified display specification of the independent server, which does not represent the real-time resource usage of the container.
      shared_ptr<string> serverSpec_ {};
      // The ID of the task to enable the independent server.
      shared_ptr<int64_t> taskId_ {};
    };

    virtual bool empty() const override { return this->applicationType_ == nullptr
        && this->applicationTypeText_ == nullptr && this->bizId_ == nullptr && this->caseAuditStatus_ == nullptr && this->caseShelfStatus_ == nullptr && this->chatbiTaskId_ == nullptr
        && this->chatbiTaskStatus_ == nullptr && this->commodityCode_ == nullptr && this->customerService_ == nullptr && this->deployArea_ == nullptr && this->icpbaNo_ == nullptr
        && this->independentDeployment_ == nullptr && this->instanceId_ == nullptr && this->openChatBi_ == nullptr && this->ordTime_ == nullptr && this->orderId_ == nullptr
        && this->payTime_ == nullptr && this->previewUrl_ == nullptr && this->productEdition_ == nullptr && this->productEditionRevision_ == nullptr && this->seoSite_ == nullptr
        && this->shareRenderWatermark_ == nullptr && this->siteAccessUrl_ == nullptr && this->siteBrand_ == nullptr && this->siteVersion_ == nullptr && this->siteVersionText_ == nullptr
        && this->source_ == nullptr && this->templateEtag_ == nullptr && this->templateId_ == nullptr && this->upgradeStatus_ == nullptr; };
    // applicationType Field Functions 
    bool hasApplicationType() const { return this->applicationType_ != nullptr;};
    void deleteApplicationType() { this->applicationType_ = nullptr;};
    inline string getApplicationType() const { DARABONBA_PTR_GET_DEFAULT(applicationType_, "") };
    inline AppInstanceProfile& setApplicationType(string applicationType) { DARABONBA_PTR_SET_VALUE(applicationType_, applicationType) };


    // applicationTypeText Field Functions 
    bool hasApplicationTypeText() const { return this->applicationTypeText_ != nullptr;};
    void deleteApplicationTypeText() { this->applicationTypeText_ = nullptr;};
    inline string getApplicationTypeText() const { DARABONBA_PTR_GET_DEFAULT(applicationTypeText_, "") };
    inline AppInstanceProfile& setApplicationTypeText(string applicationTypeText) { DARABONBA_PTR_SET_VALUE(applicationTypeText_, applicationTypeText) };


    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline AppInstanceProfile& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // caseAuditStatus Field Functions 
    bool hasCaseAuditStatus() const { return this->caseAuditStatus_ != nullptr;};
    void deleteCaseAuditStatus() { this->caseAuditStatus_ = nullptr;};
    inline string getCaseAuditStatus() const { DARABONBA_PTR_GET_DEFAULT(caseAuditStatus_, "") };
    inline AppInstanceProfile& setCaseAuditStatus(string caseAuditStatus) { DARABONBA_PTR_SET_VALUE(caseAuditStatus_, caseAuditStatus) };


    // caseShelfStatus Field Functions 
    bool hasCaseShelfStatus() const { return this->caseShelfStatus_ != nullptr;};
    void deleteCaseShelfStatus() { this->caseShelfStatus_ = nullptr;};
    inline string getCaseShelfStatus() const { DARABONBA_PTR_GET_DEFAULT(caseShelfStatus_, "") };
    inline AppInstanceProfile& setCaseShelfStatus(string caseShelfStatus) { DARABONBA_PTR_SET_VALUE(caseShelfStatus_, caseShelfStatus) };


    // chatbiTaskId Field Functions 
    bool hasChatbiTaskId() const { return this->chatbiTaskId_ != nullptr;};
    void deleteChatbiTaskId() { this->chatbiTaskId_ = nullptr;};
    inline string getChatbiTaskId() const { DARABONBA_PTR_GET_DEFAULT(chatbiTaskId_, "") };
    inline AppInstanceProfile& setChatbiTaskId(string chatbiTaskId) { DARABONBA_PTR_SET_VALUE(chatbiTaskId_, chatbiTaskId) };


    // chatbiTaskStatus Field Functions 
    bool hasChatbiTaskStatus() const { return this->chatbiTaskStatus_ != nullptr;};
    void deleteChatbiTaskStatus() { this->chatbiTaskStatus_ = nullptr;};
    inline string getChatbiTaskStatus() const { DARABONBA_PTR_GET_DEFAULT(chatbiTaskStatus_, "") };
    inline AppInstanceProfile& setChatbiTaskStatus(string chatbiTaskStatus) { DARABONBA_PTR_SET_VALUE(chatbiTaskStatus_, chatbiTaskStatus) };


    // commodityCode Field Functions 
    bool hasCommodityCode() const { return this->commodityCode_ != nullptr;};
    void deleteCommodityCode() { this->commodityCode_ = nullptr;};
    inline string getCommodityCode() const { DARABONBA_PTR_GET_DEFAULT(commodityCode_, "") };
    inline AppInstanceProfile& setCommodityCode(string commodityCode) { DARABONBA_PTR_SET_VALUE(commodityCode_, commodityCode) };


    // customerService Field Functions 
    bool hasCustomerService() const { return this->customerService_ != nullptr;};
    void deleteCustomerService() { this->customerService_ = nullptr;};
    inline string getCustomerService() const { DARABONBA_PTR_GET_DEFAULT(customerService_, "") };
    inline AppInstanceProfile& setCustomerService(string customerService) { DARABONBA_PTR_SET_VALUE(customerService_, customerService) };


    // deployArea Field Functions 
    bool hasDeployArea() const { return this->deployArea_ != nullptr;};
    void deleteDeployArea() { this->deployArea_ = nullptr;};
    inline string getDeployArea() const { DARABONBA_PTR_GET_DEFAULT(deployArea_, "") };
    inline AppInstanceProfile& setDeployArea(string deployArea) { DARABONBA_PTR_SET_VALUE(deployArea_, deployArea) };


    // icpbaNo Field Functions 
    bool hasIcpbaNo() const { return this->icpbaNo_ != nullptr;};
    void deleteIcpbaNo() { this->icpbaNo_ = nullptr;};
    inline string getIcpbaNo() const { DARABONBA_PTR_GET_DEFAULT(icpbaNo_, "") };
    inline AppInstanceProfile& setIcpbaNo(string icpbaNo) { DARABONBA_PTR_SET_VALUE(icpbaNo_, icpbaNo) };


    // independentDeployment Field Functions 
    bool hasIndependentDeployment() const { return this->independentDeployment_ != nullptr;};
    void deleteIndependentDeployment() { this->independentDeployment_ = nullptr;};
    inline const AppInstanceProfile::IndependentDeployment & getIndependentDeployment() const { DARABONBA_PTR_GET_CONST(independentDeployment_, AppInstanceProfile::IndependentDeployment) };
    inline AppInstanceProfile::IndependentDeployment getIndependentDeployment() { DARABONBA_PTR_GET(independentDeployment_, AppInstanceProfile::IndependentDeployment) };
    inline AppInstanceProfile& setIndependentDeployment(const AppInstanceProfile::IndependentDeployment & independentDeployment) { DARABONBA_PTR_SET_VALUE(independentDeployment_, independentDeployment) };
    inline AppInstanceProfile& setIndependentDeployment(AppInstanceProfile::IndependentDeployment && independentDeployment) { DARABONBA_PTR_SET_RVALUE(independentDeployment_, independentDeployment) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline AppInstanceProfile& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // openChatBi Field Functions 
    bool hasOpenChatBi() const { return this->openChatBi_ != nullptr;};
    void deleteOpenChatBi() { this->openChatBi_ = nullptr;};
    inline bool getOpenChatBi() const { DARABONBA_PTR_GET_DEFAULT(openChatBi_, false) };
    inline AppInstanceProfile& setOpenChatBi(bool openChatBi) { DARABONBA_PTR_SET_VALUE(openChatBi_, openChatBi) };


    // ordTime Field Functions 
    bool hasOrdTime() const { return this->ordTime_ != nullptr;};
    void deleteOrdTime() { this->ordTime_ = nullptr;};
    inline string getOrdTime() const { DARABONBA_PTR_GET_DEFAULT(ordTime_, "") };
    inline AppInstanceProfile& setOrdTime(string ordTime) { DARABONBA_PTR_SET_VALUE(ordTime_, ordTime) };


    // orderId Field Functions 
    bool hasOrderId() const { return this->orderId_ != nullptr;};
    void deleteOrderId() { this->orderId_ = nullptr;};
    inline string getOrderId() const { DARABONBA_PTR_GET_DEFAULT(orderId_, "") };
    inline AppInstanceProfile& setOrderId(string orderId) { DARABONBA_PTR_SET_VALUE(orderId_, orderId) };


    // payTime Field Functions 
    bool hasPayTime() const { return this->payTime_ != nullptr;};
    void deletePayTime() { this->payTime_ = nullptr;};
    inline string getPayTime() const { DARABONBA_PTR_GET_DEFAULT(payTime_, "") };
    inline AppInstanceProfile& setPayTime(string payTime) { DARABONBA_PTR_SET_VALUE(payTime_, payTime) };


    // previewUrl Field Functions 
    bool hasPreviewUrl() const { return this->previewUrl_ != nullptr;};
    void deletePreviewUrl() { this->previewUrl_ = nullptr;};
    inline string getPreviewUrl() const { DARABONBA_PTR_GET_DEFAULT(previewUrl_, "") };
    inline AppInstanceProfile& setPreviewUrl(string previewUrl) { DARABONBA_PTR_SET_VALUE(previewUrl_, previewUrl) };


    // productEdition Field Functions 
    bool hasProductEdition() const { return this->productEdition_ != nullptr;};
    void deleteProductEdition() { this->productEdition_ = nullptr;};
    inline string getProductEdition() const { DARABONBA_PTR_GET_DEFAULT(productEdition_, "") };
    inline AppInstanceProfile& setProductEdition(string productEdition) { DARABONBA_PTR_SET_VALUE(productEdition_, productEdition) };


    // productEditionRevision Field Functions 
    bool hasProductEditionRevision() const { return this->productEditionRevision_ != nullptr;};
    void deleteProductEditionRevision() { this->productEditionRevision_ = nullptr;};
    inline int64_t getProductEditionRevision() const { DARABONBA_PTR_GET_DEFAULT(productEditionRevision_, 0L) };
    inline AppInstanceProfile& setProductEditionRevision(int64_t productEditionRevision) { DARABONBA_PTR_SET_VALUE(productEditionRevision_, productEditionRevision) };


    // seoSite Field Functions 
    bool hasSeoSite() const { return this->seoSite_ != nullptr;};
    void deleteSeoSite() { this->seoSite_ = nullptr;};
    inline string getSeoSite() const { DARABONBA_PTR_GET_DEFAULT(seoSite_, "") };
    inline AppInstanceProfile& setSeoSite(string seoSite) { DARABONBA_PTR_SET_VALUE(seoSite_, seoSite) };


    // shareRenderWatermark Field Functions 
    bool hasShareRenderWatermark() const { return this->shareRenderWatermark_ != nullptr;};
    void deleteShareRenderWatermark() { this->shareRenderWatermark_ = nullptr;};
    inline string getShareRenderWatermark() const { DARABONBA_PTR_GET_DEFAULT(shareRenderWatermark_, "") };
    inline AppInstanceProfile& setShareRenderWatermark(string shareRenderWatermark) { DARABONBA_PTR_SET_VALUE(shareRenderWatermark_, shareRenderWatermark) };


    // siteAccessUrl Field Functions 
    bool hasSiteAccessUrl() const { return this->siteAccessUrl_ != nullptr;};
    void deleteSiteAccessUrl() { this->siteAccessUrl_ = nullptr;};
    inline string getSiteAccessUrl() const { DARABONBA_PTR_GET_DEFAULT(siteAccessUrl_, "") };
    inline AppInstanceProfile& setSiteAccessUrl(string siteAccessUrl) { DARABONBA_PTR_SET_VALUE(siteAccessUrl_, siteAccessUrl) };


    // siteBrand Field Functions 
    bool hasSiteBrand() const { return this->siteBrand_ != nullptr;};
    void deleteSiteBrand() { this->siteBrand_ = nullptr;};
    inline const AppInstanceProfile::SiteBrand & getSiteBrand() const { DARABONBA_PTR_GET_CONST(siteBrand_, AppInstanceProfile::SiteBrand) };
    inline AppInstanceProfile::SiteBrand getSiteBrand() { DARABONBA_PTR_GET(siteBrand_, AppInstanceProfile::SiteBrand) };
    inline AppInstanceProfile& setSiteBrand(const AppInstanceProfile::SiteBrand & siteBrand) { DARABONBA_PTR_SET_VALUE(siteBrand_, siteBrand) };
    inline AppInstanceProfile& setSiteBrand(AppInstanceProfile::SiteBrand && siteBrand) { DARABONBA_PTR_SET_RVALUE(siteBrand_, siteBrand) };


    // siteVersion Field Functions 
    bool hasSiteVersion() const { return this->siteVersion_ != nullptr;};
    void deleteSiteVersion() { this->siteVersion_ = nullptr;};
    inline string getSiteVersion() const { DARABONBA_PTR_GET_DEFAULT(siteVersion_, "") };
    inline AppInstanceProfile& setSiteVersion(string siteVersion) { DARABONBA_PTR_SET_VALUE(siteVersion_, siteVersion) };


    // siteVersionText Field Functions 
    bool hasSiteVersionText() const { return this->siteVersionText_ != nullptr;};
    void deleteSiteVersionText() { this->siteVersionText_ = nullptr;};
    inline string getSiteVersionText() const { DARABONBA_PTR_GET_DEFAULT(siteVersionText_, "") };
    inline AppInstanceProfile& setSiteVersionText(string siteVersionText) { DARABONBA_PTR_SET_VALUE(siteVersionText_, siteVersionText) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline AppInstanceProfile& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // templateEtag Field Functions 
    bool hasTemplateEtag() const { return this->templateEtag_ != nullptr;};
    void deleteTemplateEtag() { this->templateEtag_ = nullptr;};
    inline string getTemplateEtag() const { DARABONBA_PTR_GET_DEFAULT(templateEtag_, "") };
    inline AppInstanceProfile& setTemplateEtag(string templateEtag) { DARABONBA_PTR_SET_VALUE(templateEtag_, templateEtag) };


    // templateId Field Functions 
    bool hasTemplateId() const { return this->templateId_ != nullptr;};
    void deleteTemplateId() { this->templateId_ = nullptr;};
    inline string getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, "") };
    inline AppInstanceProfile& setTemplateId(string templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


    // upgradeStatus Field Functions 
    bool hasUpgradeStatus() const { return this->upgradeStatus_ != nullptr;};
    void deleteUpgradeStatus() { this->upgradeStatus_ = nullptr;};
    inline string getUpgradeStatus() const { DARABONBA_PTR_GET_DEFAULT(upgradeStatus_, "") };
    inline AppInstanceProfile& setUpgradeStatus(string upgradeStatus) { DARABONBA_PTR_SET_VALUE(upgradeStatus_, upgradeStatus) };


  protected:
    // The application type code. For example, PC_WebSite indicates a PC website.
    shared_ptr<string> applicationType_ {};
    // The display name of the application type.
    shared_ptr<string> applicationTypeText_ {};
    // The business identifier of the application instance.
    shared_ptr<string> bizId_ {};
    // The audit status.
    shared_ptr<string> caseAuditStatus_ {};
    // The listing status.
    shared_ptr<string> caseShelfStatus_ {};
    // The ID of the ChatBI BuildSchemaIndex asynchronous task.
    shared_ptr<string> chatbiTaskId_ {};
    // The status of the ChatBI BuildSchemaIndex task. Valid values: running, finish, and failed.
    shared_ptr<string> chatbiTaskStatus_ {};
    // The commodity code of the order.
    shared_ptr<string> commodityCode_ {};
    // The customer service contact information or instructions.
    shared_ptr<string> customerService_ {};
    // The deployment area code of the application.
    shared_ptr<string> deployArea_ {};
    // The ICP filing number of the bound custom domain name. Multiple ICP filing numbers are separated by commas.
    shared_ptr<string> icpbaNo_ {};
    // The independent server information. This information is calculated in real time by DescribeAppInstance and ListAppInstances in default mode, and is not populated in the lightweight list for content creation.
    shared_ptr<AppInstanceProfile::IndependentDeployment> independentDeployment_ {};
    // The ID of the associated Lingxiao instance.
    shared_ptr<string> instanceId_ {};
    // Specifies whether the current user is included in the canary release whitelist for the ChatBI feature.
    shared_ptr<bool> openChatBi_ {};
    // The order time in the yyyy-MM-dd HH:mm:ss format.
    shared_ptr<string> ordTime_ {};
    // The order ID.
    shared_ptr<string> orderId_ {};
    // The payment time in the yyyy-MM-dd HH:mm:ss format.
    shared_ptr<string> payTime_ {};
    // The URL used to access the application preview page.
    shared_ptr<string> previewUrl_ {};
    // The current product edition of the instance. This field is optional. Valid values: YUNQI_NATIVE and WXZ_1_0. This field is different from the SiteVersion field of the subscription plan.
    shared_ptr<string> productEdition_ {};
    // The revision number used for concurrent updates of the product edition. This field is optional. The partner details return 0 for null values.
    shared_ptr<int64_t> productEditionRevision_ {};
    // The SEO site configuration identifier.
    shared_ptr<string> seoSite_ {};
    // The switch for the share rendering watermark. Valid values: 1: Enabled. 0: Disabled. This field is empty if not configured.
    shared_ptr<string> shareRenderWatermark_ {};
    // The direct logon URL of the native site. This field is optional when the site is not deployed, not bound, or unavailable for external queries.
    shared_ptr<string> siteAccessUrl_ {};
    // The brand configuration of the bound native site. This field is optional when the site is not deployed or unavailable for external queries.
    shared_ptr<AppInstanceProfile::SiteBrand> siteBrand_ {};
    // The site version code.
    shared_ptr<string> siteVersion_ {};
    // The display name of the site version, including the deployment area.
    shared_ptr<string> siteVersionText_ {};
    // The creation or synchronization source identifier.
    shared_ptr<string> source_ {};
    // The ETag identifier of the current application template.
    shared_ptr<string> templateEtag_ {};
    // The ID of the template used by the current application.
    shared_ptr<string> templateId_ {};
    // The upgrade status of the instance. Valid values: DOING: Upgrading. SUCC: Upgrade succeeded. FAIL: Upgrade failed.
    shared_ptr<string> upgradeStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
