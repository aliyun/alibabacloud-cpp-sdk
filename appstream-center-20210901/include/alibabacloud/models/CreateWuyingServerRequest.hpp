// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEWUYINGSERVERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEWUYINGSERVERREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AppstreamCenter20210901
{
namespace Models
{
  class CreateWuyingServerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateWuyingServerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Amount, amount_);
      DARABONBA_PTR_TO_JSON(AutoPay, autoPay_);
      DARABONBA_PTR_TO_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_TO_JSON(Bandwidth, bandwidth_);
      DARABONBA_PTR_TO_JSON(BizRegionId, bizRegionId_);
      DARABONBA_PTR_TO_JSON(ChargeType, chargeType_);
      DARABONBA_PTR_TO_JSON(DataDisk, dataDisk_);
      DARABONBA_PTR_TO_JSON(ErdmaEnabled, erdmaEnabled_);
      DARABONBA_PTR_TO_JSON(GpuDriverVersion, gpuDriverVersion_);
      DARABONBA_PTR_TO_JSON(HostName, hostName_);
      DARABONBA_PTR_TO_JSON(IdempotenceToken, idempotenceToken_);
      DARABONBA_PTR_TO_JSON(ImageId, imageId_);
      DARABONBA_PTR_TO_JSON(MaxPrice, maxPrice_);
      DARABONBA_PTR_TO_JSON(ModelConfig, modelConfig_);
      DARABONBA_PTR_TO_JSON(NetworkStrategyType, networkStrategyType_);
      DARABONBA_PTR_TO_JSON(OfficeSiteId, officeSiteId_);
      DARABONBA_PTR_TO_JSON(Password, password_);
      DARABONBA_PTR_TO_JSON(Period, period_);
      DARABONBA_PTR_TO_JSON(PeriodUnit, periodUnit_);
      DARABONBA_PTR_TO_JSON(ProductType, productType_);
      DARABONBA_PTR_TO_JSON(PromotionId, promotionId_);
      DARABONBA_PTR_TO_JSON(SavingPlanId, savingPlanId_);
      DARABONBA_PTR_TO_JSON(ServerInstanceType, serverInstanceType_);
      DARABONBA_PTR_TO_JSON(ServerPortRange, serverPortRange_);
      DARABONBA_PTR_TO_JSON(SubPayType, subPayType_);
      DARABONBA_PTR_TO_JSON(SystemDiskCategory, systemDiskCategory_);
      DARABONBA_PTR_TO_JSON(SystemDiskPerformanceLevel, systemDiskPerformanceLevel_);
      DARABONBA_PTR_TO_JSON(SystemDiskSize, systemDiskSize_);
      DARABONBA_PTR_TO_JSON(VSwitchIds, vSwitchIds_);
      DARABONBA_PTR_TO_JSON(VirtualNodePoolId, virtualNodePoolId_);
      DARABONBA_PTR_TO_JSON(WuyingServerName, wuyingServerName_);
    };
    friend void from_json(const Darabonba::Json& j, CreateWuyingServerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Amount, amount_);
      DARABONBA_PTR_FROM_JSON(AutoPay, autoPay_);
      DARABONBA_PTR_FROM_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_FROM_JSON(Bandwidth, bandwidth_);
      DARABONBA_PTR_FROM_JSON(BizRegionId, bizRegionId_);
      DARABONBA_PTR_FROM_JSON(ChargeType, chargeType_);
      DARABONBA_PTR_FROM_JSON(DataDisk, dataDisk_);
      DARABONBA_PTR_FROM_JSON(ErdmaEnabled, erdmaEnabled_);
      DARABONBA_PTR_FROM_JSON(GpuDriverVersion, gpuDriverVersion_);
      DARABONBA_PTR_FROM_JSON(HostName, hostName_);
      DARABONBA_PTR_FROM_JSON(IdempotenceToken, idempotenceToken_);
      DARABONBA_PTR_FROM_JSON(ImageId, imageId_);
      DARABONBA_PTR_FROM_JSON(MaxPrice, maxPrice_);
      DARABONBA_PTR_FROM_JSON(ModelConfig, modelConfig_);
      DARABONBA_PTR_FROM_JSON(NetworkStrategyType, networkStrategyType_);
      DARABONBA_PTR_FROM_JSON(OfficeSiteId, officeSiteId_);
      DARABONBA_PTR_FROM_JSON(Password, password_);
      DARABONBA_PTR_FROM_JSON(Period, period_);
      DARABONBA_PTR_FROM_JSON(PeriodUnit, periodUnit_);
      DARABONBA_PTR_FROM_JSON(ProductType, productType_);
      DARABONBA_PTR_FROM_JSON(PromotionId, promotionId_);
      DARABONBA_PTR_FROM_JSON(SavingPlanId, savingPlanId_);
      DARABONBA_PTR_FROM_JSON(ServerInstanceType, serverInstanceType_);
      DARABONBA_PTR_FROM_JSON(ServerPortRange, serverPortRange_);
      DARABONBA_PTR_FROM_JSON(SubPayType, subPayType_);
      DARABONBA_PTR_FROM_JSON(SystemDiskCategory, systemDiskCategory_);
      DARABONBA_PTR_FROM_JSON(SystemDiskPerformanceLevel, systemDiskPerformanceLevel_);
      DARABONBA_PTR_FROM_JSON(SystemDiskSize, systemDiskSize_);
      DARABONBA_PTR_FROM_JSON(VSwitchIds, vSwitchIds_);
      DARABONBA_PTR_FROM_JSON(VirtualNodePoolId, virtualNodePoolId_);
      DARABONBA_PTR_FROM_JSON(WuyingServerName, wuyingServerName_);
    };
    CreateWuyingServerRequest() = default ;
    CreateWuyingServerRequest(const CreateWuyingServerRequest &) = default ;
    CreateWuyingServerRequest(CreateWuyingServerRequest &&) = default ;
    CreateWuyingServerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateWuyingServerRequest() = default ;
    CreateWuyingServerRequest& operator=(const CreateWuyingServerRequest &) = default ;
    CreateWuyingServerRequest& operator=(CreateWuyingServerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ModelConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ModelConfig& obj) { 
        DARABONBA_PTR_TO_JSON(ModelAccessMethod, modelAccessMethod_);
        DARABONBA_PTR_TO_JSON(ModelId, modelId_);
        DARABONBA_PTR_TO_JSON(ServedModelName, servedModelName_);
        DARABONBA_PTR_TO_JSON(ServerRunConfig, serverRunConfig_);
        DARABONBA_ANY_TO_JSON(ServerRunConfigMap, serverRunConfigMap_);
      };
      friend void from_json(const Darabonba::Json& j, ModelConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(ModelAccessMethod, modelAccessMethod_);
        DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
        DARABONBA_PTR_FROM_JSON(ServedModelName, servedModelName_);
        DARABONBA_PTR_FROM_JSON(ServerRunConfig, serverRunConfig_);
        DARABONBA_ANY_FROM_JSON(ServerRunConfigMap, serverRunConfigMap_);
      };
      ModelConfig() = default ;
      ModelConfig(const ModelConfig &) = default ;
      ModelConfig(ModelConfig &&) = default ;
      ModelConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ModelConfig() = default ;
      ModelConfig& operator=(const ModelConfig &) = default ;
      ModelConfig& operator=(ModelConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ServerRunConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ServerRunConfig& obj) { 
          DARABONBA_PTR_TO_JSON(MaxModelLen, maxModelLen_);
          DARABONBA_PTR_TO_JSON(MaxNumSeqs, maxNumSeqs_);
          DARABONBA_PTR_TO_JSON(SettingMode, settingMode_);
        };
        friend void from_json(const Darabonba::Json& j, ServerRunConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(MaxModelLen, maxModelLen_);
          DARABONBA_PTR_FROM_JSON(MaxNumSeqs, maxNumSeqs_);
          DARABONBA_PTR_FROM_JSON(SettingMode, settingMode_);
        };
        ServerRunConfig() = default ;
        ServerRunConfig(const ServerRunConfig &) = default ;
        ServerRunConfig(ServerRunConfig &&) = default ;
        ServerRunConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ServerRunConfig() = default ;
        ServerRunConfig& operator=(const ServerRunConfig &) = default ;
        ServerRunConfig& operator=(ServerRunConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->maxModelLen_ == nullptr
        && this->maxNumSeqs_ == nullptr && this->settingMode_ == nullptr; };
        // maxModelLen Field Functions 
        bool hasMaxModelLen() const { return this->maxModelLen_ != nullptr;};
        void deleteMaxModelLen() { this->maxModelLen_ = nullptr;};
        inline int64_t getMaxModelLen() const { DARABONBA_PTR_GET_DEFAULT(maxModelLen_, 0L) };
        inline ServerRunConfig& setMaxModelLen(int64_t maxModelLen) { DARABONBA_PTR_SET_VALUE(maxModelLen_, maxModelLen) };


        // maxNumSeqs Field Functions 
        bool hasMaxNumSeqs() const { return this->maxNumSeqs_ != nullptr;};
        void deleteMaxNumSeqs() { this->maxNumSeqs_ = nullptr;};
        inline int32_t getMaxNumSeqs() const { DARABONBA_PTR_GET_DEFAULT(maxNumSeqs_, 0) };
        inline ServerRunConfig& setMaxNumSeqs(int32_t maxNumSeqs) { DARABONBA_PTR_SET_VALUE(maxNumSeqs_, maxNumSeqs) };


        // settingMode Field Functions 
        bool hasSettingMode() const { return this->settingMode_ != nullptr;};
        void deleteSettingMode() { this->settingMode_ = nullptr;};
        inline string getSettingMode() const { DARABONBA_PTR_GET_DEFAULT(settingMode_, "") };
        inline ServerRunConfig& setSettingMode(string settingMode) { DARABONBA_PTR_SET_VALUE(settingMode_, settingMode) };


      protected:
        // The maximum context length of the model service. If this parameter is omitted, the default value of the selected specification is used. The value must be within the range allowed by the selected specification.
        shared_ptr<int64_t> maxModelLen_ {};
        // The maximum concurrency of the model service. If this parameter is omitted, the recommended value RecommendedMaxNumSeqs of the selected specification is used. The value must be within the range allowed by the selected specification.
        shared_ptr<int32_t> maxNumSeqs_ {};
        // The setting mode of the model service runtime configuration. Basic indicates basic settings, and CustomStartupCommand indicates a custom startup command. If this parameter is omitted or set to null, Basic is used.
        shared_ptr<string> settingMode_ {};
      };

      virtual bool empty() const override { return this->modelAccessMethod_ == nullptr
        && this->modelId_ == nullptr && this->servedModelName_ == nullptr && this->serverRunConfig_ == nullptr && this->serverRunConfigMap_ == nullptr; };
      // modelAccessMethod Field Functions 
      bool hasModelAccessMethod() const { return this->modelAccessMethod_ != nullptr;};
      void deleteModelAccessMethod() { this->modelAccessMethod_ = nullptr;};
      inline string getModelAccessMethod() const { DARABONBA_PTR_GET_DEFAULT(modelAccessMethod_, "") };
      inline ModelConfig& setModelAccessMethod(string modelAccessMethod) { DARABONBA_PTR_SET_VALUE(modelAccessMethod_, modelAccessMethod) };


      // modelId Field Functions 
      bool hasModelId() const { return this->modelId_ != nullptr;};
      void deleteModelId() { this->modelId_ = nullptr;};
      inline string getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, "") };
      inline ModelConfig& setModelId(string modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


      // servedModelName Field Functions 
      bool hasServedModelName() const { return this->servedModelName_ != nullptr;};
      void deleteServedModelName() { this->servedModelName_ = nullptr;};
      inline string getServedModelName() const { DARABONBA_PTR_GET_DEFAULT(servedModelName_, "") };
      inline ModelConfig& setServedModelName(string servedModelName) { DARABONBA_PTR_SET_VALUE(servedModelName_, servedModelName) };


      // serverRunConfig Field Functions 
      bool hasServerRunConfig() const { return this->serverRunConfig_ != nullptr;};
      void deleteServerRunConfig() { this->serverRunConfig_ = nullptr;};
      inline const ModelConfig::ServerRunConfig & getServerRunConfig() const { DARABONBA_PTR_GET_CONST(serverRunConfig_, ModelConfig::ServerRunConfig) };
      inline ModelConfig::ServerRunConfig getServerRunConfig() { DARABONBA_PTR_GET(serverRunConfig_, ModelConfig::ServerRunConfig) };
      inline ModelConfig& setServerRunConfig(const ModelConfig::ServerRunConfig & serverRunConfig) { DARABONBA_PTR_SET_VALUE(serverRunConfig_, serverRunConfig) };
      inline ModelConfig& setServerRunConfig(ModelConfig::ServerRunConfig && serverRunConfig) { DARABONBA_PTR_SET_RVALUE(serverRunConfig_, serverRunConfig) };


      // serverRunConfigMap Field Functions 
      bool hasServerRunConfigMap() const { return this->serverRunConfigMap_ != nullptr;};
      void deleteServerRunConfigMap() { this->serverRunConfigMap_ = nullptr;};
      inline       const Darabonba::Json & getServerRunConfigMap() const { DARABONBA_GET(serverRunConfigMap_) };
      Darabonba::Json & getServerRunConfigMap() { DARABONBA_GET(serverRunConfigMap_) };
      inline ModelConfig& setServerRunConfigMap(const Darabonba::Json & serverRunConfigMap) { DARABONBA_SET_VALUE(serverRunConfigMap_, serverRunConfigMap) };
      inline ModelConfig& setServerRunConfigMap(Darabonba::Json && serverRunConfigMap) { DARABONBA_SET_RVALUE(serverRunConfigMap_, serverRunConfigMap) };


    protected:
      // The model access method. Normal indicates standard access, and Lan indicates LAN access. Default value: Normal.
      shared_ptr<string> modelAccessMethod_ {};
      // The actual model ID, which is obtained from the model list. This parameter is required for model creation workstations.
      shared_ptr<string> modelId_ {};
      // The custom model ID defined by the tenant. If this parameter is not specified, ModelId is used.
      shared_ptr<string> servedModelName_ {};
      // The runtime configuration of the model service, including the Settings mode, maximum context length, and maximum concurrent sequences. This parameter is required for model creation workstations. To use the default values of the specification, you can specify {"SettingMode":"Basic"}.
      shared_ptr<ModelConfig::ServerRunConfig> serverRunConfig_ {};
      // The model runtime parameters submitted by specification. The key names and value types are consistent with the RunConfigDefaults returned by ListNodeInstanceType. If this parameter is specified together with ServerRunConfig, this parameter takes precedence and the values are not merged. An empty object indicates that the default values are used.
      Darabonba::Json serverRunConfigMap_ {};
    };

    class DataDisk : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DataDisk& obj) { 
        DARABONBA_PTR_TO_JSON(DataDiskCategory, dataDiskCategory_);
        DARABONBA_PTR_TO_JSON(DataDiskPerformanceLevel, dataDiskPerformanceLevel_);
        DARABONBA_PTR_TO_JSON(DataDiskSize, dataDiskSize_);
      };
      friend void from_json(const Darabonba::Json& j, DataDisk& obj) { 
        DARABONBA_PTR_FROM_JSON(DataDiskCategory, dataDiskCategory_);
        DARABONBA_PTR_FROM_JSON(DataDiskPerformanceLevel, dataDiskPerformanceLevel_);
        DARABONBA_PTR_FROM_JSON(DataDiskSize, dataDiskSize_);
      };
      DataDisk() = default ;
      DataDisk(const DataDisk &) = default ;
      DataDisk(DataDisk &&) = default ;
      DataDisk(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DataDisk() = default ;
      DataDisk& operator=(const DataDisk &) = default ;
      DataDisk& operator=(DataDisk &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dataDiskCategory_ == nullptr
        && this->dataDiskPerformanceLevel_ == nullptr && this->dataDiskSize_ == nullptr; };
      // dataDiskCategory Field Functions 
      bool hasDataDiskCategory() const { return this->dataDiskCategory_ != nullptr;};
      void deleteDataDiskCategory() { this->dataDiskCategory_ = nullptr;};
      inline string getDataDiskCategory() const { DARABONBA_PTR_GET_DEFAULT(dataDiskCategory_, "") };
      inline DataDisk& setDataDiskCategory(string dataDiskCategory) { DARABONBA_PTR_SET_VALUE(dataDiskCategory_, dataDiskCategory) };


      // dataDiskPerformanceLevel Field Functions 
      bool hasDataDiskPerformanceLevel() const { return this->dataDiskPerformanceLevel_ != nullptr;};
      void deleteDataDiskPerformanceLevel() { this->dataDiskPerformanceLevel_ = nullptr;};
      inline string getDataDiskPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(dataDiskPerformanceLevel_, "") };
      inline DataDisk& setDataDiskPerformanceLevel(string dataDiskPerformanceLevel) { DARABONBA_PTR_SET_VALUE(dataDiskPerformanceLevel_, dataDiskPerformanceLevel) };


      // dataDiskSize Field Functions 
      bool hasDataDiskSize() const { return this->dataDiskSize_ != nullptr;};
      void deleteDataDiskSize() { this->dataDiskSize_ = nullptr;};
      inline int32_t getDataDiskSize() const { DARABONBA_PTR_GET_DEFAULT(dataDiskSize_, 0) };
      inline DataDisk& setDataDiskSize(int32_t dataDiskSize) { DARABONBA_PTR_SET_VALUE(dataDiskSize_, dataDiskSize) };


    protected:
      // The type of the data cloud disk.
      // 
      // - cloud: basic cloud disk.
      // - cloud_efficiency: ultra disk.
      // - cloud_ssd: standard SSD.
      // - cloud_essd: ESSD.
      // - cloud_auto: ESSD AutoPL disk.
      // 
      // If this parameter is not specified, cloud is used. The final availability is subject to the limits of the specification, region, and cloud disk capacity.
      shared_ptr<string> dataDiskCategory_ {};
      // The performance level of the ESSD data cloud disk. This parameter takes effect when cloud_essd is used. If this parameter is not specified, the default value PL1 is used.
      // 
      // - PL0: ESSD performance level 0.
      // - PL1: ESSD performance level 1.
      // - PL2: ESSD performance level 2.
      // - PL3: ESSD performance level 3.
      // 
      // Based on the 10 GiB step size for data cloud disks, the minimum capacity is 10 GiB for PL0, 20 GiB for PL1, 470 GiB for PL2, and 1270 GiB for PL3.
      shared_ptr<string> dataDiskPerformanceLevel_ {};
      // The size of the data cloud disk. Unit: GiB. This parameter is required when you configure a data cloud disk. The value must be a positive integer and a multiple of 10, and cannot exceed 65536.
      // 
      // The value must also fall within the capacity range of the selected cloud disk type: a basic cloud disk cannot exceed 2000 GiB, a standard SSD or ultra disk must be 20 to 32768 GiB, and an ESSD must also meet the minimum capacity requirement of the performance level.
      shared_ptr<int32_t> dataDiskSize_ {};
    };

    virtual bool empty() const override { return this->amount_ == nullptr
        && this->autoPay_ == nullptr && this->autoRenew_ == nullptr && this->bandwidth_ == nullptr && this->bizRegionId_ == nullptr && this->chargeType_ == nullptr
        && this->dataDisk_ == nullptr && this->erdmaEnabled_ == nullptr && this->gpuDriverVersion_ == nullptr && this->hostName_ == nullptr && this->idempotenceToken_ == nullptr
        && this->imageId_ == nullptr && this->maxPrice_ == nullptr && this->modelConfig_ == nullptr && this->networkStrategyType_ == nullptr && this->officeSiteId_ == nullptr
        && this->password_ == nullptr && this->period_ == nullptr && this->periodUnit_ == nullptr && this->productType_ == nullptr && this->promotionId_ == nullptr
        && this->savingPlanId_ == nullptr && this->serverInstanceType_ == nullptr && this->serverPortRange_ == nullptr && this->subPayType_ == nullptr && this->systemDiskCategory_ == nullptr
        && this->systemDiskPerformanceLevel_ == nullptr && this->systemDiskSize_ == nullptr && this->vSwitchIds_ == nullptr && this->virtualNodePoolId_ == nullptr && this->wuyingServerName_ == nullptr; };
    // amount Field Functions 
    bool hasAmount() const { return this->amount_ != nullptr;};
    void deleteAmount() { this->amount_ = nullptr;};
    inline int32_t getAmount() const { DARABONBA_PTR_GET_DEFAULT(amount_, 0) };
    inline CreateWuyingServerRequest& setAmount(int32_t amount) { DARABONBA_PTR_SET_VALUE(amount_, amount) };


    // autoPay Field Functions 
    bool hasAutoPay() const { return this->autoPay_ != nullptr;};
    void deleteAutoPay() { this->autoPay_ = nullptr;};
    inline bool getAutoPay() const { DARABONBA_PTR_GET_DEFAULT(autoPay_, false) };
    inline CreateWuyingServerRequest& setAutoPay(bool autoPay) { DARABONBA_PTR_SET_VALUE(autoPay_, autoPay) };


    // autoRenew Field Functions 
    bool hasAutoRenew() const { return this->autoRenew_ != nullptr;};
    void deleteAutoRenew() { this->autoRenew_ = nullptr;};
    inline bool getAutoRenew() const { DARABONBA_PTR_GET_DEFAULT(autoRenew_, false) };
    inline CreateWuyingServerRequest& setAutoRenew(bool autoRenew) { DARABONBA_PTR_SET_VALUE(autoRenew_, autoRenew) };


    // bandwidth Field Functions 
    bool hasBandwidth() const { return this->bandwidth_ != nullptr;};
    void deleteBandwidth() { this->bandwidth_ = nullptr;};
    inline int32_t getBandwidth() const { DARABONBA_PTR_GET_DEFAULT(bandwidth_, 0) };
    inline CreateWuyingServerRequest& setBandwidth(int32_t bandwidth) { DARABONBA_PTR_SET_VALUE(bandwidth_, bandwidth) };


    // bizRegionId Field Functions 
    bool hasBizRegionId() const { return this->bizRegionId_ != nullptr;};
    void deleteBizRegionId() { this->bizRegionId_ = nullptr;};
    inline string getBizRegionId() const { DARABONBA_PTR_GET_DEFAULT(bizRegionId_, "") };
    inline CreateWuyingServerRequest& setBizRegionId(string bizRegionId) { DARABONBA_PTR_SET_VALUE(bizRegionId_, bizRegionId) };


    // chargeType Field Functions 
    bool hasChargeType() const { return this->chargeType_ != nullptr;};
    void deleteChargeType() { this->chargeType_ = nullptr;};
    inline string getChargeType() const { DARABONBA_PTR_GET_DEFAULT(chargeType_, "") };
    inline CreateWuyingServerRequest& setChargeType(string chargeType) { DARABONBA_PTR_SET_VALUE(chargeType_, chargeType) };


    // dataDisk Field Functions 
    bool hasDataDisk() const { return this->dataDisk_ != nullptr;};
    void deleteDataDisk() { this->dataDisk_ = nullptr;};
    inline const vector<CreateWuyingServerRequest::DataDisk> & getDataDisk() const { DARABONBA_PTR_GET_CONST(dataDisk_, vector<CreateWuyingServerRequest::DataDisk>) };
    inline vector<CreateWuyingServerRequest::DataDisk> getDataDisk() { DARABONBA_PTR_GET(dataDisk_, vector<CreateWuyingServerRequest::DataDisk>) };
    inline CreateWuyingServerRequest& setDataDisk(const vector<CreateWuyingServerRequest::DataDisk> & dataDisk) { DARABONBA_PTR_SET_VALUE(dataDisk_, dataDisk) };
    inline CreateWuyingServerRequest& setDataDisk(vector<CreateWuyingServerRequest::DataDisk> && dataDisk) { DARABONBA_PTR_SET_RVALUE(dataDisk_, dataDisk) };


    // erdmaEnabled Field Functions 
    bool hasErdmaEnabled() const { return this->erdmaEnabled_ != nullptr;};
    void deleteErdmaEnabled() { this->erdmaEnabled_ = nullptr;};
    inline bool getErdmaEnabled() const { DARABONBA_PTR_GET_DEFAULT(erdmaEnabled_, false) };
    inline CreateWuyingServerRequest& setErdmaEnabled(bool erdmaEnabled) { DARABONBA_PTR_SET_VALUE(erdmaEnabled_, erdmaEnabled) };


    // gpuDriverVersion Field Functions 
    bool hasGpuDriverVersion() const { return this->gpuDriverVersion_ != nullptr;};
    void deleteGpuDriverVersion() { this->gpuDriverVersion_ = nullptr;};
    inline string getGpuDriverVersion() const { DARABONBA_PTR_GET_DEFAULT(gpuDriverVersion_, "") };
    inline CreateWuyingServerRequest& setGpuDriverVersion(string gpuDriverVersion) { DARABONBA_PTR_SET_VALUE(gpuDriverVersion_, gpuDriverVersion) };


    // hostName Field Functions 
    bool hasHostName() const { return this->hostName_ != nullptr;};
    void deleteHostName() { this->hostName_ = nullptr;};
    inline string getHostName() const { DARABONBA_PTR_GET_DEFAULT(hostName_, "") };
    inline CreateWuyingServerRequest& setHostName(string hostName) { DARABONBA_PTR_SET_VALUE(hostName_, hostName) };


    // idempotenceToken Field Functions 
    bool hasIdempotenceToken() const { return this->idempotenceToken_ != nullptr;};
    void deleteIdempotenceToken() { this->idempotenceToken_ = nullptr;};
    inline string getIdempotenceToken() const { DARABONBA_PTR_GET_DEFAULT(idempotenceToken_, "") };
    inline CreateWuyingServerRequest& setIdempotenceToken(string idempotenceToken) { DARABONBA_PTR_SET_VALUE(idempotenceToken_, idempotenceToken) };


    // imageId Field Functions 
    bool hasImageId() const { return this->imageId_ != nullptr;};
    void deleteImageId() { this->imageId_ = nullptr;};
    inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
    inline CreateWuyingServerRequest& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


    // maxPrice Field Functions 
    bool hasMaxPrice() const { return this->maxPrice_ != nullptr;};
    void deleteMaxPrice() { this->maxPrice_ = nullptr;};
    inline float getMaxPrice() const { DARABONBA_PTR_GET_DEFAULT(maxPrice_, 0.0) };
    inline CreateWuyingServerRequest& setMaxPrice(float maxPrice) { DARABONBA_PTR_SET_VALUE(maxPrice_, maxPrice) };


    // modelConfig Field Functions 
    bool hasModelConfig() const { return this->modelConfig_ != nullptr;};
    void deleteModelConfig() { this->modelConfig_ = nullptr;};
    inline const CreateWuyingServerRequest::ModelConfig & getModelConfig() const { DARABONBA_PTR_GET_CONST(modelConfig_, CreateWuyingServerRequest::ModelConfig) };
    inline CreateWuyingServerRequest::ModelConfig getModelConfig() { DARABONBA_PTR_GET(modelConfig_, CreateWuyingServerRequest::ModelConfig) };
    inline CreateWuyingServerRequest& setModelConfig(const CreateWuyingServerRequest::ModelConfig & modelConfig) { DARABONBA_PTR_SET_VALUE(modelConfig_, modelConfig) };
    inline CreateWuyingServerRequest& setModelConfig(CreateWuyingServerRequest::ModelConfig && modelConfig) { DARABONBA_PTR_SET_RVALUE(modelConfig_, modelConfig) };


    // networkStrategyType Field Functions 
    bool hasNetworkStrategyType() const { return this->networkStrategyType_ != nullptr;};
    void deleteNetworkStrategyType() { this->networkStrategyType_ = nullptr;};
    inline string getNetworkStrategyType() const { DARABONBA_PTR_GET_DEFAULT(networkStrategyType_, "") };
    inline CreateWuyingServerRequest& setNetworkStrategyType(string networkStrategyType) { DARABONBA_PTR_SET_VALUE(networkStrategyType_, networkStrategyType) };


    // officeSiteId Field Functions 
    bool hasOfficeSiteId() const { return this->officeSiteId_ != nullptr;};
    void deleteOfficeSiteId() { this->officeSiteId_ = nullptr;};
    inline string getOfficeSiteId() const { DARABONBA_PTR_GET_DEFAULT(officeSiteId_, "") };
    inline CreateWuyingServerRequest& setOfficeSiteId(string officeSiteId) { DARABONBA_PTR_SET_VALUE(officeSiteId_, officeSiteId) };


    // password Field Functions 
    bool hasPassword() const { return this->password_ != nullptr;};
    void deletePassword() { this->password_ = nullptr;};
    inline string getPassword() const { DARABONBA_PTR_GET_DEFAULT(password_, "") };
    inline CreateWuyingServerRequest& setPassword(string password) { DARABONBA_PTR_SET_VALUE(password_, password) };


    // period Field Functions 
    bool hasPeriod() const { return this->period_ != nullptr;};
    void deletePeriod() { this->period_ = nullptr;};
    inline int32_t getPeriod() const { DARABONBA_PTR_GET_DEFAULT(period_, 0) };
    inline CreateWuyingServerRequest& setPeriod(int32_t period) { DARABONBA_PTR_SET_VALUE(period_, period) };


    // periodUnit Field Functions 
    bool hasPeriodUnit() const { return this->periodUnit_ != nullptr;};
    void deletePeriodUnit() { this->periodUnit_ = nullptr;};
    inline string getPeriodUnit() const { DARABONBA_PTR_GET_DEFAULT(periodUnit_, "") };
    inline CreateWuyingServerRequest& setPeriodUnit(string periodUnit) { DARABONBA_PTR_SET_VALUE(periodUnit_, periodUnit) };


    // productType Field Functions 
    bool hasProductType() const { return this->productType_ != nullptr;};
    void deleteProductType() { this->productType_ = nullptr;};
    inline string getProductType() const { DARABONBA_PTR_GET_DEFAULT(productType_, "") };
    inline CreateWuyingServerRequest& setProductType(string productType) { DARABONBA_PTR_SET_VALUE(productType_, productType) };


    // promotionId Field Functions 
    bool hasPromotionId() const { return this->promotionId_ != nullptr;};
    void deletePromotionId() { this->promotionId_ = nullptr;};
    inline string getPromotionId() const { DARABONBA_PTR_GET_DEFAULT(promotionId_, "") };
    inline CreateWuyingServerRequest& setPromotionId(string promotionId) { DARABONBA_PTR_SET_VALUE(promotionId_, promotionId) };


    // savingPlanId Field Functions 
    bool hasSavingPlanId() const { return this->savingPlanId_ != nullptr;};
    void deleteSavingPlanId() { this->savingPlanId_ = nullptr;};
    inline string getSavingPlanId() const { DARABONBA_PTR_GET_DEFAULT(savingPlanId_, "") };
    inline CreateWuyingServerRequest& setSavingPlanId(string savingPlanId) { DARABONBA_PTR_SET_VALUE(savingPlanId_, savingPlanId) };


    // serverInstanceType Field Functions 
    bool hasServerInstanceType() const { return this->serverInstanceType_ != nullptr;};
    void deleteServerInstanceType() { this->serverInstanceType_ = nullptr;};
    inline string getServerInstanceType() const { DARABONBA_PTR_GET_DEFAULT(serverInstanceType_, "") };
    inline CreateWuyingServerRequest& setServerInstanceType(string serverInstanceType) { DARABONBA_PTR_SET_VALUE(serverInstanceType_, serverInstanceType) };


    // serverPortRange Field Functions 
    bool hasServerPortRange() const { return this->serverPortRange_ != nullptr;};
    void deleteServerPortRange() { this->serverPortRange_ = nullptr;};
    inline string getServerPortRange() const { DARABONBA_PTR_GET_DEFAULT(serverPortRange_, "") };
    inline CreateWuyingServerRequest& setServerPortRange(string serverPortRange) { DARABONBA_PTR_SET_VALUE(serverPortRange_, serverPortRange) };


    // subPayType Field Functions 
    bool hasSubPayType() const { return this->subPayType_ != nullptr;};
    void deleteSubPayType() { this->subPayType_ = nullptr;};
    inline string getSubPayType() const { DARABONBA_PTR_GET_DEFAULT(subPayType_, "") };
    inline CreateWuyingServerRequest& setSubPayType(string subPayType) { DARABONBA_PTR_SET_VALUE(subPayType_, subPayType) };


    // systemDiskCategory Field Functions 
    bool hasSystemDiskCategory() const { return this->systemDiskCategory_ != nullptr;};
    void deleteSystemDiskCategory() { this->systemDiskCategory_ = nullptr;};
    inline string getSystemDiskCategory() const { DARABONBA_PTR_GET_DEFAULT(systemDiskCategory_, "") };
    inline CreateWuyingServerRequest& setSystemDiskCategory(string systemDiskCategory) { DARABONBA_PTR_SET_VALUE(systemDiskCategory_, systemDiskCategory) };


    // systemDiskPerformanceLevel Field Functions 
    bool hasSystemDiskPerformanceLevel() const { return this->systemDiskPerformanceLevel_ != nullptr;};
    void deleteSystemDiskPerformanceLevel() { this->systemDiskPerformanceLevel_ = nullptr;};
    inline string getSystemDiskPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(systemDiskPerformanceLevel_, "") };
    inline CreateWuyingServerRequest& setSystemDiskPerformanceLevel(string systemDiskPerformanceLevel) { DARABONBA_PTR_SET_VALUE(systemDiskPerformanceLevel_, systemDiskPerformanceLevel) };


    // systemDiskSize Field Functions 
    bool hasSystemDiskSize() const { return this->systemDiskSize_ != nullptr;};
    void deleteSystemDiskSize() { this->systemDiskSize_ = nullptr;};
    inline int32_t getSystemDiskSize() const { DARABONBA_PTR_GET_DEFAULT(systemDiskSize_, 0) };
    inline CreateWuyingServerRequest& setSystemDiskSize(int32_t systemDiskSize) { DARABONBA_PTR_SET_VALUE(systemDiskSize_, systemDiskSize) };


    // vSwitchIds Field Functions 
    bool hasVSwitchIds() const { return this->vSwitchIds_ != nullptr;};
    void deleteVSwitchIds() { this->vSwitchIds_ = nullptr;};
    inline const vector<string> & getVSwitchIds() const { DARABONBA_PTR_GET_CONST(vSwitchIds_, vector<string>) };
    inline vector<string> getVSwitchIds() { DARABONBA_PTR_GET(vSwitchIds_, vector<string>) };
    inline CreateWuyingServerRequest& setVSwitchIds(const vector<string> & vSwitchIds) { DARABONBA_PTR_SET_VALUE(vSwitchIds_, vSwitchIds) };
    inline CreateWuyingServerRequest& setVSwitchIds(vector<string> && vSwitchIds) { DARABONBA_PTR_SET_RVALUE(vSwitchIds_, vSwitchIds) };


    // virtualNodePoolId Field Functions 
    bool hasVirtualNodePoolId() const { return this->virtualNodePoolId_ != nullptr;};
    void deleteVirtualNodePoolId() { this->virtualNodePoolId_ = nullptr;};
    inline string getVirtualNodePoolId() const { DARABONBA_PTR_GET_DEFAULT(virtualNodePoolId_, "") };
    inline CreateWuyingServerRequest& setVirtualNodePoolId(string virtualNodePoolId) { DARABONBA_PTR_SET_VALUE(virtualNodePoolId_, virtualNodePoolId) };


    // wuyingServerName Field Functions 
    bool hasWuyingServerName() const { return this->wuyingServerName_ != nullptr;};
    void deleteWuyingServerName() { this->wuyingServerName_ = nullptr;};
    inline string getWuyingServerName() const { DARABONBA_PTR_GET_DEFAULT(wuyingServerName_, "") };
    inline CreateWuyingServerRequest& setWuyingServerName(string wuyingServerName) { DARABONBA_PTR_SET_VALUE(wuyingServerName_, wuyingServerName) };


  protected:
    // The number of workstations to create. Default value: 1. Valid values: 1 to 100.
    shared_ptr<int32_t> amount_ {};
    // Specifies whether to enable automatic payment. Default value: false.
    // 
    // - true: The system attempts to automatically pay the order when it is placed.
    // - false: You must manually pay the order after it is created.
    // 
    // A returned workstation ID does not indicate that the resource has been created. You must still confirm that the order payment is complete and query the workstation status.
    shared_ptr<bool> autoPay_ {};
    // Specifies whether to enable auto-renewal. Default value: false.
    // 
    // - true: Auto-renewal is enabled.
    // - false: Auto-renewal is not enabled.
    // 
    // Whether this parameter can be configured depends on the sales rules of the selected billing method.
    shared_ptr<bool> autoRenew_ {};
    // The bandwidth. Unit: Mbit/s. If this parameter is specified, the value must be greater than 0 and cannot exceed 1000.
    // 
    // This parameter is required when NetworkStrategyType is set to DirectIp. The value must also meet the actual available configurations of the target region and office network.
    shared_ptr<int32_t> bandwidth_ {};
    // The region ID.
    shared_ptr<string> bizRegionId_ {};
    // The billing method. **This parameter is required.** If this parameter is not specified or an unrecognized value is specified, InvalidParameter.chargeType is returned.
    // 
    // - PrePaid: subscription. You must also specify Period and PeriodUnit, and use the matching SubPayType value prePaid.
    // - PostPaid: pay-as-you-go. The sub-billing type and specification must support the corresponding sales method.
    shared_ptr<string> chargeType_ {};
    // The list of data cloud disks. This parameter is optional. You can specify up to 16 data cloud disks, and the number cannot exceed the maximum number supported by the selected workstation specification. The data cloud disk type and performance level in the same request must be the same. The capacity of each data cloud disk is verified separately.
    shared_ptr<vector<CreateWuyingServerRequest::DataDisk>> dataDisk_ {};
    // Specifies whether to enable the dedicated eRDMA network interface. Valid values:
    // - `true`: Enabled.
    // - `false`: Disabled.
    shared_ptr<bool> erdmaEnabled_ {};
    // The configuration version of the GPU driver, such as grid19.
    shared_ptr<string> gpuDriverVersion_ {};
    // The hostname. The limits are as follows:
    // 
    // - A half-width period (.) and a hyphen (-) cannot be used as the first or last character, and cannot be used consecutively.
    // 
    // - Windows workstation: The hostname must be 2 to 15 characters in length. Half-width periods (.) are not supported. Hyphens cannot be used consecutively, and the hostname cannot contain only digits. The hostname can contain uppercase letters, lowercase letters, digits, and hyphens (-).
    // 
    // - Linux workstation:
    // 
    //   - The hostname must be 2 to 64 characters in length. Multiple half-width periods (.) are supported. The hostname is divided into segments by periods, and each segment can contain uppercase letters, lowercase letters, digits, and hyphens (-).
    // 
    //   - You can use the ${instance_id} placeholder to write the instance ID into the HostName parameter. For example, if HostName is set to k8s-${instance_id} and the created ECS instance ID is i-123abc****, the hostname of the instance is k8s-i-123abc****.
    // 
    // - When you create multiple workstation instances at a time, you can use the name_prefix[begin_number,bits]name_suffix naming format to uniformly name the workstations. For example, if HostName is set to ecd-[1,4]-test, the hostname of the first workstation is ecd-0001-test, the hostname of the second workstation is ecd-0002-test, and so on.
    // 
    //   - name_prefix: the prefix of the hostname.
    // 
    //   - [begin_number,bits]: the sequential number in the hostname.
    // 
    //     - begin_number: the starting number. Valid values: 0 to 999999. Default value: 0. If the value is invalid, it is set to 0.
    // 
    //     - bits: the number of digits. Valid values: 1 to 6. Default value: 6. If the value is invalid, it is set to 6.
    // 
    //   - name_suffix: the suffix of the hostname.
    shared_ptr<string> hostName_ {};
    // The idempotency token that ensures the uniqueness of the operation.
    shared_ptr<string> idempotenceToken_ {};
    // The ID of the workstation image. **This parameter is required when you create a workstation by calling this operation.** If this parameter is not specified, InvalidParameter.imageId is returned.
    // 
    // You can call [ListImage](~~ListImage~~) to obtain the image ID applicable to the target workstation.
    shared_ptr<string> imageId_ {};
    // The maximum price for a preemptible workstation. This parameter is required when ChargeType is set to PostPaid and SubPayType is set to spot. If this parameter is not specified, InvalidParameter.maxPrice is returned. The final availability for purchase depends on the preemptible sales rules of the target specification.
    shared_ptr<float> maxPrice_ {};
    // The model configuration for a model workstation. This parameter is required when ProductType is set to WuyingModelServer. It includes the model identifier, access method, and runtime configuration.
    shared_ptr<CreateWuyingServerRequest::ModelConfig> modelConfig_ {};
    // The network policy type (invitational preview).
    shared_ptr<string> networkStrategyType_ {};
    // The ID of the office network. To specify an office network, specify the ID of an available office network for the current account in the target region.
    // 
    // If this parameter is not specified, the service attempts to reuse a valid office network configured for the current account in the region. If no reusable network is available, a default office network is created. If this process fails, the workstation creation fails.
    // 
    // The office network ID is different from the region ID and zone ID. You cannot use the zone ID returned by [ListZones](~~ListZones~~) as a substitute.
    shared_ptr<string> officeSiteId_ {};
    // The logon password of the workstation. **This parameter is required when you create a workstation by calling this operation.** If this parameter is not specified, InvalidParameter.password is returned.
    // 
    // The password must be 8 to 30 characters in length and must contain at least three of the following character types: uppercase letters, lowercase letters, digits, and special characters. Spaces, Chinese characters, backslashes, and double quotation marks are not supported. The supported special characters are:
    // 
    // ~~~text
    // ()`~!@#$%^&*-_+=|{}[]:;\"<>,.?/
    // ~~~
    // 
    // The password of a Windows workstation cannot start with a forward slash /.
    shared_ptr<string> password_ {};
    // The numeric part of the subscription duration. This parameter is used together with PeriodUnit.
    // 
    // **This parameter is required when ChargeType is set to PrePaid, and you must also specify PeriodUnit. This parameter does not have a default value.** If this parameter is not specified, InvalidParameter.period is returned (HTTP status code: 400). For example, Period=1 and PeriodUnit=Month indicate a subscription duration of one month.
    // 
    // The numeric value and unit are verified as a combination based on the request and are not automatically converted to other periods. The subscription duration must comply with the sales rules of the target workstation product. If the order verification determines that the combination exceeds the allowed range, OrderPeriod.Invalid is returned (HTTP status code: 400).
    shared_ptr<int32_t> period_ {};
    // The unit of the subscription duration. This parameter is used together with Period.
    // 
    // **This parameter is required when ChargeType is set to PrePaid, and you must also specify Period.** If this parameter is not specified or an unrecognized unit is specified, InvalidParameter.periodUnit is returned (HTTP status code: 400). The value is case-sensitive.
    // 
    // The following units are recognized by this operation:
    // 
    // - Hour: hour.
    // - Day: day.
    // - Week: week.
    // - Month: month.
    // - Year: year.
    // 
    // The actual combinations of units and numeric values that can be purchased must comply with the sales rules of the target workstation product. The fact that a unit is recognized does not mean that the combination can definitely be purchased.
    shared_ptr<string> periodUnit_ {};
    // The product type. For model creation workstations, set this parameter to WuyingModelServer.
    shared_ptr<string> productType_ {};
    // The ID of the discount.
    // 
    // 
    // > If PromotionId is specified, the system attempts to apply the corresponding discount.
    shared_ptr<string> promotionId_ {};
    // The ID of the savings plan.
    shared_ptr<string> savingPlanId_ {};
    // The workstation specification. **This parameter is required.** If this parameter is not specified, InvalidParameter.serverInstanceType is returned.
    // 
    // You can call [ListNodeInstanceType](~~ListNodeInstanceType~~) to query the specifications available for purchase in the target region and confirm that they support the selected billing method.
    shared_ptr<string> serverInstanceType_ {};
    // The service port range.
    shared_ptr<string> serverPortRange_ {};
    // The sub-billing type. This parameter must match ChargeType and the sales method of the target specification.
    // 
    // Billing combinations for Enterprise Edition workstations:
    // 
    // - ChargeType=PrePaid: Use prePaid to indicate subscription. You cannot use postPaid.
    // - ChargeType=PostPaid: Use postPaid to indicate pay-as-you-go. To use spot for preemptible billing, you must also specify MaxPrice, and the target specification must support this method.
    // 
    // If this parameter is not specified, the default value for PrePaid is prePaid, and the default value for PostPaid is postPaid. Incompatible combinations may return InvalidOrder.CommodityCodeNotMatch.
    // 
    // The enum values are as follows. The actual availability is subject to the sales method of the target resource. You cannot arbitrarily combine different billing types.
    // 
    // - prePaid: subscription.
    // - postPaid: pay-as-you-go.
    // - spot: preemptible billing.
    // - duration: duration package.
    // - mau: pay-as-you-go based on monthly active users.
    // - monthPackage: monthly package.
    shared_ptr<string> subPayType_ {};
    // The type of the system cloud disk. Default value: cloud_auto.
    // 
    // - cloud: basic cloud disk.
    // - cloud_efficiency: ultra disk.
    // - cloud_ssd: standard SSD.
    // - cloud_essd: ESSD.
    // - cloud_auto: ESSD AutoPL disk.
    // 
    // When you use cloud_essd, you must specify SystemDiskPerformanceLevel. The final availability is subject to the limits of the specification, region, and cloud disk capacity.
    shared_ptr<string> systemDiskCategory_ {};
    // The performance level of the ESSD system cloud disk. This parameter is required when SystemDiskCategory is set to cloud_essd.
    // 
    // - PL0: ESSD performance level 0.
    // - PL1: ESSD performance level 1.
    // - PL2: ESSD performance level 2.
    // - PL3: ESSD performance level 3.
    // 
    // The capacity must also meet the 10 GiB step size for the system cloud disk: at least 20 GiB for PL0 and PL1, at least 470 GiB for PL2, and at least 1270 GiB for PL3.
    shared_ptr<string> systemDiskPerformanceLevel_ {};
    // The size of the system cloud disk. Unit: GiB. Default value: 200. The value must be a multiple of 10. The general valid range is 20 to 65536. The value must also meet the capacity limits of the selected cloud disk type and performance level.
    // 
    // The size of a basic cloud disk cannot exceed 2000 GiB. The size of a standard SSD or ultra disk cannot exceed 32768 GiB. If the system cloud disk capacity required by the selected image is greater than the requested value, the capacity required by the image is used during creation.
    shared_ptr<int32_t> systemDiskSize_ {};
    // The list of office network vSwitches.
    shared_ptr<vector<string>> vSwitchIds_ {};
    // The ID of the existing virtual node pool. This parameter is optional. If this parameter is specified, the node pool must exist and belong to the current account.
    // 
    // This operation associates the workstation with an existing node pool and does not create a node pool. If this parameter is not specified, this association is not established.
    shared_ptr<string> virtualNodePoolId_ {};
    // The name of the workstation. If you create multiple workstations, a numeric suffix is automatically added.
    shared_ptr<string> wuyingServerName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210901
#endif
