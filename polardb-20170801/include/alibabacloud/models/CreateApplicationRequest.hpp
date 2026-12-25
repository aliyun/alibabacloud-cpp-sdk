// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAPPLICATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAPPLICATIONREQUEST_HPP_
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
  class CreateApplicationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateApplicationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AIDBClusterId, AIDBClusterId_);
      DARABONBA_PTR_TO_JSON(AgenticDBBranchSpec, agenticDBBranchSpec_);
      DARABONBA_PTR_TO_JSON(AgenticDBClusterId, agenticDBClusterId_);
      DARABONBA_PTR_TO_JSON(ApplicationType, applicationType_);
      DARABONBA_PTR_TO_JSON(Architecture, architecture_);
      DARABONBA_PTR_TO_JSON(AuthProvider, authProvider_);
      DARABONBA_PTR_TO_JSON(AuthProviderConfig, authProviderConfig_);
      DARABONBA_PTR_TO_JSON(AutoAllocatePublicEip, autoAllocatePublicEip_);
      DARABONBA_PTR_TO_JSON(AutoCreatePolarFs, autoCreatePolarFs_);
      DARABONBA_PTR_TO_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_TO_JSON(AutoUseCoupon, autoUseCoupon_);
      DARABONBA_PTR_TO_JSON(Components, components_);
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(DnatEntries, dnatEntries_);
      DARABONBA_PTR_TO_JSON(DnatIpAddress, dnatIpAddress_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(Endpoints, endpoints_);
      DARABONBA_PTR_TO_JSON(KnowledgeApplicationSpec, knowledgeApplicationSpec_);
      DARABONBA_PTR_TO_JSON(MemApplicationSpec, memApplicationSpec_);
      DARABONBA_PTR_TO_JSON(ModelApi, modelApi_);
      DARABONBA_PTR_TO_JSON(ModelApiKey, modelApiKey_);
      DARABONBA_PTR_TO_JSON(ModelBaseUrl, modelBaseUrl_);
      DARABONBA_PTR_TO_JSON(ModelFrom, modelFrom_);
      DARABONBA_PTR_TO_JSON(ModelName, modelName_);
      DARABONBA_PTR_TO_JSON(Parameters, parameters_);
      DARABONBA_PTR_TO_JSON(PayType, payType_);
      DARABONBA_PTR_TO_JSON(Period, period_);
      DARABONBA_PTR_TO_JSON(PolarFSInstanceId, polarFSInstanceId_);
      DARABONBA_PTR_TO_JSON(PromotionCode, promotionCode_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_TO_JSON(SecurityIPArrayName, securityIPArrayName_);
      DARABONBA_PTR_TO_JSON(SecurityIPList, securityIPList_);
      DARABONBA_PTR_TO_JSON(SecurityIPType, securityIPType_);
      DARABONBA_PTR_TO_JSON(ShouldUseModelSpace, shouldUseModelSpace_);
      DARABONBA_PTR_TO_JSON(SkillTemplateId, skillTemplateId_);
      DARABONBA_PTR_TO_JSON(Storages, storages_);
      DARABONBA_PTR_TO_JSON(Tag, tag_);
      DARABONBA_PTR_TO_JSON(TargetVersion, targetVersion_);
      DARABONBA_PTR_TO_JSON(UsedTime, usedTime_);
      DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
      DARABONBA_PTR_TO_JSON(VpcNatGatewayId, vpcNatGatewayId_);
      DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateApplicationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AIDBClusterId, AIDBClusterId_);
      DARABONBA_PTR_FROM_JSON(AgenticDBBranchSpec, agenticDBBranchSpec_);
      DARABONBA_PTR_FROM_JSON(AgenticDBClusterId, agenticDBClusterId_);
      DARABONBA_PTR_FROM_JSON(ApplicationType, applicationType_);
      DARABONBA_PTR_FROM_JSON(Architecture, architecture_);
      DARABONBA_PTR_FROM_JSON(AuthProvider, authProvider_);
      DARABONBA_PTR_FROM_JSON(AuthProviderConfig, authProviderConfig_);
      DARABONBA_PTR_FROM_JSON(AutoAllocatePublicEip, autoAllocatePublicEip_);
      DARABONBA_PTR_FROM_JSON(AutoCreatePolarFs, autoCreatePolarFs_);
      DARABONBA_PTR_FROM_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_FROM_JSON(AutoUseCoupon, autoUseCoupon_);
      DARABONBA_PTR_FROM_JSON(Components, components_);
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(DnatEntries, dnatEntries_);
      DARABONBA_PTR_FROM_JSON(DnatIpAddress, dnatIpAddress_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(Endpoints, endpoints_);
      DARABONBA_PTR_FROM_JSON(KnowledgeApplicationSpec, knowledgeApplicationSpec_);
      DARABONBA_PTR_FROM_JSON(MemApplicationSpec, memApplicationSpec_);
      DARABONBA_PTR_FROM_JSON(ModelApi, modelApi_);
      DARABONBA_PTR_FROM_JSON(ModelApiKey, modelApiKey_);
      DARABONBA_PTR_FROM_JSON(ModelBaseUrl, modelBaseUrl_);
      DARABONBA_PTR_FROM_JSON(ModelFrom, modelFrom_);
      DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
      DARABONBA_PTR_FROM_JSON(Parameters, parameters_);
      DARABONBA_PTR_FROM_JSON(PayType, payType_);
      DARABONBA_PTR_FROM_JSON(Period, period_);
      DARABONBA_PTR_FROM_JSON(PolarFSInstanceId, polarFSInstanceId_);
      DARABONBA_PTR_FROM_JSON(PromotionCode, promotionCode_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_FROM_JSON(SecurityIPArrayName, securityIPArrayName_);
      DARABONBA_PTR_FROM_JSON(SecurityIPList, securityIPList_);
      DARABONBA_PTR_FROM_JSON(SecurityIPType, securityIPType_);
      DARABONBA_PTR_FROM_JSON(ShouldUseModelSpace, shouldUseModelSpace_);
      DARABONBA_PTR_FROM_JSON(SkillTemplateId, skillTemplateId_);
      DARABONBA_PTR_FROM_JSON(Storages, storages_);
      DARABONBA_PTR_FROM_JSON(Tag, tag_);
      DARABONBA_PTR_FROM_JSON(TargetVersion, targetVersion_);
      DARABONBA_PTR_FROM_JSON(UsedTime, usedTime_);
      DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
      DARABONBA_PTR_FROM_JSON(VpcNatGatewayId, vpcNatGatewayId_);
      DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
    };
    CreateApplicationRequest() = default ;
    CreateApplicationRequest(const CreateApplicationRequest &) = default ;
    CreateApplicationRequest(CreateApplicationRequest &&) = default ;
    CreateApplicationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateApplicationRequest() = default ;
    CreateApplicationRequest& operator=(const CreateApplicationRequest &) = default ;
    CreateApplicationRequest& operator=(CreateApplicationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Tag : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tag& obj) { 
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Tag& obj) { 
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      Tag() = default ;
      Tag(const Tag &) = default ;
      Tag(Tag &&) = default ;
      Tag(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tag() = default ;
      Tag& operator=(const Tag &) = default ;
      Tag& operator=(Tag &&) = default ;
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
      inline Tag& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline Tag& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The tag key.
      shared_ptr<string> key_ {};
      // The tag value.
      shared_ptr<string> value_ {};
    };

    class Storages : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Storages& obj) { 
        DARABONBA_PTR_TO_JSON(ContainerMountPath, containerMountPath_);
        DARABONBA_PTR_TO_JSON(EndpointId, endpointId_);
        DARABONBA_PTR_TO_JSON(MountPath, mountPath_);
        DARABONBA_PTR_TO_JSON(StorageCapacity, storageCapacity_);
        DARABONBA_PTR_TO_JSON(StorageEndpoint, storageEndpoint_);
        DARABONBA_PTR_TO_JSON(StorageInstanceId, storageInstanceId_);
        DARABONBA_PTR_TO_JSON(StoragePerformanceLevel, storagePerformanceLevel_);
        DARABONBA_PTR_TO_JSON(StorageType, storageType_);
      };
      friend void from_json(const Darabonba::Json& j, Storages& obj) { 
        DARABONBA_PTR_FROM_JSON(ContainerMountPath, containerMountPath_);
        DARABONBA_PTR_FROM_JSON(EndpointId, endpointId_);
        DARABONBA_PTR_FROM_JSON(MountPath, mountPath_);
        DARABONBA_PTR_FROM_JSON(StorageCapacity, storageCapacity_);
        DARABONBA_PTR_FROM_JSON(StorageEndpoint, storageEndpoint_);
        DARABONBA_PTR_FROM_JSON(StorageInstanceId, storageInstanceId_);
        DARABONBA_PTR_FROM_JSON(StoragePerformanceLevel, storagePerformanceLevel_);
        DARABONBA_PTR_FROM_JSON(StorageType, storageType_);
      };
      Storages() = default ;
      Storages(const Storages &) = default ;
      Storages(Storages &&) = default ;
      Storages(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Storages() = default ;
      Storages& operator=(const Storages &) = default ;
      Storages& operator=(Storages &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->containerMountPath_ == nullptr
        && this->endpointId_ == nullptr && this->mountPath_ == nullptr && this->storageCapacity_ == nullptr && this->storageEndpoint_ == nullptr && this->storageInstanceId_ == nullptr
        && this->storagePerformanceLevel_ == nullptr && this->storageType_ == nullptr; };
      // containerMountPath Field Functions 
      bool hasContainerMountPath() const { return this->containerMountPath_ != nullptr;};
      void deleteContainerMountPath() { this->containerMountPath_ = nullptr;};
      inline string getContainerMountPath() const { DARABONBA_PTR_GET_DEFAULT(containerMountPath_, "") };
      inline Storages& setContainerMountPath(string containerMountPath) { DARABONBA_PTR_SET_VALUE(containerMountPath_, containerMountPath) };


      // endpointId Field Functions 
      bool hasEndpointId() const { return this->endpointId_ != nullptr;};
      void deleteEndpointId() { this->endpointId_ = nullptr;};
      inline string getEndpointId() const { DARABONBA_PTR_GET_DEFAULT(endpointId_, "") };
      inline Storages& setEndpointId(string endpointId) { DARABONBA_PTR_SET_VALUE(endpointId_, endpointId) };


      // mountPath Field Functions 
      bool hasMountPath() const { return this->mountPath_ != nullptr;};
      void deleteMountPath() { this->mountPath_ = nullptr;};
      inline string getMountPath() const { DARABONBA_PTR_GET_DEFAULT(mountPath_, "") };
      inline Storages& setMountPath(string mountPath) { DARABONBA_PTR_SET_VALUE(mountPath_, mountPath) };


      // storageCapacity Field Functions 
      bool hasStorageCapacity() const { return this->storageCapacity_ != nullptr;};
      void deleteStorageCapacity() { this->storageCapacity_ = nullptr;};
      inline string getStorageCapacity() const { DARABONBA_PTR_GET_DEFAULT(storageCapacity_, "") };
      inline Storages& setStorageCapacity(string storageCapacity) { DARABONBA_PTR_SET_VALUE(storageCapacity_, storageCapacity) };


      // storageEndpoint Field Functions 
      bool hasStorageEndpoint() const { return this->storageEndpoint_ != nullptr;};
      void deleteStorageEndpoint() { this->storageEndpoint_ = nullptr;};
      inline string getStorageEndpoint() const { DARABONBA_PTR_GET_DEFAULT(storageEndpoint_, "") };
      inline Storages& setStorageEndpoint(string storageEndpoint) { DARABONBA_PTR_SET_VALUE(storageEndpoint_, storageEndpoint) };


      // storageInstanceId Field Functions 
      bool hasStorageInstanceId() const { return this->storageInstanceId_ != nullptr;};
      void deleteStorageInstanceId() { this->storageInstanceId_ = nullptr;};
      inline string getStorageInstanceId() const { DARABONBA_PTR_GET_DEFAULT(storageInstanceId_, "") };
      inline Storages& setStorageInstanceId(string storageInstanceId) { DARABONBA_PTR_SET_VALUE(storageInstanceId_, storageInstanceId) };


      // storagePerformanceLevel Field Functions 
      bool hasStoragePerformanceLevel() const { return this->storagePerformanceLevel_ != nullptr;};
      void deleteStoragePerformanceLevel() { this->storagePerformanceLevel_ = nullptr;};
      inline string getStoragePerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(storagePerformanceLevel_, "") };
      inline Storages& setStoragePerformanceLevel(string storagePerformanceLevel) { DARABONBA_PTR_SET_VALUE(storagePerformanceLevel_, storagePerformanceLevel) };


      // storageType Field Functions 
      bool hasStorageType() const { return this->storageType_ != nullptr;};
      void deleteStorageType() { this->storageType_ = nullptr;};
      inline string getStorageType() const { DARABONBA_PTR_GET_DEFAULT(storageType_, "") };
      inline Storages& setStorageType(string storageType) { DARABONBA_PTR_SET_VALUE(storageType_, storageType) };


    protected:
      // The mount path inside the container.
      shared_ptr<string> containerMountPath_ {};
      // The ID of the storage endpoint.
      shared_ptr<string> endpointId_ {};
      // The mount path of the storage.
      shared_ptr<string> mountPath_ {};
      // The storage capacity.
      shared_ptr<string> storageCapacity_ {};
      // The access endpoint of the storage.
      shared_ptr<string> storageEndpoint_ {};
      // The ID of the storage instance.
      shared_ptr<string> storageInstanceId_ {};
      // The storage performance level.
      shared_ptr<string> storagePerformanceLevel_ {};
      // The type of the storage.
      shared_ptr<string> storageType_ {};
    };

    class Parameters : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Parameters& obj) { 
        DARABONBA_PTR_TO_JSON(ParameterName, parameterName_);
        DARABONBA_PTR_TO_JSON(ParameterValue, parameterValue_);
      };
      friend void from_json(const Darabonba::Json& j, Parameters& obj) { 
        DARABONBA_PTR_FROM_JSON(ParameterName, parameterName_);
        DARABONBA_PTR_FROM_JSON(ParameterValue, parameterValue_);
      };
      Parameters() = default ;
      Parameters(const Parameters &) = default ;
      Parameters(Parameters &&) = default ;
      Parameters(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Parameters() = default ;
      Parameters& operator=(const Parameters &) = default ;
      Parameters& operator=(Parameters &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->parameterName_ == nullptr
        && this->parameterValue_ == nullptr; };
      // parameterName Field Functions 
      bool hasParameterName() const { return this->parameterName_ != nullptr;};
      void deleteParameterName() { this->parameterName_ = nullptr;};
      inline string getParameterName() const { DARABONBA_PTR_GET_DEFAULT(parameterName_, "") };
      inline Parameters& setParameterName(string parameterName) { DARABONBA_PTR_SET_VALUE(parameterName_, parameterName) };


      // parameterValue Field Functions 
      bool hasParameterValue() const { return this->parameterValue_ != nullptr;};
      void deleteParameterValue() { this->parameterValue_ = nullptr;};
      inline string getParameterValue() const { DARABONBA_PTR_GET_DEFAULT(parameterValue_, "") };
      inline Parameters& setParameterValue(string parameterValue) { DARABONBA_PTR_SET_VALUE(parameterValue_, parameterValue) };


    protected:
      // The name of the parameter.
      shared_ptr<string> parameterName_ {};
      // The value of the parameter.
      shared_ptr<string> parameterValue_ {};
    };

    class MemApplicationSpec : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const MemApplicationSpec& obj) { 
        DARABONBA_PTR_TO_JSON(DbName, dbName_);
        DARABONBA_PTR_TO_JSON(DbPassword, dbPassword_);
        DARABONBA_PTR_TO_JSON(DbUser, dbUser_);
        DARABONBA_PTR_TO_JSON(EmbedderModel, embedderModel_);
        DARABONBA_PTR_TO_JSON(EmbedderModelDimension, embedderModelDimension_);
        DARABONBA_PTR_TO_JSON(GraphLlmModel, graphLlmModel_);
        DARABONBA_PTR_TO_JSON(LlmModel, llmModel_);
        DARABONBA_PTR_TO_JSON(MemoryType, memoryType_);
        DARABONBA_PTR_TO_JSON(PolarAIEmbedderInstanceId, polarAIEmbedderInstanceId_);
        DARABONBA_PTR_TO_JSON(PolarAIGraphLlmInstanceId, polarAIGraphLlmInstanceId_);
        DARABONBA_PTR_TO_JSON(PolarAILlmInstanceId, polarAILlmInstanceId_);
        DARABONBA_PTR_TO_JSON(PolarAIRerankerInstanceId, polarAIRerankerInstanceId_);
        DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
        DARABONBA_PTR_TO_JSON(RerankerModel, rerankerModel_);
        DARABONBA_PTR_TO_JSON(Shard, shard_);
        DARABONBA_PTR_TO_JSON(VisualEmbedderModel, visualEmbedderModel_);
        DARABONBA_PTR_TO_JSON(VisualEmbedderModelDimension, visualEmbedderModelDimension_);
        DARABONBA_PTR_TO_JSON(VisualLlmModalities, visualLlmModalities_);
        DARABONBA_PTR_TO_JSON(VisualLlmModel, visualLlmModel_);
      };
      friend void from_json(const Darabonba::Json& j, MemApplicationSpec& obj) { 
        DARABONBA_PTR_FROM_JSON(DbName, dbName_);
        DARABONBA_PTR_FROM_JSON(DbPassword, dbPassword_);
        DARABONBA_PTR_FROM_JSON(DbUser, dbUser_);
        DARABONBA_PTR_FROM_JSON(EmbedderModel, embedderModel_);
        DARABONBA_PTR_FROM_JSON(EmbedderModelDimension, embedderModelDimension_);
        DARABONBA_PTR_FROM_JSON(GraphLlmModel, graphLlmModel_);
        DARABONBA_PTR_FROM_JSON(LlmModel, llmModel_);
        DARABONBA_PTR_FROM_JSON(MemoryType, memoryType_);
        DARABONBA_PTR_FROM_JSON(PolarAIEmbedderInstanceId, polarAIEmbedderInstanceId_);
        DARABONBA_PTR_FROM_JSON(PolarAIGraphLlmInstanceId, polarAIGraphLlmInstanceId_);
        DARABONBA_PTR_FROM_JSON(PolarAILlmInstanceId, polarAILlmInstanceId_);
        DARABONBA_PTR_FROM_JSON(PolarAIRerankerInstanceId, polarAIRerankerInstanceId_);
        DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
        DARABONBA_PTR_FROM_JSON(RerankerModel, rerankerModel_);
        DARABONBA_PTR_FROM_JSON(Shard, shard_);
        DARABONBA_PTR_FROM_JSON(VisualEmbedderModel, visualEmbedderModel_);
        DARABONBA_PTR_FROM_JSON(VisualEmbedderModelDimension, visualEmbedderModelDimension_);
        DARABONBA_PTR_FROM_JSON(VisualLlmModalities, visualLlmModalities_);
        DARABONBA_PTR_FROM_JSON(VisualLlmModel, visualLlmModel_);
      };
      MemApplicationSpec() = default ;
      MemApplicationSpec(const MemApplicationSpec &) = default ;
      MemApplicationSpec(MemApplicationSpec &&) = default ;
      MemApplicationSpec(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~MemApplicationSpec() = default ;
      MemApplicationSpec& operator=(const MemApplicationSpec &) = default ;
      MemApplicationSpec& operator=(MemApplicationSpec &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dbName_ == nullptr
        && this->dbPassword_ == nullptr && this->dbUser_ == nullptr && this->embedderModel_ == nullptr && this->embedderModelDimension_ == nullptr && this->graphLlmModel_ == nullptr
        && this->llmModel_ == nullptr && this->memoryType_ == nullptr && this->polarAIEmbedderInstanceId_ == nullptr && this->polarAIGraphLlmInstanceId_ == nullptr && this->polarAILlmInstanceId_ == nullptr
        && this->polarAIRerankerInstanceId_ == nullptr && this->projectName_ == nullptr && this->rerankerModel_ == nullptr && this->shard_ == nullptr && this->visualEmbedderModel_ == nullptr
        && this->visualEmbedderModelDimension_ == nullptr && this->visualLlmModalities_ == nullptr && this->visualLlmModel_ == nullptr; };
      // dbName Field Functions 
      bool hasDbName() const { return this->dbName_ != nullptr;};
      void deleteDbName() { this->dbName_ = nullptr;};
      inline string getDbName() const { DARABONBA_PTR_GET_DEFAULT(dbName_, "") };
      inline MemApplicationSpec& setDbName(string dbName) { DARABONBA_PTR_SET_VALUE(dbName_, dbName) };


      // dbPassword Field Functions 
      bool hasDbPassword() const { return this->dbPassword_ != nullptr;};
      void deleteDbPassword() { this->dbPassword_ = nullptr;};
      inline string getDbPassword() const { DARABONBA_PTR_GET_DEFAULT(dbPassword_, "") };
      inline MemApplicationSpec& setDbPassword(string dbPassword) { DARABONBA_PTR_SET_VALUE(dbPassword_, dbPassword) };


      // dbUser Field Functions 
      bool hasDbUser() const { return this->dbUser_ != nullptr;};
      void deleteDbUser() { this->dbUser_ = nullptr;};
      inline string getDbUser() const { DARABONBA_PTR_GET_DEFAULT(dbUser_, "") };
      inline MemApplicationSpec& setDbUser(string dbUser) { DARABONBA_PTR_SET_VALUE(dbUser_, dbUser) };


      // embedderModel Field Functions 
      bool hasEmbedderModel() const { return this->embedderModel_ != nullptr;};
      void deleteEmbedderModel() { this->embedderModel_ = nullptr;};
      inline string getEmbedderModel() const { DARABONBA_PTR_GET_DEFAULT(embedderModel_, "") };
      inline MemApplicationSpec& setEmbedderModel(string embedderModel) { DARABONBA_PTR_SET_VALUE(embedderModel_, embedderModel) };


      // embedderModelDimension Field Functions 
      bool hasEmbedderModelDimension() const { return this->embedderModelDimension_ != nullptr;};
      void deleteEmbedderModelDimension() { this->embedderModelDimension_ = nullptr;};
      inline int32_t getEmbedderModelDimension() const { DARABONBA_PTR_GET_DEFAULT(embedderModelDimension_, 0) };
      inline MemApplicationSpec& setEmbedderModelDimension(int32_t embedderModelDimension) { DARABONBA_PTR_SET_VALUE(embedderModelDimension_, embedderModelDimension) };


      // graphLlmModel Field Functions 
      bool hasGraphLlmModel() const { return this->graphLlmModel_ != nullptr;};
      void deleteGraphLlmModel() { this->graphLlmModel_ = nullptr;};
      inline string getGraphLlmModel() const { DARABONBA_PTR_GET_DEFAULT(graphLlmModel_, "") };
      inline MemApplicationSpec& setGraphLlmModel(string graphLlmModel) { DARABONBA_PTR_SET_VALUE(graphLlmModel_, graphLlmModel) };


      // llmModel Field Functions 
      bool hasLlmModel() const { return this->llmModel_ != nullptr;};
      void deleteLlmModel() { this->llmModel_ = nullptr;};
      inline string getLlmModel() const { DARABONBA_PTR_GET_DEFAULT(llmModel_, "") };
      inline MemApplicationSpec& setLlmModel(string llmModel) { DARABONBA_PTR_SET_VALUE(llmModel_, llmModel) };


      // memoryType Field Functions 
      bool hasMemoryType() const { return this->memoryType_ != nullptr;};
      void deleteMemoryType() { this->memoryType_ = nullptr;};
      inline string getMemoryType() const { DARABONBA_PTR_GET_DEFAULT(memoryType_, "") };
      inline MemApplicationSpec& setMemoryType(string memoryType) { DARABONBA_PTR_SET_VALUE(memoryType_, memoryType) };


      // polarAIEmbedderInstanceId Field Functions 
      bool hasPolarAIEmbedderInstanceId() const { return this->polarAIEmbedderInstanceId_ != nullptr;};
      void deletePolarAIEmbedderInstanceId() { this->polarAIEmbedderInstanceId_ = nullptr;};
      inline string getPolarAIEmbedderInstanceId() const { DARABONBA_PTR_GET_DEFAULT(polarAIEmbedderInstanceId_, "") };
      inline MemApplicationSpec& setPolarAIEmbedderInstanceId(string polarAIEmbedderInstanceId) { DARABONBA_PTR_SET_VALUE(polarAIEmbedderInstanceId_, polarAIEmbedderInstanceId) };


      // polarAIGraphLlmInstanceId Field Functions 
      bool hasPolarAIGraphLlmInstanceId() const { return this->polarAIGraphLlmInstanceId_ != nullptr;};
      void deletePolarAIGraphLlmInstanceId() { this->polarAIGraphLlmInstanceId_ = nullptr;};
      inline string getPolarAIGraphLlmInstanceId() const { DARABONBA_PTR_GET_DEFAULT(polarAIGraphLlmInstanceId_, "") };
      inline MemApplicationSpec& setPolarAIGraphLlmInstanceId(string polarAIGraphLlmInstanceId) { DARABONBA_PTR_SET_VALUE(polarAIGraphLlmInstanceId_, polarAIGraphLlmInstanceId) };


      // polarAILlmInstanceId Field Functions 
      bool hasPolarAILlmInstanceId() const { return this->polarAILlmInstanceId_ != nullptr;};
      void deletePolarAILlmInstanceId() { this->polarAILlmInstanceId_ = nullptr;};
      inline string getPolarAILlmInstanceId() const { DARABONBA_PTR_GET_DEFAULT(polarAILlmInstanceId_, "") };
      inline MemApplicationSpec& setPolarAILlmInstanceId(string polarAILlmInstanceId) { DARABONBA_PTR_SET_VALUE(polarAILlmInstanceId_, polarAILlmInstanceId) };


      // polarAIRerankerInstanceId Field Functions 
      bool hasPolarAIRerankerInstanceId() const { return this->polarAIRerankerInstanceId_ != nullptr;};
      void deletePolarAIRerankerInstanceId() { this->polarAIRerankerInstanceId_ = nullptr;};
      inline string getPolarAIRerankerInstanceId() const { DARABONBA_PTR_GET_DEFAULT(polarAIRerankerInstanceId_, "") };
      inline MemApplicationSpec& setPolarAIRerankerInstanceId(string polarAIRerankerInstanceId) { DARABONBA_PTR_SET_VALUE(polarAIRerankerInstanceId_, polarAIRerankerInstanceId) };


      // projectName Field Functions 
      bool hasProjectName() const { return this->projectName_ != nullptr;};
      void deleteProjectName() { this->projectName_ = nullptr;};
      inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
      inline MemApplicationSpec& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


      // rerankerModel Field Functions 
      bool hasRerankerModel() const { return this->rerankerModel_ != nullptr;};
      void deleteRerankerModel() { this->rerankerModel_ = nullptr;};
      inline string getRerankerModel() const { DARABONBA_PTR_GET_DEFAULT(rerankerModel_, "") };
      inline MemApplicationSpec& setRerankerModel(string rerankerModel) { DARABONBA_PTR_SET_VALUE(rerankerModel_, rerankerModel) };


      // shard Field Functions 
      bool hasShard() const { return this->shard_ != nullptr;};
      void deleteShard() { this->shard_ = nullptr;};
      inline int32_t getShard() const { DARABONBA_PTR_GET_DEFAULT(shard_, 0) };
      inline MemApplicationSpec& setShard(int32_t shard) { DARABONBA_PTR_SET_VALUE(shard_, shard) };


      // visualEmbedderModel Field Functions 
      bool hasVisualEmbedderModel() const { return this->visualEmbedderModel_ != nullptr;};
      void deleteVisualEmbedderModel() { this->visualEmbedderModel_ = nullptr;};
      inline string getVisualEmbedderModel() const { DARABONBA_PTR_GET_DEFAULT(visualEmbedderModel_, "") };
      inline MemApplicationSpec& setVisualEmbedderModel(string visualEmbedderModel) { DARABONBA_PTR_SET_VALUE(visualEmbedderModel_, visualEmbedderModel) };


      // visualEmbedderModelDimension Field Functions 
      bool hasVisualEmbedderModelDimension() const { return this->visualEmbedderModelDimension_ != nullptr;};
      void deleteVisualEmbedderModelDimension() { this->visualEmbedderModelDimension_ = nullptr;};
      inline int32_t getVisualEmbedderModelDimension() const { DARABONBA_PTR_GET_DEFAULT(visualEmbedderModelDimension_, 0) };
      inline MemApplicationSpec& setVisualEmbedderModelDimension(int32_t visualEmbedderModelDimension) { DARABONBA_PTR_SET_VALUE(visualEmbedderModelDimension_, visualEmbedderModelDimension) };


      // visualLlmModalities Field Functions 
      bool hasVisualLlmModalities() const { return this->visualLlmModalities_ != nullptr;};
      void deleteVisualLlmModalities() { this->visualLlmModalities_ = nullptr;};
      inline const vector<string> & getVisualLlmModalities() const { DARABONBA_PTR_GET_CONST(visualLlmModalities_, vector<string>) };
      inline vector<string> getVisualLlmModalities() { DARABONBA_PTR_GET(visualLlmModalities_, vector<string>) };
      inline MemApplicationSpec& setVisualLlmModalities(const vector<string> & visualLlmModalities) { DARABONBA_PTR_SET_VALUE(visualLlmModalities_, visualLlmModalities) };
      inline MemApplicationSpec& setVisualLlmModalities(vector<string> && visualLlmModalities) { DARABONBA_PTR_SET_RVALUE(visualLlmModalities_, visualLlmModalities) };


      // visualLlmModel Field Functions 
      bool hasVisualLlmModel() const { return this->visualLlmModel_ != nullptr;};
      void deleteVisualLlmModel() { this->visualLlmModel_ = nullptr;};
      inline string getVisualLlmModel() const { DARABONBA_PTR_GET_DEFAULT(visualLlmModel_, "") };
      inline MemApplicationSpec& setVisualLlmModel(string visualLlmModel) { DARABONBA_PTR_SET_VALUE(visualLlmModel_, visualLlmModel) };


    protected:
      // The database name.
      shared_ptr<string> dbName_ {};
      // The password.
      shared_ptr<string> dbPassword_ {};
      // The username.
      shared_ptr<string> dbUser_ {};
      // The name of the embedder model, such as text-embedding-v4. This parameter is required for mem0 applications.
      shared_ptr<string> embedderModel_ {};
      // The vector dimensions.
      shared_ptr<int32_t> embedderModelDimension_ {};
      // The graph LLM model.
      shared_ptr<string> graphLlmModel_ {};
      // The name of the large language model (LLM), such as qwen3-max. This parameter is required for mem0 applications.
      shared_ptr<string> llmModel_ {};
      // The memory type, such as multimodal.
      shared_ptr<string> memoryType_ {};
      // The instance ID of the PolarAI embedding model.
      shared_ptr<string> polarAIEmbedderInstanceId_ {};
      // The instance ID of the PolarAI graph LLM model.
      shared_ptr<string> polarAIGraphLlmInstanceId_ {};
      // The instance ID of the PolarAI LLM model.
      shared_ptr<string> polarAILlmInstanceId_ {};
      // The instance ID of the PolarAI reranker model.
      shared_ptr<string> polarAIRerankerInstanceId_ {};
      // The project name, which corresponds to the database schema that stores project data.
      shared_ptr<string> projectName_ {};
      // The name of the reranker model, such as qwen3-rerank. This parameter is required for mem0 applications.
      shared_ptr<string> rerankerModel_ {};
      // The number of shards.
      shared_ptr<int32_t> shard_ {};
      // The name of the visual embedder model.
      shared_ptr<string> visualEmbedderModel_ {};
      // The vector dimensions of the visual embedder.
      shared_ptr<int32_t> visualEmbedderModelDimension_ {};
      // The list of modalities supported by the visual LLM, such as image.
      shared_ptr<vector<string>> visualLlmModalities_ {};
      // The name of the visual LLM model.
      shared_ptr<string> visualLlmModel_ {};
    };

    class KnowledgeApplicationSpec : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const KnowledgeApplicationSpec& obj) { 
        DARABONBA_PTR_TO_JSON(DashboardPassword, dashboardPassword_);
        DARABONBA_PTR_TO_JSON(DbPassword, dbPassword_);
        DARABONBA_PTR_TO_JSON(LlmModel, llmModel_);
        DARABONBA_PTR_TO_JSON(PolarAIEmbedderInstanceId, polarAIEmbedderInstanceId_);
        DARABONBA_PTR_TO_JSON(PolarAILlmInstanceId, polarAILlmInstanceId_);
        DARABONBA_PTR_TO_JSON(PolarAIRerankerInstanceId, polarAIRerankerInstanceId_);
        DARABONBA_PTR_TO_JSON(PolarAIVlInstanceId, polarAIVlInstanceId_);
      };
      friend void from_json(const Darabonba::Json& j, KnowledgeApplicationSpec& obj) { 
        DARABONBA_PTR_FROM_JSON(DashboardPassword, dashboardPassword_);
        DARABONBA_PTR_FROM_JSON(DbPassword, dbPassword_);
        DARABONBA_PTR_FROM_JSON(LlmModel, llmModel_);
        DARABONBA_PTR_FROM_JSON(PolarAIEmbedderInstanceId, polarAIEmbedderInstanceId_);
        DARABONBA_PTR_FROM_JSON(PolarAILlmInstanceId, polarAILlmInstanceId_);
        DARABONBA_PTR_FROM_JSON(PolarAIRerankerInstanceId, polarAIRerankerInstanceId_);
        DARABONBA_PTR_FROM_JSON(PolarAIVlInstanceId, polarAIVlInstanceId_);
      };
      KnowledgeApplicationSpec() = default ;
      KnowledgeApplicationSpec(const KnowledgeApplicationSpec &) = default ;
      KnowledgeApplicationSpec(KnowledgeApplicationSpec &&) = default ;
      KnowledgeApplicationSpec(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~KnowledgeApplicationSpec() = default ;
      KnowledgeApplicationSpec& operator=(const KnowledgeApplicationSpec &) = default ;
      KnowledgeApplicationSpec& operator=(KnowledgeApplicationSpec &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dashboardPassword_ == nullptr
        && this->dbPassword_ == nullptr && this->llmModel_ == nullptr && this->polarAIEmbedderInstanceId_ == nullptr && this->polarAILlmInstanceId_ == nullptr && this->polarAIRerankerInstanceId_ == nullptr
        && this->polarAIVlInstanceId_ == nullptr; };
      // dashboardPassword Field Functions 
      bool hasDashboardPassword() const { return this->dashboardPassword_ != nullptr;};
      void deleteDashboardPassword() { this->dashboardPassword_ = nullptr;};
      inline string getDashboardPassword() const { DARABONBA_PTR_GET_DEFAULT(dashboardPassword_, "") };
      inline KnowledgeApplicationSpec& setDashboardPassword(string dashboardPassword) { DARABONBA_PTR_SET_VALUE(dashboardPassword_, dashboardPassword) };


      // dbPassword Field Functions 
      bool hasDbPassword() const { return this->dbPassword_ != nullptr;};
      void deleteDbPassword() { this->dbPassword_ = nullptr;};
      inline string getDbPassword() const { DARABONBA_PTR_GET_DEFAULT(dbPassword_, "") };
      inline KnowledgeApplicationSpec& setDbPassword(string dbPassword) { DARABONBA_PTR_SET_VALUE(dbPassword_, dbPassword) };


      // llmModel Field Functions 
      bool hasLlmModel() const { return this->llmModel_ != nullptr;};
      void deleteLlmModel() { this->llmModel_ = nullptr;};
      inline string getLlmModel() const { DARABONBA_PTR_GET_DEFAULT(llmModel_, "") };
      inline KnowledgeApplicationSpec& setLlmModel(string llmModel) { DARABONBA_PTR_SET_VALUE(llmModel_, llmModel) };


      // polarAIEmbedderInstanceId Field Functions 
      bool hasPolarAIEmbedderInstanceId() const { return this->polarAIEmbedderInstanceId_ != nullptr;};
      void deletePolarAIEmbedderInstanceId() { this->polarAIEmbedderInstanceId_ = nullptr;};
      inline string getPolarAIEmbedderInstanceId() const { DARABONBA_PTR_GET_DEFAULT(polarAIEmbedderInstanceId_, "") };
      inline KnowledgeApplicationSpec& setPolarAIEmbedderInstanceId(string polarAIEmbedderInstanceId) { DARABONBA_PTR_SET_VALUE(polarAIEmbedderInstanceId_, polarAIEmbedderInstanceId) };


      // polarAILlmInstanceId Field Functions 
      bool hasPolarAILlmInstanceId() const { return this->polarAILlmInstanceId_ != nullptr;};
      void deletePolarAILlmInstanceId() { this->polarAILlmInstanceId_ = nullptr;};
      inline string getPolarAILlmInstanceId() const { DARABONBA_PTR_GET_DEFAULT(polarAILlmInstanceId_, "") };
      inline KnowledgeApplicationSpec& setPolarAILlmInstanceId(string polarAILlmInstanceId) { DARABONBA_PTR_SET_VALUE(polarAILlmInstanceId_, polarAILlmInstanceId) };


      // polarAIRerankerInstanceId Field Functions 
      bool hasPolarAIRerankerInstanceId() const { return this->polarAIRerankerInstanceId_ != nullptr;};
      void deletePolarAIRerankerInstanceId() { this->polarAIRerankerInstanceId_ = nullptr;};
      inline string getPolarAIRerankerInstanceId() const { DARABONBA_PTR_GET_DEFAULT(polarAIRerankerInstanceId_, "") };
      inline KnowledgeApplicationSpec& setPolarAIRerankerInstanceId(string polarAIRerankerInstanceId) { DARABONBA_PTR_SET_VALUE(polarAIRerankerInstanceId_, polarAIRerankerInstanceId) };


      // polarAIVlInstanceId Field Functions 
      bool hasPolarAIVlInstanceId() const { return this->polarAIVlInstanceId_ != nullptr;};
      void deletePolarAIVlInstanceId() { this->polarAIVlInstanceId_ = nullptr;};
      inline string getPolarAIVlInstanceId() const { DARABONBA_PTR_GET_DEFAULT(polarAIVlInstanceId_, "") };
      inline KnowledgeApplicationSpec& setPolarAIVlInstanceId(string polarAIVlInstanceId) { DARABONBA_PTR_SET_VALUE(polarAIVlInstanceId_, polarAIVlInstanceId) };


    protected:
      // The dashboard password.
      shared_ptr<string> dashboardPassword_ {};
      // The password.
      shared_ptr<string> dbPassword_ {};
      // The name of the large language model (LLM), such as qwen3-max. This parameter is required for knowledge applications.
      shared_ptr<string> llmModel_ {};
      // The instance ID of the PolarAI embedding model.
      shared_ptr<string> polarAIEmbedderInstanceId_ {};
      // The instance ID of the PolarAI LLM model.
      shared_ptr<string> polarAILlmInstanceId_ {};
      // The instance ID of the PolarAI reranker model.
      shared_ptr<string> polarAIRerankerInstanceId_ {};
      // The instance ID of the PolarAI vision-language model.
      shared_ptr<string> polarAIVlInstanceId_ {};
    };

    class Endpoints : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Endpoints& obj) { 
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(EndpointType, endpointType_);
      };
      friend void from_json(const Darabonba::Json& j, Endpoints& obj) { 
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(EndpointType, endpointType_);
      };
      Endpoints() = default ;
      Endpoints(const Endpoints &) = default ;
      Endpoints(Endpoints &&) = default ;
      Endpoints(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Endpoints() = default ;
      Endpoints& operator=(const Endpoints &) = default ;
      Endpoints& operator=(Endpoints &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->description_ == nullptr
        && this->endpointType_ == nullptr; };
      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Endpoints& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // endpointType Field Functions 
      bool hasEndpointType() const { return this->endpointType_ != nullptr;};
      void deleteEndpointType() { this->endpointType_ = nullptr;};
      inline string getEndpointType() const { DARABONBA_PTR_GET_DEFAULT(endpointType_, "") };
      inline Endpoints& setEndpointType(string endpointType) { DARABONBA_PTR_SET_VALUE(endpointType_, endpointType) };


    protected:
      // The description of the service endpoint.
      shared_ptr<string> description_ {};
      // The type of the service endpoint. Set the value to Primary.
      shared_ptr<string> endpointType_ {};
    };

    class DnatEntries : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DnatEntries& obj) { 
        DARABONBA_PTR_TO_JSON(FrontPort, frontPort_);
        DARABONBA_PTR_TO_JSON(PortName, portName_);
      };
      friend void from_json(const Darabonba::Json& j, DnatEntries& obj) { 
        DARABONBA_PTR_FROM_JSON(FrontPort, frontPort_);
        DARABONBA_PTR_FROM_JSON(PortName, portName_);
      };
      DnatEntries() = default ;
      DnatEntries(const DnatEntries &) = default ;
      DnatEntries(DnatEntries &&) = default ;
      DnatEntries(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DnatEntries() = default ;
      DnatEntries& operator=(const DnatEntries &) = default ;
      DnatEntries& operator=(DnatEntries &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->frontPort_ == nullptr
        && this->portName_ == nullptr; };
      // frontPort Field Functions 
      bool hasFrontPort() const { return this->frontPort_ != nullptr;};
      void deleteFrontPort() { this->frontPort_ = nullptr;};
      inline int32_t getFrontPort() const { DARABONBA_PTR_GET_DEFAULT(frontPort_, 0) };
      inline DnatEntries& setFrontPort(int32_t frontPort) { DARABONBA_PTR_SET_VALUE(frontPort_, frontPort) };


      // portName Field Functions 
      bool hasPortName() const { return this->portName_ != nullptr;};
      void deletePortName() { this->portName_ = nullptr;};
      inline string getPortName() const { DARABONBA_PTR_GET_DEFAULT(portName_, "") };
      inline DnatEntries& setPortName(string portName) { DARABONBA_PTR_SET_VALUE(portName_, portName) };


    protected:
      // The frontend port. This parameter is optional. By default, the control plane automatically assigns a port, avoiding ports already occupied by the gateway. You can query the assignment result by calling the DescribeApplicationAttribute operation.
      shared_ptr<int32_t> frontPort_ {};
      // The port name. Valid values: webui, hermesagent, dashboard, and ssh.
      shared_ptr<string> portName_ {};
    };

    class Components : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Components& obj) { 
        DARABONBA_PTR_TO_JSON(ComponentClass, componentClass_);
        DARABONBA_PTR_TO_JSON(ComponentMaxReplica, componentMaxReplica_);
        DARABONBA_PTR_TO_JSON(ComponentReplica, componentReplica_);
        DARABONBA_PTR_TO_JSON(ComponentType, componentType_);
        DARABONBA_PTR_TO_JSON(ScaleMax, scaleMax_);
        DARABONBA_PTR_TO_JSON(ScaleMin, scaleMin_);
        DARABONBA_PTR_TO_JSON(SecurityGroups, securityGroups_);
        DARABONBA_PTR_TO_JSON(SecurityIPArrayName, securityIPArrayName_);
        DARABONBA_PTR_TO_JSON(SecurityIPList, securityIPList_);
        DARABONBA_PTR_TO_JSON(SecurityIPType, securityIPType_);
      };
      friend void from_json(const Darabonba::Json& j, Components& obj) { 
        DARABONBA_PTR_FROM_JSON(ComponentClass, componentClass_);
        DARABONBA_PTR_FROM_JSON(ComponentMaxReplica, componentMaxReplica_);
        DARABONBA_PTR_FROM_JSON(ComponentReplica, componentReplica_);
        DARABONBA_PTR_FROM_JSON(ComponentType, componentType_);
        DARABONBA_PTR_FROM_JSON(ScaleMax, scaleMax_);
        DARABONBA_PTR_FROM_JSON(ScaleMin, scaleMin_);
        DARABONBA_PTR_FROM_JSON(SecurityGroups, securityGroups_);
        DARABONBA_PTR_FROM_JSON(SecurityIPArrayName, securityIPArrayName_);
        DARABONBA_PTR_FROM_JSON(SecurityIPList, securityIPList_);
        DARABONBA_PTR_FROM_JSON(SecurityIPType, securityIPType_);
      };
      Components() = default ;
      Components(const Components &) = default ;
      Components(Components &&) = default ;
      Components(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Components() = default ;
      Components& operator=(const Components &) = default ;
      Components& operator=(Components &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->componentClass_ == nullptr
        && this->componentMaxReplica_ == nullptr && this->componentReplica_ == nullptr && this->componentType_ == nullptr && this->scaleMax_ == nullptr && this->scaleMin_ == nullptr
        && this->securityGroups_ == nullptr && this->securityIPArrayName_ == nullptr && this->securityIPList_ == nullptr && this->securityIPType_ == nullptr; };
      // componentClass Field Functions 
      bool hasComponentClass() const { return this->componentClass_ != nullptr;};
      void deleteComponentClass() { this->componentClass_ = nullptr;};
      inline string getComponentClass() const { DARABONBA_PTR_GET_DEFAULT(componentClass_, "") };
      inline Components& setComponentClass(string componentClass) { DARABONBA_PTR_SET_VALUE(componentClass_, componentClass) };


      // componentMaxReplica Field Functions 
      bool hasComponentMaxReplica() const { return this->componentMaxReplica_ != nullptr;};
      void deleteComponentMaxReplica() { this->componentMaxReplica_ = nullptr;};
      inline int64_t getComponentMaxReplica() const { DARABONBA_PTR_GET_DEFAULT(componentMaxReplica_, 0L) };
      inline Components& setComponentMaxReplica(int64_t componentMaxReplica) { DARABONBA_PTR_SET_VALUE(componentMaxReplica_, componentMaxReplica) };


      // componentReplica Field Functions 
      bool hasComponentReplica() const { return this->componentReplica_ != nullptr;};
      void deleteComponentReplica() { this->componentReplica_ = nullptr;};
      inline int64_t getComponentReplica() const { DARABONBA_PTR_GET_DEFAULT(componentReplica_, 0L) };
      inline Components& setComponentReplica(int64_t componentReplica) { DARABONBA_PTR_SET_VALUE(componentReplica_, componentReplica) };


      // componentType Field Functions 
      bool hasComponentType() const { return this->componentType_ != nullptr;};
      void deleteComponentType() { this->componentType_ = nullptr;};
      inline string getComponentType() const { DARABONBA_PTR_GET_DEFAULT(componentType_, "") };
      inline Components& setComponentType(string componentType) { DARABONBA_PTR_SET_VALUE(componentType_, componentType) };


      // scaleMax Field Functions 
      bool hasScaleMax() const { return this->scaleMax_ != nullptr;};
      void deleteScaleMax() { this->scaleMax_ = nullptr;};
      inline string getScaleMax() const { DARABONBA_PTR_GET_DEFAULT(scaleMax_, "") };
      inline Components& setScaleMax(string scaleMax) { DARABONBA_PTR_SET_VALUE(scaleMax_, scaleMax) };


      // scaleMin Field Functions 
      bool hasScaleMin() const { return this->scaleMin_ != nullptr;};
      void deleteScaleMin() { this->scaleMin_ = nullptr;};
      inline string getScaleMin() const { DARABONBA_PTR_GET_DEFAULT(scaleMin_, "") };
      inline Components& setScaleMin(string scaleMin) { DARABONBA_PTR_SET_VALUE(scaleMin_, scaleMin) };


      // securityGroups Field Functions 
      bool hasSecurityGroups() const { return this->securityGroups_ != nullptr;};
      void deleteSecurityGroups() { this->securityGroups_ = nullptr;};
      inline string getSecurityGroups() const { DARABONBA_PTR_GET_DEFAULT(securityGroups_, "") };
      inline Components& setSecurityGroups(string securityGroups) { DARABONBA_PTR_SET_VALUE(securityGroups_, securityGroups) };


      // securityIPArrayName Field Functions 
      bool hasSecurityIPArrayName() const { return this->securityIPArrayName_ != nullptr;};
      void deleteSecurityIPArrayName() { this->securityIPArrayName_ = nullptr;};
      inline string getSecurityIPArrayName() const { DARABONBA_PTR_GET_DEFAULT(securityIPArrayName_, "") };
      inline Components& setSecurityIPArrayName(string securityIPArrayName) { DARABONBA_PTR_SET_VALUE(securityIPArrayName_, securityIPArrayName) };


      // securityIPList Field Functions 
      bool hasSecurityIPList() const { return this->securityIPList_ != nullptr;};
      void deleteSecurityIPList() { this->securityIPList_ = nullptr;};
      inline string getSecurityIPList() const { DARABONBA_PTR_GET_DEFAULT(securityIPList_, "") };
      inline Components& setSecurityIPList(string securityIPList) { DARABONBA_PTR_SET_VALUE(securityIPList_, securityIPList) };


      // securityIPType Field Functions 
      bool hasSecurityIPType() const { return this->securityIPType_ != nullptr;};
      void deleteSecurityIPType() { this->securityIPType_ = nullptr;};
      inline string getSecurityIPType() const { DARABONBA_PTR_GET_DEFAULT(securityIPType_, "") };
      inline Components& setSecurityIPType(string securityIPType) { DARABONBA_PTR_SET_VALUE(securityIPType_, securityIPType) };


    protected:
      // The specifications of the application subcomponent.
      shared_ptr<string> componentClass_ {};
      // The maximum number of replicas for the application subcomponent of the same specifications. Default value: the value of ComponentReplica.
      // - This parameter is supported only for raycluster.
      shared_ptr<int64_t> componentMaxReplica_ {};
      // The number of replicas for the application subcomponent. Default value: 1.
      shared_ptr<int64_t> componentReplica_ {};
      // The type of the application subcomponent.
      // Valid values for supabase:
      // - gateway
      // - backend
      // Valid values for raycluster:
      // - head
      // - worker
      // - gpuworker
      shared_ptr<string> componentType_ {};
      // The upper limit for component scaling.
      shared_ptr<string> scaleMax_ {};
      // The lower limit for component scaling.
      shared_ptr<string> scaleMin_ {};
      // The security groups for the application subcomponent. Separate multiple security group IDs with commas (,).
      shared_ptr<string> securityGroups_ {};
      // The name of the IP address whitelist group for the application subcomponent. Default value: default.
      shared_ptr<string> securityIPArrayName_ {};
      // The IP addresses in the whitelist for the application subcomponent. Separate multiple IP addresses with commas (,).
      shared_ptr<string> securityIPList_ {};
      // The type of the IP addresses in the whitelist for the application subcomponent. Default value: ipv4.
      shared_ptr<string> securityIPType_ {};
    };

    class AgenticDBBranchSpec : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AgenticDBBranchSpec& obj) { 
        DARABONBA_PTR_TO_JSON(BranchId, branchId_);
        DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
        DARABONBA_PTR_TO_JSON(ForkFromApplicationId, forkFromApplicationId_);
        DARABONBA_PTR_TO_JSON(ForkFromBranch, forkFromBranch_);
        DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
        DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
      };
      friend void from_json(const Darabonba::Json& j, AgenticDBBranchSpec& obj) { 
        DARABONBA_PTR_FROM_JSON(BranchId, branchId_);
        DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
        DARABONBA_PTR_FROM_JSON(ForkFromApplicationId, forkFromApplicationId_);
        DARABONBA_PTR_FROM_JSON(ForkFromBranch, forkFromBranch_);
        DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
        DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
      };
      AgenticDBBranchSpec() = default ;
      AgenticDBBranchSpec(const AgenticDBBranchSpec &) = default ;
      AgenticDBBranchSpec(AgenticDBBranchSpec &&) = default ;
      AgenticDBBranchSpec(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AgenticDBBranchSpec() = default ;
      AgenticDBBranchSpec& operator=(const AgenticDBBranchSpec &) = default ;
      AgenticDBBranchSpec& operator=(AgenticDBBranchSpec &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->branchId_ == nullptr
        && this->DBClusterId_ == nullptr && this->forkFromApplicationId_ == nullptr && this->forkFromBranch_ == nullptr && this->projectId_ == nullptr && this->tenantId_ == nullptr; };
      // branchId Field Functions 
      bool hasBranchId() const { return this->branchId_ != nullptr;};
      void deleteBranchId() { this->branchId_ = nullptr;};
      inline string getBranchId() const { DARABONBA_PTR_GET_DEFAULT(branchId_, "") };
      inline AgenticDBBranchSpec& setBranchId(string branchId) { DARABONBA_PTR_SET_VALUE(branchId_, branchId) };


      // DBClusterId Field Functions 
      bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
      void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
      inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
      inline AgenticDBBranchSpec& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


      // forkFromApplicationId Field Functions 
      bool hasForkFromApplicationId() const { return this->forkFromApplicationId_ != nullptr;};
      void deleteForkFromApplicationId() { this->forkFromApplicationId_ = nullptr;};
      inline string getForkFromApplicationId() const { DARABONBA_PTR_GET_DEFAULT(forkFromApplicationId_, "") };
      inline AgenticDBBranchSpec& setForkFromApplicationId(string forkFromApplicationId) { DARABONBA_PTR_SET_VALUE(forkFromApplicationId_, forkFromApplicationId) };


      // forkFromBranch Field Functions 
      bool hasForkFromBranch() const { return this->forkFromBranch_ != nullptr;};
      void deleteForkFromBranch() { this->forkFromBranch_ = nullptr;};
      inline bool getForkFromBranch() const { DARABONBA_PTR_GET_DEFAULT(forkFromBranch_, false) };
      inline AgenticDBBranchSpec& setForkFromBranch(bool forkFromBranch) { DARABONBA_PTR_SET_VALUE(forkFromBranch_, forkFromBranch) };


      // projectId Field Functions 
      bool hasProjectId() const { return this->projectId_ != nullptr;};
      void deleteProjectId() { this->projectId_ = nullptr;};
      inline string getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, "") };
      inline AgenticDBBranchSpec& setProjectId(string projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


      // tenantId Field Functions 
      bool hasTenantId() const { return this->tenantId_ != nullptr;};
      void deleteTenantId() { this->tenantId_ = nullptr;};
      inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
      inline AgenticDBBranchSpec& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


    protected:
      // The ID of the AgenticDB branch.
      shared_ptr<string> branchId_ {};
      // The ID of the AgenticDB cluster.
      shared_ptr<string> DBClusterId_ {};
      // The ID of the source application.
      shared_ptr<string> forkFromApplicationId_ {};
      // Specifies whether to create the application based on a specified AgenticDB branch.
      shared_ptr<bool> forkFromBranch_ {};
      // The ID of the AgenticDB project.
      shared_ptr<string> projectId_ {};
      // The ID of the AgenticDB tenant.
      shared_ptr<string> tenantId_ {};
    };

    virtual bool empty() const override { return this->AIDBClusterId_ == nullptr
        && this->agenticDBBranchSpec_ == nullptr && this->agenticDBClusterId_ == nullptr && this->applicationType_ == nullptr && this->architecture_ == nullptr && this->authProvider_ == nullptr
        && this->authProviderConfig_ == nullptr && this->autoAllocatePublicEip_ == nullptr && this->autoCreatePolarFs_ == nullptr && this->autoRenew_ == nullptr && this->autoUseCoupon_ == nullptr
        && this->components_ == nullptr && this->DBClusterId_ == nullptr && this->description_ == nullptr && this->dnatEntries_ == nullptr && this->dnatIpAddress_ == nullptr
        && this->dryRun_ == nullptr && this->endpoints_ == nullptr && this->knowledgeApplicationSpec_ == nullptr && this->memApplicationSpec_ == nullptr && this->modelApi_ == nullptr
        && this->modelApiKey_ == nullptr && this->modelBaseUrl_ == nullptr && this->modelFrom_ == nullptr && this->modelName_ == nullptr && this->parameters_ == nullptr
        && this->payType_ == nullptr && this->period_ == nullptr && this->polarFSInstanceId_ == nullptr && this->promotionCode_ == nullptr && this->regionId_ == nullptr
        && this->resourceGroupId_ == nullptr && this->securityGroupId_ == nullptr && this->securityIPArrayName_ == nullptr && this->securityIPList_ == nullptr && this->securityIPType_ == nullptr
        && this->shouldUseModelSpace_ == nullptr && this->skillTemplateId_ == nullptr && this->storages_ == nullptr && this->tag_ == nullptr && this->targetVersion_ == nullptr
        && this->usedTime_ == nullptr && this->vSwitchId_ == nullptr && this->vpcId_ == nullptr && this->vpcNatGatewayId_ == nullptr && this->zoneId_ == nullptr; };
    // AIDBClusterId Field Functions 
    bool hasAIDBClusterId() const { return this->AIDBClusterId_ != nullptr;};
    void deleteAIDBClusterId() { this->AIDBClusterId_ = nullptr;};
    inline string getAIDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(AIDBClusterId_, "") };
    inline CreateApplicationRequest& setAIDBClusterId(string AIDBClusterId) { DARABONBA_PTR_SET_VALUE(AIDBClusterId_, AIDBClusterId) };


    // agenticDBBranchSpec Field Functions 
    bool hasAgenticDBBranchSpec() const { return this->agenticDBBranchSpec_ != nullptr;};
    void deleteAgenticDBBranchSpec() { this->agenticDBBranchSpec_ = nullptr;};
    inline const CreateApplicationRequest::AgenticDBBranchSpec & getAgenticDBBranchSpec() const { DARABONBA_PTR_GET_CONST(agenticDBBranchSpec_, CreateApplicationRequest::AgenticDBBranchSpec) };
    inline CreateApplicationRequest::AgenticDBBranchSpec getAgenticDBBranchSpec() { DARABONBA_PTR_GET(agenticDBBranchSpec_, CreateApplicationRequest::AgenticDBBranchSpec) };
    inline CreateApplicationRequest& setAgenticDBBranchSpec(const CreateApplicationRequest::AgenticDBBranchSpec & agenticDBBranchSpec) { DARABONBA_PTR_SET_VALUE(agenticDBBranchSpec_, agenticDBBranchSpec) };
    inline CreateApplicationRequest& setAgenticDBBranchSpec(CreateApplicationRequest::AgenticDBBranchSpec && agenticDBBranchSpec) { DARABONBA_PTR_SET_RVALUE(agenticDBBranchSpec_, agenticDBBranchSpec) };


    // agenticDBClusterId Field Functions 
    bool hasAgenticDBClusterId() const { return this->agenticDBClusterId_ != nullptr;};
    void deleteAgenticDBClusterId() { this->agenticDBClusterId_ = nullptr;};
    inline string getAgenticDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(agenticDBClusterId_, "") };
    inline CreateApplicationRequest& setAgenticDBClusterId(string agenticDBClusterId) { DARABONBA_PTR_SET_VALUE(agenticDBClusterId_, agenticDBClusterId) };


    // applicationType Field Functions 
    bool hasApplicationType() const { return this->applicationType_ != nullptr;};
    void deleteApplicationType() { this->applicationType_ = nullptr;};
    inline string getApplicationType() const { DARABONBA_PTR_GET_DEFAULT(applicationType_, "") };
    inline CreateApplicationRequest& setApplicationType(string applicationType) { DARABONBA_PTR_SET_VALUE(applicationType_, applicationType) };


    // architecture Field Functions 
    bool hasArchitecture() const { return this->architecture_ != nullptr;};
    void deleteArchitecture() { this->architecture_ = nullptr;};
    inline string getArchitecture() const { DARABONBA_PTR_GET_DEFAULT(architecture_, "") };
    inline CreateApplicationRequest& setArchitecture(string architecture) { DARABONBA_PTR_SET_VALUE(architecture_, architecture) };


    // authProvider Field Functions 
    bool hasAuthProvider() const { return this->authProvider_ != nullptr;};
    void deleteAuthProvider() { this->authProvider_ = nullptr;};
    inline string getAuthProvider() const { DARABONBA_PTR_GET_DEFAULT(authProvider_, "") };
    inline CreateApplicationRequest& setAuthProvider(string authProvider) { DARABONBA_PTR_SET_VALUE(authProvider_, authProvider) };


    // authProviderConfig Field Functions 
    bool hasAuthProviderConfig() const { return this->authProviderConfig_ != nullptr;};
    void deleteAuthProviderConfig() { this->authProviderConfig_ = nullptr;};
    inline string getAuthProviderConfig() const { DARABONBA_PTR_GET_DEFAULT(authProviderConfig_, "") };
    inline CreateApplicationRequest& setAuthProviderConfig(string authProviderConfig) { DARABONBA_PTR_SET_VALUE(authProviderConfig_, authProviderConfig) };


    // autoAllocatePublicEip Field Functions 
    bool hasAutoAllocatePublicEip() const { return this->autoAllocatePublicEip_ != nullptr;};
    void deleteAutoAllocatePublicEip() { this->autoAllocatePublicEip_ = nullptr;};
    inline bool getAutoAllocatePublicEip() const { DARABONBA_PTR_GET_DEFAULT(autoAllocatePublicEip_, false) };
    inline CreateApplicationRequest& setAutoAllocatePublicEip(bool autoAllocatePublicEip) { DARABONBA_PTR_SET_VALUE(autoAllocatePublicEip_, autoAllocatePublicEip) };


    // autoCreatePolarFs Field Functions 
    bool hasAutoCreatePolarFs() const { return this->autoCreatePolarFs_ != nullptr;};
    void deleteAutoCreatePolarFs() { this->autoCreatePolarFs_ = nullptr;};
    inline bool getAutoCreatePolarFs() const { DARABONBA_PTR_GET_DEFAULT(autoCreatePolarFs_, false) };
    inline CreateApplicationRequest& setAutoCreatePolarFs(bool autoCreatePolarFs) { DARABONBA_PTR_SET_VALUE(autoCreatePolarFs_, autoCreatePolarFs) };


    // autoRenew Field Functions 
    bool hasAutoRenew() const { return this->autoRenew_ != nullptr;};
    void deleteAutoRenew() { this->autoRenew_ = nullptr;};
    inline bool getAutoRenew() const { DARABONBA_PTR_GET_DEFAULT(autoRenew_, false) };
    inline CreateApplicationRequest& setAutoRenew(bool autoRenew) { DARABONBA_PTR_SET_VALUE(autoRenew_, autoRenew) };


    // autoUseCoupon Field Functions 
    bool hasAutoUseCoupon() const { return this->autoUseCoupon_ != nullptr;};
    void deleteAutoUseCoupon() { this->autoUseCoupon_ = nullptr;};
    inline bool getAutoUseCoupon() const { DARABONBA_PTR_GET_DEFAULT(autoUseCoupon_, false) };
    inline CreateApplicationRequest& setAutoUseCoupon(bool autoUseCoupon) { DARABONBA_PTR_SET_VALUE(autoUseCoupon_, autoUseCoupon) };


    // components Field Functions 
    bool hasComponents() const { return this->components_ != nullptr;};
    void deleteComponents() { this->components_ = nullptr;};
    inline const vector<CreateApplicationRequest::Components> & getComponents() const { DARABONBA_PTR_GET_CONST(components_, vector<CreateApplicationRequest::Components>) };
    inline vector<CreateApplicationRequest::Components> getComponents() { DARABONBA_PTR_GET(components_, vector<CreateApplicationRequest::Components>) };
    inline CreateApplicationRequest& setComponents(const vector<CreateApplicationRequest::Components> & components) { DARABONBA_PTR_SET_VALUE(components_, components) };
    inline CreateApplicationRequest& setComponents(vector<CreateApplicationRequest::Components> && components) { DARABONBA_PTR_SET_RVALUE(components_, components) };


    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline CreateApplicationRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateApplicationRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // dnatEntries Field Functions 
    bool hasDnatEntries() const { return this->dnatEntries_ != nullptr;};
    void deleteDnatEntries() { this->dnatEntries_ = nullptr;};
    inline const vector<CreateApplicationRequest::DnatEntries> & getDnatEntries() const { DARABONBA_PTR_GET_CONST(dnatEntries_, vector<CreateApplicationRequest::DnatEntries>) };
    inline vector<CreateApplicationRequest::DnatEntries> getDnatEntries() { DARABONBA_PTR_GET(dnatEntries_, vector<CreateApplicationRequest::DnatEntries>) };
    inline CreateApplicationRequest& setDnatEntries(const vector<CreateApplicationRequest::DnatEntries> & dnatEntries) { DARABONBA_PTR_SET_VALUE(dnatEntries_, dnatEntries) };
    inline CreateApplicationRequest& setDnatEntries(vector<CreateApplicationRequest::DnatEntries> && dnatEntries) { DARABONBA_PTR_SET_RVALUE(dnatEntries_, dnatEntries) };


    // dnatIpAddress Field Functions 
    bool hasDnatIpAddress() const { return this->dnatIpAddress_ != nullptr;};
    void deleteDnatIpAddress() { this->dnatIpAddress_ = nullptr;};
    inline string getDnatIpAddress() const { DARABONBA_PTR_GET_DEFAULT(dnatIpAddress_, "") };
    inline CreateApplicationRequest& setDnatIpAddress(string dnatIpAddress) { DARABONBA_PTR_SET_VALUE(dnatIpAddress_, dnatIpAddress) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline CreateApplicationRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // endpoints Field Functions 
    bool hasEndpoints() const { return this->endpoints_ != nullptr;};
    void deleteEndpoints() { this->endpoints_ = nullptr;};
    inline const vector<CreateApplicationRequest::Endpoints> & getEndpoints() const { DARABONBA_PTR_GET_CONST(endpoints_, vector<CreateApplicationRequest::Endpoints>) };
    inline vector<CreateApplicationRequest::Endpoints> getEndpoints() { DARABONBA_PTR_GET(endpoints_, vector<CreateApplicationRequest::Endpoints>) };
    inline CreateApplicationRequest& setEndpoints(const vector<CreateApplicationRequest::Endpoints> & endpoints) { DARABONBA_PTR_SET_VALUE(endpoints_, endpoints) };
    inline CreateApplicationRequest& setEndpoints(vector<CreateApplicationRequest::Endpoints> && endpoints) { DARABONBA_PTR_SET_RVALUE(endpoints_, endpoints) };


    // knowledgeApplicationSpec Field Functions 
    bool hasKnowledgeApplicationSpec() const { return this->knowledgeApplicationSpec_ != nullptr;};
    void deleteKnowledgeApplicationSpec() { this->knowledgeApplicationSpec_ = nullptr;};
    inline const CreateApplicationRequest::KnowledgeApplicationSpec & getKnowledgeApplicationSpec() const { DARABONBA_PTR_GET_CONST(knowledgeApplicationSpec_, CreateApplicationRequest::KnowledgeApplicationSpec) };
    inline CreateApplicationRequest::KnowledgeApplicationSpec getKnowledgeApplicationSpec() { DARABONBA_PTR_GET(knowledgeApplicationSpec_, CreateApplicationRequest::KnowledgeApplicationSpec) };
    inline CreateApplicationRequest& setKnowledgeApplicationSpec(const CreateApplicationRequest::KnowledgeApplicationSpec & knowledgeApplicationSpec) { DARABONBA_PTR_SET_VALUE(knowledgeApplicationSpec_, knowledgeApplicationSpec) };
    inline CreateApplicationRequest& setKnowledgeApplicationSpec(CreateApplicationRequest::KnowledgeApplicationSpec && knowledgeApplicationSpec) { DARABONBA_PTR_SET_RVALUE(knowledgeApplicationSpec_, knowledgeApplicationSpec) };


    // memApplicationSpec Field Functions 
    bool hasMemApplicationSpec() const { return this->memApplicationSpec_ != nullptr;};
    void deleteMemApplicationSpec() { this->memApplicationSpec_ = nullptr;};
    inline const CreateApplicationRequest::MemApplicationSpec & getMemApplicationSpec() const { DARABONBA_PTR_GET_CONST(memApplicationSpec_, CreateApplicationRequest::MemApplicationSpec) };
    inline CreateApplicationRequest::MemApplicationSpec getMemApplicationSpec() { DARABONBA_PTR_GET(memApplicationSpec_, CreateApplicationRequest::MemApplicationSpec) };
    inline CreateApplicationRequest& setMemApplicationSpec(const CreateApplicationRequest::MemApplicationSpec & memApplicationSpec) { DARABONBA_PTR_SET_VALUE(memApplicationSpec_, memApplicationSpec) };
    inline CreateApplicationRequest& setMemApplicationSpec(CreateApplicationRequest::MemApplicationSpec && memApplicationSpec) { DARABONBA_PTR_SET_RVALUE(memApplicationSpec_, memApplicationSpec) };


    // modelApi Field Functions 
    bool hasModelApi() const { return this->modelApi_ != nullptr;};
    void deleteModelApi() { this->modelApi_ = nullptr;};
    inline string getModelApi() const { DARABONBA_PTR_GET_DEFAULT(modelApi_, "") };
    inline CreateApplicationRequest& setModelApi(string modelApi) { DARABONBA_PTR_SET_VALUE(modelApi_, modelApi) };


    // modelApiKey Field Functions 
    bool hasModelApiKey() const { return this->modelApiKey_ != nullptr;};
    void deleteModelApiKey() { this->modelApiKey_ = nullptr;};
    inline string getModelApiKey() const { DARABONBA_PTR_GET_DEFAULT(modelApiKey_, "") };
    inline CreateApplicationRequest& setModelApiKey(string modelApiKey) { DARABONBA_PTR_SET_VALUE(modelApiKey_, modelApiKey) };


    // modelBaseUrl Field Functions 
    bool hasModelBaseUrl() const { return this->modelBaseUrl_ != nullptr;};
    void deleteModelBaseUrl() { this->modelBaseUrl_ = nullptr;};
    inline string getModelBaseUrl() const { DARABONBA_PTR_GET_DEFAULT(modelBaseUrl_, "") };
    inline CreateApplicationRequest& setModelBaseUrl(string modelBaseUrl) { DARABONBA_PTR_SET_VALUE(modelBaseUrl_, modelBaseUrl) };


    // modelFrom Field Functions 
    bool hasModelFrom() const { return this->modelFrom_ != nullptr;};
    void deleteModelFrom() { this->modelFrom_ = nullptr;};
    inline string getModelFrom() const { DARABONBA_PTR_GET_DEFAULT(modelFrom_, "") };
    inline CreateApplicationRequest& setModelFrom(string modelFrom) { DARABONBA_PTR_SET_VALUE(modelFrom_, modelFrom) };


    // modelName Field Functions 
    bool hasModelName() const { return this->modelName_ != nullptr;};
    void deleteModelName() { this->modelName_ = nullptr;};
    inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
    inline CreateApplicationRequest& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


    // parameters Field Functions 
    bool hasParameters() const { return this->parameters_ != nullptr;};
    void deleteParameters() { this->parameters_ = nullptr;};
    inline const vector<CreateApplicationRequest::Parameters> & getParameters() const { DARABONBA_PTR_GET_CONST(parameters_, vector<CreateApplicationRequest::Parameters>) };
    inline vector<CreateApplicationRequest::Parameters> getParameters() { DARABONBA_PTR_GET(parameters_, vector<CreateApplicationRequest::Parameters>) };
    inline CreateApplicationRequest& setParameters(const vector<CreateApplicationRequest::Parameters> & parameters) { DARABONBA_PTR_SET_VALUE(parameters_, parameters) };
    inline CreateApplicationRequest& setParameters(vector<CreateApplicationRequest::Parameters> && parameters) { DARABONBA_PTR_SET_RVALUE(parameters_, parameters) };


    // payType Field Functions 
    bool hasPayType() const { return this->payType_ != nullptr;};
    void deletePayType() { this->payType_ = nullptr;};
    inline string getPayType() const { DARABONBA_PTR_GET_DEFAULT(payType_, "") };
    inline CreateApplicationRequest& setPayType(string payType) { DARABONBA_PTR_SET_VALUE(payType_, payType) };


    // period Field Functions 
    bool hasPeriod() const { return this->period_ != nullptr;};
    void deletePeriod() { this->period_ = nullptr;};
    inline string getPeriod() const { DARABONBA_PTR_GET_DEFAULT(period_, "") };
    inline CreateApplicationRequest& setPeriod(string period) { DARABONBA_PTR_SET_VALUE(period_, period) };


    // polarFSInstanceId Field Functions 
    bool hasPolarFSInstanceId() const { return this->polarFSInstanceId_ != nullptr;};
    void deletePolarFSInstanceId() { this->polarFSInstanceId_ = nullptr;};
    inline string getPolarFSInstanceId() const { DARABONBA_PTR_GET_DEFAULT(polarFSInstanceId_, "") };
    inline CreateApplicationRequest& setPolarFSInstanceId(string polarFSInstanceId) { DARABONBA_PTR_SET_VALUE(polarFSInstanceId_, polarFSInstanceId) };


    // promotionCode Field Functions 
    bool hasPromotionCode() const { return this->promotionCode_ != nullptr;};
    void deletePromotionCode() { this->promotionCode_ = nullptr;};
    inline string getPromotionCode() const { DARABONBA_PTR_GET_DEFAULT(promotionCode_, "") };
    inline CreateApplicationRequest& setPromotionCode(string promotionCode) { DARABONBA_PTR_SET_VALUE(promotionCode_, promotionCode) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateApplicationRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline CreateApplicationRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // securityGroupId Field Functions 
    bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
    void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
    inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
    inline CreateApplicationRequest& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


    // securityIPArrayName Field Functions 
    bool hasSecurityIPArrayName() const { return this->securityIPArrayName_ != nullptr;};
    void deleteSecurityIPArrayName() { this->securityIPArrayName_ = nullptr;};
    inline string getSecurityIPArrayName() const { DARABONBA_PTR_GET_DEFAULT(securityIPArrayName_, "") };
    inline CreateApplicationRequest& setSecurityIPArrayName(string securityIPArrayName) { DARABONBA_PTR_SET_VALUE(securityIPArrayName_, securityIPArrayName) };


    // securityIPList Field Functions 
    bool hasSecurityIPList() const { return this->securityIPList_ != nullptr;};
    void deleteSecurityIPList() { this->securityIPList_ = nullptr;};
    inline string getSecurityIPList() const { DARABONBA_PTR_GET_DEFAULT(securityIPList_, "") };
    inline CreateApplicationRequest& setSecurityIPList(string securityIPList) { DARABONBA_PTR_SET_VALUE(securityIPList_, securityIPList) };


    // securityIPType Field Functions 
    bool hasSecurityIPType() const { return this->securityIPType_ != nullptr;};
    void deleteSecurityIPType() { this->securityIPType_ = nullptr;};
    inline string getSecurityIPType() const { DARABONBA_PTR_GET_DEFAULT(securityIPType_, "") };
    inline CreateApplicationRequest& setSecurityIPType(string securityIPType) { DARABONBA_PTR_SET_VALUE(securityIPType_, securityIPType) };


    // shouldUseModelSpace Field Functions 
    bool hasShouldUseModelSpace() const { return this->shouldUseModelSpace_ != nullptr;};
    void deleteShouldUseModelSpace() { this->shouldUseModelSpace_ = nullptr;};
    inline bool getShouldUseModelSpace() const { DARABONBA_PTR_GET_DEFAULT(shouldUseModelSpace_, false) };
    inline CreateApplicationRequest& setShouldUseModelSpace(bool shouldUseModelSpace) { DARABONBA_PTR_SET_VALUE(shouldUseModelSpace_, shouldUseModelSpace) };


    // skillTemplateId Field Functions 
    bool hasSkillTemplateId() const { return this->skillTemplateId_ != nullptr;};
    void deleteSkillTemplateId() { this->skillTemplateId_ = nullptr;};
    inline string getSkillTemplateId() const { DARABONBA_PTR_GET_DEFAULT(skillTemplateId_, "") };
    inline CreateApplicationRequest& setSkillTemplateId(string skillTemplateId) { DARABONBA_PTR_SET_VALUE(skillTemplateId_, skillTemplateId) };


    // storages Field Functions 
    bool hasStorages() const { return this->storages_ != nullptr;};
    void deleteStorages() { this->storages_ = nullptr;};
    inline const vector<CreateApplicationRequest::Storages> & getStorages() const { DARABONBA_PTR_GET_CONST(storages_, vector<CreateApplicationRequest::Storages>) };
    inline vector<CreateApplicationRequest::Storages> getStorages() { DARABONBA_PTR_GET(storages_, vector<CreateApplicationRequest::Storages>) };
    inline CreateApplicationRequest& setStorages(const vector<CreateApplicationRequest::Storages> & storages) { DARABONBA_PTR_SET_VALUE(storages_, storages) };
    inline CreateApplicationRequest& setStorages(vector<CreateApplicationRequest::Storages> && storages) { DARABONBA_PTR_SET_RVALUE(storages_, storages) };


    // tag Field Functions 
    bool hasTag() const { return this->tag_ != nullptr;};
    void deleteTag() { this->tag_ = nullptr;};
    inline const vector<CreateApplicationRequest::Tag> & getTag() const { DARABONBA_PTR_GET_CONST(tag_, vector<CreateApplicationRequest::Tag>) };
    inline vector<CreateApplicationRequest::Tag> getTag() { DARABONBA_PTR_GET(tag_, vector<CreateApplicationRequest::Tag>) };
    inline CreateApplicationRequest& setTag(const vector<CreateApplicationRequest::Tag> & tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };
    inline CreateApplicationRequest& setTag(vector<CreateApplicationRequest::Tag> && tag) { DARABONBA_PTR_SET_RVALUE(tag_, tag) };


    // targetVersion Field Functions 
    bool hasTargetVersion() const { return this->targetVersion_ != nullptr;};
    void deleteTargetVersion() { this->targetVersion_ = nullptr;};
    inline string getTargetVersion() const { DARABONBA_PTR_GET_DEFAULT(targetVersion_, "") };
    inline CreateApplicationRequest& setTargetVersion(string targetVersion) { DARABONBA_PTR_SET_VALUE(targetVersion_, targetVersion) };


    // usedTime Field Functions 
    bool hasUsedTime() const { return this->usedTime_ != nullptr;};
    void deleteUsedTime() { this->usedTime_ = nullptr;};
    inline string getUsedTime() const { DARABONBA_PTR_GET_DEFAULT(usedTime_, "") };
    inline CreateApplicationRequest& setUsedTime(string usedTime) { DARABONBA_PTR_SET_VALUE(usedTime_, usedTime) };


    // vSwitchId Field Functions 
    bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
    void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
    inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
    inline CreateApplicationRequest& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline CreateApplicationRequest& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


    // vpcNatGatewayId Field Functions 
    bool hasVpcNatGatewayId() const { return this->vpcNatGatewayId_ != nullptr;};
    void deleteVpcNatGatewayId() { this->vpcNatGatewayId_ = nullptr;};
    inline string getVpcNatGatewayId() const { DARABONBA_PTR_GET_DEFAULT(vpcNatGatewayId_, "") };
    inline CreateApplicationRequest& setVpcNatGatewayId(string vpcNatGatewayId) { DARABONBA_PTR_SET_VALUE(vpcNatGatewayId_, vpcNatGatewayId) };


    // zoneId Field Functions 
    bool hasZoneId() const { return this->zoneId_ != nullptr;};
    void deleteZoneId() { this->zoneId_ = nullptr;};
    inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
    inline CreateApplicationRequest& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


  protected:
    // The ID of the associated existing model operator instance. This parameter takes effect only when ApplicationType is set to polarclaw.
    shared_ptr<string> AIDBClusterId_ {};
    // The specifications of the AgenticDB branch.
    shared_ptr<CreateApplicationRequest::AgenticDBBranchSpec> agenticDBBranchSpec_ {};
    // The ID of the AgenticDB cluster.
    shared_ptr<string> agenticDBClusterId_ {};
    // The type of the application. Valid values:
    // - supabase: Specify this value to create a managed Supabase application.
    // - raycluster: Specify this value to create a managed Ray Cluster application.
    // - polarclaw: Specify this value to create a managed PolarClaw application.
    // - mem0: Creates a memory service application. The ApplicationId of this application type can be used in CreateApplicationPrompt. When you create this application, you must also configure the VPC, security group, and model or instance parameters as required.
    // 
    // This parameter is required.
    shared_ptr<string> applicationType_ {};
    // The CPU architecture. Valid values:
    // - x86
    // 
    // This parameter is required.
    shared_ptr<string> architecture_ {};
    // The authentication provider.
    shared_ptr<string> authProvider_ {};
    // The authentication provider configuration.
    shared_ptr<string> authProviderConfig_ {};
    // Specifies whether an elastic IP address (EIP) is automatically created and attached.
    shared_ptr<bool> autoAllocatePublicEip_ {};
    // Specifies whether to enable automatic creation of a Polarlakebase Cold Storage Edition instance. Valid values:
    // * false: The instance is not automatically created. This is the default value.
    // * true: The instance is automatically created.
    shared_ptr<bool> autoCreatePolarFs_ {};
    // Specifies whether to enable auto-renewal.
    shared_ptr<bool> autoRenew_ {};
    // Specifies whether to automatically use coupons. Valid values:
    // - true: Uses coupons. This is the default value.
    // - false: Does not use coupons.
    shared_ptr<bool> autoUseCoupon_ {};
    // The list of custom application subcomponents.
    shared_ptr<vector<CreateApplicationRequest::Components>> components_ {};
    // The ID of the PolarDB instance on which the application depends.
    shared_ptr<string> DBClusterId_ {};
    // The description or remark of the application.
    shared_ptr<string> description_ {};
    // The expected list of DNAT entries for NAT mapping. This parameter must be specified together with VpcNatGatewayId. It can be left empty, which indicates that no DNAT entries are created.
    shared_ptr<vector<CreateApplicationRequest::DnatEntries>> dnatEntries_ {};
    // The dedicated DNAT IP address allocated by the customer for NAT mapping, which is separate from the SNAT IP address. The IP address must belong to the gateway, be in the available state, and the vSwitch where the gateway resides must belong to the primary CIDR block reachable from the office network. This parameter must be specified together with VpcNatGatewayId. Prerequisite: An SNAT entry is bound to the vSwitch where the application resides.
    shared_ptr<string> dnatIpAddress_ {};
    // Specifies whether to perform a dry run. Default value: `false`. If you set this parameter to `true`, the system only checks the parameters and resources without actually creating the resources.
    shared_ptr<bool> dryRun_ {};
    // The list of custom service endpoints. By default, a VPC endpoint is created.
    shared_ptr<vector<CreateApplicationRequest::Endpoints>> endpoints_ {};
    // The specification for knowledge applications. This parameter is required.
    shared_ptr<CreateApplicationRequest::KnowledgeApplicationSpec> knowledgeApplicationSpec_ {};
    // The specification for mem0 applications. This parameter is required.
    shared_ptr<CreateApplicationRequest::MemApplicationSpec> memApplicationSpec_ {};
    // The model API. This parameter takes effect only when ApplicationType is set to polarclaw.
    shared_ptr<string> modelApi_ {};
    // The model API key. This parameter takes effect only when ApplicationType is set to polarclaw.
    shared_ptr<string> modelApiKey_ {};
    // The model endpoint. This parameter takes effect only when ApplicationType is set to polarclaw.
    shared_ptr<string> modelBaseUrl_ {};
    // The model source. Valid values:
    // * bailian: Model Studio models.
    // * custom: Custom models.
    // * maas: PolarDB model operators.
    shared_ptr<string> modelFrom_ {};
    // The model name. This parameter takes effect only when ApplicationType is set to polarclaw.
    shared_ptr<string> modelName_ {};
    // The list of parameters.
    shared_ptr<vector<CreateApplicationRequest::Parameters>> parameters_ {};
    // The billing method.
    shared_ptr<string> payType_ {};
    // The subscription period unit.
    shared_ptr<string> period_ {};
    // The instance ID of the Polarlakebase Cold Storage Edition or High-performance Edition. Default value: empty. If you specify this parameter, the corresponding storage is mounted to the application.
    // 
    // Currently, this parameter is supported only for the following applications:
    // - supabase
    // - raycluster
    shared_ptr<string> polarFSInstanceId_ {};
    // The coupon code. If you do not specify this parameter, the default coupon is used.
    shared_ptr<string> promotionCode_ {};
    // The region ID. Default value: the region of the instance.
    shared_ptr<string> regionId_ {};
    // The ID of the resource group.
    shared_ptr<string> resourceGroupId_ {};
    // The security group ID.
    shared_ptr<string> securityGroupId_ {};
    // The name of the IP address whitelist group. Default value: `default`.
    shared_ptr<string> securityIPArrayName_ {};
    // The IP address whitelist. If you do not specify this parameter, the default value `127.0.0.1` is used.
    shared_ptr<string> securityIPList_ {};
    // The type of the IP address.
    shared_ptr<string> securityIPType_ {};
    // Specifies whether to apply for access to the model space. This parameter currently takes effect only for Mem0. The final admission is determined by the server.
    shared_ptr<bool> shouldUseModelSpace_ {};
    // The ID of the skill template.
    shared_ptr<string> skillTemplateId_ {};
    // The list of storage resources for the application.
    shared_ptr<vector<CreateApplicationRequest::Storages>> storages_ {};
    // The tag.
    shared_ptr<vector<CreateApplicationRequest::Tag>> tag_ {};
    // The target version.
    shared_ptr<string> targetVersion_ {};
    // The subscription duration.
    shared_ptr<string> usedTime_ {};
    // The vSwitch ID. Default value: the current vSwitch in the primary zone of the instance.
    shared_ptr<string> vSwitchId_ {};
    // The ID of the virtual private cloud (VPC).
    shared_ptr<string> vpcId_ {};
    // The VPC NAT gateway ID of the customer-managed NAT gateway for NAT mapping. If you specify this parameter, NAT mapping is enabled when the instance is created. The gateway must be in the same VPC as the application, use the private network type, and be active.
    shared_ptr<string> vpcNatGatewayId_ {};
    // The zone ID. Default value: the primary zone of the instance.
    shared_ptr<string> zoneId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
