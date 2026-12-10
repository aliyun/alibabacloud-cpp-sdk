// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAIDBCLUSTERSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAIDBCLUSTERSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class CreateAIDBClusterShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAIDBClusterShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AckAdmin, ackAdmin_);
      DARABONBA_PTR_TO_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_TO_JSON(AutoUseCoupon, autoUseCoupon_);
      DARABONBA_PTR_TO_JSON(Capacity, capacity_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ContainerEnv, containerEnvShrink_);
      DARABONBA_PTR_TO_JSON(CreatePublicEndpoint, createPublicEndpoint_);
      DARABONBA_PTR_TO_JSON(DBClusterDescription, DBClusterDescription_);
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(DBNodeClass, DBNodeClass_);
      DARABONBA_PTR_TO_JSON(DeployForm, deployForm_);
      DARABONBA_PTR_TO_JSON(DirectCommand, directCommand_);
      DARABONBA_PTR_TO_JSON(DisplayModelName, displayModelName_);
      DARABONBA_PTR_TO_JSON(Extension, extension_);
      DARABONBA_PTR_TO_JSON(InferenceEngine, inferenceEngine_);
      DARABONBA_PTR_TO_JSON(KubeClusterId, kubeClusterId_);
      DARABONBA_PTR_TO_JSON(KubeConfig, kubeConfig_);
      DARABONBA_PTR_TO_JSON(KubeManagement, kubeManagement_);
      DARABONBA_PTR_TO_JSON(KubeType, kubeType_);
      DARABONBA_PTR_TO_JSON(KubernetesConfig, kubernetesConfig_);
      DARABONBA_PTR_TO_JSON(ManagementMode, managementMode_);
      DARABONBA_PTR_TO_JSON(ModelName, modelName_);
      DARABONBA_PTR_TO_JSON(ModelSpace, modelSpace_);
      DARABONBA_PTR_TO_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(Password, password_);
      DARABONBA_PTR_TO_JSON(PayType, payType_);
      DARABONBA_PTR_TO_JSON(Period, period_);
      DARABONBA_PTR_TO_JSON(PromotionCode, promotionCode_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_TO_JSON(StorageSpace, storageSpace_);
      DARABONBA_PTR_TO_JSON(StorageType, storageType_);
      DARABONBA_PTR_TO_JSON(TimeSlices, timeSlices_);
      DARABONBA_PTR_TO_JSON(UsedTime, usedTime_);
      DARABONBA_PTR_TO_JSON(VPCId, VPCId_);
      DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAIDBClusterShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AckAdmin, ackAdmin_);
      DARABONBA_PTR_FROM_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_FROM_JSON(AutoUseCoupon, autoUseCoupon_);
      DARABONBA_PTR_FROM_JSON(Capacity, capacity_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ContainerEnv, containerEnvShrink_);
      DARABONBA_PTR_FROM_JSON(CreatePublicEndpoint, createPublicEndpoint_);
      DARABONBA_PTR_FROM_JSON(DBClusterDescription, DBClusterDescription_);
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(DBNodeClass, DBNodeClass_);
      DARABONBA_PTR_FROM_JSON(DeployForm, deployForm_);
      DARABONBA_PTR_FROM_JSON(DirectCommand, directCommand_);
      DARABONBA_PTR_FROM_JSON(DisplayModelName, displayModelName_);
      DARABONBA_PTR_FROM_JSON(Extension, extension_);
      DARABONBA_PTR_FROM_JSON(InferenceEngine, inferenceEngine_);
      DARABONBA_PTR_FROM_JSON(KubeClusterId, kubeClusterId_);
      DARABONBA_PTR_FROM_JSON(KubeConfig, kubeConfig_);
      DARABONBA_PTR_FROM_JSON(KubeManagement, kubeManagement_);
      DARABONBA_PTR_FROM_JSON(KubeType, kubeType_);
      DARABONBA_PTR_FROM_JSON(KubernetesConfig, kubernetesConfig_);
      DARABONBA_PTR_FROM_JSON(ManagementMode, managementMode_);
      DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
      DARABONBA_PTR_FROM_JSON(ModelSpace, modelSpace_);
      DARABONBA_PTR_FROM_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(Password, password_);
      DARABONBA_PTR_FROM_JSON(PayType, payType_);
      DARABONBA_PTR_FROM_JSON(Period, period_);
      DARABONBA_PTR_FROM_JSON(PromotionCode, promotionCode_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_FROM_JSON(StorageSpace, storageSpace_);
      DARABONBA_PTR_FROM_JSON(StorageType, storageType_);
      DARABONBA_PTR_FROM_JSON(TimeSlices, timeSlices_);
      DARABONBA_PTR_FROM_JSON(UsedTime, usedTime_);
      DARABONBA_PTR_FROM_JSON(VPCId, VPCId_);
      DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
    };
    CreateAIDBClusterShrinkRequest() = default ;
    CreateAIDBClusterShrinkRequest(const CreateAIDBClusterShrinkRequest &) = default ;
    CreateAIDBClusterShrinkRequest(CreateAIDBClusterShrinkRequest &&) = default ;
    CreateAIDBClusterShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAIDBClusterShrinkRequest() = default ;
    CreateAIDBClusterShrinkRequest& operator=(const CreateAIDBClusterShrinkRequest &) = default ;
    CreateAIDBClusterShrinkRequest& operator=(CreateAIDBClusterShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TimeSlices : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TimeSlices& obj) { 
        DARABONBA_PTR_TO_JSON(BeginTime, beginTime_);
        DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      };
      friend void from_json(const Darabonba::Json& j, TimeSlices& obj) { 
        DARABONBA_PTR_FROM_JSON(BeginTime, beginTime_);
        DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      };
      TimeSlices() = default ;
      TimeSlices(const TimeSlices &) = default ;
      TimeSlices(TimeSlices &&) = default ;
      TimeSlices(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TimeSlices() = default ;
      TimeSlices& operator=(const TimeSlices &) = default ;
      TimeSlices& operator=(TimeSlices &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->beginTime_ == nullptr
        && this->endTime_ == nullptr; };
      // beginTime Field Functions 
      bool hasBeginTime() const { return this->beginTime_ != nullptr;};
      void deleteBeginTime() { this->beginTime_ = nullptr;};
      inline int64_t getBeginTime() const { DARABONBA_PTR_GET_DEFAULT(beginTime_, 0L) };
      inline TimeSlices& setBeginTime(int64_t beginTime) { DARABONBA_PTR_SET_VALUE(beginTime_, beginTime) };


      // endTime Field Functions 
      bool hasEndTime() const { return this->endTime_ != nullptr;};
      void deleteEndTime() { this->endTime_ = nullptr;};
      inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
      inline TimeSlices& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    protected:
      // The start time of the task. Specify the time in the `YYYY-MM-DDThh:mm:ssZ` format. The time must be in UTC.
      shared_ptr<int64_t> beginTime_ {};
      // The end time of the query. The end time must be later than the start time. Specify the time in the `YYYY-MM-DDThh:mmZ` format. The time must be in UTC.
      shared_ptr<int64_t> endTime_ {};
    };

    virtual bool empty() const override { return this->ackAdmin_ == nullptr
        && this->autoRenew_ == nullptr && this->autoUseCoupon_ == nullptr && this->capacity_ == nullptr && this->clientToken_ == nullptr && this->containerEnvShrink_ == nullptr
        && this->createPublicEndpoint_ == nullptr && this->DBClusterDescription_ == nullptr && this->DBClusterId_ == nullptr && this->DBNodeClass_ == nullptr && this->deployForm_ == nullptr
        && this->directCommand_ == nullptr && this->displayModelName_ == nullptr && this->extension_ == nullptr && this->inferenceEngine_ == nullptr && this->kubeClusterId_ == nullptr
        && this->kubeConfig_ == nullptr && this->kubeManagement_ == nullptr && this->kubeType_ == nullptr && this->kubernetesConfig_ == nullptr && this->managementMode_ == nullptr
        && this->modelName_ == nullptr && this->modelSpace_ == nullptr && this->ownerAccount_ == nullptr && this->ownerId_ == nullptr && this->password_ == nullptr
        && this->payType_ == nullptr && this->period_ == nullptr && this->promotionCode_ == nullptr && this->regionId_ == nullptr && this->resourceOwnerAccount_ == nullptr
        && this->resourceOwnerId_ == nullptr && this->securityGroupId_ == nullptr && this->storageSpace_ == nullptr && this->storageType_ == nullptr && this->timeSlices_ == nullptr
        && this->usedTime_ == nullptr && this->VPCId_ == nullptr && this->vSwitchId_ == nullptr && this->zoneId_ == nullptr; };
    // ackAdmin Field Functions 
    bool hasAckAdmin() const { return this->ackAdmin_ != nullptr;};
    void deleteAckAdmin() { this->ackAdmin_ = nullptr;};
    inline string getAckAdmin() const { DARABONBA_PTR_GET_DEFAULT(ackAdmin_, "") };
    inline CreateAIDBClusterShrinkRequest& setAckAdmin(string ackAdmin) { DARABONBA_PTR_SET_VALUE(ackAdmin_, ackAdmin) };


    // autoRenew Field Functions 
    bool hasAutoRenew() const { return this->autoRenew_ != nullptr;};
    void deleteAutoRenew() { this->autoRenew_ = nullptr;};
    inline string getAutoRenew() const { DARABONBA_PTR_GET_DEFAULT(autoRenew_, "") };
    inline CreateAIDBClusterShrinkRequest& setAutoRenew(string autoRenew) { DARABONBA_PTR_SET_VALUE(autoRenew_, autoRenew) };


    // autoUseCoupon Field Functions 
    bool hasAutoUseCoupon() const { return this->autoUseCoupon_ != nullptr;};
    void deleteAutoUseCoupon() { this->autoUseCoupon_ = nullptr;};
    inline bool getAutoUseCoupon() const { DARABONBA_PTR_GET_DEFAULT(autoUseCoupon_, false) };
    inline CreateAIDBClusterShrinkRequest& setAutoUseCoupon(bool autoUseCoupon) { DARABONBA_PTR_SET_VALUE(autoUseCoupon_, autoUseCoupon) };


    // capacity Field Functions 
    bool hasCapacity() const { return this->capacity_ != nullptr;};
    void deleteCapacity() { this->capacity_ = nullptr;};
    inline int64_t getCapacity() const { DARABONBA_PTR_GET_DEFAULT(capacity_, 0L) };
    inline CreateAIDBClusterShrinkRequest& setCapacity(int64_t capacity) { DARABONBA_PTR_SET_VALUE(capacity_, capacity) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateAIDBClusterShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // containerEnvShrink Field Functions 
    bool hasContainerEnvShrink() const { return this->containerEnvShrink_ != nullptr;};
    void deleteContainerEnvShrink() { this->containerEnvShrink_ = nullptr;};
    inline string getContainerEnvShrink() const { DARABONBA_PTR_GET_DEFAULT(containerEnvShrink_, "") };
    inline CreateAIDBClusterShrinkRequest& setContainerEnvShrink(string containerEnvShrink) { DARABONBA_PTR_SET_VALUE(containerEnvShrink_, containerEnvShrink) };


    // createPublicEndpoint Field Functions 
    bool hasCreatePublicEndpoint() const { return this->createPublicEndpoint_ != nullptr;};
    void deleteCreatePublicEndpoint() { this->createPublicEndpoint_ = nullptr;};
    inline string getCreatePublicEndpoint() const { DARABONBA_PTR_GET_DEFAULT(createPublicEndpoint_, "") };
    inline CreateAIDBClusterShrinkRequest& setCreatePublicEndpoint(string createPublicEndpoint) { DARABONBA_PTR_SET_VALUE(createPublicEndpoint_, createPublicEndpoint) };


    // DBClusterDescription Field Functions 
    bool hasDBClusterDescription() const { return this->DBClusterDescription_ != nullptr;};
    void deleteDBClusterDescription() { this->DBClusterDescription_ = nullptr;};
    inline string getDBClusterDescription() const { DARABONBA_PTR_GET_DEFAULT(DBClusterDescription_, "") };
    inline CreateAIDBClusterShrinkRequest& setDBClusterDescription(string DBClusterDescription) { DARABONBA_PTR_SET_VALUE(DBClusterDescription_, DBClusterDescription) };


    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline CreateAIDBClusterShrinkRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // DBNodeClass Field Functions 
    bool hasDBNodeClass() const { return this->DBNodeClass_ != nullptr;};
    void deleteDBNodeClass() { this->DBNodeClass_ = nullptr;};
    inline string getDBNodeClass() const { DARABONBA_PTR_GET_DEFAULT(DBNodeClass_, "") };
    inline CreateAIDBClusterShrinkRequest& setDBNodeClass(string DBNodeClass) { DARABONBA_PTR_SET_VALUE(DBNodeClass_, DBNodeClass) };


    // deployForm Field Functions 
    bool hasDeployForm() const { return this->deployForm_ != nullptr;};
    void deleteDeployForm() { this->deployForm_ = nullptr;};
    inline string getDeployForm() const { DARABONBA_PTR_GET_DEFAULT(deployForm_, "") };
    inline CreateAIDBClusterShrinkRequest& setDeployForm(string deployForm) { DARABONBA_PTR_SET_VALUE(deployForm_, deployForm) };


    // directCommand Field Functions 
    bool hasDirectCommand() const { return this->directCommand_ != nullptr;};
    void deleteDirectCommand() { this->directCommand_ = nullptr;};
    inline string getDirectCommand() const { DARABONBA_PTR_GET_DEFAULT(directCommand_, "") };
    inline CreateAIDBClusterShrinkRequest& setDirectCommand(string directCommand) { DARABONBA_PTR_SET_VALUE(directCommand_, directCommand) };


    // displayModelName Field Functions 
    bool hasDisplayModelName() const { return this->displayModelName_ != nullptr;};
    void deleteDisplayModelName() { this->displayModelName_ = nullptr;};
    inline string getDisplayModelName() const { DARABONBA_PTR_GET_DEFAULT(displayModelName_, "") };
    inline CreateAIDBClusterShrinkRequest& setDisplayModelName(string displayModelName) { DARABONBA_PTR_SET_VALUE(displayModelName_, displayModelName) };


    // extension Field Functions 
    bool hasExtension() const { return this->extension_ != nullptr;};
    void deleteExtension() { this->extension_ = nullptr;};
    inline string getExtension() const { DARABONBA_PTR_GET_DEFAULT(extension_, "") };
    inline CreateAIDBClusterShrinkRequest& setExtension(string extension) { DARABONBA_PTR_SET_VALUE(extension_, extension) };


    // inferenceEngine Field Functions 
    bool hasInferenceEngine() const { return this->inferenceEngine_ != nullptr;};
    void deleteInferenceEngine() { this->inferenceEngine_ = nullptr;};
    inline string getInferenceEngine() const { DARABONBA_PTR_GET_DEFAULT(inferenceEngine_, "") };
    inline CreateAIDBClusterShrinkRequest& setInferenceEngine(string inferenceEngine) { DARABONBA_PTR_SET_VALUE(inferenceEngine_, inferenceEngine) };


    // kubeClusterId Field Functions 
    bool hasKubeClusterId() const { return this->kubeClusterId_ != nullptr;};
    void deleteKubeClusterId() { this->kubeClusterId_ = nullptr;};
    inline string getKubeClusterId() const { DARABONBA_PTR_GET_DEFAULT(kubeClusterId_, "") };
    inline CreateAIDBClusterShrinkRequest& setKubeClusterId(string kubeClusterId) { DARABONBA_PTR_SET_VALUE(kubeClusterId_, kubeClusterId) };


    // kubeConfig Field Functions 
    bool hasKubeConfig() const { return this->kubeConfig_ != nullptr;};
    void deleteKubeConfig() { this->kubeConfig_ = nullptr;};
    inline string getKubeConfig() const { DARABONBA_PTR_GET_DEFAULT(kubeConfig_, "") };
    inline CreateAIDBClusterShrinkRequest& setKubeConfig(string kubeConfig) { DARABONBA_PTR_SET_VALUE(kubeConfig_, kubeConfig) };


    // kubeManagement Field Functions 
    bool hasKubeManagement() const { return this->kubeManagement_ != nullptr;};
    void deleteKubeManagement() { this->kubeManagement_ = nullptr;};
    inline string getKubeManagement() const { DARABONBA_PTR_GET_DEFAULT(kubeManagement_, "") };
    inline CreateAIDBClusterShrinkRequest& setKubeManagement(string kubeManagement) { DARABONBA_PTR_SET_VALUE(kubeManagement_, kubeManagement) };


    // kubeType Field Functions 
    bool hasKubeType() const { return this->kubeType_ != nullptr;};
    void deleteKubeType() { this->kubeType_ = nullptr;};
    inline string getKubeType() const { DARABONBA_PTR_GET_DEFAULT(kubeType_, "") };
    inline CreateAIDBClusterShrinkRequest& setKubeType(string kubeType) { DARABONBA_PTR_SET_VALUE(kubeType_, kubeType) };


    // kubernetesConfig Field Functions 
    bool hasKubernetesConfig() const { return this->kubernetesConfig_ != nullptr;};
    void deleteKubernetesConfig() { this->kubernetesConfig_ = nullptr;};
    inline string getKubernetesConfig() const { DARABONBA_PTR_GET_DEFAULT(kubernetesConfig_, "") };
    inline CreateAIDBClusterShrinkRequest& setKubernetesConfig(string kubernetesConfig) { DARABONBA_PTR_SET_VALUE(kubernetesConfig_, kubernetesConfig) };


    // managementMode Field Functions 
    bool hasManagementMode() const { return this->managementMode_ != nullptr;};
    void deleteManagementMode() { this->managementMode_ = nullptr;};
    inline string getManagementMode() const { DARABONBA_PTR_GET_DEFAULT(managementMode_, "") };
    inline CreateAIDBClusterShrinkRequest& setManagementMode(string managementMode) { DARABONBA_PTR_SET_VALUE(managementMode_, managementMode) };


    // modelName Field Functions 
    bool hasModelName() const { return this->modelName_ != nullptr;};
    void deleteModelName() { this->modelName_ = nullptr;};
    inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
    inline CreateAIDBClusterShrinkRequest& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


    // modelSpace Field Functions 
    bool hasModelSpace() const { return this->modelSpace_ != nullptr;};
    void deleteModelSpace() { this->modelSpace_ = nullptr;};
    inline string getModelSpace() const { DARABONBA_PTR_GET_DEFAULT(modelSpace_, "") };
    inline CreateAIDBClusterShrinkRequest& setModelSpace(string modelSpace) { DARABONBA_PTR_SET_VALUE(modelSpace_, modelSpace) };


    // ownerAccount Field Functions 
    bool hasOwnerAccount() const { return this->ownerAccount_ != nullptr;};
    void deleteOwnerAccount() { this->ownerAccount_ = nullptr;};
    inline string getOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(ownerAccount_, "") };
    inline CreateAIDBClusterShrinkRequest& setOwnerAccount(string ownerAccount) { DARABONBA_PTR_SET_VALUE(ownerAccount_, ownerAccount) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline CreateAIDBClusterShrinkRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // password Field Functions 
    bool hasPassword() const { return this->password_ != nullptr;};
    void deletePassword() { this->password_ = nullptr;};
    inline string getPassword() const { DARABONBA_PTR_GET_DEFAULT(password_, "") };
    inline CreateAIDBClusterShrinkRequest& setPassword(string password) { DARABONBA_PTR_SET_VALUE(password_, password) };


    // payType Field Functions 
    bool hasPayType() const { return this->payType_ != nullptr;};
    void deletePayType() { this->payType_ = nullptr;};
    inline string getPayType() const { DARABONBA_PTR_GET_DEFAULT(payType_, "") };
    inline CreateAIDBClusterShrinkRequest& setPayType(string payType) { DARABONBA_PTR_SET_VALUE(payType_, payType) };


    // period Field Functions 
    bool hasPeriod() const { return this->period_ != nullptr;};
    void deletePeriod() { this->period_ = nullptr;};
    inline string getPeriod() const { DARABONBA_PTR_GET_DEFAULT(period_, "") };
    inline CreateAIDBClusterShrinkRequest& setPeriod(string period) { DARABONBA_PTR_SET_VALUE(period_, period) };


    // promotionCode Field Functions 
    bool hasPromotionCode() const { return this->promotionCode_ != nullptr;};
    void deletePromotionCode() { this->promotionCode_ = nullptr;};
    inline string getPromotionCode() const { DARABONBA_PTR_GET_DEFAULT(promotionCode_, "") };
    inline CreateAIDBClusterShrinkRequest& setPromotionCode(string promotionCode) { DARABONBA_PTR_SET_VALUE(promotionCode_, promotionCode) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateAIDBClusterShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline CreateAIDBClusterShrinkRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline CreateAIDBClusterShrinkRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // securityGroupId Field Functions 
    bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
    void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
    inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
    inline CreateAIDBClusterShrinkRequest& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


    // storageSpace Field Functions 
    bool hasStorageSpace() const { return this->storageSpace_ != nullptr;};
    void deleteStorageSpace() { this->storageSpace_ = nullptr;};
    inline int32_t getStorageSpace() const { DARABONBA_PTR_GET_DEFAULT(storageSpace_, 0) };
    inline CreateAIDBClusterShrinkRequest& setStorageSpace(int32_t storageSpace) { DARABONBA_PTR_SET_VALUE(storageSpace_, storageSpace) };


    // storageType Field Functions 
    bool hasStorageType() const { return this->storageType_ != nullptr;};
    void deleteStorageType() { this->storageType_ = nullptr;};
    inline string getStorageType() const { DARABONBA_PTR_GET_DEFAULT(storageType_, "") };
    inline CreateAIDBClusterShrinkRequest& setStorageType(string storageType) { DARABONBA_PTR_SET_VALUE(storageType_, storageType) };


    // timeSlices Field Functions 
    bool hasTimeSlices() const { return this->timeSlices_ != nullptr;};
    void deleteTimeSlices() { this->timeSlices_ = nullptr;};
    inline const vector<CreateAIDBClusterShrinkRequest::TimeSlices> & getTimeSlices() const { DARABONBA_PTR_GET_CONST(timeSlices_, vector<CreateAIDBClusterShrinkRequest::TimeSlices>) };
    inline vector<CreateAIDBClusterShrinkRequest::TimeSlices> getTimeSlices() { DARABONBA_PTR_GET(timeSlices_, vector<CreateAIDBClusterShrinkRequest::TimeSlices>) };
    inline CreateAIDBClusterShrinkRequest& setTimeSlices(const vector<CreateAIDBClusterShrinkRequest::TimeSlices> & timeSlices) { DARABONBA_PTR_SET_VALUE(timeSlices_, timeSlices) };
    inline CreateAIDBClusterShrinkRequest& setTimeSlices(vector<CreateAIDBClusterShrinkRequest::TimeSlices> && timeSlices) { DARABONBA_PTR_SET_RVALUE(timeSlices_, timeSlices) };


    // usedTime Field Functions 
    bool hasUsedTime() const { return this->usedTime_ != nullptr;};
    void deleteUsedTime() { this->usedTime_ = nullptr;};
    inline string getUsedTime() const { DARABONBA_PTR_GET_DEFAULT(usedTime_, "") };
    inline CreateAIDBClusterShrinkRequest& setUsedTime(string usedTime) { DARABONBA_PTR_SET_VALUE(usedTime_, usedTime) };


    // VPCId Field Functions 
    bool hasVPCId() const { return this->VPCId_ != nullptr;};
    void deleteVPCId() { this->VPCId_ = nullptr;};
    inline string getVPCId() const { DARABONBA_PTR_GET_DEFAULT(VPCId_, "") };
    inline CreateAIDBClusterShrinkRequest& setVPCId(string VPCId) { DARABONBA_PTR_SET_VALUE(VPCId_, VPCId) };


    // vSwitchId Field Functions 
    bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
    void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
    inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
    inline CreateAIDBClusterShrinkRequest& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


    // zoneId Field Functions 
    bool hasZoneId() const { return this->zoneId_ != nullptr;};
    void deleteZoneId() { this->zoneId_ = nullptr;};
    inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
    inline CreateAIDBClusterShrinkRequest& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


  protected:
    // Specifies whether the cluster is managed by an ACK cluster.
    shared_ptr<string> ackAdmin_ {};
    // Specifies whether to enable auto-renewal. Valid values:
    // 
    // - **true**: enables auto-renewal.
    // - **false**: disables auto-renewal.
    // 
    // Default value: **false**.
    // 
    // > This parameter takes effect only when the **PayType** parameter is set to **Prepaid**.
    shared_ptr<string> autoRenew_ {};
    // Specifies whether to automatically use a coupon. Valid values:
    // * true (default): uses a coupon.
    // * false: does not use a coupon.
    shared_ptr<bool> autoUseCoupon_ {};
    // The initial model capacity of the instance. It must be a positive integer. A capacity unit of 1000 is equivalent to one L20N GPU.
    shared_ptr<int64_t> capacity_ {};
    // The client token that is used to ensure the idempotence of the request and prevent duplicate submissions. You can generate the token on the client side. Ensure that the token is unique across different requests. The token is case-sensitive and can be up to 64 ASCII characters in length.
    shared_ptr<string> clientToken_ {};
    // The container environment variables for the dedicated model, configured based on the desired state.
    shared_ptr<string> containerEnvShrink_ {};
    // Specifies whether to create a public endpoint.
    shared_ptr<string> createPublicEndpoint_ {};
    // The description of the cluster. Fuzzy match is supported.
    shared_ptr<string> DBClusterDescription_ {};
    // The PolarDB instance ID on which the application depends.
    shared_ptr<string> DBClusterId_ {};
    // The node specifications. It must be active and available for sale in the target region, and compatible with the selected model (ModelName) and GPU type. Example: polar.pg.g8.8xlarge.gu30 (the actual specification used by AI clusters of the same product, and you must still confirm its availability in the target region and compatibility with the ModelName and GPU type before invoking the API). If the specification is not active, the P_ILLEGAL_CUSTOM_SPEC error is returned. For custom models, you can invoke DescribeAvailableModels to query the model list. The DBInstanceClass field in Items indicates the deployment specification registered for the custom model. For built-in models, this field may currently return a null value and cannot be used as the sole basis for specification discovery.
    shared_ptr<string> DBNodeClass_ {};
    // The deployment mode. Valid values: shared and dedicated. If this parameter is not specified, the existing configuration is used.
    shared_ptr<string> deployForm_ {};
    // The complete startup command for the dedicated model.
    shared_ptr<string> directCommand_ {};
    // The model invocation name for clients.
    shared_ptr<string> displayModelName_ {};
    // The extension.
    shared_ptr<string> extension_ {};
    // The inference engine.
    shared_ptr<string> inferenceEngine_ {};
    // The ACK cluster ID.
    shared_ptr<string> kubeClusterId_ {};
    // The Kubernetes configuration.
    shared_ptr<string> kubeConfig_ {};
    // The Kubernetes cluster management mode.
    shared_ptr<string> kubeManagement_ {};
    // The deployment type.
    shared_ptr<string> kubeType_ {};
    // The Kubernetes configuration.
    shared_ptr<string> kubernetesConfig_ {};
    // The management mode.
    shared_ptr<string> managementMode_ {};
    // The model name.
    shared_ptr<string> modelName_ {};
    // The model operator space.
    shared_ptr<string> modelSpace_ {};
    shared_ptr<string> ownerAccount_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The password.
    shared_ptr<string> password_ {};
    // The billing method. Valid values: 
    // 
    // - **Postpaid**: pay-as-you-go.
    // - **Prepaid**: subscription.
    // 
    // This parameter is required.
    shared_ptr<string> payType_ {};
    // The subscription period. This parameter is required when the billing method is **Prepaid**. Specifies whether the subscription cluster is billed on a yearly or monthly basis. 
    // 
    // - **Year**: yearly.
    // - **Month**: monthly.
    shared_ptr<string> period_ {};
    // The coupon code. If this parameter is not specified, the default coupon is used.
    shared_ptr<string> promotionCode_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The security group ID. This parameter is actually required. If it is not provided, the server may return errors such as InternalError (500). Make sure to specify this parameter. You can call the ECS DescribeSecurityGroups operation to obtain the security group ID.
    shared_ptr<string> securityGroupId_ {};
    // The storage space.
    shared_ptr<int32_t> storageSpace_ {};
    // The storage type.
    shared_ptr<string> storageType_ {};
    // The pay-as-you-go time ranges.
    shared_ptr<vector<CreateAIDBClusterShrinkRequest::TimeSlices>> timeSlices_ {};
    // The subscription duration. This parameter is required when the billing method is **Prepaid**.
    // - When **Period** is set to **Month**, **UsedTime** must be an integer in the range of `[1-9]`.
    // - When **Period** is set to **Year**, **UsedTime** must be an integer in the range of `[1-3]`.
    shared_ptr<string> usedTime_ {};
    // The VPC ID.
    // 
    // This parameter is required.
    shared_ptr<string> VPCId_ {};
    // The vSwitch ID.
    // 
    // This parameter is required.
    shared_ptr<string> vSwitchId_ {};
    // The zone ID.
    shared_ptr<string> zoneId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
