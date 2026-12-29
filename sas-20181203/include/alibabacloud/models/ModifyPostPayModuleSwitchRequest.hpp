// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYPOSTPAYMODULESWITCHREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYPOSTPAYMODULESWITCHREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyPostPayModuleSwitchRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyPostPayModuleSwitchRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(EdrModuleSwitch, edrModuleSwitch_);
      DARABONBA_PTR_TO_JSON(FreeTrial, freeTrial_);
      DARABONBA_PTR_TO_JSON(PostPaidHostAutoBind, postPaidHostAutoBind_);
      DARABONBA_PTR_TO_JSON(PostPaidHostAutoBindVersion, postPaidHostAutoBindVersion_);
      DARABONBA_PTR_TO_JSON(PostPayInstanceId, postPayInstanceId_);
      DARABONBA_PTR_TO_JSON(PostPayModuleSwitch, postPayModuleSwitch_);
      DARABONBA_PTR_TO_JSON(PostPayModuleSwitchObj, postPayModuleSwitchObj_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyPostPayModuleSwitchRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(EdrModuleSwitch, edrModuleSwitch_);
      DARABONBA_PTR_FROM_JSON(FreeTrial, freeTrial_);
      DARABONBA_PTR_FROM_JSON(PostPaidHostAutoBind, postPaidHostAutoBind_);
      DARABONBA_PTR_FROM_JSON(PostPaidHostAutoBindVersion, postPaidHostAutoBindVersion_);
      DARABONBA_PTR_FROM_JSON(PostPayInstanceId, postPayInstanceId_);
      DARABONBA_PTR_FROM_JSON(PostPayModuleSwitch, postPayModuleSwitch_);
      DARABONBA_PTR_FROM_JSON(PostPayModuleSwitchObj, postPayModuleSwitchObj_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    ModifyPostPayModuleSwitchRequest() = default ;
    ModifyPostPayModuleSwitchRequest(const ModifyPostPayModuleSwitchRequest &) = default ;
    ModifyPostPayModuleSwitchRequest(ModifyPostPayModuleSwitchRequest &&) = default ;
    ModifyPostPayModuleSwitchRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyPostPayModuleSwitchRequest() = default ;
    ModifyPostPayModuleSwitchRequest& operator=(const ModifyPostPayModuleSwitchRequest &) = default ;
    ModifyPostPayModuleSwitchRequest& operator=(ModifyPostPayModuleSwitchRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PostPayModuleSwitchObj : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PostPayModuleSwitchObj& obj) { 
        DARABONBA_PTR_TO_JSON(Agentless, agentless_);
        DARABONBA_PTR_TO_JSON(AiDigital, aiDigital_);
        DARABONBA_PTR_TO_JSON(AntiRansomware, antiRansomware_);
        DARABONBA_PTR_TO_JSON(BasicService, basicService_);
        DARABONBA_PTR_TO_JSON(Cspm, cspm_);
        DARABONBA_PTR_TO_JSON(CspmInstance, cspmInstance_);
        DARABONBA_PTR_TO_JSON(Ctdr, ctdr_);
        DARABONBA_PTR_TO_JSON(CtdrStorage, ctdrStorage_);
        DARABONBA_PTR_TO_JSON(ImageScan, imageScan_);
        DARABONBA_PTR_TO_JSON(PostHost, postHost_);
        DARABONBA_PTR_TO_JSON(Rasp, rasp_);
        DARABONBA_PTR_TO_JSON(Sdk, sdk_);
        DARABONBA_PTR_TO_JSON(Serverless, serverless_);
        DARABONBA_PTR_TO_JSON(Vul, vul_);
        DARABONBA_PTR_TO_JSON(WebLock, webLock_);
      };
      friend void from_json(const Darabonba::Json& j, PostPayModuleSwitchObj& obj) { 
        DARABONBA_PTR_FROM_JSON(Agentless, agentless_);
        DARABONBA_PTR_FROM_JSON(AiDigital, aiDigital_);
        DARABONBA_PTR_FROM_JSON(AntiRansomware, antiRansomware_);
        DARABONBA_PTR_FROM_JSON(BasicService, basicService_);
        DARABONBA_PTR_FROM_JSON(Cspm, cspm_);
        DARABONBA_PTR_FROM_JSON(CspmInstance, cspmInstance_);
        DARABONBA_PTR_FROM_JSON(Ctdr, ctdr_);
        DARABONBA_PTR_FROM_JSON(CtdrStorage, ctdrStorage_);
        DARABONBA_PTR_FROM_JSON(ImageScan, imageScan_);
        DARABONBA_PTR_FROM_JSON(PostHost, postHost_);
        DARABONBA_PTR_FROM_JSON(Rasp, rasp_);
        DARABONBA_PTR_FROM_JSON(Sdk, sdk_);
        DARABONBA_PTR_FROM_JSON(Serverless, serverless_);
        DARABONBA_PTR_FROM_JSON(Vul, vul_);
        DARABONBA_PTR_FROM_JSON(WebLock, webLock_);
      };
      PostPayModuleSwitchObj() = default ;
      PostPayModuleSwitchObj(const PostPayModuleSwitchObj &) = default ;
      PostPayModuleSwitchObj(PostPayModuleSwitchObj &&) = default ;
      PostPayModuleSwitchObj(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PostPayModuleSwitchObj() = default ;
      PostPayModuleSwitchObj& operator=(const PostPayModuleSwitchObj &) = default ;
      PostPayModuleSwitchObj& operator=(PostPayModuleSwitchObj &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->agentless_ == nullptr
        && this->aiDigital_ == nullptr && this->antiRansomware_ == nullptr && this->basicService_ == nullptr && this->cspm_ == nullptr && this->cspmInstance_ == nullptr
        && this->ctdr_ == nullptr && this->ctdrStorage_ == nullptr && this->imageScan_ == nullptr && this->postHost_ == nullptr && this->rasp_ == nullptr
        && this->sdk_ == nullptr && this->serverless_ == nullptr && this->vul_ == nullptr && this->webLock_ == nullptr; };
      // agentless Field Functions 
      bool hasAgentless() const { return this->agentless_ != nullptr;};
      void deleteAgentless() { this->agentless_ = nullptr;};
      inline int32_t getAgentless() const { DARABONBA_PTR_GET_DEFAULT(agentless_, 0) };
      inline PostPayModuleSwitchObj& setAgentless(int32_t agentless) { DARABONBA_PTR_SET_VALUE(agentless_, agentless) };


      // aiDigital Field Functions 
      bool hasAiDigital() const { return this->aiDigital_ != nullptr;};
      void deleteAiDigital() { this->aiDigital_ = nullptr;};
      inline int32_t getAiDigital() const { DARABONBA_PTR_GET_DEFAULT(aiDigital_, 0) };
      inline PostPayModuleSwitchObj& setAiDigital(int32_t aiDigital) { DARABONBA_PTR_SET_VALUE(aiDigital_, aiDigital) };


      // antiRansomware Field Functions 
      bool hasAntiRansomware() const { return this->antiRansomware_ != nullptr;};
      void deleteAntiRansomware() { this->antiRansomware_ = nullptr;};
      inline int32_t getAntiRansomware() const { DARABONBA_PTR_GET_DEFAULT(antiRansomware_, 0) };
      inline PostPayModuleSwitchObj& setAntiRansomware(int32_t antiRansomware) { DARABONBA_PTR_SET_VALUE(antiRansomware_, antiRansomware) };


      // basicService Field Functions 
      bool hasBasicService() const { return this->basicService_ != nullptr;};
      void deleteBasicService() { this->basicService_ = nullptr;};
      inline int32_t getBasicService() const { DARABONBA_PTR_GET_DEFAULT(basicService_, 0) };
      inline PostPayModuleSwitchObj& setBasicService(int32_t basicService) { DARABONBA_PTR_SET_VALUE(basicService_, basicService) };


      // cspm Field Functions 
      bool hasCspm() const { return this->cspm_ != nullptr;};
      void deleteCspm() { this->cspm_ = nullptr;};
      inline int32_t getCspm() const { DARABONBA_PTR_GET_DEFAULT(cspm_, 0) };
      inline PostPayModuleSwitchObj& setCspm(int32_t cspm) { DARABONBA_PTR_SET_VALUE(cspm_, cspm) };


      // cspmInstance Field Functions 
      bool hasCspmInstance() const { return this->cspmInstance_ != nullptr;};
      void deleteCspmInstance() { this->cspmInstance_ = nullptr;};
      inline int32_t getCspmInstance() const { DARABONBA_PTR_GET_DEFAULT(cspmInstance_, 0) };
      inline PostPayModuleSwitchObj& setCspmInstance(int32_t cspmInstance) { DARABONBA_PTR_SET_VALUE(cspmInstance_, cspmInstance) };


      // ctdr Field Functions 
      bool hasCtdr() const { return this->ctdr_ != nullptr;};
      void deleteCtdr() { this->ctdr_ = nullptr;};
      inline int32_t getCtdr() const { DARABONBA_PTR_GET_DEFAULT(ctdr_, 0) };
      inline PostPayModuleSwitchObj& setCtdr(int32_t ctdr) { DARABONBA_PTR_SET_VALUE(ctdr_, ctdr) };


      // ctdrStorage Field Functions 
      bool hasCtdrStorage() const { return this->ctdrStorage_ != nullptr;};
      void deleteCtdrStorage() { this->ctdrStorage_ = nullptr;};
      inline int32_t getCtdrStorage() const { DARABONBA_PTR_GET_DEFAULT(ctdrStorage_, 0) };
      inline PostPayModuleSwitchObj& setCtdrStorage(int32_t ctdrStorage) { DARABONBA_PTR_SET_VALUE(ctdrStorage_, ctdrStorage) };


      // imageScan Field Functions 
      bool hasImageScan() const { return this->imageScan_ != nullptr;};
      void deleteImageScan() { this->imageScan_ = nullptr;};
      inline int32_t getImageScan() const { DARABONBA_PTR_GET_DEFAULT(imageScan_, 0) };
      inline PostPayModuleSwitchObj& setImageScan(int32_t imageScan) { DARABONBA_PTR_SET_VALUE(imageScan_, imageScan) };


      // postHost Field Functions 
      bool hasPostHost() const { return this->postHost_ != nullptr;};
      void deletePostHost() { this->postHost_ = nullptr;};
      inline int32_t getPostHost() const { DARABONBA_PTR_GET_DEFAULT(postHost_, 0) };
      inline PostPayModuleSwitchObj& setPostHost(int32_t postHost) { DARABONBA_PTR_SET_VALUE(postHost_, postHost) };


      // rasp Field Functions 
      bool hasRasp() const { return this->rasp_ != nullptr;};
      void deleteRasp() { this->rasp_ = nullptr;};
      inline int32_t getRasp() const { DARABONBA_PTR_GET_DEFAULT(rasp_, 0) };
      inline PostPayModuleSwitchObj& setRasp(int32_t rasp) { DARABONBA_PTR_SET_VALUE(rasp_, rasp) };


      // sdk Field Functions 
      bool hasSdk() const { return this->sdk_ != nullptr;};
      void deleteSdk() { this->sdk_ = nullptr;};
      inline int32_t getSdk() const { DARABONBA_PTR_GET_DEFAULT(sdk_, 0) };
      inline PostPayModuleSwitchObj& setSdk(int32_t sdk) { DARABONBA_PTR_SET_VALUE(sdk_, sdk) };


      // serverless Field Functions 
      bool hasServerless() const { return this->serverless_ != nullptr;};
      void deleteServerless() { this->serverless_ = nullptr;};
      inline int32_t getServerless() const { DARABONBA_PTR_GET_DEFAULT(serverless_, 0) };
      inline PostPayModuleSwitchObj& setServerless(int32_t serverless) { DARABONBA_PTR_SET_VALUE(serverless_, serverless) };


      // vul Field Functions 
      bool hasVul() const { return this->vul_ != nullptr;};
      void deleteVul() { this->vul_ = nullptr;};
      inline int32_t getVul() const { DARABONBA_PTR_GET_DEFAULT(vul_, 0) };
      inline PostPayModuleSwitchObj& setVul(int32_t vul) { DARABONBA_PTR_SET_VALUE(vul_, vul) };


      // webLock Field Functions 
      bool hasWebLock() const { return this->webLock_ != nullptr;};
      void deleteWebLock() { this->webLock_ = nullptr;};
      inline int32_t getWebLock() const { DARABONBA_PTR_GET_DEFAULT(webLock_, 0) };
      inline PostPayModuleSwitchObj& setWebLock(int32_t webLock) { DARABONBA_PTR_SET_VALUE(webLock_, webLock) };


    protected:
      // The agentless detection module. Valid values:
      // - **0**: Disabled.
      // - **1**: Enabled.
      shared_ptr<int32_t> agentless_ {};
      // The AI digital human module.
      shared_ptr<int32_t> aiDigital_ {};
      // The anti-ransomware module. Valid values:
      // - **0**: Disabled.
      // - **1**: Enabled.
      shared_ptr<int32_t> antiRansomware_ {};
      // The basic service module. Valid values:
      // - **0**: Disabled.
      // - **1**: Enabled.
      // 
      // >Notice: The switch for the basic service module cannot be manually modified. The module is enabled when other modules are enabled, and the module is disabled when all other modules are disabled.</notice>
      shared_ptr<int32_t> basicService_ {};
      // The cloud security configuration check module. Valid values:
      // - **0**: Disabled.
      // - **1**: Enabled.
      shared_ptr<int32_t> cspm_ {};
      // The Agentic cloud security configuration check module. Valid values:
      // - **0**: Disabled.
      // - **1**: Enabled.
      shared_ptr<int32_t> cspmInstance_ {};
      // The Cloud Threat Detection and Response (CTDR) module. Valid values:
      // - **0**: Disabled.
      // - **1**: Enabled.
      shared_ptr<int32_t> ctdr_ {};
      // The log management module. Valid values:
      // - **0**: Disabled.
      // - **1**: Enabled.
      shared_ptr<int32_t> ctdrStorage_ {};
      // The image scan module. Valid values:
      // - **0**: Disabled.
      // - **1**: Enabled.
      shared_ptr<int32_t> imageScan_ {};
      // The host and container security module. Valid values:
      // - **0**: Disabled.
      // - **1**: Enabled.
      shared_ptr<int32_t> postHost_ {};
      // The application protection module. Valid values:
      // - **0**: Disabled.
      // - **1**: Enabled.
      shared_ptr<int32_t> rasp_ {};
      // The malicious file detection SDK module. Valid values:
      // - **0**: Disabled.
      // - **1**: Enabled.
      shared_ptr<int32_t> sdk_ {};
      // The Serverless security module. Valid values:
      // - **0**: Disabled.
      // - **1**: Enabled.
      shared_ptr<int32_t> serverless_ {};
      // The vulnerability fixing module. Valid values:
      // - **0**: Disabled.
      // - **1**: Enabled.
      shared_ptr<int32_t> vul_ {};
      // The file tamper-proofing module. Valid values:
      // - **0**: Disabled.
      // - **1**: Enabled.
      shared_ptr<int32_t> webLock_ {};
    };

    class EdrModuleSwitch : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const EdrModuleSwitch& obj) { 
        DARABONBA_PTR_TO_JSON(AutoBind, autoBind_);
        DARABONBA_PTR_TO_JSON(EDR_HOST_USAGE, EDR_HOST_USAGE_);
      };
      friend void from_json(const Darabonba::Json& j, EdrModuleSwitch& obj) { 
        DARABONBA_PTR_FROM_JSON(AutoBind, autoBind_);
        DARABONBA_PTR_FROM_JSON(EDR_HOST_USAGE, EDR_HOST_USAGE_);
      };
      EdrModuleSwitch() = default ;
      EdrModuleSwitch(const EdrModuleSwitch &) = default ;
      EdrModuleSwitch(EdrModuleSwitch &&) = default ;
      EdrModuleSwitch(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~EdrModuleSwitch() = default ;
      EdrModuleSwitch& operator=(const EdrModuleSwitch &) = default ;
      EdrModuleSwitch& operator=(EdrModuleSwitch &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->autoBind_ == nullptr
        && this->EDR_HOST_USAGE_ == nullptr; };
      // autoBind Field Functions 
      bool hasAutoBind() const { return this->autoBind_ != nullptr;};
      void deleteAutoBind() { this->autoBind_ = nullptr;};
      inline int32_t getAutoBind() const { DARABONBA_PTR_GET_DEFAULT(autoBind_, 0) };
      inline EdrModuleSwitch& setAutoBind(int32_t autoBind) { DARABONBA_PTR_SET_VALUE(autoBind_, autoBind) };


      // EDR_HOST_USAGE Field Functions 
      bool hasEDR_HOST_USAGE() const { return this->EDR_HOST_USAGE_ != nullptr;};
      void deleteEDR_HOST_USAGE() { this->EDR_HOST_USAGE_ = nullptr;};
      inline int64_t getEDR_HOST_USAGE() const { DARABONBA_PTR_GET_DEFAULT(EDR_HOST_USAGE_, 0L) };
      inline EdrModuleSwitch& setEDR_HOST_USAGE(int64_t EDR_HOST_USAGE) { DARABONBA_PTR_SET_VALUE(EDR_HOST_USAGE_, EDR_HOST_USAGE) };


    protected:
      // Specifies whether to enable automatic binding of new assets to EDR. Valid values: 0: Disabled. 1: Enabled.
      shared_ptr<int32_t> autoBind_ {};
      // The authorized quota for EDR hosts.
      shared_ptr<int64_t> EDR_HOST_USAGE_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->dryRun_ == nullptr && this->edrModuleSwitch_ == nullptr && this->freeTrial_ == nullptr && this->postPaidHostAutoBind_ == nullptr && this->postPaidHostAutoBindVersion_ == nullptr
        && this->postPayInstanceId_ == nullptr && this->postPayModuleSwitch_ == nullptr && this->postPayModuleSwitchObj_ == nullptr && this->resourceDirectoryAccountId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline ModifyPostPayModuleSwitchRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline ModifyPostPayModuleSwitchRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // edrModuleSwitch Field Functions 
    bool hasEdrModuleSwitch() const { return this->edrModuleSwitch_ != nullptr;};
    void deleteEdrModuleSwitch() { this->edrModuleSwitch_ = nullptr;};
    inline const ModifyPostPayModuleSwitchRequest::EdrModuleSwitch & getEdrModuleSwitch() const { DARABONBA_PTR_GET_CONST(edrModuleSwitch_, ModifyPostPayModuleSwitchRequest::EdrModuleSwitch) };
    inline ModifyPostPayModuleSwitchRequest::EdrModuleSwitch getEdrModuleSwitch() { DARABONBA_PTR_GET(edrModuleSwitch_, ModifyPostPayModuleSwitchRequest::EdrModuleSwitch) };
    inline ModifyPostPayModuleSwitchRequest& setEdrModuleSwitch(const ModifyPostPayModuleSwitchRequest::EdrModuleSwitch & edrModuleSwitch) { DARABONBA_PTR_SET_VALUE(edrModuleSwitch_, edrModuleSwitch) };
    inline ModifyPostPayModuleSwitchRequest& setEdrModuleSwitch(ModifyPostPayModuleSwitchRequest::EdrModuleSwitch && edrModuleSwitch) { DARABONBA_PTR_SET_RVALUE(edrModuleSwitch_, edrModuleSwitch) };


    // freeTrial Field Functions 
    bool hasFreeTrial() const { return this->freeTrial_ != nullptr;};
    void deleteFreeTrial() { this->freeTrial_ = nullptr;};
    inline bool getFreeTrial() const { DARABONBA_PTR_GET_DEFAULT(freeTrial_, false) };
    inline ModifyPostPayModuleSwitchRequest& setFreeTrial(bool freeTrial) { DARABONBA_PTR_SET_VALUE(freeTrial_, freeTrial) };


    // postPaidHostAutoBind Field Functions 
    bool hasPostPaidHostAutoBind() const { return this->postPaidHostAutoBind_ != nullptr;};
    void deletePostPaidHostAutoBind() { this->postPaidHostAutoBind_ = nullptr;};
    inline int32_t getPostPaidHostAutoBind() const { DARABONBA_PTR_GET_DEFAULT(postPaidHostAutoBind_, 0) };
    inline ModifyPostPayModuleSwitchRequest& setPostPaidHostAutoBind(int32_t postPaidHostAutoBind) { DARABONBA_PTR_SET_VALUE(postPaidHostAutoBind_, postPaidHostAutoBind) };


    // postPaidHostAutoBindVersion Field Functions 
    bool hasPostPaidHostAutoBindVersion() const { return this->postPaidHostAutoBindVersion_ != nullptr;};
    void deletePostPaidHostAutoBindVersion() { this->postPaidHostAutoBindVersion_ = nullptr;};
    inline int32_t getPostPaidHostAutoBindVersion() const { DARABONBA_PTR_GET_DEFAULT(postPaidHostAutoBindVersion_, 0) };
    inline ModifyPostPayModuleSwitchRequest& setPostPaidHostAutoBindVersion(int32_t postPaidHostAutoBindVersion) { DARABONBA_PTR_SET_VALUE(postPaidHostAutoBindVersion_, postPaidHostAutoBindVersion) };


    // postPayInstanceId Field Functions 
    bool hasPostPayInstanceId() const { return this->postPayInstanceId_ != nullptr;};
    void deletePostPayInstanceId() { this->postPayInstanceId_ = nullptr;};
    inline string getPostPayInstanceId() const { DARABONBA_PTR_GET_DEFAULT(postPayInstanceId_, "") };
    inline ModifyPostPayModuleSwitchRequest& setPostPayInstanceId(string postPayInstanceId) { DARABONBA_PTR_SET_VALUE(postPayInstanceId_, postPayInstanceId) };


    // postPayModuleSwitch Field Functions 
    bool hasPostPayModuleSwitch() const { return this->postPayModuleSwitch_ != nullptr;};
    void deletePostPayModuleSwitch() { this->postPayModuleSwitch_ = nullptr;};
    inline string getPostPayModuleSwitch() const { DARABONBA_PTR_GET_DEFAULT(postPayModuleSwitch_, "") };
    inline ModifyPostPayModuleSwitchRequest& setPostPayModuleSwitch(string postPayModuleSwitch) { DARABONBA_PTR_SET_VALUE(postPayModuleSwitch_, postPayModuleSwitch) };


    // postPayModuleSwitchObj Field Functions 
    bool hasPostPayModuleSwitchObj() const { return this->postPayModuleSwitchObj_ != nullptr;};
    void deletePostPayModuleSwitchObj() { this->postPayModuleSwitchObj_ = nullptr;};
    inline const ModifyPostPayModuleSwitchRequest::PostPayModuleSwitchObj & getPostPayModuleSwitchObj() const { DARABONBA_PTR_GET_CONST(postPayModuleSwitchObj_, ModifyPostPayModuleSwitchRequest::PostPayModuleSwitchObj) };
    inline ModifyPostPayModuleSwitchRequest::PostPayModuleSwitchObj getPostPayModuleSwitchObj() { DARABONBA_PTR_GET(postPayModuleSwitchObj_, ModifyPostPayModuleSwitchRequest::PostPayModuleSwitchObj) };
    inline ModifyPostPayModuleSwitchRequest& setPostPayModuleSwitchObj(const ModifyPostPayModuleSwitchRequest::PostPayModuleSwitchObj & postPayModuleSwitchObj) { DARABONBA_PTR_SET_VALUE(postPayModuleSwitchObj_, postPayModuleSwitchObj) };
    inline ModifyPostPayModuleSwitchRequest& setPostPayModuleSwitchObj(ModifyPostPayModuleSwitchRequest::PostPayModuleSwitchObj && postPayModuleSwitchObj) { DARABONBA_PTR_SET_RVALUE(postPayModuleSwitchObj_, postPayModuleSwitchObj) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ModifyPostPayModuleSwitchRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The client token that is used to ensure the idempotence of the request. You can use different tokens for different requests. The token can contain only ASCII characters and cannot exceed 64 characters in length.
    shared_ptr<string> clientToken_ {};
    // Specifies whether to only precheck the request. Valid values: true: Only prechecks the request without performing the actual operation. false: Performs the actual operation.
    shared_ptr<bool> dryRun_ {};
    // The switch configuration for the EDR module.
    shared_ptr<ModifyPostPayModuleSwitchRequest::EdrModuleSwitch> edrModuleSwitch_ {};
    // Specifies whether to use the free trial. Default value: false. This parameter cannot be modified.
    shared_ptr<bool> freeTrial_ {};
    // Specifies whether to automatically bind new assets to host and container protection. Valid values:
    // 
    // - **0**: Disabled.
    // - **1**: Enabled.
    shared_ptr<int32_t> postPaidHostAutoBind_ {};
    // The edition to which new assets are automatically bound for host and container protection. Valid values:
    // - **1**: Free Edition 
    // - **3**: Enterprise Edition
    // - **5**: Premium Edition
    // - **6**: Anti-virus Edition    
    // - **7**: Ultimate Edition
    shared_ptr<int32_t> postPaidHostAutoBindVersion_ {};
    // The pay-as-you-go instance ID. This parameter is required.
    // 
    // > Invoke the [DescribeVersionConfig](~~DescribeVersionConfig~~) operation to obtain this parameter.
    shared_ptr<string> postPayInstanceId_ {};
    // The switch status of pay-as-you-go modules. The value is a JSON string. Valid values:
    // - Key:
    //   - **VUL**: Vulnerability fixing module
    //   - **CSPM**: Cloud Security Posture Management (CSPM) module
    //   - **AGENTLESS**: Agentless detection module
    //   - **SERVERLESS**: Serverless security module
    //   - **CTDR**: Cloud Threat Detection and Response (CTDR) module
    //   - **POST_HOST**: Host and container security module
    //   - **SDK**: Malicious file detection SDK module
    //   - **RASP**: Application protection module
    //   - **CTDR_STORAGE**: Log management module
    //   - **ANTI_RANSOMWARE**: Anti-ransomware management
    // - Value: 0: Disabled. 1: Enabled.
    // 
    // > The values of modules that are not specified remain unchanged.
    // 
    // <notice>This parameter has the same meaning as PostPayModuleSwitchObj. If both parameters are specified, the value of PostPayModuleSwitch takes precedence.</notice>
    shared_ptr<string> postPayModuleSwitch_ {};
    // The switches of pay-as-you-go modules.
    // >Notice: This parameter has the same meaning as PostPayModuleSwitch. If both parameters are specified, the value of PostPayModuleSwitch takes precedence.</notice>
    shared_ptr<ModifyPostPayModuleSwitchRequest::PostPayModuleSwitchObj> postPayModuleSwitchObj_ {};
    // The ID of the member accounts in the resource folder. The ID is an Alibaba Cloud account ID.
    // > Invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
