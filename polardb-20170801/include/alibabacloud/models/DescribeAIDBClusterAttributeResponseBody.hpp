// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEAIDBCLUSTERATTRIBUTERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEAIDBCLUSTERATTRIBUTERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class DescribeAIDBClusterAttributeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAIDBClusterAttributeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AiNodeType, aiNodeType_);
      DARABONBA_PTR_TO_JSON(ApiKey, apiKey_);
      DARABONBA_PTR_TO_JSON(BaseModelName, baseModelName_);
      DARABONBA_PTR_TO_JSON(Command, command_);
      DARABONBA_PTR_TO_JSON(ContainerEnv, containerEnv_);
      DARABONBA_PTR_TO_JSON(CreationTime, creationTime_);
      DARABONBA_PTR_TO_JSON(CurrentCapacity, currentCapacity_);
      DARABONBA_PTR_TO_JSON(CustomModelName, customModelName_);
      DARABONBA_PTR_TO_JSON(CustomOssBucketName, customOssBucketName_);
      DARABONBA_PTR_TO_JSON(CustomOssBucketPath, customOssBucketPath_);
      DARABONBA_PTR_TO_JSON(CustomOssPath, customOssPath_);
      DARABONBA_PTR_TO_JSON(DBClusterDescription, DBClusterDescription_);
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(DBClusterStatus, DBClusterStatus_);
      DARABONBA_PTR_TO_JSON(DBInstanceStatusDesc, DBInstanceStatusDesc_);
      DARABONBA_PTR_TO_JSON(DBNodes, DBNodes_);
      DARABONBA_PTR_TO_JSON(DBVersion, DBVersion_);
      DARABONBA_PTR_TO_JSON(DedicatedHostModel, dedicatedHostModel_);
      DARABONBA_PTR_TO_JSON(DeployForm, deployForm_);
      DARABONBA_PTR_TO_JSON(DirectCommand, directCommand_);
      DARABONBA_PTR_TO_JSON(DisplayModelName, displayModelName_);
      DARABONBA_PTR_TO_JSON(EcsSecurityGroupId, ecsSecurityGroupId_);
      DARABONBA_PTR_TO_JSON(EndpointList, endpointList_);
      DARABONBA_PTR_TO_JSON(EngineMetricCollectEnabled, engineMetricCollectEnabled_);
      DARABONBA_PTR_TO_JSON(ExpireTime, expireTime_);
      DARABONBA_PTR_TO_JSON(Expired, expired_);
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(GpuMetricCollectEnabled, gpuMetricCollectEnabled_);
      DARABONBA_PTR_TO_JSON(ImageName, imageName_);
      DARABONBA_PTR_TO_JSON(InferenceEngine, inferenceEngine_);
      DARABONBA_PTR_TO_JSON(InternalIp, internalIp_);
      DARABONBA_PTR_TO_JSON(Items, items_);
      DARABONBA_PTR_TO_JSON(KVCacheInstanceId, KVCacheInstanceId_);
      DARABONBA_PTR_TO_JSON(KubeClusterId, kubeClusterId_);
      DARABONBA_PTR_TO_JSON(LockMode, lockMode_);
      DARABONBA_PTR_TO_JSON(MaxQPM, maxQPM_);
      DARABONBA_PTR_TO_JSON(MaxTPM, maxTPM_);
      DARABONBA_ANY_TO_JSON(ModelId, modelId_);
      DARABONBA_PTR_TO_JSON(ModelName, modelName_);
      DARABONBA_ANY_TO_JSON(ModelParams, modelParams_);
      DARABONBA_PTR_TO_JSON(ModelSpaceName, modelSpaceName_);
      DARABONBA_PTR_TO_JSON(ModelType, modelType_);
      DARABONBA_PTR_TO_JSON(OssPath, ossPath_);
      DARABONBA_PTR_TO_JSON(PayType, payType_);
      DARABONBA_PTR_TO_JSON(PfsInstanceId, pfsInstanceId_);
      DARABONBA_PTR_TO_JSON(PfsPath, pfsPath_);
      DARABONBA_PTR_TO_JSON(PreviousCustomOssPath, previousCustomOssPath_);
      DARABONBA_PTR_TO_JSON(PublicIp, publicIp_);
      DARABONBA_PTR_TO_JSON(PublicWeightId, publicWeightId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RunType, runType_);
      DARABONBA_PTR_TO_JSON(SecurityIPGroups, securityIPGroups_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(StorageType, storageType_);
      DARABONBA_PTR_TO_JSON(SupportedApis, supportedApis_);
      DARABONBA_PTR_TO_JSON(TimeSlicesInfo, timeSlicesInfo_);
      DARABONBA_PTR_TO_JSON(TimeSlicesType, timeSlicesType_);
      DARABONBA_PTR_TO_JSON(VPCId, VPCId_);
      DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_TO_JSON(VnodeKubernetesConfig, vnodeKubernetesConfig_);
      DARABONBA_PTR_TO_JSON(Volumes, volumes_);
      DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
      DARABONBA_PTR_TO_JSON(ZoneIds, zoneIds_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAIDBClusterAttributeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AiNodeType, aiNodeType_);
      DARABONBA_PTR_FROM_JSON(ApiKey, apiKey_);
      DARABONBA_PTR_FROM_JSON(BaseModelName, baseModelName_);
      DARABONBA_PTR_FROM_JSON(Command, command_);
      DARABONBA_PTR_FROM_JSON(ContainerEnv, containerEnv_);
      DARABONBA_PTR_FROM_JSON(CreationTime, creationTime_);
      DARABONBA_PTR_FROM_JSON(CurrentCapacity, currentCapacity_);
      DARABONBA_PTR_FROM_JSON(CustomModelName, customModelName_);
      DARABONBA_PTR_FROM_JSON(CustomOssBucketName, customOssBucketName_);
      DARABONBA_PTR_FROM_JSON(CustomOssBucketPath, customOssBucketPath_);
      DARABONBA_PTR_FROM_JSON(CustomOssPath, customOssPath_);
      DARABONBA_PTR_FROM_JSON(DBClusterDescription, DBClusterDescription_);
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(DBClusterStatus, DBClusterStatus_);
      DARABONBA_PTR_FROM_JSON(DBInstanceStatusDesc, DBInstanceStatusDesc_);
      DARABONBA_PTR_FROM_JSON(DBNodes, DBNodes_);
      DARABONBA_PTR_FROM_JSON(DBVersion, DBVersion_);
      DARABONBA_PTR_FROM_JSON(DedicatedHostModel, dedicatedHostModel_);
      DARABONBA_PTR_FROM_JSON(DeployForm, deployForm_);
      DARABONBA_PTR_FROM_JSON(DirectCommand, directCommand_);
      DARABONBA_PTR_FROM_JSON(DisplayModelName, displayModelName_);
      DARABONBA_PTR_FROM_JSON(EcsSecurityGroupId, ecsSecurityGroupId_);
      DARABONBA_PTR_FROM_JSON(EndpointList, endpointList_);
      DARABONBA_PTR_FROM_JSON(EngineMetricCollectEnabled, engineMetricCollectEnabled_);
      DARABONBA_PTR_FROM_JSON(ExpireTime, expireTime_);
      DARABONBA_PTR_FROM_JSON(Expired, expired_);
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(GpuMetricCollectEnabled, gpuMetricCollectEnabled_);
      DARABONBA_PTR_FROM_JSON(ImageName, imageName_);
      DARABONBA_PTR_FROM_JSON(InferenceEngine, inferenceEngine_);
      DARABONBA_PTR_FROM_JSON(InternalIp, internalIp_);
      DARABONBA_PTR_FROM_JSON(Items, items_);
      DARABONBA_PTR_FROM_JSON(KVCacheInstanceId, KVCacheInstanceId_);
      DARABONBA_PTR_FROM_JSON(KubeClusterId, kubeClusterId_);
      DARABONBA_PTR_FROM_JSON(LockMode, lockMode_);
      DARABONBA_PTR_FROM_JSON(MaxQPM, maxQPM_);
      DARABONBA_PTR_FROM_JSON(MaxTPM, maxTPM_);
      DARABONBA_ANY_FROM_JSON(ModelId, modelId_);
      DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
      DARABONBA_ANY_FROM_JSON(ModelParams, modelParams_);
      DARABONBA_PTR_FROM_JSON(ModelSpaceName, modelSpaceName_);
      DARABONBA_PTR_FROM_JSON(ModelType, modelType_);
      DARABONBA_PTR_FROM_JSON(OssPath, ossPath_);
      DARABONBA_PTR_FROM_JSON(PayType, payType_);
      DARABONBA_PTR_FROM_JSON(PfsInstanceId, pfsInstanceId_);
      DARABONBA_PTR_FROM_JSON(PfsPath, pfsPath_);
      DARABONBA_PTR_FROM_JSON(PreviousCustomOssPath, previousCustomOssPath_);
      DARABONBA_PTR_FROM_JSON(PublicIp, publicIp_);
      DARABONBA_PTR_FROM_JSON(PublicWeightId, publicWeightId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RunType, runType_);
      DARABONBA_PTR_FROM_JSON(SecurityIPGroups, securityIPGroups_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(StorageType, storageType_);
      DARABONBA_PTR_FROM_JSON(SupportedApis, supportedApis_);
      DARABONBA_PTR_FROM_JSON(TimeSlicesInfo, timeSlicesInfo_);
      DARABONBA_PTR_FROM_JSON(TimeSlicesType, timeSlicesType_);
      DARABONBA_PTR_FROM_JSON(VPCId, VPCId_);
      DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_FROM_JSON(VnodeKubernetesConfig, vnodeKubernetesConfig_);
      DARABONBA_PTR_FROM_JSON(Volumes, volumes_);
      DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
      DARABONBA_PTR_FROM_JSON(ZoneIds, zoneIds_);
    };
    DescribeAIDBClusterAttributeResponseBody() = default ;
    DescribeAIDBClusterAttributeResponseBody(const DescribeAIDBClusterAttributeResponseBody &) = default ;
    DescribeAIDBClusterAttributeResponseBody(DescribeAIDBClusterAttributeResponseBody &&) = default ;
    DescribeAIDBClusterAttributeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAIDBClusterAttributeResponseBody() = default ;
    DescribeAIDBClusterAttributeResponseBody& operator=(const DescribeAIDBClusterAttributeResponseBody &) = default ;
    DescribeAIDBClusterAttributeResponseBody& operator=(DescribeAIDBClusterAttributeResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Volumes : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Volumes& obj) { 
        DARABONBA_PTR_TO_JSON(MountPath, mountPath_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(SizeGB, sizeGB_);
        DARABONBA_PTR_TO_JSON(StorageCategory, storageCategory_);
        DARABONBA_PTR_TO_JSON(StorageType, storageType_);
      };
      friend void from_json(const Darabonba::Json& j, Volumes& obj) { 
        DARABONBA_PTR_FROM_JSON(MountPath, mountPath_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(SizeGB, sizeGB_);
        DARABONBA_PTR_FROM_JSON(StorageCategory, storageCategory_);
        DARABONBA_PTR_FROM_JSON(StorageType, storageType_);
      };
      Volumes() = default ;
      Volumes(const Volumes &) = default ;
      Volumes(Volumes &&) = default ;
      Volumes(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Volumes() = default ;
      Volumes& operator=(const Volumes &) = default ;
      Volumes& operator=(Volumes &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->mountPath_ == nullptr
        && this->name_ == nullptr && this->sizeGB_ == nullptr && this->storageCategory_ == nullptr && this->storageType_ == nullptr; };
      // mountPath Field Functions 
      bool hasMountPath() const { return this->mountPath_ != nullptr;};
      void deleteMountPath() { this->mountPath_ = nullptr;};
      inline string getMountPath() const { DARABONBA_PTR_GET_DEFAULT(mountPath_, "") };
      inline Volumes& setMountPath(string mountPath) { DARABONBA_PTR_SET_VALUE(mountPath_, mountPath) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Volumes& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // sizeGB Field Functions 
      bool hasSizeGB() const { return this->sizeGB_ != nullptr;};
      void deleteSizeGB() { this->sizeGB_ = nullptr;};
      inline string getSizeGB() const { DARABONBA_PTR_GET_DEFAULT(sizeGB_, "") };
      inline Volumes& setSizeGB(string sizeGB) { DARABONBA_PTR_SET_VALUE(sizeGB_, sizeGB) };


      // storageCategory Field Functions 
      bool hasStorageCategory() const { return this->storageCategory_ != nullptr;};
      void deleteStorageCategory() { this->storageCategory_ = nullptr;};
      inline string getStorageCategory() const { DARABONBA_PTR_GET_DEFAULT(storageCategory_, "") };
      inline Volumes& setStorageCategory(string storageCategory) { DARABONBA_PTR_SET_VALUE(storageCategory_, storageCategory) };


      // storageType Field Functions 
      bool hasStorageType() const { return this->storageType_ != nullptr;};
      void deleteStorageType() { this->storageType_ = nullptr;};
      inline string getStorageType() const { DARABONBA_PTR_GET_DEFAULT(storageType_, "") };
      inline Volumes& setStorageType(string storageType) { DARABONBA_PTR_SET_VALUE(storageType_, storageType) };


    protected:
      // The mount path in the container.
      shared_ptr<string> mountPath_ {};
      // The name of the cloud disk.
      shared_ptr<string> name_ {};
      // The storage size.
      shared_ptr<string> sizeGB_ {};
      // The storage type.
      shared_ptr<string> storageCategory_ {};
      // The storage class.
      shared_ptr<string> storageType_ {};
    };

    class VnodeKubernetesConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const VnodeKubernetesConfig& obj) { 
        DARABONBA_PTR_TO_JSON(Labels, labels_);
        DARABONBA_PTR_TO_JSON(Taints, taints_);
      };
      friend void from_json(const Darabonba::Json& j, VnodeKubernetesConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(Labels, labels_);
        DARABONBA_PTR_FROM_JSON(Taints, taints_);
      };
      VnodeKubernetesConfig() = default ;
      VnodeKubernetesConfig(const VnodeKubernetesConfig &) = default ;
      VnodeKubernetesConfig(VnodeKubernetesConfig &&) = default ;
      VnodeKubernetesConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~VnodeKubernetesConfig() = default ;
      VnodeKubernetesConfig& operator=(const VnodeKubernetesConfig &) = default ;
      VnodeKubernetesConfig& operator=(VnodeKubernetesConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Taints : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Taints& obj) { 
          DARABONBA_PTR_TO_JSON(Effect, effect_);
          DARABONBA_PTR_TO_JSON(Key, key_);
          DARABONBA_PTR_TO_JSON(Value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Taints& obj) { 
          DARABONBA_PTR_FROM_JSON(Effect, effect_);
          DARABONBA_PTR_FROM_JSON(Key, key_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
        };
        Taints() = default ;
        Taints(const Taints &) = default ;
        Taints(Taints &&) = default ;
        Taints(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Taints() = default ;
        Taints& operator=(const Taints &) = default ;
        Taints& operator=(Taints &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->effect_ == nullptr
        && this->key_ == nullptr && this->value_ == nullptr; };
        // effect Field Functions 
        bool hasEffect() const { return this->effect_ != nullptr;};
        void deleteEffect() { this->effect_ = nullptr;};
        inline string getEffect() const { DARABONBA_PTR_GET_DEFAULT(effect_, "") };
        inline Taints& setEffect(string effect) { DARABONBA_PTR_SET_VALUE(effect_, effect) };


        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline Taints& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Taints& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The scheduling effect of the node taint.
        shared_ptr<string> effect_ {};
        // The key of the node taint.
        shared_ptr<string> key_ {};
        // The value of the node taint.
        shared_ptr<string> value_ {};
      };

      class Labels : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Labels& obj) { 
          DARABONBA_PTR_TO_JSON(Key, key_);
          DARABONBA_PTR_TO_JSON(Value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Labels& obj) { 
          DARABONBA_PTR_FROM_JSON(Key, key_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
        };
        Labels() = default ;
        Labels(const Labels &) = default ;
        Labels(Labels &&) = default ;
        Labels(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Labels() = default ;
        Labels& operator=(const Labels &) = default ;
        Labels& operator=(Labels &&) = default ;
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
        inline Labels& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Labels& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The key of the node label.
        shared_ptr<string> key_ {};
        // The value of the node label.
        shared_ptr<string> value_ {};
      };

      virtual bool empty() const override { return this->labels_ == nullptr
        && this->taints_ == nullptr; };
      // labels Field Functions 
      bool hasLabels() const { return this->labels_ != nullptr;};
      void deleteLabels() { this->labels_ = nullptr;};
      inline const vector<VnodeKubernetesConfig::Labels> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, vector<VnodeKubernetesConfig::Labels>) };
      inline vector<VnodeKubernetesConfig::Labels> getLabels() { DARABONBA_PTR_GET(labels_, vector<VnodeKubernetesConfig::Labels>) };
      inline VnodeKubernetesConfig& setLabels(const vector<VnodeKubernetesConfig::Labels> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
      inline VnodeKubernetesConfig& setLabels(vector<VnodeKubernetesConfig::Labels> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


      // taints Field Functions 
      bool hasTaints() const { return this->taints_ != nullptr;};
      void deleteTaints() { this->taints_ = nullptr;};
      inline const vector<VnodeKubernetesConfig::Taints> & getTaints() const { DARABONBA_PTR_GET_CONST(taints_, vector<VnodeKubernetesConfig::Taints>) };
      inline vector<VnodeKubernetesConfig::Taints> getTaints() { DARABONBA_PTR_GET(taints_, vector<VnodeKubernetesConfig::Taints>) };
      inline VnodeKubernetesConfig& setTaints(const vector<VnodeKubernetesConfig::Taints> & taints) { DARABONBA_PTR_SET_VALUE(taints_, taints) };
      inline VnodeKubernetesConfig& setTaints(vector<VnodeKubernetesConfig::Taints> && taints) { DARABONBA_PTR_SET_RVALUE(taints_, taints) };


    protected:
      // The list of Kubernetes node labels.
      shared_ptr<vector<VnodeKubernetesConfig::Labels>> labels_ {};
      // The list of Kubernetes node taints.
      shared_ptr<vector<VnodeKubernetesConfig::Taints>> taints_ {};
    };

    class TimeSlicesInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TimeSlicesInfo& obj) { 
        DARABONBA_PTR_TO_JSON(TimeSlices, timeSlices_);
      };
      friend void from_json(const Darabonba::Json& j, TimeSlicesInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(TimeSlices, timeSlices_);
      };
      TimeSlicesInfo() = default ;
      TimeSlicesInfo(const TimeSlicesInfo &) = default ;
      TimeSlicesInfo(TimeSlicesInfo &&) = default ;
      TimeSlicesInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TimeSlicesInfo() = default ;
      TimeSlicesInfo& operator=(const TimeSlicesInfo &) = default ;
      TimeSlicesInfo& operator=(TimeSlicesInfo &&) = default ;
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
        inline string getBeginTime() const { DARABONBA_PTR_GET_DEFAULT(beginTime_, "") };
        inline TimeSlices& setBeginTime(string beginTime) { DARABONBA_PTR_SET_VALUE(beginTime_, beginTime) };


        // endTime Field Functions 
        bool hasEndTime() const { return this->endTime_ != nullptr;};
        void deleteEndTime() { this->endTime_ = nullptr;};
        inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
        inline TimeSlices& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


      protected:
        // The start time of the time slice, in HH:mm format.
        shared_ptr<string> beginTime_ {};
        // The end time of the time slice, in HH:mm format.
        shared_ptr<string> endTime_ {};
      };

      virtual bool empty() const override { return this->timeSlices_ == nullptr; };
      // timeSlices Field Functions 
      bool hasTimeSlices() const { return this->timeSlices_ != nullptr;};
      void deleteTimeSlices() { this->timeSlices_ = nullptr;};
      inline const vector<TimeSlicesInfo::TimeSlices> & getTimeSlices() const { DARABONBA_PTR_GET_CONST(timeSlices_, vector<TimeSlicesInfo::TimeSlices>) };
      inline vector<TimeSlicesInfo::TimeSlices> getTimeSlices() { DARABONBA_PTR_GET(timeSlices_, vector<TimeSlicesInfo::TimeSlices>) };
      inline TimeSlicesInfo& setTimeSlices(const vector<TimeSlicesInfo::TimeSlices> & timeSlices) { DARABONBA_PTR_SET_VALUE(timeSlices_, timeSlices) };
      inline TimeSlicesInfo& setTimeSlices(vector<TimeSlicesInfo::TimeSlices> && timeSlices) { DARABONBA_PTR_SET_RVALUE(timeSlices_, timeSlices) };


    protected:
      // The list of time slices for pay-as-you-go billing.
      shared_ptr<vector<TimeSlicesInfo::TimeSlices>> timeSlices_ {};
    };

    class SupportedApis : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SupportedApis& obj) { 
        DARABONBA_PTR_TO_JSON(ApiName, apiName_);
        DARABONBA_PTR_TO_JSON(GenerationMode, generationMode_);
        DARABONBA_PTR_TO_JSON(Path, path_);
        DARABONBA_PTR_TO_JSON(Protocol, protocol_);
      };
      friend void from_json(const Darabonba::Json& j, SupportedApis& obj) { 
        DARABONBA_PTR_FROM_JSON(ApiName, apiName_);
        DARABONBA_PTR_FROM_JSON(GenerationMode, generationMode_);
        DARABONBA_PTR_FROM_JSON(Path, path_);
        DARABONBA_PTR_FROM_JSON(Protocol, protocol_);
      };
      SupportedApis() = default ;
      SupportedApis(const SupportedApis &) = default ;
      SupportedApis(SupportedApis &&) = default ;
      SupportedApis(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SupportedApis() = default ;
      SupportedApis& operator=(const SupportedApis &) = default ;
      SupportedApis& operator=(SupportedApis &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->apiName_ == nullptr
        && this->generationMode_ == nullptr && this->path_ == nullptr && this->protocol_ == nullptr; };
      // apiName Field Functions 
      bool hasApiName() const { return this->apiName_ != nullptr;};
      void deleteApiName() { this->apiName_ = nullptr;};
      inline string getApiName() const { DARABONBA_PTR_GET_DEFAULT(apiName_, "") };
      inline SupportedApis& setApiName(string apiName) { DARABONBA_PTR_SET_VALUE(apiName_, apiName) };


      // generationMode Field Functions 
      bool hasGenerationMode() const { return this->generationMode_ != nullptr;};
      void deleteGenerationMode() { this->generationMode_ = nullptr;};
      inline string getGenerationMode() const { DARABONBA_PTR_GET_DEFAULT(generationMode_, "") };
      inline SupportedApis& setGenerationMode(string generationMode) { DARABONBA_PTR_SET_VALUE(generationMode_, generationMode) };


      // path Field Functions 
      bool hasPath() const { return this->path_ != nullptr;};
      void deletePath() { this->path_ = nullptr;};
      inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
      inline SupportedApis& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


      // protocol Field Functions 
      bool hasProtocol() const { return this->protocol_ != nullptr;};
      void deleteProtocol() { this->protocol_ = nullptr;};
      inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
      inline SupportedApis& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


    protected:
      // The name of the API supported by the database node.
      shared_ptr<string> apiName_ {};
      // The generation mode of the API.
      shared_ptr<string> generationMode_ {};
      // The path of the supported API.
      shared_ptr<string> path_ {};
      // The protocol type of the supported API.
      shared_ptr<string> protocol_ {};
    };

    class SecurityIPGroups : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SecurityIPGroups& obj) { 
        DARABONBA_PTR_TO_JSON(DBInstanceIPArrayAttribute, DBInstanceIPArrayAttribute_);
        DARABONBA_PTR_TO_JSON(DBInstanceIPArrayName, DBInstanceIPArrayName_);
        DARABONBA_PTR_TO_JSON(SecurityIps, securityIps_);
      };
      friend void from_json(const Darabonba::Json& j, SecurityIPGroups& obj) { 
        DARABONBA_PTR_FROM_JSON(DBInstanceIPArrayAttribute, DBInstanceIPArrayAttribute_);
        DARABONBA_PTR_FROM_JSON(DBInstanceIPArrayName, DBInstanceIPArrayName_);
        DARABONBA_PTR_FROM_JSON(SecurityIps, securityIps_);
      };
      SecurityIPGroups() = default ;
      SecurityIPGroups(const SecurityIPGroups &) = default ;
      SecurityIPGroups(SecurityIPGroups &&) = default ;
      SecurityIPGroups(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SecurityIPGroups() = default ;
      SecurityIPGroups& operator=(const SecurityIPGroups &) = default ;
      SecurityIPGroups& operator=(SecurityIPGroups &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->DBInstanceIPArrayAttribute_ == nullptr
        && this->DBInstanceIPArrayName_ == nullptr && this->securityIps_ == nullptr; };
      // DBInstanceIPArrayAttribute Field Functions 
      bool hasDBInstanceIPArrayAttribute() const { return this->DBInstanceIPArrayAttribute_ != nullptr;};
      void deleteDBInstanceIPArrayAttribute() { this->DBInstanceIPArrayAttribute_ = nullptr;};
      inline string getDBInstanceIPArrayAttribute() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceIPArrayAttribute_, "") };
      inline SecurityIPGroups& setDBInstanceIPArrayAttribute(string DBInstanceIPArrayAttribute) { DARABONBA_PTR_SET_VALUE(DBInstanceIPArrayAttribute_, DBInstanceIPArrayAttribute) };


      // DBInstanceIPArrayName Field Functions 
      bool hasDBInstanceIPArrayName() const { return this->DBInstanceIPArrayName_ != nullptr;};
      void deleteDBInstanceIPArrayName() { this->DBInstanceIPArrayName_ = nullptr;};
      inline string getDBInstanceIPArrayName() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceIPArrayName_, "") };
      inline SecurityIPGroups& setDBInstanceIPArrayName(string DBInstanceIPArrayName) { DARABONBA_PTR_SET_VALUE(DBInstanceIPArrayName_, DBInstanceIPArrayName) };


      // securityIps Field Functions 
      bool hasSecurityIps() const { return this->securityIps_ != nullptr;};
      void deleteSecurityIps() { this->securityIps_ = nullptr;};
      inline string getSecurityIps() const { DARABONBA_PTR_GET_DEFAULT(securityIps_, "") };
      inline SecurityIPGroups& setSecurityIps(string securityIps) { DARABONBA_PTR_SET_VALUE(securityIps_, securityIps) };


    protected:
      // The attribute of the whitelist group.
      shared_ptr<string> DBInstanceIPArrayAttribute_ {};
      // The name of the whitelist group.
      shared_ptr<string> DBInstanceIPArrayName_ {};
      // The list of IP addresses in the whitelist.
      shared_ptr<string> securityIps_ {};
    };

    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(ChildVolumes, childVolumes_);
        DARABONBA_PTR_TO_JSON(Command, command_);
        DARABONBA_PTR_TO_JSON(ContainerEnv, containerEnv_);
        DARABONBA_PTR_TO_JSON(CpuCores, cpuCores_);
        DARABONBA_PTR_TO_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_TO_JSON(CurrentCapacity, currentCapacity_);
        DARABONBA_PTR_TO_JSON(CustomModelName, customModelName_);
        DARABONBA_PTR_TO_JSON(DBInstanceClass, DBInstanceClass_);
        DARABONBA_PTR_TO_JSON(DBInstanceStatus, DBInstanceStatus_);
        DARABONBA_PTR_TO_JSON(DBInstanceStatusDesc, DBInstanceStatusDesc_);
        DARABONBA_PTR_TO_JSON(DBNodeClass, DBNodeClass_);
        DARABONBA_PTR_TO_JSON(DBNodeDescription, DBNodeDescription_);
        DARABONBA_PTR_TO_JSON(DBNodeId, DBNodeId_);
        DARABONBA_PTR_TO_JSON(DBNodeStatus, DBNodeStatus_);
        DARABONBA_PTR_TO_JSON(DedicatedHostModel, dedicatedHostModel_);
        DARABONBA_PTR_TO_JSON(DeployForm, deployForm_);
        DARABONBA_PTR_TO_JSON(DirectCommand, directCommand_);
        DARABONBA_PTR_TO_JSON(DisplayModelName, displayModelName_);
        DARABONBA_PTR_TO_JSON(GPU, GPU_);
        DARABONBA_PTR_TO_JSON(ImageName, imageName_);
        DARABONBA_PTR_TO_JSON(LinkIP, linkIP_);
        DARABONBA_PTR_TO_JSON(LogIndex, logIndex_);
        DARABONBA_PTR_TO_JSON(MemorySize, memorySize_);
        DARABONBA_ANY_TO_JSON(ModelId, modelId_);
        DARABONBA_PTR_TO_JSON(ModelName, modelName_);
        DARABONBA_ANY_TO_JSON(ModelParams, modelParams_);
        DARABONBA_PTR_TO_JSON(ModelSpaceName, modelSpaceName_);
        DARABONBA_PTR_TO_JSON(ModelType, modelType_);
        DARABONBA_PTR_TO_JSON(PublicIp, publicIp_);
        DARABONBA_PTR_TO_JSON(SupportedApis, supportedApis_);
        DARABONBA_PTR_TO_JSON(VNodeId, VNodeId_);
        DARABONBA_PTR_TO_JSON(VPCId, VPCId_);
        DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
        DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(ChildVolumes, childVolumes_);
        DARABONBA_PTR_FROM_JSON(Command, command_);
        DARABONBA_PTR_FROM_JSON(ContainerEnv, containerEnv_);
        DARABONBA_PTR_FROM_JSON(CpuCores, cpuCores_);
        DARABONBA_PTR_FROM_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_FROM_JSON(CurrentCapacity, currentCapacity_);
        DARABONBA_PTR_FROM_JSON(CustomModelName, customModelName_);
        DARABONBA_PTR_FROM_JSON(DBInstanceClass, DBInstanceClass_);
        DARABONBA_PTR_FROM_JSON(DBInstanceStatus, DBInstanceStatus_);
        DARABONBA_PTR_FROM_JSON(DBInstanceStatusDesc, DBInstanceStatusDesc_);
        DARABONBA_PTR_FROM_JSON(DBNodeClass, DBNodeClass_);
        DARABONBA_PTR_FROM_JSON(DBNodeDescription, DBNodeDescription_);
        DARABONBA_PTR_FROM_JSON(DBNodeId, DBNodeId_);
        DARABONBA_PTR_FROM_JSON(DBNodeStatus, DBNodeStatus_);
        DARABONBA_PTR_FROM_JSON(DedicatedHostModel, dedicatedHostModel_);
        DARABONBA_PTR_FROM_JSON(DeployForm, deployForm_);
        DARABONBA_PTR_FROM_JSON(DirectCommand, directCommand_);
        DARABONBA_PTR_FROM_JSON(DisplayModelName, displayModelName_);
        DARABONBA_PTR_FROM_JSON(GPU, GPU_);
        DARABONBA_PTR_FROM_JSON(ImageName, imageName_);
        DARABONBA_PTR_FROM_JSON(LinkIP, linkIP_);
        DARABONBA_PTR_FROM_JSON(LogIndex, logIndex_);
        DARABONBA_PTR_FROM_JSON(MemorySize, memorySize_);
        DARABONBA_ANY_FROM_JSON(ModelId, modelId_);
        DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
        DARABONBA_ANY_FROM_JSON(ModelParams, modelParams_);
        DARABONBA_PTR_FROM_JSON(ModelSpaceName, modelSpaceName_);
        DARABONBA_PTR_FROM_JSON(ModelType, modelType_);
        DARABONBA_PTR_FROM_JSON(PublicIp, publicIp_);
        DARABONBA_PTR_FROM_JSON(SupportedApis, supportedApis_);
        DARABONBA_PTR_FROM_JSON(VNodeId, VNodeId_);
        DARABONBA_PTR_FROM_JSON(VPCId, VPCId_);
        DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
        DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
      };
      Items() = default ;
      Items(const Items &) = default ;
      Items(Items &&) = default ;
      Items(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Items() = default ;
      Items& operator=(const Items &) = default ;
      Items& operator=(Items &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SupportedApis : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SupportedApis& obj) { 
          DARABONBA_PTR_TO_JSON(ApiName, apiName_);
          DARABONBA_PTR_TO_JSON(GenerationMode, generationMode_);
          DARABONBA_PTR_TO_JSON(Path, path_);
          DARABONBA_PTR_TO_JSON(Protocol, protocol_);
        };
        friend void from_json(const Darabonba::Json& j, SupportedApis& obj) { 
          DARABONBA_PTR_FROM_JSON(ApiName, apiName_);
          DARABONBA_PTR_FROM_JSON(GenerationMode, generationMode_);
          DARABONBA_PTR_FROM_JSON(Path, path_);
          DARABONBA_PTR_FROM_JSON(Protocol, protocol_);
        };
        SupportedApis() = default ;
        SupportedApis(const SupportedApis &) = default ;
        SupportedApis(SupportedApis &&) = default ;
        SupportedApis(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SupportedApis() = default ;
        SupportedApis& operator=(const SupportedApis &) = default ;
        SupportedApis& operator=(SupportedApis &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->apiName_ == nullptr
        && this->generationMode_ == nullptr && this->path_ == nullptr && this->protocol_ == nullptr; };
        // apiName Field Functions 
        bool hasApiName() const { return this->apiName_ != nullptr;};
        void deleteApiName() { this->apiName_ = nullptr;};
        inline string getApiName() const { DARABONBA_PTR_GET_DEFAULT(apiName_, "") };
        inline SupportedApis& setApiName(string apiName) { DARABONBA_PTR_SET_VALUE(apiName_, apiName) };


        // generationMode Field Functions 
        bool hasGenerationMode() const { return this->generationMode_ != nullptr;};
        void deleteGenerationMode() { this->generationMode_ = nullptr;};
        inline string getGenerationMode() const { DARABONBA_PTR_GET_DEFAULT(generationMode_, "") };
        inline SupportedApis& setGenerationMode(string generationMode) { DARABONBA_PTR_SET_VALUE(generationMode_, generationMode) };


        // path Field Functions 
        bool hasPath() const { return this->path_ != nullptr;};
        void deletePath() { this->path_ = nullptr;};
        inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
        inline SupportedApis& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


        // protocol Field Functions 
        bool hasProtocol() const { return this->protocol_ != nullptr;};
        void deleteProtocol() { this->protocol_ = nullptr;};
        inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
        inline SupportedApis& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


      protected:
        // The name of the API supported by the database node.
        shared_ptr<string> apiName_ {};
        // The generation mode of the API.
        shared_ptr<string> generationMode_ {};
        // The path of the supported API.
        shared_ptr<string> path_ {};
        // The protocol type of the supported API.
        shared_ptr<string> protocol_ {};
      };

      class ChildVolumes : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ChildVolumes& obj) { 
          DARABONBA_PTR_TO_JSON(MountPath, mountPath_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(SizeGB, sizeGB_);
          DARABONBA_PTR_TO_JSON(StorageCategory, storageCategory_);
          DARABONBA_PTR_TO_JSON(StorageType, storageType_);
        };
        friend void from_json(const Darabonba::Json& j, ChildVolumes& obj) { 
          DARABONBA_PTR_FROM_JSON(MountPath, mountPath_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(SizeGB, sizeGB_);
          DARABONBA_PTR_FROM_JSON(StorageCategory, storageCategory_);
          DARABONBA_PTR_FROM_JSON(StorageType, storageType_);
        };
        ChildVolumes() = default ;
        ChildVolumes(const ChildVolumes &) = default ;
        ChildVolumes(ChildVolumes &&) = default ;
        ChildVolumes(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ChildVolumes() = default ;
        ChildVolumes& operator=(const ChildVolumes &) = default ;
        ChildVolumes& operator=(ChildVolumes &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->mountPath_ == nullptr
        && this->name_ == nullptr && this->sizeGB_ == nullptr && this->storageCategory_ == nullptr && this->storageType_ == nullptr; };
        // mountPath Field Functions 
        bool hasMountPath() const { return this->mountPath_ != nullptr;};
        void deleteMountPath() { this->mountPath_ = nullptr;};
        inline string getMountPath() const { DARABONBA_PTR_GET_DEFAULT(mountPath_, "") };
        inline ChildVolumes& setMountPath(string mountPath) { DARABONBA_PTR_SET_VALUE(mountPath_, mountPath) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline ChildVolumes& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // sizeGB Field Functions 
        bool hasSizeGB() const { return this->sizeGB_ != nullptr;};
        void deleteSizeGB() { this->sizeGB_ = nullptr;};
        inline string getSizeGB() const { DARABONBA_PTR_GET_DEFAULT(sizeGB_, "") };
        inline ChildVolumes& setSizeGB(string sizeGB) { DARABONBA_PTR_SET_VALUE(sizeGB_, sizeGB) };


        // storageCategory Field Functions 
        bool hasStorageCategory() const { return this->storageCategory_ != nullptr;};
        void deleteStorageCategory() { this->storageCategory_ = nullptr;};
        inline string getStorageCategory() const { DARABONBA_PTR_GET_DEFAULT(storageCategory_, "") };
        inline ChildVolumes& setStorageCategory(string storageCategory) { DARABONBA_PTR_SET_VALUE(storageCategory_, storageCategory) };


        // storageType Field Functions 
        bool hasStorageType() const { return this->storageType_ != nullptr;};
        void deleteStorageType() { this->storageType_ = nullptr;};
        inline string getStorageType() const { DARABONBA_PTR_GET_DEFAULT(storageType_, "") };
        inline ChildVolumes& setStorageType(string storageType) { DARABONBA_PTR_SET_VALUE(storageType_, storageType) };


      protected:
        // The actual mount path.
        shared_ptr<string> mountPath_ {};
        // The name of the cloud disk.
        shared_ptr<string> name_ {};
        // The size of the cloud disk.
        shared_ptr<string> sizeGB_ {};
        // The storage type.
        shared_ptr<string> storageCategory_ {};
        // The storage class.
        shared_ptr<string> storageType_ {};
      };

      virtual bool empty() const override { return this->childVolumes_ == nullptr
        && this->command_ == nullptr && this->containerEnv_ == nullptr && this->cpuCores_ == nullptr && this->creationTime_ == nullptr && this->currentCapacity_ == nullptr
        && this->customModelName_ == nullptr && this->DBInstanceClass_ == nullptr && this->DBInstanceStatus_ == nullptr && this->DBInstanceStatusDesc_ == nullptr && this->DBNodeClass_ == nullptr
        && this->DBNodeDescription_ == nullptr && this->DBNodeId_ == nullptr && this->DBNodeStatus_ == nullptr && this->dedicatedHostModel_ == nullptr && this->deployForm_ == nullptr
        && this->directCommand_ == nullptr && this->displayModelName_ == nullptr && this->GPU_ == nullptr && this->imageName_ == nullptr && this->linkIP_ == nullptr
        && this->logIndex_ == nullptr && this->memorySize_ == nullptr && this->modelId_ == nullptr && this->modelName_ == nullptr && this->modelParams_ == nullptr
        && this->modelSpaceName_ == nullptr && this->modelType_ == nullptr && this->publicIp_ == nullptr && this->supportedApis_ == nullptr && this->VNodeId_ == nullptr
        && this->VPCId_ == nullptr && this->vSwitchId_ == nullptr && this->zoneId_ == nullptr; };
      // childVolumes Field Functions 
      bool hasChildVolumes() const { return this->childVolumes_ != nullptr;};
      void deleteChildVolumes() { this->childVolumes_ = nullptr;};
      inline const vector<Items::ChildVolumes> & getChildVolumes() const { DARABONBA_PTR_GET_CONST(childVolumes_, vector<Items::ChildVolumes>) };
      inline vector<Items::ChildVolumes> getChildVolumes() { DARABONBA_PTR_GET(childVolumes_, vector<Items::ChildVolumes>) };
      inline Items& setChildVolumes(const vector<Items::ChildVolumes> & childVolumes) { DARABONBA_PTR_SET_VALUE(childVolumes_, childVolumes) };
      inline Items& setChildVolumes(vector<Items::ChildVolumes> && childVolumes) { DARABONBA_PTR_SET_RVALUE(childVolumes_, childVolumes) };


      // command Field Functions 
      bool hasCommand() const { return this->command_ != nullptr;};
      void deleteCommand() { this->command_ = nullptr;};
      inline string getCommand() const { DARABONBA_PTR_GET_DEFAULT(command_, "") };
      inline Items& setCommand(string command) { DARABONBA_PTR_SET_VALUE(command_, command) };


      // containerEnv Field Functions 
      bool hasContainerEnv() const { return this->containerEnv_ != nullptr;};
      void deleteContainerEnv() { this->containerEnv_ = nullptr;};
      inline const map<string, string> & getContainerEnv() const { DARABONBA_PTR_GET_CONST(containerEnv_, map<string, string>) };
      inline map<string, string> getContainerEnv() { DARABONBA_PTR_GET(containerEnv_, map<string, string>) };
      inline Items& setContainerEnv(const map<string, string> & containerEnv) { DARABONBA_PTR_SET_VALUE(containerEnv_, containerEnv) };
      inline Items& setContainerEnv(map<string, string> && containerEnv) { DARABONBA_PTR_SET_RVALUE(containerEnv_, containerEnv) };


      // cpuCores Field Functions 
      bool hasCpuCores() const { return this->cpuCores_ != nullptr;};
      void deleteCpuCores() { this->cpuCores_ = nullptr;};
      inline string getCpuCores() const { DARABONBA_PTR_GET_DEFAULT(cpuCores_, "") };
      inline Items& setCpuCores(string cpuCores) { DARABONBA_PTR_SET_VALUE(cpuCores_, cpuCores) };


      // creationTime Field Functions 
      bool hasCreationTime() const { return this->creationTime_ != nullptr;};
      void deleteCreationTime() { this->creationTime_ = nullptr;};
      inline string getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, "") };
      inline Items& setCreationTime(string creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


      // currentCapacity Field Functions 
      bool hasCurrentCapacity() const { return this->currentCapacity_ != nullptr;};
      void deleteCurrentCapacity() { this->currentCapacity_ = nullptr;};
      inline int64_t getCurrentCapacity() const { DARABONBA_PTR_GET_DEFAULT(currentCapacity_, 0L) };
      inline Items& setCurrentCapacity(int64_t currentCapacity) { DARABONBA_PTR_SET_VALUE(currentCapacity_, currentCapacity) };


      // customModelName Field Functions 
      bool hasCustomModelName() const { return this->customModelName_ != nullptr;};
      void deleteCustomModelName() { this->customModelName_ = nullptr;};
      inline string getCustomModelName() const { DARABONBA_PTR_GET_DEFAULT(customModelName_, "") };
      inline Items& setCustomModelName(string customModelName) { DARABONBA_PTR_SET_VALUE(customModelName_, customModelName) };


      // DBInstanceClass Field Functions 
      bool hasDBInstanceClass() const { return this->DBInstanceClass_ != nullptr;};
      void deleteDBInstanceClass() { this->DBInstanceClass_ = nullptr;};
      inline string getDBInstanceClass() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceClass_, "") };
      inline Items& setDBInstanceClass(string DBInstanceClass) { DARABONBA_PTR_SET_VALUE(DBInstanceClass_, DBInstanceClass) };


      // DBInstanceStatus Field Functions 
      bool hasDBInstanceStatus() const { return this->DBInstanceStatus_ != nullptr;};
      void deleteDBInstanceStatus() { this->DBInstanceStatus_ = nullptr;};
      inline string getDBInstanceStatus() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceStatus_, "") };
      inline Items& setDBInstanceStatus(string DBInstanceStatus) { DARABONBA_PTR_SET_VALUE(DBInstanceStatus_, DBInstanceStatus) };


      // DBInstanceStatusDesc Field Functions 
      bool hasDBInstanceStatusDesc() const { return this->DBInstanceStatusDesc_ != nullptr;};
      void deleteDBInstanceStatusDesc() { this->DBInstanceStatusDesc_ = nullptr;};
      inline string getDBInstanceStatusDesc() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceStatusDesc_, "") };
      inline Items& setDBInstanceStatusDesc(string DBInstanceStatusDesc) { DARABONBA_PTR_SET_VALUE(DBInstanceStatusDesc_, DBInstanceStatusDesc) };


      // DBNodeClass Field Functions 
      bool hasDBNodeClass() const { return this->DBNodeClass_ != nullptr;};
      void deleteDBNodeClass() { this->DBNodeClass_ = nullptr;};
      inline string getDBNodeClass() const { DARABONBA_PTR_GET_DEFAULT(DBNodeClass_, "") };
      inline Items& setDBNodeClass(string DBNodeClass) { DARABONBA_PTR_SET_VALUE(DBNodeClass_, DBNodeClass) };


      // DBNodeDescription Field Functions 
      bool hasDBNodeDescription() const { return this->DBNodeDescription_ != nullptr;};
      void deleteDBNodeDescription() { this->DBNodeDescription_ = nullptr;};
      inline string getDBNodeDescription() const { DARABONBA_PTR_GET_DEFAULT(DBNodeDescription_, "") };
      inline Items& setDBNodeDescription(string DBNodeDescription) { DARABONBA_PTR_SET_VALUE(DBNodeDescription_, DBNodeDescription) };


      // DBNodeId Field Functions 
      bool hasDBNodeId() const { return this->DBNodeId_ != nullptr;};
      void deleteDBNodeId() { this->DBNodeId_ = nullptr;};
      inline string getDBNodeId() const { DARABONBA_PTR_GET_DEFAULT(DBNodeId_, "") };
      inline Items& setDBNodeId(string DBNodeId) { DARABONBA_PTR_SET_VALUE(DBNodeId_, DBNodeId) };


      // DBNodeStatus Field Functions 
      bool hasDBNodeStatus() const { return this->DBNodeStatus_ != nullptr;};
      void deleteDBNodeStatus() { this->DBNodeStatus_ = nullptr;};
      inline string getDBNodeStatus() const { DARABONBA_PTR_GET_DEFAULT(DBNodeStatus_, "") };
      inline Items& setDBNodeStatus(string DBNodeStatus) { DARABONBA_PTR_SET_VALUE(DBNodeStatus_, DBNodeStatus) };


      // dedicatedHostModel Field Functions 
      bool hasDedicatedHostModel() const { return this->dedicatedHostModel_ != nullptr;};
      void deleteDedicatedHostModel() { this->dedicatedHostModel_ = nullptr;};
      inline bool getDedicatedHostModel() const { DARABONBA_PTR_GET_DEFAULT(dedicatedHostModel_, false) };
      inline Items& setDedicatedHostModel(bool dedicatedHostModel) { DARABONBA_PTR_SET_VALUE(dedicatedHostModel_, dedicatedHostModel) };


      // deployForm Field Functions 
      bool hasDeployForm() const { return this->deployForm_ != nullptr;};
      void deleteDeployForm() { this->deployForm_ = nullptr;};
      inline string getDeployForm() const { DARABONBA_PTR_GET_DEFAULT(deployForm_, "") };
      inline Items& setDeployForm(string deployForm) { DARABONBA_PTR_SET_VALUE(deployForm_, deployForm) };


      // directCommand Field Functions 
      bool hasDirectCommand() const { return this->directCommand_ != nullptr;};
      void deleteDirectCommand() { this->directCommand_ = nullptr;};
      inline string getDirectCommand() const { DARABONBA_PTR_GET_DEFAULT(directCommand_, "") };
      inline Items& setDirectCommand(string directCommand) { DARABONBA_PTR_SET_VALUE(directCommand_, directCommand) };


      // displayModelName Field Functions 
      bool hasDisplayModelName() const { return this->displayModelName_ != nullptr;};
      void deleteDisplayModelName() { this->displayModelName_ = nullptr;};
      inline string getDisplayModelName() const { DARABONBA_PTR_GET_DEFAULT(displayModelName_, "") };
      inline Items& setDisplayModelName(string displayModelName) { DARABONBA_PTR_SET_VALUE(displayModelName_, displayModelName) };


      // GPU Field Functions 
      bool hasGPU() const { return this->GPU_ != nullptr;};
      void deleteGPU() { this->GPU_ = nullptr;};
      inline string getGPU() const { DARABONBA_PTR_GET_DEFAULT(GPU_, "") };
      inline Items& setGPU(string GPU) { DARABONBA_PTR_SET_VALUE(GPU_, GPU) };


      // imageName Field Functions 
      bool hasImageName() const { return this->imageName_ != nullptr;};
      void deleteImageName() { this->imageName_ = nullptr;};
      inline string getImageName() const { DARABONBA_PTR_GET_DEFAULT(imageName_, "") };
      inline Items& setImageName(string imageName) { DARABONBA_PTR_SET_VALUE(imageName_, imageName) };


      // linkIP Field Functions 
      bool hasLinkIP() const { return this->linkIP_ != nullptr;};
      void deleteLinkIP() { this->linkIP_ = nullptr;};
      inline string getLinkIP() const { DARABONBA_PTR_GET_DEFAULT(linkIP_, "") };
      inline Items& setLinkIP(string linkIP) { DARABONBA_PTR_SET_VALUE(linkIP_, linkIP) };


      // logIndex Field Functions 
      bool hasLogIndex() const { return this->logIndex_ != nullptr;};
      void deleteLogIndex() { this->logIndex_ = nullptr;};
      inline string getLogIndex() const { DARABONBA_PTR_GET_DEFAULT(logIndex_, "") };
      inline Items& setLogIndex(string logIndex) { DARABONBA_PTR_SET_VALUE(logIndex_, logIndex) };


      // memorySize Field Functions 
      bool hasMemorySize() const { return this->memorySize_ != nullptr;};
      void deleteMemorySize() { this->memorySize_ = nullptr;};
      inline string getMemorySize() const { DARABONBA_PTR_GET_DEFAULT(memorySize_, "") };
      inline Items& setMemorySize(string memorySize) { DARABONBA_PTR_SET_VALUE(memorySize_, memorySize) };


      // modelId Field Functions 
      bool hasModelId() const { return this->modelId_ != nullptr;};
      void deleteModelId() { this->modelId_ = nullptr;};
      inline       const Darabonba::Json & getModelId() const { DARABONBA_GET(modelId_) };
      Darabonba::Json & getModelId() { DARABONBA_GET(modelId_) };
      inline Items& setModelId(const Darabonba::Json & modelId) { DARABONBA_SET_VALUE(modelId_, modelId) };
      inline Items& setModelId(Darabonba::Json && modelId) { DARABONBA_SET_RVALUE(modelId_, modelId) };


      // modelName Field Functions 
      bool hasModelName() const { return this->modelName_ != nullptr;};
      void deleteModelName() { this->modelName_ = nullptr;};
      inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
      inline Items& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


      // modelParams Field Functions 
      bool hasModelParams() const { return this->modelParams_ != nullptr;};
      void deleteModelParams() { this->modelParams_ = nullptr;};
      inline       const Darabonba::Json & getModelParams() const { DARABONBA_GET(modelParams_) };
      Darabonba::Json & getModelParams() { DARABONBA_GET(modelParams_) };
      inline Items& setModelParams(const Darabonba::Json & modelParams) { DARABONBA_SET_VALUE(modelParams_, modelParams) };
      inline Items& setModelParams(Darabonba::Json && modelParams) { DARABONBA_SET_RVALUE(modelParams_, modelParams) };


      // modelSpaceName Field Functions 
      bool hasModelSpaceName() const { return this->modelSpaceName_ != nullptr;};
      void deleteModelSpaceName() { this->modelSpaceName_ = nullptr;};
      inline string getModelSpaceName() const { DARABONBA_PTR_GET_DEFAULT(modelSpaceName_, "") };
      inline Items& setModelSpaceName(string modelSpaceName) { DARABONBA_PTR_SET_VALUE(modelSpaceName_, modelSpaceName) };


      // modelType Field Functions 
      bool hasModelType() const { return this->modelType_ != nullptr;};
      void deleteModelType() { this->modelType_ = nullptr;};
      inline string getModelType() const { DARABONBA_PTR_GET_DEFAULT(modelType_, "") };
      inline Items& setModelType(string modelType) { DARABONBA_PTR_SET_VALUE(modelType_, modelType) };


      // publicIp Field Functions 
      bool hasPublicIp() const { return this->publicIp_ != nullptr;};
      void deletePublicIp() { this->publicIp_ = nullptr;};
      inline string getPublicIp() const { DARABONBA_PTR_GET_DEFAULT(publicIp_, "") };
      inline Items& setPublicIp(string publicIp) { DARABONBA_PTR_SET_VALUE(publicIp_, publicIp) };


      // supportedApis Field Functions 
      bool hasSupportedApis() const { return this->supportedApis_ != nullptr;};
      void deleteSupportedApis() { this->supportedApis_ = nullptr;};
      inline const vector<Items::SupportedApis> & getSupportedApis() const { DARABONBA_PTR_GET_CONST(supportedApis_, vector<Items::SupportedApis>) };
      inline vector<Items::SupportedApis> getSupportedApis() { DARABONBA_PTR_GET(supportedApis_, vector<Items::SupportedApis>) };
      inline Items& setSupportedApis(const vector<Items::SupportedApis> & supportedApis) { DARABONBA_PTR_SET_VALUE(supportedApis_, supportedApis) };
      inline Items& setSupportedApis(vector<Items::SupportedApis> && supportedApis) { DARABONBA_PTR_SET_RVALUE(supportedApis_, supportedApis) };


      // VNodeId Field Functions 
      bool hasVNodeId() const { return this->VNodeId_ != nullptr;};
      void deleteVNodeId() { this->VNodeId_ = nullptr;};
      inline string getVNodeId() const { DARABONBA_PTR_GET_DEFAULT(VNodeId_, "") };
      inline Items& setVNodeId(string VNodeId) { DARABONBA_PTR_SET_VALUE(VNodeId_, VNodeId) };


      // VPCId Field Functions 
      bool hasVPCId() const { return this->VPCId_ != nullptr;};
      void deleteVPCId() { this->VPCId_ = nullptr;};
      inline string getVPCId() const { DARABONBA_PTR_GET_DEFAULT(VPCId_, "") };
      inline Items& setVPCId(string VPCId) { DARABONBA_PTR_SET_VALUE(VPCId_, VPCId) };


      // vSwitchId Field Functions 
      bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
      void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
      inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
      inline Items& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


      // zoneId Field Functions 
      bool hasZoneId() const { return this->zoneId_ != nullptr;};
      void deleteZoneId() { this->zoneId_ = nullptr;};
      inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
      inline Items& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


    protected:
      // The list of data cloud disks.
      shared_ptr<vector<Items::ChildVolumes>> childVolumes_ {};
      // The startup command currently used by the model. This field is an empty string if no record exists.
      shared_ptr<string> command_ {};
      // The container environment variable dictionary. The case of business keys and the nested JSON value types are preserved.
      shared_ptr<map<string, string>> containerEnv_ {};
      // The number of CPU cores of the node.
      shared_ptr<string> cpuCores_ {};
      // The creation time.
      shared_ptr<string> creationTime_ {};
      // The capacity of the model instance. This field is not returned if the read operation fails.
      shared_ptr<int64_t> currentCapacity_ {};
      // The registered asset name of the custom model.
      shared_ptr<string> customModelName_ {};
      // The specification code of the model instance. This parameter is empty when the code cannot be determined.
      shared_ptr<string> DBInstanceClass_ {};
      // The instance status of the model. This field uses the same criteria as the single instance view.
      shared_ptr<string> DBInstanceStatus_ {};
      // The description of the model instance status.
      shared_ptr<string> DBInstanceStatusDesc_ {};
      // The cluster specifications.
      shared_ptr<string> DBNodeClass_ {};
      // The node description.
      shared_ptr<string> DBNodeDescription_ {};
      // The node ID.
      shared_ptr<string> DBNodeId_ {};
      // The node status. Valid values:
      // * **Creating**: The node is being created. 
      // * **Running**: The node is running. 
      // * **Deleting**: The node is being deleted.  
      // * **Rebooting**: The node is being restarted.  
      // * **DBNodeCreating**: Nodes are being added.  
      // * **DBNodeDeleting**: Nodes are being deleted. 
      // * **ClassChanging**: The node specifications are being modified.  
      // * **MinorVersionUpgrading**: The minor version is being upgraded.
      // * **Maintaining**: The instance is being maintained.  
      // * **Switching**: The node is being switched.
      shared_ptr<string> DBNodeStatus_ {};
      // The collection gating identifier of the dedicated model. For the deployment form, see DeployForm. This parameter is not returned when the identifier is unknown.
      shared_ptr<bool> dedicatedHostModel_ {};
      // The deployment form. Valid values: shared and dedicated. This value is not inferred from DedicatedHostModel.
      shared_ptr<string> deployForm_ {};
      // The direct startup command registered for the dedicated model.
      shared_ptr<string> directCommand_ {};
      // The current client-facing invocation name of the model instance.
      shared_ptr<string> displayModelName_ {};
      // The number of GPUs.
      shared_ptr<string> GPU_ {};
      // The current running image of the single model. This parameter is empty when the image is unknown, and no fallback image is registered.
      shared_ptr<string> imageName_ {};
      // The private IP address.
      shared_ptr<string> linkIP_ {};
      // The worker node log indexing.
      shared_ptr<string> logIndex_ {};
      // The memory size of the node. Unit: MB.
      shared_ptr<string> memorySize_ {};
      // The valid registration ID of the custom model. This parameter is empty for public models or when the ID is unknown.
      Darabonba::Json modelId_ {};
      // The original name of the model asset. For the invocation name, refer to DisplayModelName.
      shared_ptr<string> modelName_ {};
      // The model parameter dictionary. The case of business keys and the nested JSON value types are preserved.
      Darabonba::Json modelParams_ {};
      // The name of the space to which the model belongs.
      shared_ptr<string> modelSpaceName_ {};
      // The model type.
      shared_ptr<string> modelType_ {};
      // The public IP address.
      shared_ptr<string> publicIp_ {};
      // The supported APIs.
      shared_ptr<vector<Items::SupportedApis>> supportedApis_ {};
      // The ID of the Kubernetes virtual node.
      shared_ptr<string> VNodeId_ {};
      // The VPC ID.
      shared_ptr<string> VPCId_ {};
      // The vSwitch ID.
      shared_ptr<string> vSwitchId_ {};
      // The zone.
      shared_ptr<string> zoneId_ {};
    };

    class EndpointList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const EndpointList& obj) { 
        DARABONBA_PTR_TO_JSON(NetInfoItems, netInfoItems_);
      };
      friend void from_json(const Darabonba::Json& j, EndpointList& obj) { 
        DARABONBA_PTR_FROM_JSON(NetInfoItems, netInfoItems_);
      };
      EndpointList() = default ;
      EndpointList(const EndpointList &) = default ;
      EndpointList(EndpointList &&) = default ;
      EndpointList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~EndpointList() = default ;
      EndpointList& operator=(const EndpointList &) = default ;
      EndpointList& operator=(EndpointList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class NetInfoItems : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NetInfoItems& obj) { 
          DARABONBA_PTR_TO_JSON(ConnectionString, connectionString_);
          DARABONBA_PTR_TO_JSON(NetType, netType_);
          DARABONBA_PTR_TO_JSON(Port, port_);
        };
        friend void from_json(const Darabonba::Json& j, NetInfoItems& obj) { 
          DARABONBA_PTR_FROM_JSON(ConnectionString, connectionString_);
          DARABONBA_PTR_FROM_JSON(NetType, netType_);
          DARABONBA_PTR_FROM_JSON(Port, port_);
        };
        NetInfoItems() = default ;
        NetInfoItems(const NetInfoItems &) = default ;
        NetInfoItems(NetInfoItems &&) = default ;
        NetInfoItems(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NetInfoItems() = default ;
        NetInfoItems& operator=(const NetInfoItems &) = default ;
        NetInfoItems& operator=(NetInfoItems &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->connectionString_ == nullptr
        && this->netType_ == nullptr && this->port_ == nullptr; };
        // connectionString Field Functions 
        bool hasConnectionString() const { return this->connectionString_ != nullptr;};
        void deleteConnectionString() { this->connectionString_ = nullptr;};
        inline string getConnectionString() const { DARABONBA_PTR_GET_DEFAULT(connectionString_, "") };
        inline NetInfoItems& setConnectionString(string connectionString) { DARABONBA_PTR_SET_VALUE(connectionString_, connectionString) };


        // netType Field Functions 
        bool hasNetType() const { return this->netType_ != nullptr;};
        void deleteNetType() { this->netType_ = nullptr;};
        inline string getNetType() const { DARABONBA_PTR_GET_DEFAULT(netType_, "") };
        inline NetInfoItems& setNetType(string netType) { DARABONBA_PTR_SET_VALUE(netType_, netType) };


        // port Field Functions 
        bool hasPort() const { return this->port_ != nullptr;};
        void deletePort() { this->port_ = nullptr;};
        inline string getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, "") };
        inline NetInfoItems& setPort(string port) { DARABONBA_PTR_SET_VALUE(port_, port) };


      protected:
        // The database endpoint.
        shared_ptr<string> connectionString_ {};
        // The network type of the connection string. Valid values:
        // 
        // - **Public**: public endpoint.
        // - **Private**: private endpoint.
        // - **Inner**: private endpoint (classic network).
        shared_ptr<string> netType_ {};
        // The port number.
        shared_ptr<string> port_ {};
      };

      virtual bool empty() const override { return this->netInfoItems_ == nullptr; };
      // netInfoItems Field Functions 
      bool hasNetInfoItems() const { return this->netInfoItems_ != nullptr;};
      void deleteNetInfoItems() { this->netInfoItems_ = nullptr;};
      inline const vector<EndpointList::NetInfoItems> & getNetInfoItems() const { DARABONBA_PTR_GET_CONST(netInfoItems_, vector<EndpointList::NetInfoItems>) };
      inline vector<EndpointList::NetInfoItems> getNetInfoItems() { DARABONBA_PTR_GET(netInfoItems_, vector<EndpointList::NetInfoItems>) };
      inline EndpointList& setNetInfoItems(const vector<EndpointList::NetInfoItems> & netInfoItems) { DARABONBA_PTR_SET_VALUE(netInfoItems_, netInfoItems) };
      inline EndpointList& setNetInfoItems(vector<EndpointList::NetInfoItems> && netInfoItems) { DARABONBA_PTR_SET_RVALUE(netInfoItems_, netInfoItems) };


    protected:
      // The list of network information of the instance.
      shared_ptr<vector<EndpointList::NetInfoItems>> netInfoItems_ {};
    };

    class DBNodes : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DBNodes& obj) { 
        DARABONBA_PTR_TO_JSON(ChildVolumes, childVolumes_);
        DARABONBA_PTR_TO_JSON(Command, command_);
        DARABONBA_PTR_TO_JSON(ContainerEnv, containerEnv_);
        DARABONBA_PTR_TO_JSON(CpuCores, cpuCores_);
        DARABONBA_PTR_TO_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_TO_JSON(CurrentCapacity, currentCapacity_);
        DARABONBA_PTR_TO_JSON(CustomModelName, customModelName_);
        DARABONBA_PTR_TO_JSON(DBInstanceClass, DBInstanceClass_);
        DARABONBA_PTR_TO_JSON(DBInstanceStatus, DBInstanceStatus_);
        DARABONBA_PTR_TO_JSON(DBInstanceStatusDesc, DBInstanceStatusDesc_);
        DARABONBA_PTR_TO_JSON(DBNodeClass, DBNodeClass_);
        DARABONBA_PTR_TO_JSON(DBNodeDescription, DBNodeDescription_);
        DARABONBA_PTR_TO_JSON(DBNodeId, DBNodeId_);
        DARABONBA_PTR_TO_JSON(DBNodeStatus, DBNodeStatus_);
        DARABONBA_PTR_TO_JSON(DedicatedHostModel, dedicatedHostModel_);
        DARABONBA_PTR_TO_JSON(DeployForm, deployForm_);
        DARABONBA_PTR_TO_JSON(DirectCommand, directCommand_);
        DARABONBA_PTR_TO_JSON(DisplayModelName, displayModelName_);
        DARABONBA_PTR_TO_JSON(GPU, GPU_);
        DARABONBA_PTR_TO_JSON(ImageName, imageName_);
        DARABONBA_PTR_TO_JSON(LinkIP, linkIP_);
        DARABONBA_PTR_TO_JSON(LogIndex, logIndex_);
        DARABONBA_PTR_TO_JSON(MemorySize, memorySize_);
        DARABONBA_ANY_TO_JSON(ModelId, modelId_);
        DARABONBA_PTR_TO_JSON(ModelName, modelName_);
        DARABONBA_ANY_TO_JSON(ModelParams, modelParams_);
        DARABONBA_PTR_TO_JSON(ModelSpaceName, modelSpaceName_);
        DARABONBA_PTR_TO_JSON(ModelType, modelType_);
        DARABONBA_PTR_TO_JSON(PublicIp, publicIp_);
        DARABONBA_PTR_TO_JSON(SupportedApis, supportedApis_);
        DARABONBA_PTR_TO_JSON(VNodeId, VNodeId_);
        DARABONBA_PTR_TO_JSON(VPCId, VPCId_);
        DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
        DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
      };
      friend void from_json(const Darabonba::Json& j, DBNodes& obj) { 
        DARABONBA_PTR_FROM_JSON(ChildVolumes, childVolumes_);
        DARABONBA_PTR_FROM_JSON(Command, command_);
        DARABONBA_PTR_FROM_JSON(ContainerEnv, containerEnv_);
        DARABONBA_PTR_FROM_JSON(CpuCores, cpuCores_);
        DARABONBA_PTR_FROM_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_FROM_JSON(CurrentCapacity, currentCapacity_);
        DARABONBA_PTR_FROM_JSON(CustomModelName, customModelName_);
        DARABONBA_PTR_FROM_JSON(DBInstanceClass, DBInstanceClass_);
        DARABONBA_PTR_FROM_JSON(DBInstanceStatus, DBInstanceStatus_);
        DARABONBA_PTR_FROM_JSON(DBInstanceStatusDesc, DBInstanceStatusDesc_);
        DARABONBA_PTR_FROM_JSON(DBNodeClass, DBNodeClass_);
        DARABONBA_PTR_FROM_JSON(DBNodeDescription, DBNodeDescription_);
        DARABONBA_PTR_FROM_JSON(DBNodeId, DBNodeId_);
        DARABONBA_PTR_FROM_JSON(DBNodeStatus, DBNodeStatus_);
        DARABONBA_PTR_FROM_JSON(DedicatedHostModel, dedicatedHostModel_);
        DARABONBA_PTR_FROM_JSON(DeployForm, deployForm_);
        DARABONBA_PTR_FROM_JSON(DirectCommand, directCommand_);
        DARABONBA_PTR_FROM_JSON(DisplayModelName, displayModelName_);
        DARABONBA_PTR_FROM_JSON(GPU, GPU_);
        DARABONBA_PTR_FROM_JSON(ImageName, imageName_);
        DARABONBA_PTR_FROM_JSON(LinkIP, linkIP_);
        DARABONBA_PTR_FROM_JSON(LogIndex, logIndex_);
        DARABONBA_PTR_FROM_JSON(MemorySize, memorySize_);
        DARABONBA_ANY_FROM_JSON(ModelId, modelId_);
        DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
        DARABONBA_ANY_FROM_JSON(ModelParams, modelParams_);
        DARABONBA_PTR_FROM_JSON(ModelSpaceName, modelSpaceName_);
        DARABONBA_PTR_FROM_JSON(ModelType, modelType_);
        DARABONBA_PTR_FROM_JSON(PublicIp, publicIp_);
        DARABONBA_PTR_FROM_JSON(SupportedApis, supportedApis_);
        DARABONBA_PTR_FROM_JSON(VNodeId, VNodeId_);
        DARABONBA_PTR_FROM_JSON(VPCId, VPCId_);
        DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
        DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
      };
      DBNodes() = default ;
      DBNodes(const DBNodes &) = default ;
      DBNodes(DBNodes &&) = default ;
      DBNodes(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DBNodes() = default ;
      DBNodes& operator=(const DBNodes &) = default ;
      DBNodes& operator=(DBNodes &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SupportedApis : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SupportedApis& obj) { 
          DARABONBA_PTR_TO_JSON(ApiName, apiName_);
          DARABONBA_PTR_TO_JSON(GenerationMode, generationMode_);
          DARABONBA_PTR_TO_JSON(Path, path_);
          DARABONBA_PTR_TO_JSON(Protocol, protocol_);
        };
        friend void from_json(const Darabonba::Json& j, SupportedApis& obj) { 
          DARABONBA_PTR_FROM_JSON(ApiName, apiName_);
          DARABONBA_PTR_FROM_JSON(GenerationMode, generationMode_);
          DARABONBA_PTR_FROM_JSON(Path, path_);
          DARABONBA_PTR_FROM_JSON(Protocol, protocol_);
        };
        SupportedApis() = default ;
        SupportedApis(const SupportedApis &) = default ;
        SupportedApis(SupportedApis &&) = default ;
        SupportedApis(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SupportedApis() = default ;
        SupportedApis& operator=(const SupportedApis &) = default ;
        SupportedApis& operator=(SupportedApis &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->apiName_ == nullptr
        && this->generationMode_ == nullptr && this->path_ == nullptr && this->protocol_ == nullptr; };
        // apiName Field Functions 
        bool hasApiName() const { return this->apiName_ != nullptr;};
        void deleteApiName() { this->apiName_ = nullptr;};
        inline string getApiName() const { DARABONBA_PTR_GET_DEFAULT(apiName_, "") };
        inline SupportedApis& setApiName(string apiName) { DARABONBA_PTR_SET_VALUE(apiName_, apiName) };


        // generationMode Field Functions 
        bool hasGenerationMode() const { return this->generationMode_ != nullptr;};
        void deleteGenerationMode() { this->generationMode_ = nullptr;};
        inline string getGenerationMode() const { DARABONBA_PTR_GET_DEFAULT(generationMode_, "") };
        inline SupportedApis& setGenerationMode(string generationMode) { DARABONBA_PTR_SET_VALUE(generationMode_, generationMode) };


        // path Field Functions 
        bool hasPath() const { return this->path_ != nullptr;};
        void deletePath() { this->path_ = nullptr;};
        inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
        inline SupportedApis& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


        // protocol Field Functions 
        bool hasProtocol() const { return this->protocol_ != nullptr;};
        void deleteProtocol() { this->protocol_ = nullptr;};
        inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
        inline SupportedApis& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


      protected:
        // The name of the API supported by the database node.
        shared_ptr<string> apiName_ {};
        // The generation mode of the API.
        shared_ptr<string> generationMode_ {};
        // The path of the supported API.
        shared_ptr<string> path_ {};
        // The protocol type of the supported API.
        shared_ptr<string> protocol_ {};
      };

      class ChildVolumes : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ChildVolumes& obj) { 
          DARABONBA_PTR_TO_JSON(MountPath, mountPath_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(SizeGB, sizeGB_);
          DARABONBA_PTR_TO_JSON(StorageCategory, storageCategory_);
          DARABONBA_PTR_TO_JSON(StorageType, storageType_);
        };
        friend void from_json(const Darabonba::Json& j, ChildVolumes& obj) { 
          DARABONBA_PTR_FROM_JSON(MountPath, mountPath_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(SizeGB, sizeGB_);
          DARABONBA_PTR_FROM_JSON(StorageCategory, storageCategory_);
          DARABONBA_PTR_FROM_JSON(StorageType, storageType_);
        };
        ChildVolumes() = default ;
        ChildVolumes(const ChildVolumes &) = default ;
        ChildVolumes(ChildVolumes &&) = default ;
        ChildVolumes(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ChildVolumes() = default ;
        ChildVolumes& operator=(const ChildVolumes &) = default ;
        ChildVolumes& operator=(ChildVolumes &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->mountPath_ == nullptr
        && this->name_ == nullptr && this->sizeGB_ == nullptr && this->storageCategory_ == nullptr && this->storageType_ == nullptr; };
        // mountPath Field Functions 
        bool hasMountPath() const { return this->mountPath_ != nullptr;};
        void deleteMountPath() { this->mountPath_ = nullptr;};
        inline string getMountPath() const { DARABONBA_PTR_GET_DEFAULT(mountPath_, "") };
        inline ChildVolumes& setMountPath(string mountPath) { DARABONBA_PTR_SET_VALUE(mountPath_, mountPath) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline ChildVolumes& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // sizeGB Field Functions 
        bool hasSizeGB() const { return this->sizeGB_ != nullptr;};
        void deleteSizeGB() { this->sizeGB_ = nullptr;};
        inline string getSizeGB() const { DARABONBA_PTR_GET_DEFAULT(sizeGB_, "") };
        inline ChildVolumes& setSizeGB(string sizeGB) { DARABONBA_PTR_SET_VALUE(sizeGB_, sizeGB) };


        // storageCategory Field Functions 
        bool hasStorageCategory() const { return this->storageCategory_ != nullptr;};
        void deleteStorageCategory() { this->storageCategory_ = nullptr;};
        inline string getStorageCategory() const { DARABONBA_PTR_GET_DEFAULT(storageCategory_, "") };
        inline ChildVolumes& setStorageCategory(string storageCategory) { DARABONBA_PTR_SET_VALUE(storageCategory_, storageCategory) };


        // storageType Field Functions 
        bool hasStorageType() const { return this->storageType_ != nullptr;};
        void deleteStorageType() { this->storageType_ = nullptr;};
        inline string getStorageType() const { DARABONBA_PTR_GET_DEFAULT(storageType_, "") };
        inline ChildVolumes& setStorageType(string storageType) { DARABONBA_PTR_SET_VALUE(storageType_, storageType) };


      protected:
        // The actual mount path.
        shared_ptr<string> mountPath_ {};
        // The name of the cloud disk.
        shared_ptr<string> name_ {};
        // The size of the cloud disk.
        shared_ptr<string> sizeGB_ {};
        // The storage type.
        shared_ptr<string> storageCategory_ {};
        // The storage class.
        shared_ptr<string> storageType_ {};
      };

      virtual bool empty() const override { return this->childVolumes_ == nullptr
        && this->command_ == nullptr && this->containerEnv_ == nullptr && this->cpuCores_ == nullptr && this->creationTime_ == nullptr && this->currentCapacity_ == nullptr
        && this->customModelName_ == nullptr && this->DBInstanceClass_ == nullptr && this->DBInstanceStatus_ == nullptr && this->DBInstanceStatusDesc_ == nullptr && this->DBNodeClass_ == nullptr
        && this->DBNodeDescription_ == nullptr && this->DBNodeId_ == nullptr && this->DBNodeStatus_ == nullptr && this->dedicatedHostModel_ == nullptr && this->deployForm_ == nullptr
        && this->directCommand_ == nullptr && this->displayModelName_ == nullptr && this->GPU_ == nullptr && this->imageName_ == nullptr && this->linkIP_ == nullptr
        && this->logIndex_ == nullptr && this->memorySize_ == nullptr && this->modelId_ == nullptr && this->modelName_ == nullptr && this->modelParams_ == nullptr
        && this->modelSpaceName_ == nullptr && this->modelType_ == nullptr && this->publicIp_ == nullptr && this->supportedApis_ == nullptr && this->VNodeId_ == nullptr
        && this->VPCId_ == nullptr && this->vSwitchId_ == nullptr && this->zoneId_ == nullptr; };
      // childVolumes Field Functions 
      bool hasChildVolumes() const { return this->childVolumes_ != nullptr;};
      void deleteChildVolumes() { this->childVolumes_ = nullptr;};
      inline const vector<DBNodes::ChildVolumes> & getChildVolumes() const { DARABONBA_PTR_GET_CONST(childVolumes_, vector<DBNodes::ChildVolumes>) };
      inline vector<DBNodes::ChildVolumes> getChildVolumes() { DARABONBA_PTR_GET(childVolumes_, vector<DBNodes::ChildVolumes>) };
      inline DBNodes& setChildVolumes(const vector<DBNodes::ChildVolumes> & childVolumes) { DARABONBA_PTR_SET_VALUE(childVolumes_, childVolumes) };
      inline DBNodes& setChildVolumes(vector<DBNodes::ChildVolumes> && childVolumes) { DARABONBA_PTR_SET_RVALUE(childVolumes_, childVolumes) };


      // command Field Functions 
      bool hasCommand() const { return this->command_ != nullptr;};
      void deleteCommand() { this->command_ = nullptr;};
      inline string getCommand() const { DARABONBA_PTR_GET_DEFAULT(command_, "") };
      inline DBNodes& setCommand(string command) { DARABONBA_PTR_SET_VALUE(command_, command) };


      // containerEnv Field Functions 
      bool hasContainerEnv() const { return this->containerEnv_ != nullptr;};
      void deleteContainerEnv() { this->containerEnv_ = nullptr;};
      inline const map<string, string> & getContainerEnv() const { DARABONBA_PTR_GET_CONST(containerEnv_, map<string, string>) };
      inline map<string, string> getContainerEnv() { DARABONBA_PTR_GET(containerEnv_, map<string, string>) };
      inline DBNodes& setContainerEnv(const map<string, string> & containerEnv) { DARABONBA_PTR_SET_VALUE(containerEnv_, containerEnv) };
      inline DBNodes& setContainerEnv(map<string, string> && containerEnv) { DARABONBA_PTR_SET_RVALUE(containerEnv_, containerEnv) };


      // cpuCores Field Functions 
      bool hasCpuCores() const { return this->cpuCores_ != nullptr;};
      void deleteCpuCores() { this->cpuCores_ = nullptr;};
      inline string getCpuCores() const { DARABONBA_PTR_GET_DEFAULT(cpuCores_, "") };
      inline DBNodes& setCpuCores(string cpuCores) { DARABONBA_PTR_SET_VALUE(cpuCores_, cpuCores) };


      // creationTime Field Functions 
      bool hasCreationTime() const { return this->creationTime_ != nullptr;};
      void deleteCreationTime() { this->creationTime_ = nullptr;};
      inline string getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, "") };
      inline DBNodes& setCreationTime(string creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


      // currentCapacity Field Functions 
      bool hasCurrentCapacity() const { return this->currentCapacity_ != nullptr;};
      void deleteCurrentCapacity() { this->currentCapacity_ = nullptr;};
      inline int64_t getCurrentCapacity() const { DARABONBA_PTR_GET_DEFAULT(currentCapacity_, 0L) };
      inline DBNodes& setCurrentCapacity(int64_t currentCapacity) { DARABONBA_PTR_SET_VALUE(currentCapacity_, currentCapacity) };


      // customModelName Field Functions 
      bool hasCustomModelName() const { return this->customModelName_ != nullptr;};
      void deleteCustomModelName() { this->customModelName_ = nullptr;};
      inline string getCustomModelName() const { DARABONBA_PTR_GET_DEFAULT(customModelName_, "") };
      inline DBNodes& setCustomModelName(string customModelName) { DARABONBA_PTR_SET_VALUE(customModelName_, customModelName) };


      // DBInstanceClass Field Functions 
      bool hasDBInstanceClass() const { return this->DBInstanceClass_ != nullptr;};
      void deleteDBInstanceClass() { this->DBInstanceClass_ = nullptr;};
      inline string getDBInstanceClass() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceClass_, "") };
      inline DBNodes& setDBInstanceClass(string DBInstanceClass) { DARABONBA_PTR_SET_VALUE(DBInstanceClass_, DBInstanceClass) };


      // DBInstanceStatus Field Functions 
      bool hasDBInstanceStatus() const { return this->DBInstanceStatus_ != nullptr;};
      void deleteDBInstanceStatus() { this->DBInstanceStatus_ = nullptr;};
      inline string getDBInstanceStatus() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceStatus_, "") };
      inline DBNodes& setDBInstanceStatus(string DBInstanceStatus) { DARABONBA_PTR_SET_VALUE(DBInstanceStatus_, DBInstanceStatus) };


      // DBInstanceStatusDesc Field Functions 
      bool hasDBInstanceStatusDesc() const { return this->DBInstanceStatusDesc_ != nullptr;};
      void deleteDBInstanceStatusDesc() { this->DBInstanceStatusDesc_ = nullptr;};
      inline string getDBInstanceStatusDesc() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceStatusDesc_, "") };
      inline DBNodes& setDBInstanceStatusDesc(string DBInstanceStatusDesc) { DARABONBA_PTR_SET_VALUE(DBInstanceStatusDesc_, DBInstanceStatusDesc) };


      // DBNodeClass Field Functions 
      bool hasDBNodeClass() const { return this->DBNodeClass_ != nullptr;};
      void deleteDBNodeClass() { this->DBNodeClass_ = nullptr;};
      inline string getDBNodeClass() const { DARABONBA_PTR_GET_DEFAULT(DBNodeClass_, "") };
      inline DBNodes& setDBNodeClass(string DBNodeClass) { DARABONBA_PTR_SET_VALUE(DBNodeClass_, DBNodeClass) };


      // DBNodeDescription Field Functions 
      bool hasDBNodeDescription() const { return this->DBNodeDescription_ != nullptr;};
      void deleteDBNodeDescription() { this->DBNodeDescription_ = nullptr;};
      inline string getDBNodeDescription() const { DARABONBA_PTR_GET_DEFAULT(DBNodeDescription_, "") };
      inline DBNodes& setDBNodeDescription(string DBNodeDescription) { DARABONBA_PTR_SET_VALUE(DBNodeDescription_, DBNodeDescription) };


      // DBNodeId Field Functions 
      bool hasDBNodeId() const { return this->DBNodeId_ != nullptr;};
      void deleteDBNodeId() { this->DBNodeId_ = nullptr;};
      inline string getDBNodeId() const { DARABONBA_PTR_GET_DEFAULT(DBNodeId_, "") };
      inline DBNodes& setDBNodeId(string DBNodeId) { DARABONBA_PTR_SET_VALUE(DBNodeId_, DBNodeId) };


      // DBNodeStatus Field Functions 
      bool hasDBNodeStatus() const { return this->DBNodeStatus_ != nullptr;};
      void deleteDBNodeStatus() { this->DBNodeStatus_ = nullptr;};
      inline string getDBNodeStatus() const { DARABONBA_PTR_GET_DEFAULT(DBNodeStatus_, "") };
      inline DBNodes& setDBNodeStatus(string DBNodeStatus) { DARABONBA_PTR_SET_VALUE(DBNodeStatus_, DBNodeStatus) };


      // dedicatedHostModel Field Functions 
      bool hasDedicatedHostModel() const { return this->dedicatedHostModel_ != nullptr;};
      void deleteDedicatedHostModel() { this->dedicatedHostModel_ = nullptr;};
      inline bool getDedicatedHostModel() const { DARABONBA_PTR_GET_DEFAULT(dedicatedHostModel_, false) };
      inline DBNodes& setDedicatedHostModel(bool dedicatedHostModel) { DARABONBA_PTR_SET_VALUE(dedicatedHostModel_, dedicatedHostModel) };


      // deployForm Field Functions 
      bool hasDeployForm() const { return this->deployForm_ != nullptr;};
      void deleteDeployForm() { this->deployForm_ = nullptr;};
      inline string getDeployForm() const { DARABONBA_PTR_GET_DEFAULT(deployForm_, "") };
      inline DBNodes& setDeployForm(string deployForm) { DARABONBA_PTR_SET_VALUE(deployForm_, deployForm) };


      // directCommand Field Functions 
      bool hasDirectCommand() const { return this->directCommand_ != nullptr;};
      void deleteDirectCommand() { this->directCommand_ = nullptr;};
      inline string getDirectCommand() const { DARABONBA_PTR_GET_DEFAULT(directCommand_, "") };
      inline DBNodes& setDirectCommand(string directCommand) { DARABONBA_PTR_SET_VALUE(directCommand_, directCommand) };


      // displayModelName Field Functions 
      bool hasDisplayModelName() const { return this->displayModelName_ != nullptr;};
      void deleteDisplayModelName() { this->displayModelName_ = nullptr;};
      inline string getDisplayModelName() const { DARABONBA_PTR_GET_DEFAULT(displayModelName_, "") };
      inline DBNodes& setDisplayModelName(string displayModelName) { DARABONBA_PTR_SET_VALUE(displayModelName_, displayModelName) };


      // GPU Field Functions 
      bool hasGPU() const { return this->GPU_ != nullptr;};
      void deleteGPU() { this->GPU_ = nullptr;};
      inline string getGPU() const { DARABONBA_PTR_GET_DEFAULT(GPU_, "") };
      inline DBNodes& setGPU(string GPU) { DARABONBA_PTR_SET_VALUE(GPU_, GPU) };


      // imageName Field Functions 
      bool hasImageName() const { return this->imageName_ != nullptr;};
      void deleteImageName() { this->imageName_ = nullptr;};
      inline string getImageName() const { DARABONBA_PTR_GET_DEFAULT(imageName_, "") };
      inline DBNodes& setImageName(string imageName) { DARABONBA_PTR_SET_VALUE(imageName_, imageName) };


      // linkIP Field Functions 
      bool hasLinkIP() const { return this->linkIP_ != nullptr;};
      void deleteLinkIP() { this->linkIP_ = nullptr;};
      inline string getLinkIP() const { DARABONBA_PTR_GET_DEFAULT(linkIP_, "") };
      inline DBNodes& setLinkIP(string linkIP) { DARABONBA_PTR_SET_VALUE(linkIP_, linkIP) };


      // logIndex Field Functions 
      bool hasLogIndex() const { return this->logIndex_ != nullptr;};
      void deleteLogIndex() { this->logIndex_ = nullptr;};
      inline string getLogIndex() const { DARABONBA_PTR_GET_DEFAULT(logIndex_, "") };
      inline DBNodes& setLogIndex(string logIndex) { DARABONBA_PTR_SET_VALUE(logIndex_, logIndex) };


      // memorySize Field Functions 
      bool hasMemorySize() const { return this->memorySize_ != nullptr;};
      void deleteMemorySize() { this->memorySize_ = nullptr;};
      inline string getMemorySize() const { DARABONBA_PTR_GET_DEFAULT(memorySize_, "") };
      inline DBNodes& setMemorySize(string memorySize) { DARABONBA_PTR_SET_VALUE(memorySize_, memorySize) };


      // modelId Field Functions 
      bool hasModelId() const { return this->modelId_ != nullptr;};
      void deleteModelId() { this->modelId_ = nullptr;};
      inline       const Darabonba::Json & getModelId() const { DARABONBA_GET(modelId_) };
      Darabonba::Json & getModelId() { DARABONBA_GET(modelId_) };
      inline DBNodes& setModelId(const Darabonba::Json & modelId) { DARABONBA_SET_VALUE(modelId_, modelId) };
      inline DBNodes& setModelId(Darabonba::Json && modelId) { DARABONBA_SET_RVALUE(modelId_, modelId) };


      // modelName Field Functions 
      bool hasModelName() const { return this->modelName_ != nullptr;};
      void deleteModelName() { this->modelName_ = nullptr;};
      inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
      inline DBNodes& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


      // modelParams Field Functions 
      bool hasModelParams() const { return this->modelParams_ != nullptr;};
      void deleteModelParams() { this->modelParams_ = nullptr;};
      inline       const Darabonba::Json & getModelParams() const { DARABONBA_GET(modelParams_) };
      Darabonba::Json & getModelParams() { DARABONBA_GET(modelParams_) };
      inline DBNodes& setModelParams(const Darabonba::Json & modelParams) { DARABONBA_SET_VALUE(modelParams_, modelParams) };
      inline DBNodes& setModelParams(Darabonba::Json && modelParams) { DARABONBA_SET_RVALUE(modelParams_, modelParams) };


      // modelSpaceName Field Functions 
      bool hasModelSpaceName() const { return this->modelSpaceName_ != nullptr;};
      void deleteModelSpaceName() { this->modelSpaceName_ = nullptr;};
      inline string getModelSpaceName() const { DARABONBA_PTR_GET_DEFAULT(modelSpaceName_, "") };
      inline DBNodes& setModelSpaceName(string modelSpaceName) { DARABONBA_PTR_SET_VALUE(modelSpaceName_, modelSpaceName) };


      // modelType Field Functions 
      bool hasModelType() const { return this->modelType_ != nullptr;};
      void deleteModelType() { this->modelType_ = nullptr;};
      inline string getModelType() const { DARABONBA_PTR_GET_DEFAULT(modelType_, "") };
      inline DBNodes& setModelType(string modelType) { DARABONBA_PTR_SET_VALUE(modelType_, modelType) };


      // publicIp Field Functions 
      bool hasPublicIp() const { return this->publicIp_ != nullptr;};
      void deletePublicIp() { this->publicIp_ = nullptr;};
      inline string getPublicIp() const { DARABONBA_PTR_GET_DEFAULT(publicIp_, "") };
      inline DBNodes& setPublicIp(string publicIp) { DARABONBA_PTR_SET_VALUE(publicIp_, publicIp) };


      // supportedApis Field Functions 
      bool hasSupportedApis() const { return this->supportedApis_ != nullptr;};
      void deleteSupportedApis() { this->supportedApis_ = nullptr;};
      inline const vector<DBNodes::SupportedApis> & getSupportedApis() const { DARABONBA_PTR_GET_CONST(supportedApis_, vector<DBNodes::SupportedApis>) };
      inline vector<DBNodes::SupportedApis> getSupportedApis() { DARABONBA_PTR_GET(supportedApis_, vector<DBNodes::SupportedApis>) };
      inline DBNodes& setSupportedApis(const vector<DBNodes::SupportedApis> & supportedApis) { DARABONBA_PTR_SET_VALUE(supportedApis_, supportedApis) };
      inline DBNodes& setSupportedApis(vector<DBNodes::SupportedApis> && supportedApis) { DARABONBA_PTR_SET_RVALUE(supportedApis_, supportedApis) };


      // VNodeId Field Functions 
      bool hasVNodeId() const { return this->VNodeId_ != nullptr;};
      void deleteVNodeId() { this->VNodeId_ = nullptr;};
      inline string getVNodeId() const { DARABONBA_PTR_GET_DEFAULT(VNodeId_, "") };
      inline DBNodes& setVNodeId(string VNodeId) { DARABONBA_PTR_SET_VALUE(VNodeId_, VNodeId) };


      // VPCId Field Functions 
      bool hasVPCId() const { return this->VPCId_ != nullptr;};
      void deleteVPCId() { this->VPCId_ = nullptr;};
      inline string getVPCId() const { DARABONBA_PTR_GET_DEFAULT(VPCId_, "") };
      inline DBNodes& setVPCId(string VPCId) { DARABONBA_PTR_SET_VALUE(VPCId_, VPCId) };


      // vSwitchId Field Functions 
      bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
      void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
      inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
      inline DBNodes& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


      // zoneId Field Functions 
      bool hasZoneId() const { return this->zoneId_ != nullptr;};
      void deleteZoneId() { this->zoneId_ = nullptr;};
      inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
      inline DBNodes& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


    protected:
      // The list of data cloud disks.
      shared_ptr<vector<DBNodes::ChildVolumes>> childVolumes_ {};
      // The startup command currently used by the model. This field is an empty string if no record exists.
      shared_ptr<string> command_ {};
      // The container environment variable dictionary. The case of business keys and the nested JSON value types are preserved.
      shared_ptr<map<string, string>> containerEnv_ {};
      // The number of CPU cores of the node.
      shared_ptr<string> cpuCores_ {};
      // The creation time.
      // 
      // The time follows the ISO 8601 standard in the yyyy-MM-ddTHH:mm:ssZ format. The time is displayed in UTC.
      shared_ptr<string> creationTime_ {};
      // The capacity of the model instance. This field is not returned if the read operation fails.
      shared_ptr<int64_t> currentCapacity_ {};
      // The registered asset name of the custom model.
      shared_ptr<string> customModelName_ {};
      // The specification code of the model instance. This parameter is empty when the code cannot be determined.
      shared_ptr<string> DBInstanceClass_ {};
      // The model instance status. This uses the same criteria as the single-instance view.
      shared_ptr<string> DBInstanceStatus_ {};
      // The description of the model instance status.
      shared_ptr<string> DBInstanceStatusDesc_ {};
      // The cluster specifications.
      shared_ptr<string> DBNodeClass_ {};
      // The node description.
      shared_ptr<string> DBNodeDescription_ {};
      // The node ID.
      shared_ptr<string> DBNodeId_ {};
      // The node status. Valid values:
      // * **Creating**: The node is being created. 
      // * **Running**: The node is running. 
      // * **Deleting**: The node is being deleted.  
      // * **Rebooting**: The node is being restarted.  
      // * **DBNodeCreating**: Nodes are being added.  
      // * **DBNodeDeleting**: Nodes are being deleted. 
      // * **ClassChanging**: The node specifications are being modified.  
      // * **MinorVersionUpgrading**: The minor version is being upgraded.
      // * **Maintaining**: The instance is being maintained.  
      // * **Switching**: The node is being switched.
      shared_ptr<string> DBNodeStatus_ {};
      // The collection gating identifier of the dedicated model. For the deployment form, see DeployForm. This parameter is not returned when the identifier is unknown.
      shared_ptr<bool> dedicatedHostModel_ {};
      // The deployment form. Valid values: shared and dedicated. This value is not inferred from DedicatedHostModel.
      shared_ptr<string> deployForm_ {};
      // The direct startup command registered for the dedicated model.
      shared_ptr<string> directCommand_ {};
      // The current client-facing invocation name of the model instance.
      shared_ptr<string> displayModelName_ {};
      // The number of GPUs.
      shared_ptr<string> GPU_ {};
      // The current running image of the single model. This parameter is empty when the image is unknown, and no fallback image is registered.
      shared_ptr<string> imageName_ {};
      // The private IP address.
      shared_ptr<string> linkIP_ {};
      // The log indexing of the worker node.
      shared_ptr<string> logIndex_ {};
      // The memory size of the node. Unit: MB.
      shared_ptr<string> memorySize_ {};
      // The valid registration ID of the custom model. This parameter is empty for public models or when the ID is unknown.
      Darabonba::Json modelId_ {};
      // The model name.
      shared_ptr<string> modelName_ {};
      // The model parameter dictionary. The case of business keys and the nested JSON value types are preserved.
      Darabonba::Json modelParams_ {};
      // The name of the space to which the model belongs.
      shared_ptr<string> modelSpaceName_ {};
      // The model type.
      shared_ptr<string> modelType_ {};
      // The public IP address.
      shared_ptr<string> publicIp_ {};
      // The supported APIs.
      shared_ptr<vector<DBNodes::SupportedApis>> supportedApis_ {};
      // The ID of the Kubernetes virtual node.
      shared_ptr<string> VNodeId_ {};
      // The VPC ID.
      shared_ptr<string> VPCId_ {};
      // The vSwitch ID.
      shared_ptr<string> vSwitchId_ {};
      // The zone.
      shared_ptr<string> zoneId_ {};
    };

    virtual bool empty() const override { return this->aiNodeType_ == nullptr
        && this->apiKey_ == nullptr && this->baseModelName_ == nullptr && this->command_ == nullptr && this->containerEnv_ == nullptr && this->creationTime_ == nullptr
        && this->currentCapacity_ == nullptr && this->customModelName_ == nullptr && this->customOssBucketName_ == nullptr && this->customOssBucketPath_ == nullptr && this->customOssPath_ == nullptr
        && this->DBClusterDescription_ == nullptr && this->DBClusterId_ == nullptr && this->DBClusterStatus_ == nullptr && this->DBInstanceStatusDesc_ == nullptr && this->DBNodes_ == nullptr
        && this->DBVersion_ == nullptr && this->dedicatedHostModel_ == nullptr && this->deployForm_ == nullptr && this->directCommand_ == nullptr && this->displayModelName_ == nullptr
        && this->ecsSecurityGroupId_ == nullptr && this->endpointList_ == nullptr && this->engineMetricCollectEnabled_ == nullptr && this->expireTime_ == nullptr && this->expired_ == nullptr
        && this->gatewayId_ == nullptr && this->gpuMetricCollectEnabled_ == nullptr && this->imageName_ == nullptr && this->inferenceEngine_ == nullptr && this->internalIp_ == nullptr
        && this->items_ == nullptr && this->KVCacheInstanceId_ == nullptr && this->kubeClusterId_ == nullptr && this->lockMode_ == nullptr && this->maxQPM_ == nullptr
        && this->maxTPM_ == nullptr && this->modelId_ == nullptr && this->modelName_ == nullptr && this->modelParams_ == nullptr && this->modelSpaceName_ == nullptr
        && this->modelType_ == nullptr && this->ossPath_ == nullptr && this->payType_ == nullptr && this->pfsInstanceId_ == nullptr && this->pfsPath_ == nullptr
        && this->previousCustomOssPath_ == nullptr && this->publicIp_ == nullptr && this->publicWeightId_ == nullptr && this->regionId_ == nullptr && this->requestId_ == nullptr
        && this->runType_ == nullptr && this->securityIPGroups_ == nullptr && this->source_ == nullptr && this->storageType_ == nullptr && this->supportedApis_ == nullptr
        && this->timeSlicesInfo_ == nullptr && this->timeSlicesType_ == nullptr && this->VPCId_ == nullptr && this->vSwitchId_ == nullptr && this->vnodeKubernetesConfig_ == nullptr
        && this->volumes_ == nullptr && this->zoneId_ == nullptr && this->zoneIds_ == nullptr; };
    // aiNodeType Field Functions 
    bool hasAiNodeType() const { return this->aiNodeType_ != nullptr;};
    void deleteAiNodeType() { this->aiNodeType_ = nullptr;};
    inline string getAiNodeType() const { DARABONBA_PTR_GET_DEFAULT(aiNodeType_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setAiNodeType(string aiNodeType) { DARABONBA_PTR_SET_VALUE(aiNodeType_, aiNodeType) };


    // apiKey Field Functions 
    bool hasApiKey() const { return this->apiKey_ != nullptr;};
    void deleteApiKey() { this->apiKey_ = nullptr;};
    inline string getApiKey() const { DARABONBA_PTR_GET_DEFAULT(apiKey_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setApiKey(string apiKey) { DARABONBA_PTR_SET_VALUE(apiKey_, apiKey) };


    // baseModelName Field Functions 
    bool hasBaseModelName() const { return this->baseModelName_ != nullptr;};
    void deleteBaseModelName() { this->baseModelName_ = nullptr;};
    inline string getBaseModelName() const { DARABONBA_PTR_GET_DEFAULT(baseModelName_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setBaseModelName(string baseModelName) { DARABONBA_PTR_SET_VALUE(baseModelName_, baseModelName) };


    // command Field Functions 
    bool hasCommand() const { return this->command_ != nullptr;};
    void deleteCommand() { this->command_ = nullptr;};
    inline string getCommand() const { DARABONBA_PTR_GET_DEFAULT(command_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setCommand(string command) { DARABONBA_PTR_SET_VALUE(command_, command) };


    // containerEnv Field Functions 
    bool hasContainerEnv() const { return this->containerEnv_ != nullptr;};
    void deleteContainerEnv() { this->containerEnv_ = nullptr;};
    inline const map<string, string> & getContainerEnv() const { DARABONBA_PTR_GET_CONST(containerEnv_, map<string, string>) };
    inline map<string, string> getContainerEnv() { DARABONBA_PTR_GET(containerEnv_, map<string, string>) };
    inline DescribeAIDBClusterAttributeResponseBody& setContainerEnv(const map<string, string> & containerEnv) { DARABONBA_PTR_SET_VALUE(containerEnv_, containerEnv) };
    inline DescribeAIDBClusterAttributeResponseBody& setContainerEnv(map<string, string> && containerEnv) { DARABONBA_PTR_SET_RVALUE(containerEnv_, containerEnv) };


    // creationTime Field Functions 
    bool hasCreationTime() const { return this->creationTime_ != nullptr;};
    void deleteCreationTime() { this->creationTime_ = nullptr;};
    inline string getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setCreationTime(string creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


    // currentCapacity Field Functions 
    bool hasCurrentCapacity() const { return this->currentCapacity_ != nullptr;};
    void deleteCurrentCapacity() { this->currentCapacity_ = nullptr;};
    inline int64_t getCurrentCapacity() const { DARABONBA_PTR_GET_DEFAULT(currentCapacity_, 0L) };
    inline DescribeAIDBClusterAttributeResponseBody& setCurrentCapacity(int64_t currentCapacity) { DARABONBA_PTR_SET_VALUE(currentCapacity_, currentCapacity) };


    // customModelName Field Functions 
    bool hasCustomModelName() const { return this->customModelName_ != nullptr;};
    void deleteCustomModelName() { this->customModelName_ = nullptr;};
    inline string getCustomModelName() const { DARABONBA_PTR_GET_DEFAULT(customModelName_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setCustomModelName(string customModelName) { DARABONBA_PTR_SET_VALUE(customModelName_, customModelName) };


    // customOssBucketName Field Functions 
    bool hasCustomOssBucketName() const { return this->customOssBucketName_ != nullptr;};
    void deleteCustomOssBucketName() { this->customOssBucketName_ = nullptr;};
    inline string getCustomOssBucketName() const { DARABONBA_PTR_GET_DEFAULT(customOssBucketName_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setCustomOssBucketName(string customOssBucketName) { DARABONBA_PTR_SET_VALUE(customOssBucketName_, customOssBucketName) };


    // customOssBucketPath Field Functions 
    bool hasCustomOssBucketPath() const { return this->customOssBucketPath_ != nullptr;};
    void deleteCustomOssBucketPath() { this->customOssBucketPath_ = nullptr;};
    inline string getCustomOssBucketPath() const { DARABONBA_PTR_GET_DEFAULT(customOssBucketPath_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setCustomOssBucketPath(string customOssBucketPath) { DARABONBA_PTR_SET_VALUE(customOssBucketPath_, customOssBucketPath) };


    // customOssPath Field Functions 
    bool hasCustomOssPath() const { return this->customOssPath_ != nullptr;};
    void deleteCustomOssPath() { this->customOssPath_ = nullptr;};
    inline string getCustomOssPath() const { DARABONBA_PTR_GET_DEFAULT(customOssPath_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setCustomOssPath(string customOssPath) { DARABONBA_PTR_SET_VALUE(customOssPath_, customOssPath) };


    // DBClusterDescription Field Functions 
    bool hasDBClusterDescription() const { return this->DBClusterDescription_ != nullptr;};
    void deleteDBClusterDescription() { this->DBClusterDescription_ = nullptr;};
    inline string getDBClusterDescription() const { DARABONBA_PTR_GET_DEFAULT(DBClusterDescription_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setDBClusterDescription(string DBClusterDescription) { DARABONBA_PTR_SET_VALUE(DBClusterDescription_, DBClusterDescription) };


    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // DBClusterStatus Field Functions 
    bool hasDBClusterStatus() const { return this->DBClusterStatus_ != nullptr;};
    void deleteDBClusterStatus() { this->DBClusterStatus_ = nullptr;};
    inline string getDBClusterStatus() const { DARABONBA_PTR_GET_DEFAULT(DBClusterStatus_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setDBClusterStatus(string DBClusterStatus) { DARABONBA_PTR_SET_VALUE(DBClusterStatus_, DBClusterStatus) };


    // DBInstanceStatusDesc Field Functions 
    bool hasDBInstanceStatusDesc() const { return this->DBInstanceStatusDesc_ != nullptr;};
    void deleteDBInstanceStatusDesc() { this->DBInstanceStatusDesc_ = nullptr;};
    inline string getDBInstanceStatusDesc() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceStatusDesc_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setDBInstanceStatusDesc(string DBInstanceStatusDesc) { DARABONBA_PTR_SET_VALUE(DBInstanceStatusDesc_, DBInstanceStatusDesc) };


    // DBNodes Field Functions 
    bool hasDBNodes() const { return this->DBNodes_ != nullptr;};
    void deleteDBNodes() { this->DBNodes_ = nullptr;};
    inline const vector<DescribeAIDBClusterAttributeResponseBody::DBNodes> & getDBNodes() const { DARABONBA_PTR_GET_CONST(DBNodes_, vector<DescribeAIDBClusterAttributeResponseBody::DBNodes>) };
    inline vector<DescribeAIDBClusterAttributeResponseBody::DBNodes> getDBNodes() { DARABONBA_PTR_GET(DBNodes_, vector<DescribeAIDBClusterAttributeResponseBody::DBNodes>) };
    inline DescribeAIDBClusterAttributeResponseBody& setDBNodes(const vector<DescribeAIDBClusterAttributeResponseBody::DBNodes> & dBNodes) { DARABONBA_PTR_SET_VALUE(DBNodes_, dBNodes) };
    inline DescribeAIDBClusterAttributeResponseBody& setDBNodes(vector<DescribeAIDBClusterAttributeResponseBody::DBNodes> && dBNodes) { DARABONBA_PTR_SET_RVALUE(DBNodes_, dBNodes) };


    // DBVersion Field Functions 
    bool hasDBVersion() const { return this->DBVersion_ != nullptr;};
    void deleteDBVersion() { this->DBVersion_ = nullptr;};
    inline string getDBVersion() const { DARABONBA_PTR_GET_DEFAULT(DBVersion_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setDBVersion(string DBVersion) { DARABONBA_PTR_SET_VALUE(DBVersion_, DBVersion) };


    // dedicatedHostModel Field Functions 
    bool hasDedicatedHostModel() const { return this->dedicatedHostModel_ != nullptr;};
    void deleteDedicatedHostModel() { this->dedicatedHostModel_ = nullptr;};
    inline bool getDedicatedHostModel() const { DARABONBA_PTR_GET_DEFAULT(dedicatedHostModel_, false) };
    inline DescribeAIDBClusterAttributeResponseBody& setDedicatedHostModel(bool dedicatedHostModel) { DARABONBA_PTR_SET_VALUE(dedicatedHostModel_, dedicatedHostModel) };


    // deployForm Field Functions 
    bool hasDeployForm() const { return this->deployForm_ != nullptr;};
    void deleteDeployForm() { this->deployForm_ = nullptr;};
    inline string getDeployForm() const { DARABONBA_PTR_GET_DEFAULT(deployForm_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setDeployForm(string deployForm) { DARABONBA_PTR_SET_VALUE(deployForm_, deployForm) };


    // directCommand Field Functions 
    bool hasDirectCommand() const { return this->directCommand_ != nullptr;};
    void deleteDirectCommand() { this->directCommand_ = nullptr;};
    inline string getDirectCommand() const { DARABONBA_PTR_GET_DEFAULT(directCommand_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setDirectCommand(string directCommand) { DARABONBA_PTR_SET_VALUE(directCommand_, directCommand) };


    // displayModelName Field Functions 
    bool hasDisplayModelName() const { return this->displayModelName_ != nullptr;};
    void deleteDisplayModelName() { this->displayModelName_ = nullptr;};
    inline string getDisplayModelName() const { DARABONBA_PTR_GET_DEFAULT(displayModelName_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setDisplayModelName(string displayModelName) { DARABONBA_PTR_SET_VALUE(displayModelName_, displayModelName) };


    // ecsSecurityGroupId Field Functions 
    bool hasEcsSecurityGroupId() const { return this->ecsSecurityGroupId_ != nullptr;};
    void deleteEcsSecurityGroupId() { this->ecsSecurityGroupId_ = nullptr;};
    inline string getEcsSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(ecsSecurityGroupId_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setEcsSecurityGroupId(string ecsSecurityGroupId) { DARABONBA_PTR_SET_VALUE(ecsSecurityGroupId_, ecsSecurityGroupId) };


    // endpointList Field Functions 
    bool hasEndpointList() const { return this->endpointList_ != nullptr;};
    void deleteEndpointList() { this->endpointList_ = nullptr;};
    inline const vector<DescribeAIDBClusterAttributeResponseBody::EndpointList> & getEndpointList() const { DARABONBA_PTR_GET_CONST(endpointList_, vector<DescribeAIDBClusterAttributeResponseBody::EndpointList>) };
    inline vector<DescribeAIDBClusterAttributeResponseBody::EndpointList> getEndpointList() { DARABONBA_PTR_GET(endpointList_, vector<DescribeAIDBClusterAttributeResponseBody::EndpointList>) };
    inline DescribeAIDBClusterAttributeResponseBody& setEndpointList(const vector<DescribeAIDBClusterAttributeResponseBody::EndpointList> & endpointList) { DARABONBA_PTR_SET_VALUE(endpointList_, endpointList) };
    inline DescribeAIDBClusterAttributeResponseBody& setEndpointList(vector<DescribeAIDBClusterAttributeResponseBody::EndpointList> && endpointList) { DARABONBA_PTR_SET_RVALUE(endpointList_, endpointList) };


    // engineMetricCollectEnabled Field Functions 
    bool hasEngineMetricCollectEnabled() const { return this->engineMetricCollectEnabled_ != nullptr;};
    void deleteEngineMetricCollectEnabled() { this->engineMetricCollectEnabled_ = nullptr;};
    inline bool getEngineMetricCollectEnabled() const { DARABONBA_PTR_GET_DEFAULT(engineMetricCollectEnabled_, false) };
    inline DescribeAIDBClusterAttributeResponseBody& setEngineMetricCollectEnabled(bool engineMetricCollectEnabled) { DARABONBA_PTR_SET_VALUE(engineMetricCollectEnabled_, engineMetricCollectEnabled) };


    // expireTime Field Functions 
    bool hasExpireTime() const { return this->expireTime_ != nullptr;};
    void deleteExpireTime() { this->expireTime_ = nullptr;};
    inline string getExpireTime() const { DARABONBA_PTR_GET_DEFAULT(expireTime_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setExpireTime(string expireTime) { DARABONBA_PTR_SET_VALUE(expireTime_, expireTime) };


    // expired Field Functions 
    bool hasExpired() const { return this->expired_ != nullptr;};
    void deleteExpired() { this->expired_ = nullptr;};
    inline bool getExpired() const { DARABONBA_PTR_GET_DEFAULT(expired_, false) };
    inline DescribeAIDBClusterAttributeResponseBody& setExpired(bool expired) { DARABONBA_PTR_SET_VALUE(expired_, expired) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // gpuMetricCollectEnabled Field Functions 
    bool hasGpuMetricCollectEnabled() const { return this->gpuMetricCollectEnabled_ != nullptr;};
    void deleteGpuMetricCollectEnabled() { this->gpuMetricCollectEnabled_ = nullptr;};
    inline bool getGpuMetricCollectEnabled() const { DARABONBA_PTR_GET_DEFAULT(gpuMetricCollectEnabled_, false) };
    inline DescribeAIDBClusterAttributeResponseBody& setGpuMetricCollectEnabled(bool gpuMetricCollectEnabled) { DARABONBA_PTR_SET_VALUE(gpuMetricCollectEnabled_, gpuMetricCollectEnabled) };


    // imageName Field Functions 
    bool hasImageName() const { return this->imageName_ != nullptr;};
    void deleteImageName() { this->imageName_ = nullptr;};
    inline string getImageName() const { DARABONBA_PTR_GET_DEFAULT(imageName_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setImageName(string imageName) { DARABONBA_PTR_SET_VALUE(imageName_, imageName) };


    // inferenceEngine Field Functions 
    bool hasInferenceEngine() const { return this->inferenceEngine_ != nullptr;};
    void deleteInferenceEngine() { this->inferenceEngine_ = nullptr;};
    inline string getInferenceEngine() const { DARABONBA_PTR_GET_DEFAULT(inferenceEngine_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setInferenceEngine(string inferenceEngine) { DARABONBA_PTR_SET_VALUE(inferenceEngine_, inferenceEngine) };


    // internalIp Field Functions 
    bool hasInternalIp() const { return this->internalIp_ != nullptr;};
    void deleteInternalIp() { this->internalIp_ = nullptr;};
    inline string getInternalIp() const { DARABONBA_PTR_GET_DEFAULT(internalIp_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setInternalIp(string internalIp) { DARABONBA_PTR_SET_VALUE(internalIp_, internalIp) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<DescribeAIDBClusterAttributeResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<DescribeAIDBClusterAttributeResponseBody::Items>) };
    inline vector<DescribeAIDBClusterAttributeResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<DescribeAIDBClusterAttributeResponseBody::Items>) };
    inline DescribeAIDBClusterAttributeResponseBody& setItems(const vector<DescribeAIDBClusterAttributeResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline DescribeAIDBClusterAttributeResponseBody& setItems(vector<DescribeAIDBClusterAttributeResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // KVCacheInstanceId Field Functions 
    bool hasKVCacheInstanceId() const { return this->KVCacheInstanceId_ != nullptr;};
    void deleteKVCacheInstanceId() { this->KVCacheInstanceId_ = nullptr;};
    inline string getKVCacheInstanceId() const { DARABONBA_PTR_GET_DEFAULT(KVCacheInstanceId_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setKVCacheInstanceId(string KVCacheInstanceId) { DARABONBA_PTR_SET_VALUE(KVCacheInstanceId_, KVCacheInstanceId) };


    // kubeClusterId Field Functions 
    bool hasKubeClusterId() const { return this->kubeClusterId_ != nullptr;};
    void deleteKubeClusterId() { this->kubeClusterId_ = nullptr;};
    inline string getKubeClusterId() const { DARABONBA_PTR_GET_DEFAULT(kubeClusterId_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setKubeClusterId(string kubeClusterId) { DARABONBA_PTR_SET_VALUE(kubeClusterId_, kubeClusterId) };


    // lockMode Field Functions 
    bool hasLockMode() const { return this->lockMode_ != nullptr;};
    void deleteLockMode() { this->lockMode_ = nullptr;};
    inline string getLockMode() const { DARABONBA_PTR_GET_DEFAULT(lockMode_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setLockMode(string lockMode) { DARABONBA_PTR_SET_VALUE(lockMode_, lockMode) };


    // maxQPM Field Functions 
    bool hasMaxQPM() const { return this->maxQPM_ != nullptr;};
    void deleteMaxQPM() { this->maxQPM_ = nullptr;};
    inline string getMaxQPM() const { DARABONBA_PTR_GET_DEFAULT(maxQPM_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setMaxQPM(string maxQPM) { DARABONBA_PTR_SET_VALUE(maxQPM_, maxQPM) };


    // maxTPM Field Functions 
    bool hasMaxTPM() const { return this->maxTPM_ != nullptr;};
    void deleteMaxTPM() { this->maxTPM_ = nullptr;};
    inline string getMaxTPM() const { DARABONBA_PTR_GET_DEFAULT(maxTPM_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setMaxTPM(string maxTPM) { DARABONBA_PTR_SET_VALUE(maxTPM_, maxTPM) };


    // modelId Field Functions 
    bool hasModelId() const { return this->modelId_ != nullptr;};
    void deleteModelId() { this->modelId_ = nullptr;};
    inline     const Darabonba::Json & getModelId() const { DARABONBA_GET(modelId_) };
    Darabonba::Json & getModelId() { DARABONBA_GET(modelId_) };
    inline DescribeAIDBClusterAttributeResponseBody& setModelId(const Darabonba::Json & modelId) { DARABONBA_SET_VALUE(modelId_, modelId) };
    inline DescribeAIDBClusterAttributeResponseBody& setModelId(Darabonba::Json && modelId) { DARABONBA_SET_RVALUE(modelId_, modelId) };


    // modelName Field Functions 
    bool hasModelName() const { return this->modelName_ != nullptr;};
    void deleteModelName() { this->modelName_ = nullptr;};
    inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


    // modelParams Field Functions 
    bool hasModelParams() const { return this->modelParams_ != nullptr;};
    void deleteModelParams() { this->modelParams_ = nullptr;};
    inline     const Darabonba::Json & getModelParams() const { DARABONBA_GET(modelParams_) };
    Darabonba::Json & getModelParams() { DARABONBA_GET(modelParams_) };
    inline DescribeAIDBClusterAttributeResponseBody& setModelParams(const Darabonba::Json & modelParams) { DARABONBA_SET_VALUE(modelParams_, modelParams) };
    inline DescribeAIDBClusterAttributeResponseBody& setModelParams(Darabonba::Json && modelParams) { DARABONBA_SET_RVALUE(modelParams_, modelParams) };


    // modelSpaceName Field Functions 
    bool hasModelSpaceName() const { return this->modelSpaceName_ != nullptr;};
    void deleteModelSpaceName() { this->modelSpaceName_ = nullptr;};
    inline string getModelSpaceName() const { DARABONBA_PTR_GET_DEFAULT(modelSpaceName_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setModelSpaceName(string modelSpaceName) { DARABONBA_PTR_SET_VALUE(modelSpaceName_, modelSpaceName) };


    // modelType Field Functions 
    bool hasModelType() const { return this->modelType_ != nullptr;};
    void deleteModelType() { this->modelType_ = nullptr;};
    inline string getModelType() const { DARABONBA_PTR_GET_DEFAULT(modelType_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setModelType(string modelType) { DARABONBA_PTR_SET_VALUE(modelType_, modelType) };


    // ossPath Field Functions 
    bool hasOssPath() const { return this->ossPath_ != nullptr;};
    void deleteOssPath() { this->ossPath_ = nullptr;};
    inline string getOssPath() const { DARABONBA_PTR_GET_DEFAULT(ossPath_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setOssPath(string ossPath) { DARABONBA_PTR_SET_VALUE(ossPath_, ossPath) };


    // payType Field Functions 
    bool hasPayType() const { return this->payType_ != nullptr;};
    void deletePayType() { this->payType_ = nullptr;};
    inline string getPayType() const { DARABONBA_PTR_GET_DEFAULT(payType_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setPayType(string payType) { DARABONBA_PTR_SET_VALUE(payType_, payType) };


    // pfsInstanceId Field Functions 
    bool hasPfsInstanceId() const { return this->pfsInstanceId_ != nullptr;};
    void deletePfsInstanceId() { this->pfsInstanceId_ = nullptr;};
    inline string getPfsInstanceId() const { DARABONBA_PTR_GET_DEFAULT(pfsInstanceId_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setPfsInstanceId(string pfsInstanceId) { DARABONBA_PTR_SET_VALUE(pfsInstanceId_, pfsInstanceId) };


    // pfsPath Field Functions 
    bool hasPfsPath() const { return this->pfsPath_ != nullptr;};
    void deletePfsPath() { this->pfsPath_ = nullptr;};
    inline string getPfsPath() const { DARABONBA_PTR_GET_DEFAULT(pfsPath_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setPfsPath(string pfsPath) { DARABONBA_PTR_SET_VALUE(pfsPath_, pfsPath) };


    // previousCustomOssPath Field Functions 
    bool hasPreviousCustomOssPath() const { return this->previousCustomOssPath_ != nullptr;};
    void deletePreviousCustomOssPath() { this->previousCustomOssPath_ = nullptr;};
    inline string getPreviousCustomOssPath() const { DARABONBA_PTR_GET_DEFAULT(previousCustomOssPath_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setPreviousCustomOssPath(string previousCustomOssPath) { DARABONBA_PTR_SET_VALUE(previousCustomOssPath_, previousCustomOssPath) };


    // publicIp Field Functions 
    bool hasPublicIp() const { return this->publicIp_ != nullptr;};
    void deletePublicIp() { this->publicIp_ = nullptr;};
    inline string getPublicIp() const { DARABONBA_PTR_GET_DEFAULT(publicIp_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setPublicIp(string publicIp) { DARABONBA_PTR_SET_VALUE(publicIp_, publicIp) };


    // publicWeightId Field Functions 
    bool hasPublicWeightId() const { return this->publicWeightId_ != nullptr;};
    void deletePublicWeightId() { this->publicWeightId_ = nullptr;};
    inline string getPublicWeightId() const { DARABONBA_PTR_GET_DEFAULT(publicWeightId_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setPublicWeightId(string publicWeightId) { DARABONBA_PTR_SET_VALUE(publicWeightId_, publicWeightId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // runType Field Functions 
    bool hasRunType() const { return this->runType_ != nullptr;};
    void deleteRunType() { this->runType_ = nullptr;};
    inline string getRunType() const { DARABONBA_PTR_GET_DEFAULT(runType_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setRunType(string runType) { DARABONBA_PTR_SET_VALUE(runType_, runType) };


    // securityIPGroups Field Functions 
    bool hasSecurityIPGroups() const { return this->securityIPGroups_ != nullptr;};
    void deleteSecurityIPGroups() { this->securityIPGroups_ = nullptr;};
    inline const vector<DescribeAIDBClusterAttributeResponseBody::SecurityIPGroups> & getSecurityIPGroups() const { DARABONBA_PTR_GET_CONST(securityIPGroups_, vector<DescribeAIDBClusterAttributeResponseBody::SecurityIPGroups>) };
    inline vector<DescribeAIDBClusterAttributeResponseBody::SecurityIPGroups> getSecurityIPGroups() { DARABONBA_PTR_GET(securityIPGroups_, vector<DescribeAIDBClusterAttributeResponseBody::SecurityIPGroups>) };
    inline DescribeAIDBClusterAttributeResponseBody& setSecurityIPGroups(const vector<DescribeAIDBClusterAttributeResponseBody::SecurityIPGroups> & securityIPGroups) { DARABONBA_PTR_SET_VALUE(securityIPGroups_, securityIPGroups) };
    inline DescribeAIDBClusterAttributeResponseBody& setSecurityIPGroups(vector<DescribeAIDBClusterAttributeResponseBody::SecurityIPGroups> && securityIPGroups) { DARABONBA_PTR_SET_RVALUE(securityIPGroups_, securityIPGroups) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // storageType Field Functions 
    bool hasStorageType() const { return this->storageType_ != nullptr;};
    void deleteStorageType() { this->storageType_ = nullptr;};
    inline string getStorageType() const { DARABONBA_PTR_GET_DEFAULT(storageType_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setStorageType(string storageType) { DARABONBA_PTR_SET_VALUE(storageType_, storageType) };


    // supportedApis Field Functions 
    bool hasSupportedApis() const { return this->supportedApis_ != nullptr;};
    void deleteSupportedApis() { this->supportedApis_ = nullptr;};
    inline const vector<DescribeAIDBClusterAttributeResponseBody::SupportedApis> & getSupportedApis() const { DARABONBA_PTR_GET_CONST(supportedApis_, vector<DescribeAIDBClusterAttributeResponseBody::SupportedApis>) };
    inline vector<DescribeAIDBClusterAttributeResponseBody::SupportedApis> getSupportedApis() { DARABONBA_PTR_GET(supportedApis_, vector<DescribeAIDBClusterAttributeResponseBody::SupportedApis>) };
    inline DescribeAIDBClusterAttributeResponseBody& setSupportedApis(const vector<DescribeAIDBClusterAttributeResponseBody::SupportedApis> & supportedApis) { DARABONBA_PTR_SET_VALUE(supportedApis_, supportedApis) };
    inline DescribeAIDBClusterAttributeResponseBody& setSupportedApis(vector<DescribeAIDBClusterAttributeResponseBody::SupportedApis> && supportedApis) { DARABONBA_PTR_SET_RVALUE(supportedApis_, supportedApis) };


    // timeSlicesInfo Field Functions 
    bool hasTimeSlicesInfo() const { return this->timeSlicesInfo_ != nullptr;};
    void deleteTimeSlicesInfo() { this->timeSlicesInfo_ = nullptr;};
    inline const DescribeAIDBClusterAttributeResponseBody::TimeSlicesInfo & getTimeSlicesInfo() const { DARABONBA_PTR_GET_CONST(timeSlicesInfo_, DescribeAIDBClusterAttributeResponseBody::TimeSlicesInfo) };
    inline DescribeAIDBClusterAttributeResponseBody::TimeSlicesInfo getTimeSlicesInfo() { DARABONBA_PTR_GET(timeSlicesInfo_, DescribeAIDBClusterAttributeResponseBody::TimeSlicesInfo) };
    inline DescribeAIDBClusterAttributeResponseBody& setTimeSlicesInfo(const DescribeAIDBClusterAttributeResponseBody::TimeSlicesInfo & timeSlicesInfo) { DARABONBA_PTR_SET_VALUE(timeSlicesInfo_, timeSlicesInfo) };
    inline DescribeAIDBClusterAttributeResponseBody& setTimeSlicesInfo(DescribeAIDBClusterAttributeResponseBody::TimeSlicesInfo && timeSlicesInfo) { DARABONBA_PTR_SET_RVALUE(timeSlicesInfo_, timeSlicesInfo) };


    // timeSlicesType Field Functions 
    bool hasTimeSlicesType() const { return this->timeSlicesType_ != nullptr;};
    void deleteTimeSlicesType() { this->timeSlicesType_ = nullptr;};
    inline string getTimeSlicesType() const { DARABONBA_PTR_GET_DEFAULT(timeSlicesType_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setTimeSlicesType(string timeSlicesType) { DARABONBA_PTR_SET_VALUE(timeSlicesType_, timeSlicesType) };


    // VPCId Field Functions 
    bool hasVPCId() const { return this->VPCId_ != nullptr;};
    void deleteVPCId() { this->VPCId_ = nullptr;};
    inline string getVPCId() const { DARABONBA_PTR_GET_DEFAULT(VPCId_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setVPCId(string VPCId) { DARABONBA_PTR_SET_VALUE(VPCId_, VPCId) };


    // vSwitchId Field Functions 
    bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
    void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
    inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


    // vnodeKubernetesConfig Field Functions 
    bool hasVnodeKubernetesConfig() const { return this->vnodeKubernetesConfig_ != nullptr;};
    void deleteVnodeKubernetesConfig() { this->vnodeKubernetesConfig_ = nullptr;};
    inline const DescribeAIDBClusterAttributeResponseBody::VnodeKubernetesConfig & getVnodeKubernetesConfig() const { DARABONBA_PTR_GET_CONST(vnodeKubernetesConfig_, DescribeAIDBClusterAttributeResponseBody::VnodeKubernetesConfig) };
    inline DescribeAIDBClusterAttributeResponseBody::VnodeKubernetesConfig getVnodeKubernetesConfig() { DARABONBA_PTR_GET(vnodeKubernetesConfig_, DescribeAIDBClusterAttributeResponseBody::VnodeKubernetesConfig) };
    inline DescribeAIDBClusterAttributeResponseBody& setVnodeKubernetesConfig(const DescribeAIDBClusterAttributeResponseBody::VnodeKubernetesConfig & vnodeKubernetesConfig) { DARABONBA_PTR_SET_VALUE(vnodeKubernetesConfig_, vnodeKubernetesConfig) };
    inline DescribeAIDBClusterAttributeResponseBody& setVnodeKubernetesConfig(DescribeAIDBClusterAttributeResponseBody::VnodeKubernetesConfig && vnodeKubernetesConfig) { DARABONBA_PTR_SET_RVALUE(vnodeKubernetesConfig_, vnodeKubernetesConfig) };


    // volumes Field Functions 
    bool hasVolumes() const { return this->volumes_ != nullptr;};
    void deleteVolumes() { this->volumes_ = nullptr;};
    inline const vector<DescribeAIDBClusterAttributeResponseBody::Volumes> & getVolumes() const { DARABONBA_PTR_GET_CONST(volumes_, vector<DescribeAIDBClusterAttributeResponseBody::Volumes>) };
    inline vector<DescribeAIDBClusterAttributeResponseBody::Volumes> getVolumes() { DARABONBA_PTR_GET(volumes_, vector<DescribeAIDBClusterAttributeResponseBody::Volumes>) };
    inline DescribeAIDBClusterAttributeResponseBody& setVolumes(const vector<DescribeAIDBClusterAttributeResponseBody::Volumes> & volumes) { DARABONBA_PTR_SET_VALUE(volumes_, volumes) };
    inline DescribeAIDBClusterAttributeResponseBody& setVolumes(vector<DescribeAIDBClusterAttributeResponseBody::Volumes> && volumes) { DARABONBA_PTR_SET_RVALUE(volumes_, volumes) };


    // zoneId Field Functions 
    bool hasZoneId() const { return this->zoneId_ != nullptr;};
    void deleteZoneId() { this->zoneId_ = nullptr;};
    inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


    // zoneIds Field Functions 
    bool hasZoneIds() const { return this->zoneIds_ != nullptr;};
    void deleteZoneIds() { this->zoneIds_ = nullptr;};
    inline string getZoneIds() const { DARABONBA_PTR_GET_DEFAULT(zoneIds_, "") };
    inline DescribeAIDBClusterAttributeResponseBody& setZoneIds(string zoneIds) { DARABONBA_PTR_SET_VALUE(zoneIds_, zoneIds) };


  protected:
    // The node type. Valid values:
    // 
    // - **vnode**: ACK-managed.
    // - **container**: logon-enabled container.
    // - **maas**: model service.
    shared_ptr<string> aiNodeType_ {};
    // The API key.
    shared_ptr<string> apiKey_ {};
    // The name of the registered foundation model.
    shared_ptr<string> baseModelName_ {};
    // The startup command currently used by the model service.
    shared_ptr<string> command_ {};
    // The container environment variable dictionary. The case of business keys and the nested JSON value types are preserved.
    shared_ptr<map<string, string>> containerEnv_ {};
    // The time when the cluster was created. The time is displayed in ISO 8601 format in UTC (YYYY-MM-DDTHH:mm:ssZ).
    shared_ptr<string> creationTime_ {};
    // The current measured model capacity of the instance. The abstract capacity unit is 1000, which is equivalent to one L20N card.
    shared_ptr<int64_t> currentCapacity_ {};
    // The registered asset name of the custom model.
    shared_ptr<string> customModelName_ {};
    // The name of the OSS bucket for weights.
    shared_ptr<string> customOssBucketName_ {};
    // The path within the OSS bucket for weights.
    shared_ptr<string> customOssBucketPath_ {};
    // The custom model OSS path currently used by the instance.
    shared_ptr<string> customOssPath_ {};
    // The cluster description. Fuzzy match is supported.
    shared_ptr<string> DBClusterDescription_ {};
    // The cluster ID.
    shared_ptr<string> DBClusterId_ {};
    // The cluster status. Valid values:
    // 
    // - **Creating**: The cluster is being created.
    // - **Running**: The cluster is running.
    // - **Deleting**: The cluster is being released.
    // - **DBNodeCreating**: Nodes are being added.
    // - **DBNodeDeleting**: Nodes are being deleted.
    // - **ClassChanging**: The node specifications are being changed. 
    // - **Deleted**: The cluster is released.
    shared_ptr<string> DBClusterStatus_ {};
    // The database instance status description. ACTIVATION indicates that the instance is running.
    shared_ptr<string> DBInstanceStatusDesc_ {};
    // The details of the node information.
    shared_ptr<vector<DescribeAIDBClusterAttributeResponseBody::DBNodes>> DBNodes_ {};
    // The cluster version. Valid values:
    // 
    // - **1.0**
    // - **2.0**
    // - **3.0**
    shared_ptr<string> DBVersion_ {};
    // Indicates whether the dedicated host mode is used.
    shared_ptr<bool> dedicatedHostModel_ {};
    // The deployment mode. Valid values: shared or dedicated. This field is independent of the ModelType asset type.
    shared_ptr<string> deployForm_ {};
    // The direct startup command registered for the dedicated model.
    shared_ptr<string> directCommand_ {};
    // The current client-facing invocation name of the model instance.
    shared_ptr<string> displayModelName_ {};
    // The ID of the security group.
    shared_ptr<string> ecsSecurityGroupId_ {};
    // The list of network endpoint addresses of the instance.
    shared_ptr<vector<DescribeAIDBClusterAttributeResponseBody::EndpointList>> endpointList_ {};
    // Indicates whether engine metric collection is enabled. This field is not returned if the status is unknown.
    shared_ptr<bool> engineMetricCollectEnabled_ {};
    // The expiration time of the cluster.
    // 
    // > A specific value is returned only for clusters whose billing method is **Prepaid** (subscription). For **Postpaid** (pay-as-you-go) clusters, an empty value is returned.
    // 
    // The time is displayed in ISO 8601 format in UTC (YYYY-MM-DDTHH:mm:ssZ).
    shared_ptr<string> expireTime_ {};
    // Indicates whether the cluster has expired. Valid values:
    // 
    // - **true**
    // 
    // - **false**
    shared_ptr<bool> expired_ {};
    // The AI gateway instance ID.
    shared_ptr<string> gatewayId_ {};
    // Indicates whether GPU metric collection is enabled. This field is not returned if the status is unknown.
    shared_ptr<bool> gpuMetricCollectEnabled_ {};
    // The current running image of the single model. This field is empty if the image cannot be determined.
    shared_ptr<string> imageName_ {};
    // The model inference engine.
    shared_ptr<string> inferenceEngine_ {};
    // The internal IP address.
    shared_ptr<string> internalIp_ {};
    // The list of models returned in the space view, or the list of worker nodes returned in the single model view.
    shared_ptr<vector<DescribeAIDBClusterAttributeResponseBody::Items>> items_ {};
    // The ID of the KVCache instance.
    shared_ptr<string> KVCacheInstanceId_ {};
    // The ACK cluster ID.
    shared_ptr<string> kubeClusterId_ {};
    // The lock mode of the instance. Valid value: **lock**, which indicates that the instance has automatically expired or has an overdue payment.
    shared_ptr<string> lockMode_ {};
    // The maximum number of requests per minute.
    shared_ptr<string> maxQPM_ {};
    // The maximum number of tokens allowed per minute.
    shared_ptr<string> maxTPM_ {};
    // The valid registration ID of the custom model. This parameter is empty for public models or when the ID is unknown.
    Darabonba::Json modelId_ {};
    // The model name.
    shared_ptr<string> modelName_ {};
    // The model parameter dictionary. The case of business keys and the nested JSON value types are preserved.
    Darabonba::Json modelParams_ {};
    // The name of the space to which the model belongs.
    shared_ptr<string> modelSpaceName_ {};
    // The model type.
    shared_ptr<string> modelType_ {};
    // The OSS weight path of the model.
    shared_ptr<string> ossPath_ {};
    // The billing method. Valid values:
    // 
    // - **Postpaid**: pay-as-you-go.
    // - **Prepaid**: subscription.
    shared_ptr<string> payType_ {};
    // The ID of the PFS instance for the weight source.
    shared_ptr<string> pfsInstanceId_ {};
    // The absolute path of the weights in PFS.
    shared_ptr<string> pfsPath_ {};
    // The custom model OSS path used before the last change.
    shared_ptr<string> previousCustomOssPath_ {};
    // The public IP address.
    shared_ptr<string> publicIp_ {};
    // The identifier of the public weight model.
    shared_ptr<string> publicWeightId_ {};
    // The region ID.
    shared_ptr<string> regionId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The architecture type. Valid values:
    // 
    // - **container**: AI container.
    // - **ainode**: AI node.
    shared_ptr<string> runType_ {};
    // The IP address whitelist groups of the model instance.
    shared_ptr<vector<DescribeAIDBClusterAttributeResponseBody::SecurityIPGroups>> securityIPGroups_ {};
    // The weight source. Valid values: oss, pfs, or public.
    shared_ptr<string> source_ {};
    // The storage type. Valid values for Enterprise Edition:
    // - **PSL5**
    // - **PSL4**
    // 
    // Valid values for Standard Edition:
    // - **ESSDPL0**
    // - **ESSDPL1**
    // - **ESSDPL2**
    // - **ESSDPL3**
    // - **ESSDAUTOPL**
    shared_ptr<string> storageType_ {};
    // The list of APIs supported by the model.
    shared_ptr<vector<DescribeAIDBClusterAttributeResponseBody::SupportedApis>> supportedApis_ {};
    // The time slice configuration for pay-as-you-go billing.
    shared_ptr<DescribeAIDBClusterAttributeResponseBody::TimeSlicesInfo> timeSlicesInfo_ {};
    // The cycle type of the time slice configuration, such as daily. This field represents the name of the cycle type, not a date or timestamp, and is not subject to time zones or time formats.
    shared_ptr<string> timeSlicesType_ {};
    // The ID of the virtual private cloud (VPC) specified for zone switching.
    shared_ptr<string> VPCId_ {};
    // The vSwitch ID.
    // 
    // > If VPCId is specified, VSwitchId is required.
    shared_ptr<string> vSwitchId_ {};
    // The Kubernetes configuration of the virtual node.
    shared_ptr<DescribeAIDBClusterAttributeResponseBody::VnodeKubernetesConfig> vnodeKubernetesConfig_ {};
    // The list of data cloud disks.
    shared_ptr<vector<DescribeAIDBClusterAttributeResponseBody::Volumes>> volumes_ {};
    // The zone ID of the PolarDB cluster node.
    shared_ptr<string> zoneId_ {};
    // The zone ID.
    shared_ptr<string> zoneIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
