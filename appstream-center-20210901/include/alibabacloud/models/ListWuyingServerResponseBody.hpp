// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTWUYINGSERVERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTWUYINGSERVERRESPONSEBODY_HPP_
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
  class ListWuyingServerResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListWuyingServerResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(WuyingServerList, wuyingServerList_);
    };
    friend void from_json(const Darabonba::Json& j, ListWuyingServerResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(WuyingServerList, wuyingServerList_);
    };
    ListWuyingServerResponseBody() = default ;
    ListWuyingServerResponseBody(const ListWuyingServerResponseBody &) = default ;
    ListWuyingServerResponseBody(ListWuyingServerResponseBody &&) = default ;
    ListWuyingServerResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListWuyingServerResponseBody() = default ;
    ListWuyingServerResponseBody& operator=(const ListWuyingServerResponseBody &) = default ;
    ListWuyingServerResponseBody& operator=(ListWuyingServerResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class WuyingServerList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const WuyingServerList& obj) { 
        DARABONBA_PTR_TO_JSON(AddVirtualNodePoolStatus, addVirtualNodePoolStatus_);
        DARABONBA_PTR_TO_JSON(AliUid, aliUid_);
        DARABONBA_PTR_TO_JSON(Bandwidth, bandwidth_);
        DARABONBA_PTR_TO_JSON(BizRegionId, bizRegionId_);
        DARABONBA_PTR_TO_JSON(ChargeType, chargeType_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(DataDisk, dataDisk_);
        DARABONBA_PTR_TO_JSON(EniPrivateIpAddressQuantity, eniPrivateIpAddressQuantity_);
        DARABONBA_PTR_TO_JSON(ErdmaStatus, erdmaStatus_);
        DARABONBA_PTR_TO_JSON(ExpiredTime, expiredTime_);
        DARABONBA_PTR_TO_JSON(FotaVersion, fotaVersion_);
        DARABONBA_PTR_TO_JSON(ImageId, imageId_);
        DARABONBA_PTR_TO_JSON(ImageName, imageName_);
        DARABONBA_PTR_TO_JSON(InstanceInfoList, instanceInfoList_);
        DARABONBA_PTR_TO_JSON(MaxPrice, maxPrice_);
        DARABONBA_PTR_TO_JSON(NetworkInterfaceIp, networkInterfaceIp_);
        DARABONBA_PTR_TO_JSON(OfficeSiteId, officeSiteId_);
        DARABONBA_PTR_TO_JSON(OfficeSiteName, officeSiteName_);
        DARABONBA_PTR_TO_JSON(OfficeSiteType, officeSiteType_);
        DARABONBA_PTR_TO_JSON(OsType, osType_);
        DARABONBA_PTR_TO_JSON(PolicyGroupIdList, policyGroupIdList_);
        DARABONBA_PTR_TO_JSON(PrivateIpSets, privateIpSets_);
        DARABONBA_PTR_TO_JSON(ResourceSessionStatus, resourceSessionStatus_);
        DARABONBA_PTR_TO_JSON(SecurityGroupIds, securityGroupIds_);
        DARABONBA_PTR_TO_JSON(ServerInstanceTypeInfo, serverInstanceTypeInfo_);
        DARABONBA_PTR_TO_JSON(ServerModelInfo, serverModelInfo_);
        DARABONBA_PTR_TO_JSON(Sessions, sessions_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(SubPayType, subPayType_);
        DARABONBA_PTR_TO_JSON(SupportASP, supportASP_);
        DARABONBA_PTR_TO_JSON(SystemDiskCategory, systemDiskCategory_);
        DARABONBA_PTR_TO_JSON(SystemDiskId, systemDiskId_);
        DARABONBA_PTR_TO_JSON(SystemDiskPerformanceLevel, systemDiskPerformanceLevel_);
        DARABONBA_PTR_TO_JSON(SystemDiskSize, systemDiskSize_);
        DARABONBA_PTR_TO_JSON(TimerGroupId, timerGroupId_);
        DARABONBA_PTR_TO_JSON(Users, users_);
        DARABONBA_PTR_TO_JSON(VirtualKubeletIp, virtualKubeletIp_);
        DARABONBA_PTR_TO_JSON(VirtualNodePoolId, virtualNodePoolId_);
        DARABONBA_PTR_TO_JSON(VkUpgradeNeeded, vkUpgradeNeeded_);
        DARABONBA_PTR_TO_JSON(VkVersion, vkVersion_);
        DARABONBA_PTR_TO_JSON(WuyingServerId, wuyingServerId_);
        DARABONBA_PTR_TO_JSON(WuyingServerName, wuyingServerName_);
        DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
      };
      friend void from_json(const Darabonba::Json& j, WuyingServerList& obj) { 
        DARABONBA_PTR_FROM_JSON(AddVirtualNodePoolStatus, addVirtualNodePoolStatus_);
        DARABONBA_PTR_FROM_JSON(AliUid, aliUid_);
        DARABONBA_PTR_FROM_JSON(Bandwidth, bandwidth_);
        DARABONBA_PTR_FROM_JSON(BizRegionId, bizRegionId_);
        DARABONBA_PTR_FROM_JSON(ChargeType, chargeType_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(DataDisk, dataDisk_);
        DARABONBA_PTR_FROM_JSON(EniPrivateIpAddressQuantity, eniPrivateIpAddressQuantity_);
        DARABONBA_PTR_FROM_JSON(ErdmaStatus, erdmaStatus_);
        DARABONBA_PTR_FROM_JSON(ExpiredTime, expiredTime_);
        DARABONBA_PTR_FROM_JSON(FotaVersion, fotaVersion_);
        DARABONBA_PTR_FROM_JSON(ImageId, imageId_);
        DARABONBA_PTR_FROM_JSON(ImageName, imageName_);
        DARABONBA_PTR_FROM_JSON(InstanceInfoList, instanceInfoList_);
        DARABONBA_PTR_FROM_JSON(MaxPrice, maxPrice_);
        DARABONBA_PTR_FROM_JSON(NetworkInterfaceIp, networkInterfaceIp_);
        DARABONBA_PTR_FROM_JSON(OfficeSiteId, officeSiteId_);
        DARABONBA_PTR_FROM_JSON(OfficeSiteName, officeSiteName_);
        DARABONBA_PTR_FROM_JSON(OfficeSiteType, officeSiteType_);
        DARABONBA_PTR_FROM_JSON(OsType, osType_);
        DARABONBA_PTR_FROM_JSON(PolicyGroupIdList, policyGroupIdList_);
        DARABONBA_PTR_FROM_JSON(PrivateIpSets, privateIpSets_);
        DARABONBA_PTR_FROM_JSON(ResourceSessionStatus, resourceSessionStatus_);
        DARABONBA_PTR_FROM_JSON(SecurityGroupIds, securityGroupIds_);
        DARABONBA_PTR_FROM_JSON(ServerInstanceTypeInfo, serverInstanceTypeInfo_);
        DARABONBA_PTR_FROM_JSON(ServerModelInfo, serverModelInfo_);
        DARABONBA_PTR_FROM_JSON(Sessions, sessions_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(SubPayType, subPayType_);
        DARABONBA_PTR_FROM_JSON(SupportASP, supportASP_);
        DARABONBA_PTR_FROM_JSON(SystemDiskCategory, systemDiskCategory_);
        DARABONBA_PTR_FROM_JSON(SystemDiskId, systemDiskId_);
        DARABONBA_PTR_FROM_JSON(SystemDiskPerformanceLevel, systemDiskPerformanceLevel_);
        DARABONBA_PTR_FROM_JSON(SystemDiskSize, systemDiskSize_);
        DARABONBA_PTR_FROM_JSON(TimerGroupId, timerGroupId_);
        DARABONBA_PTR_FROM_JSON(Users, users_);
        DARABONBA_PTR_FROM_JSON(VirtualKubeletIp, virtualKubeletIp_);
        DARABONBA_PTR_FROM_JSON(VirtualNodePoolId, virtualNodePoolId_);
        DARABONBA_PTR_FROM_JSON(VkUpgradeNeeded, vkUpgradeNeeded_);
        DARABONBA_PTR_FROM_JSON(VkVersion, vkVersion_);
        DARABONBA_PTR_FROM_JSON(WuyingServerId, wuyingServerId_);
        DARABONBA_PTR_FROM_JSON(WuyingServerName, wuyingServerName_);
        DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
      };
      WuyingServerList() = default ;
      WuyingServerList(const WuyingServerList &) = default ;
      WuyingServerList(WuyingServerList &&) = default ;
      WuyingServerList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~WuyingServerList() = default ;
      WuyingServerList& operator=(const WuyingServerList &) = default ;
      WuyingServerList& operator=(WuyingServerList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Sessions : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Sessions& obj) { 
          DARABONBA_PTR_TO_JSON(ResourceSessionStartTime, resourceSessionStartTime_);
          DARABONBA_PTR_TO_JSON(UserId, userId_);
        };
        friend void from_json(const Darabonba::Json& j, Sessions& obj) { 
          DARABONBA_PTR_FROM_JSON(ResourceSessionStartTime, resourceSessionStartTime_);
          DARABONBA_PTR_FROM_JSON(UserId, userId_);
        };
        Sessions() = default ;
        Sessions(const Sessions &) = default ;
        Sessions(Sessions &&) = default ;
        Sessions(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Sessions() = default ;
        Sessions& operator=(const Sessions &) = default ;
        Sessions& operator=(Sessions &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->resourceSessionStartTime_ == nullptr
        && this->userId_ == nullptr; };
        // resourceSessionStartTime Field Functions 
        bool hasResourceSessionStartTime() const { return this->resourceSessionStartTime_ != nullptr;};
        void deleteResourceSessionStartTime() { this->resourceSessionStartTime_ = nullptr;};
        inline string getResourceSessionStartTime() const { DARABONBA_PTR_GET_DEFAULT(resourceSessionStartTime_, "") };
        inline Sessions& setResourceSessionStartTime(string resourceSessionStartTime) { DARABONBA_PTR_SET_VALUE(resourceSessionStartTime_, resourceSessionStartTime) };


        // userId Field Functions 
        bool hasUserId() const { return this->userId_ != nullptr;};
        void deleteUserId() { this->userId_ = nullptr;};
        inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
        inline Sessions& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


      protected:
        // The start time of the session in ISO 8601 format.
        shared_ptr<string> resourceSessionStartTime_ {};
        // The user ID.
        shared_ptr<string> userId_ {};
      };

      class ServerModelInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ServerModelInfo& obj) { 
          DARABONBA_PTR_TO_JSON(InferenceEngine, inferenceEngine_);
          DARABONBA_PTR_TO_JSON(InputModalities, inputModalities_);
          DARABONBA_PTR_TO_JSON(MaxModelLen, maxModelLen_);
          DARABONBA_PTR_TO_JSON(MaxNumSeqs, maxNumSeqs_);
          DARABONBA_PTR_TO_JSON(ModelAccessMethod, modelAccessMethod_);
          DARABONBA_PTR_TO_JSON(ModelId, modelId_);
          DARABONBA_PTR_TO_JSON(ModelName, modelName_);
          DARABONBA_PTR_TO_JSON(ModelServiceInferenceStatus, modelServiceInferenceStatus_);
          DARABONBA_PTR_TO_JSON(OutputModalities, outputModalities_);
          DARABONBA_ANY_TO_JSON(RunConfig, runConfig_);
          DARABONBA_PTR_TO_JSON(ServedModelName, servedModelName_);
        };
        friend void from_json(const Darabonba::Json& j, ServerModelInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(InferenceEngine, inferenceEngine_);
          DARABONBA_PTR_FROM_JSON(InputModalities, inputModalities_);
          DARABONBA_PTR_FROM_JSON(MaxModelLen, maxModelLen_);
          DARABONBA_PTR_FROM_JSON(MaxNumSeqs, maxNumSeqs_);
          DARABONBA_PTR_FROM_JSON(ModelAccessMethod, modelAccessMethod_);
          DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
          DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
          DARABONBA_PTR_FROM_JSON(ModelServiceInferenceStatus, modelServiceInferenceStatus_);
          DARABONBA_PTR_FROM_JSON(OutputModalities, outputModalities_);
          DARABONBA_ANY_FROM_JSON(RunConfig, runConfig_);
          DARABONBA_PTR_FROM_JSON(ServedModelName, servedModelName_);
        };
        ServerModelInfo() = default ;
        ServerModelInfo(const ServerModelInfo &) = default ;
        ServerModelInfo(ServerModelInfo &&) = default ;
        ServerModelInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ServerModelInfo() = default ;
        ServerModelInfo& operator=(const ServerModelInfo &) = default ;
        ServerModelInfo& operator=(ServerModelInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->inferenceEngine_ == nullptr
        && this->inputModalities_ == nullptr && this->maxModelLen_ == nullptr && this->maxNumSeqs_ == nullptr && this->modelAccessMethod_ == nullptr && this->modelId_ == nullptr
        && this->modelName_ == nullptr && this->modelServiceInferenceStatus_ == nullptr && this->outputModalities_ == nullptr && this->runConfig_ == nullptr && this->servedModelName_ == nullptr; };
        // inferenceEngine Field Functions 
        bool hasInferenceEngine() const { return this->inferenceEngine_ != nullptr;};
        void deleteInferenceEngine() { this->inferenceEngine_ = nullptr;};
        inline string getInferenceEngine() const { DARABONBA_PTR_GET_DEFAULT(inferenceEngine_, "") };
        inline ServerModelInfo& setInferenceEngine(string inferenceEngine) { DARABONBA_PTR_SET_VALUE(inferenceEngine_, inferenceEngine) };


        // inputModalities Field Functions 
        bool hasInputModalities() const { return this->inputModalities_ != nullptr;};
        void deleteInputModalities() { this->inputModalities_ = nullptr;};
        inline const vector<string> & getInputModalities() const { DARABONBA_PTR_GET_CONST(inputModalities_, vector<string>) };
        inline vector<string> getInputModalities() { DARABONBA_PTR_GET(inputModalities_, vector<string>) };
        inline ServerModelInfo& setInputModalities(const vector<string> & inputModalities) { DARABONBA_PTR_SET_VALUE(inputModalities_, inputModalities) };
        inline ServerModelInfo& setInputModalities(vector<string> && inputModalities) { DARABONBA_PTR_SET_RVALUE(inputModalities_, inputModalities) };


        // maxModelLen Field Functions 
        bool hasMaxModelLen() const { return this->maxModelLen_ != nullptr;};
        void deleteMaxModelLen() { this->maxModelLen_ = nullptr;};
        inline int64_t getMaxModelLen() const { DARABONBA_PTR_GET_DEFAULT(maxModelLen_, 0L) };
        inline ServerModelInfo& setMaxModelLen(int64_t maxModelLen) { DARABONBA_PTR_SET_VALUE(maxModelLen_, maxModelLen) };


        // maxNumSeqs Field Functions 
        bool hasMaxNumSeqs() const { return this->maxNumSeqs_ != nullptr;};
        void deleteMaxNumSeqs() { this->maxNumSeqs_ = nullptr;};
        inline int32_t getMaxNumSeqs() const { DARABONBA_PTR_GET_DEFAULT(maxNumSeqs_, 0) };
        inline ServerModelInfo& setMaxNumSeqs(int32_t maxNumSeqs) { DARABONBA_PTR_SET_VALUE(maxNumSeqs_, maxNumSeqs) };


        // modelAccessMethod Field Functions 
        bool hasModelAccessMethod() const { return this->modelAccessMethod_ != nullptr;};
        void deleteModelAccessMethod() { this->modelAccessMethod_ = nullptr;};
        inline string getModelAccessMethod() const { DARABONBA_PTR_GET_DEFAULT(modelAccessMethod_, "") };
        inline ServerModelInfo& setModelAccessMethod(string modelAccessMethod) { DARABONBA_PTR_SET_VALUE(modelAccessMethod_, modelAccessMethod) };


        // modelId Field Functions 
        bool hasModelId() const { return this->modelId_ != nullptr;};
        void deleteModelId() { this->modelId_ = nullptr;};
        inline string getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, "") };
        inline ServerModelInfo& setModelId(string modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


        // modelName Field Functions 
        bool hasModelName() const { return this->modelName_ != nullptr;};
        void deleteModelName() { this->modelName_ = nullptr;};
        inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
        inline ServerModelInfo& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


        // modelServiceInferenceStatus Field Functions 
        bool hasModelServiceInferenceStatus() const { return this->modelServiceInferenceStatus_ != nullptr;};
        void deleteModelServiceInferenceStatus() { this->modelServiceInferenceStatus_ = nullptr;};
        inline string getModelServiceInferenceStatus() const { DARABONBA_PTR_GET_DEFAULT(modelServiceInferenceStatus_, "") };
        inline ServerModelInfo& setModelServiceInferenceStatus(string modelServiceInferenceStatus) { DARABONBA_PTR_SET_VALUE(modelServiceInferenceStatus_, modelServiceInferenceStatus) };


        // outputModalities Field Functions 
        bool hasOutputModalities() const { return this->outputModalities_ != nullptr;};
        void deleteOutputModalities() { this->outputModalities_ = nullptr;};
        inline const vector<string> & getOutputModalities() const { DARABONBA_PTR_GET_CONST(outputModalities_, vector<string>) };
        inline vector<string> getOutputModalities() { DARABONBA_PTR_GET(outputModalities_, vector<string>) };
        inline ServerModelInfo& setOutputModalities(const vector<string> & outputModalities) { DARABONBA_PTR_SET_VALUE(outputModalities_, outputModalities) };
        inline ServerModelInfo& setOutputModalities(vector<string> && outputModalities) { DARABONBA_PTR_SET_RVALUE(outputModalities_, outputModalities) };


        // runConfig Field Functions 
        bool hasRunConfig() const { return this->runConfig_ != nullptr;};
        void deleteRunConfig() { this->runConfig_ = nullptr;};
        inline         const Darabonba::Json & getRunConfig() const { DARABONBA_GET(runConfig_) };
        Darabonba::Json & getRunConfig() { DARABONBA_GET(runConfig_) };
        inline ServerModelInfo& setRunConfig(const Darabonba::Json & runConfig) { DARABONBA_SET_VALUE(runConfig_, runConfig) };
        inline ServerModelInfo& setRunConfig(Darabonba::Json && runConfig) { DARABONBA_SET_RVALUE(runConfig_, runConfig) };


        // servedModelName Field Functions 
        bool hasServedModelName() const { return this->servedModelName_ != nullptr;};
        void deleteServedModelName() { this->servedModelName_ = nullptr;};
        inline string getServedModelName() const { DARABONBA_PTR_GET_DEFAULT(servedModelName_, "") };
        inline ServerModelInfo& setServedModelName(string servedModelName) { DARABONBA_PTR_SET_VALUE(servedModelName_, servedModelName) };


      protected:
        // The default inference engine in the deployment configuration.
        shared_ptr<string> inferenceEngine_ {};
        // The list of model input modalities.
        shared_ptr<vector<string>> inputModalities_ {};
        // The maximum context length in the runtime configuration, measured in tokens.
        shared_ptr<int64_t> maxModelLen_ {};
        // The maximum concurrency in the runtime configuration.
        shared_ptr<int32_t> maxNumSeqs_ {};
        // The model access method. Valid values: Normal for standard access and Lan for LAN access.
        shared_ptr<string> modelAccessMethod_ {};
        // The ID of the real model associated with the workspace.
        shared_ptr<string> modelId_ {};
        // The display name of the model.
        shared_ptr<string> modelName_ {};
        // The model service inference status reported by the unique persistent session of the workspace. This field is omitted when no status is available.
        shared_ptr<string> modelServiceInferenceStatus_ {};
        // The list of model output modalities.
        shared_ptr<vector<string>> outputModalities_ {};
        // The model runtime parameters saved during workspace creation. The key names and JSON value types are returned based on the purchased specifications.
        Darabonba::Json runConfig_ {};
        // The custom model ID used when accessing the model service.
        shared_ptr<string> servedModelName_ {};
      };

      class ServerInstanceTypeInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ServerInstanceTypeInfo& obj) { 
          DARABONBA_PTR_TO_JSON(Cpu, cpu_);
          DARABONBA_PTR_TO_JSON(Gpu, gpu_);
          DARABONBA_PTR_TO_JSON(GpuMemory, gpuMemory_);
          DARABONBA_PTR_TO_JSON(GpuSpec, gpuSpec_);
          DARABONBA_PTR_TO_JSON(Memory, memory_);
          DARABONBA_PTR_TO_JSON(ServerInstanceType, serverInstanceType_);
        };
        friend void from_json(const Darabonba::Json& j, ServerInstanceTypeInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(Cpu, cpu_);
          DARABONBA_PTR_FROM_JSON(Gpu, gpu_);
          DARABONBA_PTR_FROM_JSON(GpuMemory, gpuMemory_);
          DARABONBA_PTR_FROM_JSON(GpuSpec, gpuSpec_);
          DARABONBA_PTR_FROM_JSON(Memory, memory_);
          DARABONBA_PTR_FROM_JSON(ServerInstanceType, serverInstanceType_);
        };
        ServerInstanceTypeInfo() = default ;
        ServerInstanceTypeInfo(const ServerInstanceTypeInfo &) = default ;
        ServerInstanceTypeInfo(ServerInstanceTypeInfo &&) = default ;
        ServerInstanceTypeInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ServerInstanceTypeInfo() = default ;
        ServerInstanceTypeInfo& operator=(const ServerInstanceTypeInfo &) = default ;
        ServerInstanceTypeInfo& operator=(ServerInstanceTypeInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->cpu_ == nullptr
        && this->gpu_ == nullptr && this->gpuMemory_ == nullptr && this->gpuSpec_ == nullptr && this->memory_ == nullptr && this->serverInstanceType_ == nullptr; };
        // cpu Field Functions 
        bool hasCpu() const { return this->cpu_ != nullptr;};
        void deleteCpu() { this->cpu_ = nullptr;};
        inline string getCpu() const { DARABONBA_PTR_GET_DEFAULT(cpu_, "") };
        inline ServerInstanceTypeInfo& setCpu(string cpu) { DARABONBA_PTR_SET_VALUE(cpu_, cpu) };


        // gpu Field Functions 
        bool hasGpu() const { return this->gpu_ != nullptr;};
        void deleteGpu() { this->gpu_ = nullptr;};
        inline string getGpu() const { DARABONBA_PTR_GET_DEFAULT(gpu_, "") };
        inline ServerInstanceTypeInfo& setGpu(string gpu) { DARABONBA_PTR_SET_VALUE(gpu_, gpu) };


        // gpuMemory Field Functions 
        bool hasGpuMemory() const { return this->gpuMemory_ != nullptr;};
        void deleteGpuMemory() { this->gpuMemory_ = nullptr;};
        inline int32_t getGpuMemory() const { DARABONBA_PTR_GET_DEFAULT(gpuMemory_, 0) };
        inline ServerInstanceTypeInfo& setGpuMemory(int32_t gpuMemory) { DARABONBA_PTR_SET_VALUE(gpuMemory_, gpuMemory) };


        // gpuSpec Field Functions 
        bool hasGpuSpec() const { return this->gpuSpec_ != nullptr;};
        void deleteGpuSpec() { this->gpuSpec_ = nullptr;};
        inline string getGpuSpec() const { DARABONBA_PTR_GET_DEFAULT(gpuSpec_, "") };
        inline ServerInstanceTypeInfo& setGpuSpec(string gpuSpec) { DARABONBA_PTR_SET_VALUE(gpuSpec_, gpuSpec) };


        // memory Field Functions 
        bool hasMemory() const { return this->memory_ != nullptr;};
        void deleteMemory() { this->memory_ = nullptr;};
        inline int32_t getMemory() const { DARABONBA_PTR_GET_DEFAULT(memory_, 0) };
        inline ServerInstanceTypeInfo& setMemory(int32_t memory) { DARABONBA_PTR_SET_VALUE(memory_, memory) };


        // serverInstanceType Field Functions 
        bool hasServerInstanceType() const { return this->serverInstanceType_ != nullptr;};
        void deleteServerInstanceType() { this->serverInstanceType_ = nullptr;};
        inline string getServerInstanceType() const { DARABONBA_PTR_GET_DEFAULT(serverInstanceType_, "") };
        inline ServerInstanceTypeInfo& setServerInstanceType(string serverInstanceType) { DARABONBA_PTR_SET_VALUE(serverInstanceType_, serverInstanceType) };


      protected:
        // The number of vCPUs.
        shared_ptr<string> cpu_ {};
        // The number of GPUs.
        shared_ptr<string> gpu_ {};
        // The GPU memory size in MB.
        shared_ptr<int32_t> gpuMemory_ {};
        // The GPU specifications.
        shared_ptr<string> gpuSpec_ {};
        // The memory size in MB.
        shared_ptr<int32_t> memory_ {};
        // The workstation specification.
        shared_ptr<string> serverInstanceType_ {};
      };

      class PrivateIpSets : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PrivateIpSets& obj) { 
          DARABONBA_PTR_TO_JSON(Primary, primary_);
          DARABONBA_PTR_TO_JSON(PrivateIpAddress, privateIpAddress_);
        };
        friend void from_json(const Darabonba::Json& j, PrivateIpSets& obj) { 
          DARABONBA_PTR_FROM_JSON(Primary, primary_);
          DARABONBA_PTR_FROM_JSON(PrivateIpAddress, privateIpAddress_);
        };
        PrivateIpSets() = default ;
        PrivateIpSets(const PrivateIpSets &) = default ;
        PrivateIpSets(PrivateIpSets &&) = default ;
        PrivateIpSets(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PrivateIpSets() = default ;
        PrivateIpSets& operator=(const PrivateIpSets &) = default ;
        PrivateIpSets& operator=(PrivateIpSets &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->primary_ == nullptr
        && this->privateIpAddress_ == nullptr; };
        // primary Field Functions 
        bool hasPrimary() const { return this->primary_ != nullptr;};
        void deletePrimary() { this->primary_ = nullptr;};
        inline bool getPrimary() const { DARABONBA_PTR_GET_DEFAULT(primary_, false) };
        inline PrivateIpSets& setPrimary(bool primary) { DARABONBA_PTR_SET_VALUE(primary_, primary) };


        // privateIpAddress Field Functions 
        bool hasPrivateIpAddress() const { return this->privateIpAddress_ != nullptr;};
        void deletePrivateIpAddress() { this->privateIpAddress_ = nullptr;};
        inline string getPrivateIpAddress() const { DARABONBA_PTR_GET_DEFAULT(privateIpAddress_, "") };
        inline PrivateIpSets& setPrivateIpAddress(string privateIpAddress) { DARABONBA_PTR_SET_VALUE(privateIpAddress_, privateIpAddress) };


      protected:
        // Indicates whether the IP address is the primary private IP address. A value of true indicates the primary private IP address, and a value of false indicates a secondary private IP address.
        shared_ptr<bool> primary_ {};
        // The private IP address.
        shared_ptr<string> privateIpAddress_ {};
      };

      class InstanceInfoList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const InstanceInfoList& obj) { 
          DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_TO_JSON(NetworkInterfaceId, networkInterfaceId_);
        };
        friend void from_json(const Darabonba::Json& j, InstanceInfoList& obj) { 
          DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_FROM_JSON(NetworkInterfaceId, networkInterfaceId_);
        };
        InstanceInfoList() = default ;
        InstanceInfoList(const InstanceInfoList &) = default ;
        InstanceInfoList(InstanceInfoList &&) = default ;
        InstanceInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~InstanceInfoList() = default ;
        InstanceInfoList& operator=(const InstanceInfoList &) = default ;
        InstanceInfoList& operator=(InstanceInfoList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->networkInterfaceId_ == nullptr; };
        // instanceId Field Functions 
        bool hasInstanceId() const { return this->instanceId_ != nullptr;};
        void deleteInstanceId() { this->instanceId_ = nullptr;};
        inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
        inline InstanceInfoList& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


        // networkInterfaceId Field Functions 
        bool hasNetworkInterfaceId() const { return this->networkInterfaceId_ != nullptr;};
        void deleteNetworkInterfaceId() { this->networkInterfaceId_ = nullptr;};
        inline string getNetworkInterfaceId() const { DARABONBA_PTR_GET_DEFAULT(networkInterfaceId_, "") };
        inline InstanceInfoList& setNetworkInterfaceId(string networkInterfaceId) { DARABONBA_PTR_SET_VALUE(networkInterfaceId_, networkInterfaceId) };


      protected:
        // The instance ID.
        shared_ptr<string> instanceId_ {};
        // The ID of the elastic network interface (ENI).
        shared_ptr<string> networkInterfaceId_ {};
      };

      class DataDisk : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DataDisk& obj) { 
          DARABONBA_PTR_TO_JSON(DataDiskCategory, dataDiskCategory_);
          DARABONBA_PTR_TO_JSON(DataDiskId, dataDiskId_);
          DARABONBA_PTR_TO_JSON(DataDiskNo, dataDiskNo_);
          DARABONBA_PTR_TO_JSON(DataDiskPerformanceLevel, dataDiskPerformanceLevel_);
          DARABONBA_PTR_TO_JSON(DataDiskSize, dataDiskSize_);
        };
        friend void from_json(const Darabonba::Json& j, DataDisk& obj) { 
          DARABONBA_PTR_FROM_JSON(DataDiskCategory, dataDiskCategory_);
          DARABONBA_PTR_FROM_JSON(DataDiskId, dataDiskId_);
          DARABONBA_PTR_FROM_JSON(DataDiskNo, dataDiskNo_);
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
        && this->dataDiskId_ == nullptr && this->dataDiskNo_ == nullptr && this->dataDiskPerformanceLevel_ == nullptr && this->dataDiskSize_ == nullptr; };
        // dataDiskCategory Field Functions 
        bool hasDataDiskCategory() const { return this->dataDiskCategory_ != nullptr;};
        void deleteDataDiskCategory() { this->dataDiskCategory_ = nullptr;};
        inline string getDataDiskCategory() const { DARABONBA_PTR_GET_DEFAULT(dataDiskCategory_, "") };
        inline DataDisk& setDataDiskCategory(string dataDiskCategory) { DARABONBA_PTR_SET_VALUE(dataDiskCategory_, dataDiskCategory) };


        // dataDiskId Field Functions 
        bool hasDataDiskId() const { return this->dataDiskId_ != nullptr;};
        void deleteDataDiskId() { this->dataDiskId_ = nullptr;};
        inline string getDataDiskId() const { DARABONBA_PTR_GET_DEFAULT(dataDiskId_, "") };
        inline DataDisk& setDataDiskId(string dataDiskId) { DARABONBA_PTR_SET_VALUE(dataDiskId_, dataDiskId) };


        // dataDiskNo Field Functions 
        bool hasDataDiskNo() const { return this->dataDiskNo_ != nullptr;};
        void deleteDataDiskNo() { this->dataDiskNo_ = nullptr;};
        inline string getDataDiskNo() const { DARABONBA_PTR_GET_DEFAULT(dataDiskNo_, "") };
        inline DataDisk& setDataDiskNo(string dataDiskNo) { DARABONBA_PTR_SET_VALUE(dataDiskNo_, dataDiskNo) };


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
        // The data cloud disk category.
        shared_ptr<string> dataDiskCategory_ {};
        // The data cloud disk ID.
        shared_ptr<string> dataDiskId_ {};
        // The data cloud disk sequence number.
        shared_ptr<string> dataDiskNo_ {};
        // The data cloud disk performance level.
        shared_ptr<string> dataDiskPerformanceLevel_ {};
        // The data cloud disk size in GB.
        shared_ptr<int32_t> dataDiskSize_ {};
      };

      virtual bool empty() const override { return this->addVirtualNodePoolStatus_ == nullptr
        && this->aliUid_ == nullptr && this->bandwidth_ == nullptr && this->bizRegionId_ == nullptr && this->chargeType_ == nullptr && this->createTime_ == nullptr
        && this->dataDisk_ == nullptr && this->eniPrivateIpAddressQuantity_ == nullptr && this->erdmaStatus_ == nullptr && this->expiredTime_ == nullptr && this->fotaVersion_ == nullptr
        && this->imageId_ == nullptr && this->imageName_ == nullptr && this->instanceInfoList_ == nullptr && this->maxPrice_ == nullptr && this->networkInterfaceIp_ == nullptr
        && this->officeSiteId_ == nullptr && this->officeSiteName_ == nullptr && this->officeSiteType_ == nullptr && this->osType_ == nullptr && this->policyGroupIdList_ == nullptr
        && this->privateIpSets_ == nullptr && this->resourceSessionStatus_ == nullptr && this->securityGroupIds_ == nullptr && this->serverInstanceTypeInfo_ == nullptr && this->serverModelInfo_ == nullptr
        && this->sessions_ == nullptr && this->status_ == nullptr && this->subPayType_ == nullptr && this->supportASP_ == nullptr && this->systemDiskCategory_ == nullptr
        && this->systemDiskId_ == nullptr && this->systemDiskPerformanceLevel_ == nullptr && this->systemDiskSize_ == nullptr && this->timerGroupId_ == nullptr && this->users_ == nullptr
        && this->virtualKubeletIp_ == nullptr && this->virtualNodePoolId_ == nullptr && this->vkUpgradeNeeded_ == nullptr && this->vkVersion_ == nullptr && this->wuyingServerId_ == nullptr
        && this->wuyingServerName_ == nullptr && this->zoneId_ == nullptr; };
      // addVirtualNodePoolStatus Field Functions 
      bool hasAddVirtualNodePoolStatus() const { return this->addVirtualNodePoolStatus_ != nullptr;};
      void deleteAddVirtualNodePoolStatus() { this->addVirtualNodePoolStatus_ = nullptr;};
      inline string getAddVirtualNodePoolStatus() const { DARABONBA_PTR_GET_DEFAULT(addVirtualNodePoolStatus_, "") };
      inline WuyingServerList& setAddVirtualNodePoolStatus(string addVirtualNodePoolStatus) { DARABONBA_PTR_SET_VALUE(addVirtualNodePoolStatus_, addVirtualNodePoolStatus) };


      // aliUid Field Functions 
      bool hasAliUid() const { return this->aliUid_ != nullptr;};
      void deleteAliUid() { this->aliUid_ = nullptr;};
      inline int64_t getAliUid() const { DARABONBA_PTR_GET_DEFAULT(aliUid_, 0L) };
      inline WuyingServerList& setAliUid(int64_t aliUid) { DARABONBA_PTR_SET_VALUE(aliUid_, aliUid) };


      // bandwidth Field Functions 
      bool hasBandwidth() const { return this->bandwidth_ != nullptr;};
      void deleteBandwidth() { this->bandwidth_ = nullptr;};
      inline int32_t getBandwidth() const { DARABONBA_PTR_GET_DEFAULT(bandwidth_, 0) };
      inline WuyingServerList& setBandwidth(int32_t bandwidth) { DARABONBA_PTR_SET_VALUE(bandwidth_, bandwidth) };


      // bizRegionId Field Functions 
      bool hasBizRegionId() const { return this->bizRegionId_ != nullptr;};
      void deleteBizRegionId() { this->bizRegionId_ = nullptr;};
      inline string getBizRegionId() const { DARABONBA_PTR_GET_DEFAULT(bizRegionId_, "") };
      inline WuyingServerList& setBizRegionId(string bizRegionId) { DARABONBA_PTR_SET_VALUE(bizRegionId_, bizRegionId) };


      // chargeType Field Functions 
      bool hasChargeType() const { return this->chargeType_ != nullptr;};
      void deleteChargeType() { this->chargeType_ = nullptr;};
      inline string getChargeType() const { DARABONBA_PTR_GET_DEFAULT(chargeType_, "") };
      inline WuyingServerList& setChargeType(string chargeType) { DARABONBA_PTR_SET_VALUE(chargeType_, chargeType) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline WuyingServerList& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // dataDisk Field Functions 
      bool hasDataDisk() const { return this->dataDisk_ != nullptr;};
      void deleteDataDisk() { this->dataDisk_ = nullptr;};
      inline const vector<WuyingServerList::DataDisk> & getDataDisk() const { DARABONBA_PTR_GET_CONST(dataDisk_, vector<WuyingServerList::DataDisk>) };
      inline vector<WuyingServerList::DataDisk> getDataDisk() { DARABONBA_PTR_GET(dataDisk_, vector<WuyingServerList::DataDisk>) };
      inline WuyingServerList& setDataDisk(const vector<WuyingServerList::DataDisk> & dataDisk) { DARABONBA_PTR_SET_VALUE(dataDisk_, dataDisk) };
      inline WuyingServerList& setDataDisk(vector<WuyingServerList::DataDisk> && dataDisk) { DARABONBA_PTR_SET_RVALUE(dataDisk_, dataDisk) };


      // eniPrivateIpAddressQuantity Field Functions 
      bool hasEniPrivateIpAddressQuantity() const { return this->eniPrivateIpAddressQuantity_ != nullptr;};
      void deleteEniPrivateIpAddressQuantity() { this->eniPrivateIpAddressQuantity_ = nullptr;};
      inline int32_t getEniPrivateIpAddressQuantity() const { DARABONBA_PTR_GET_DEFAULT(eniPrivateIpAddressQuantity_, 0) };
      inline WuyingServerList& setEniPrivateIpAddressQuantity(int32_t eniPrivateIpAddressQuantity) { DARABONBA_PTR_SET_VALUE(eniPrivateIpAddressQuantity_, eniPrivateIpAddressQuantity) };


      // erdmaStatus Field Functions 
      bool hasErdmaStatus() const { return this->erdmaStatus_ != nullptr;};
      void deleteErdmaStatus() { this->erdmaStatus_ = nullptr;};
      inline string getErdmaStatus() const { DARABONBA_PTR_GET_DEFAULT(erdmaStatus_, "") };
      inline WuyingServerList& setErdmaStatus(string erdmaStatus) { DARABONBA_PTR_SET_VALUE(erdmaStatus_, erdmaStatus) };


      // expiredTime Field Functions 
      bool hasExpiredTime() const { return this->expiredTime_ != nullptr;};
      void deleteExpiredTime() { this->expiredTime_ = nullptr;};
      inline string getExpiredTime() const { DARABONBA_PTR_GET_DEFAULT(expiredTime_, "") };
      inline WuyingServerList& setExpiredTime(string expiredTime) { DARABONBA_PTR_SET_VALUE(expiredTime_, expiredTime) };


      // fotaVersion Field Functions 
      bool hasFotaVersion() const { return this->fotaVersion_ != nullptr;};
      void deleteFotaVersion() { this->fotaVersion_ = nullptr;};
      inline string getFotaVersion() const { DARABONBA_PTR_GET_DEFAULT(fotaVersion_, "") };
      inline WuyingServerList& setFotaVersion(string fotaVersion) { DARABONBA_PTR_SET_VALUE(fotaVersion_, fotaVersion) };


      // imageId Field Functions 
      bool hasImageId() const { return this->imageId_ != nullptr;};
      void deleteImageId() { this->imageId_ = nullptr;};
      inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
      inline WuyingServerList& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


      // imageName Field Functions 
      bool hasImageName() const { return this->imageName_ != nullptr;};
      void deleteImageName() { this->imageName_ = nullptr;};
      inline string getImageName() const { DARABONBA_PTR_GET_DEFAULT(imageName_, "") };
      inline WuyingServerList& setImageName(string imageName) { DARABONBA_PTR_SET_VALUE(imageName_, imageName) };


      // instanceInfoList Field Functions 
      bool hasInstanceInfoList() const { return this->instanceInfoList_ != nullptr;};
      void deleteInstanceInfoList() { this->instanceInfoList_ = nullptr;};
      inline const vector<WuyingServerList::InstanceInfoList> & getInstanceInfoList() const { DARABONBA_PTR_GET_CONST(instanceInfoList_, vector<WuyingServerList::InstanceInfoList>) };
      inline vector<WuyingServerList::InstanceInfoList> getInstanceInfoList() { DARABONBA_PTR_GET(instanceInfoList_, vector<WuyingServerList::InstanceInfoList>) };
      inline WuyingServerList& setInstanceInfoList(const vector<WuyingServerList::InstanceInfoList> & instanceInfoList) { DARABONBA_PTR_SET_VALUE(instanceInfoList_, instanceInfoList) };
      inline WuyingServerList& setInstanceInfoList(vector<WuyingServerList::InstanceInfoList> && instanceInfoList) { DARABONBA_PTR_SET_RVALUE(instanceInfoList_, instanceInfoList) };


      // maxPrice Field Functions 
      bool hasMaxPrice() const { return this->maxPrice_ != nullptr;};
      void deleteMaxPrice() { this->maxPrice_ = nullptr;};
      inline float getMaxPrice() const { DARABONBA_PTR_GET_DEFAULT(maxPrice_, 0.0) };
      inline WuyingServerList& setMaxPrice(float maxPrice) { DARABONBA_PTR_SET_VALUE(maxPrice_, maxPrice) };


      // networkInterfaceIp Field Functions 
      bool hasNetworkInterfaceIp() const { return this->networkInterfaceIp_ != nullptr;};
      void deleteNetworkInterfaceIp() { this->networkInterfaceIp_ = nullptr;};
      inline string getNetworkInterfaceIp() const { DARABONBA_PTR_GET_DEFAULT(networkInterfaceIp_, "") };
      inline WuyingServerList& setNetworkInterfaceIp(string networkInterfaceIp) { DARABONBA_PTR_SET_VALUE(networkInterfaceIp_, networkInterfaceIp) };


      // officeSiteId Field Functions 
      bool hasOfficeSiteId() const { return this->officeSiteId_ != nullptr;};
      void deleteOfficeSiteId() { this->officeSiteId_ = nullptr;};
      inline string getOfficeSiteId() const { DARABONBA_PTR_GET_DEFAULT(officeSiteId_, "") };
      inline WuyingServerList& setOfficeSiteId(string officeSiteId) { DARABONBA_PTR_SET_VALUE(officeSiteId_, officeSiteId) };


      // officeSiteName Field Functions 
      bool hasOfficeSiteName() const { return this->officeSiteName_ != nullptr;};
      void deleteOfficeSiteName() { this->officeSiteName_ = nullptr;};
      inline string getOfficeSiteName() const { DARABONBA_PTR_GET_DEFAULT(officeSiteName_, "") };
      inline WuyingServerList& setOfficeSiteName(string officeSiteName) { DARABONBA_PTR_SET_VALUE(officeSiteName_, officeSiteName) };


      // officeSiteType Field Functions 
      bool hasOfficeSiteType() const { return this->officeSiteType_ != nullptr;};
      void deleteOfficeSiteType() { this->officeSiteType_ = nullptr;};
      inline string getOfficeSiteType() const { DARABONBA_PTR_GET_DEFAULT(officeSiteType_, "") };
      inline WuyingServerList& setOfficeSiteType(string officeSiteType) { DARABONBA_PTR_SET_VALUE(officeSiteType_, officeSiteType) };


      // osType Field Functions 
      bool hasOsType() const { return this->osType_ != nullptr;};
      void deleteOsType() { this->osType_ = nullptr;};
      inline string getOsType() const { DARABONBA_PTR_GET_DEFAULT(osType_, "") };
      inline WuyingServerList& setOsType(string osType) { DARABONBA_PTR_SET_VALUE(osType_, osType) };


      // policyGroupIdList Field Functions 
      bool hasPolicyGroupIdList() const { return this->policyGroupIdList_ != nullptr;};
      void deletePolicyGroupIdList() { this->policyGroupIdList_ = nullptr;};
      inline const vector<string> & getPolicyGroupIdList() const { DARABONBA_PTR_GET_CONST(policyGroupIdList_, vector<string>) };
      inline vector<string> getPolicyGroupIdList() { DARABONBA_PTR_GET(policyGroupIdList_, vector<string>) };
      inline WuyingServerList& setPolicyGroupIdList(const vector<string> & policyGroupIdList) { DARABONBA_PTR_SET_VALUE(policyGroupIdList_, policyGroupIdList) };
      inline WuyingServerList& setPolicyGroupIdList(vector<string> && policyGroupIdList) { DARABONBA_PTR_SET_RVALUE(policyGroupIdList_, policyGroupIdList) };


      // privateIpSets Field Functions 
      bool hasPrivateIpSets() const { return this->privateIpSets_ != nullptr;};
      void deletePrivateIpSets() { this->privateIpSets_ = nullptr;};
      inline const vector<WuyingServerList::PrivateIpSets> & getPrivateIpSets() const { DARABONBA_PTR_GET_CONST(privateIpSets_, vector<WuyingServerList::PrivateIpSets>) };
      inline vector<WuyingServerList::PrivateIpSets> getPrivateIpSets() { DARABONBA_PTR_GET(privateIpSets_, vector<WuyingServerList::PrivateIpSets>) };
      inline WuyingServerList& setPrivateIpSets(const vector<WuyingServerList::PrivateIpSets> & privateIpSets) { DARABONBA_PTR_SET_VALUE(privateIpSets_, privateIpSets) };
      inline WuyingServerList& setPrivateIpSets(vector<WuyingServerList::PrivateIpSets> && privateIpSets) { DARABONBA_PTR_SET_RVALUE(privateIpSets_, privateIpSets) };


      // resourceSessionStatus Field Functions 
      bool hasResourceSessionStatus() const { return this->resourceSessionStatus_ != nullptr;};
      void deleteResourceSessionStatus() { this->resourceSessionStatus_ = nullptr;};
      inline string getResourceSessionStatus() const { DARABONBA_PTR_GET_DEFAULT(resourceSessionStatus_, "") };
      inline WuyingServerList& setResourceSessionStatus(string resourceSessionStatus) { DARABONBA_PTR_SET_VALUE(resourceSessionStatus_, resourceSessionStatus) };


      // securityGroupIds Field Functions 
      bool hasSecurityGroupIds() const { return this->securityGroupIds_ != nullptr;};
      void deleteSecurityGroupIds() { this->securityGroupIds_ = nullptr;};
      inline const vector<string> & getSecurityGroupIds() const { DARABONBA_PTR_GET_CONST(securityGroupIds_, vector<string>) };
      inline vector<string> getSecurityGroupIds() { DARABONBA_PTR_GET(securityGroupIds_, vector<string>) };
      inline WuyingServerList& setSecurityGroupIds(const vector<string> & securityGroupIds) { DARABONBA_PTR_SET_VALUE(securityGroupIds_, securityGroupIds) };
      inline WuyingServerList& setSecurityGroupIds(vector<string> && securityGroupIds) { DARABONBA_PTR_SET_RVALUE(securityGroupIds_, securityGroupIds) };


      // serverInstanceTypeInfo Field Functions 
      bool hasServerInstanceTypeInfo() const { return this->serverInstanceTypeInfo_ != nullptr;};
      void deleteServerInstanceTypeInfo() { this->serverInstanceTypeInfo_ = nullptr;};
      inline const WuyingServerList::ServerInstanceTypeInfo & getServerInstanceTypeInfo() const { DARABONBA_PTR_GET_CONST(serverInstanceTypeInfo_, WuyingServerList::ServerInstanceTypeInfo) };
      inline WuyingServerList::ServerInstanceTypeInfo getServerInstanceTypeInfo() { DARABONBA_PTR_GET(serverInstanceTypeInfo_, WuyingServerList::ServerInstanceTypeInfo) };
      inline WuyingServerList& setServerInstanceTypeInfo(const WuyingServerList::ServerInstanceTypeInfo & serverInstanceTypeInfo) { DARABONBA_PTR_SET_VALUE(serverInstanceTypeInfo_, serverInstanceTypeInfo) };
      inline WuyingServerList& setServerInstanceTypeInfo(WuyingServerList::ServerInstanceTypeInfo && serverInstanceTypeInfo) { DARABONBA_PTR_SET_RVALUE(serverInstanceTypeInfo_, serverInstanceTypeInfo) };


      // serverModelInfo Field Functions 
      bool hasServerModelInfo() const { return this->serverModelInfo_ != nullptr;};
      void deleteServerModelInfo() { this->serverModelInfo_ = nullptr;};
      inline const WuyingServerList::ServerModelInfo & getServerModelInfo() const { DARABONBA_PTR_GET_CONST(serverModelInfo_, WuyingServerList::ServerModelInfo) };
      inline WuyingServerList::ServerModelInfo getServerModelInfo() { DARABONBA_PTR_GET(serverModelInfo_, WuyingServerList::ServerModelInfo) };
      inline WuyingServerList& setServerModelInfo(const WuyingServerList::ServerModelInfo & serverModelInfo) { DARABONBA_PTR_SET_VALUE(serverModelInfo_, serverModelInfo) };
      inline WuyingServerList& setServerModelInfo(WuyingServerList::ServerModelInfo && serverModelInfo) { DARABONBA_PTR_SET_RVALUE(serverModelInfo_, serverModelInfo) };


      // sessions Field Functions 
      bool hasSessions() const { return this->sessions_ != nullptr;};
      void deleteSessions() { this->sessions_ = nullptr;};
      inline const vector<WuyingServerList::Sessions> & getSessions() const { DARABONBA_PTR_GET_CONST(sessions_, vector<WuyingServerList::Sessions>) };
      inline vector<WuyingServerList::Sessions> getSessions() { DARABONBA_PTR_GET(sessions_, vector<WuyingServerList::Sessions>) };
      inline WuyingServerList& setSessions(const vector<WuyingServerList::Sessions> & sessions) { DARABONBA_PTR_SET_VALUE(sessions_, sessions) };
      inline WuyingServerList& setSessions(vector<WuyingServerList::Sessions> && sessions) { DARABONBA_PTR_SET_RVALUE(sessions_, sessions) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline WuyingServerList& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // subPayType Field Functions 
      bool hasSubPayType() const { return this->subPayType_ != nullptr;};
      void deleteSubPayType() { this->subPayType_ = nullptr;};
      inline string getSubPayType() const { DARABONBA_PTR_GET_DEFAULT(subPayType_, "") };
      inline WuyingServerList& setSubPayType(string subPayType) { DARABONBA_PTR_SET_VALUE(subPayType_, subPayType) };


      // supportASP Field Functions 
      bool hasSupportASP() const { return this->supportASP_ != nullptr;};
      void deleteSupportASP() { this->supportASP_ = nullptr;};
      inline bool getSupportASP() const { DARABONBA_PTR_GET_DEFAULT(supportASP_, false) };
      inline WuyingServerList& setSupportASP(bool supportASP) { DARABONBA_PTR_SET_VALUE(supportASP_, supportASP) };


      // systemDiskCategory Field Functions 
      bool hasSystemDiskCategory() const { return this->systemDiskCategory_ != nullptr;};
      void deleteSystemDiskCategory() { this->systemDiskCategory_ = nullptr;};
      inline string getSystemDiskCategory() const { DARABONBA_PTR_GET_DEFAULT(systemDiskCategory_, "") };
      inline WuyingServerList& setSystemDiskCategory(string systemDiskCategory) { DARABONBA_PTR_SET_VALUE(systemDiskCategory_, systemDiskCategory) };


      // systemDiskId Field Functions 
      bool hasSystemDiskId() const { return this->systemDiskId_ != nullptr;};
      void deleteSystemDiskId() { this->systemDiskId_ = nullptr;};
      inline string getSystemDiskId() const { DARABONBA_PTR_GET_DEFAULT(systemDiskId_, "") };
      inline WuyingServerList& setSystemDiskId(string systemDiskId) { DARABONBA_PTR_SET_VALUE(systemDiskId_, systemDiskId) };


      // systemDiskPerformanceLevel Field Functions 
      bool hasSystemDiskPerformanceLevel() const { return this->systemDiskPerformanceLevel_ != nullptr;};
      void deleteSystemDiskPerformanceLevel() { this->systemDiskPerformanceLevel_ = nullptr;};
      inline string getSystemDiskPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(systemDiskPerformanceLevel_, "") };
      inline WuyingServerList& setSystemDiskPerformanceLevel(string systemDiskPerformanceLevel) { DARABONBA_PTR_SET_VALUE(systemDiskPerformanceLevel_, systemDiskPerformanceLevel) };


      // systemDiskSize Field Functions 
      bool hasSystemDiskSize() const { return this->systemDiskSize_ != nullptr;};
      void deleteSystemDiskSize() { this->systemDiskSize_ = nullptr;};
      inline int32_t getSystemDiskSize() const { DARABONBA_PTR_GET_DEFAULT(systemDiskSize_, 0) };
      inline WuyingServerList& setSystemDiskSize(int32_t systemDiskSize) { DARABONBA_PTR_SET_VALUE(systemDiskSize_, systemDiskSize) };


      // timerGroupId Field Functions 
      bool hasTimerGroupId() const { return this->timerGroupId_ != nullptr;};
      void deleteTimerGroupId() { this->timerGroupId_ = nullptr;};
      inline string getTimerGroupId() const { DARABONBA_PTR_GET_DEFAULT(timerGroupId_, "") };
      inline WuyingServerList& setTimerGroupId(string timerGroupId) { DARABONBA_PTR_SET_VALUE(timerGroupId_, timerGroupId) };


      // users Field Functions 
      bool hasUsers() const { return this->users_ != nullptr;};
      void deleteUsers() { this->users_ = nullptr;};
      inline const vector<string> & getUsers() const { DARABONBA_PTR_GET_CONST(users_, vector<string>) };
      inline vector<string> getUsers() { DARABONBA_PTR_GET(users_, vector<string>) };
      inline WuyingServerList& setUsers(const vector<string> & users) { DARABONBA_PTR_SET_VALUE(users_, users) };
      inline WuyingServerList& setUsers(vector<string> && users) { DARABONBA_PTR_SET_RVALUE(users_, users) };


      // virtualKubeletIp Field Functions 
      bool hasVirtualKubeletIp() const { return this->virtualKubeletIp_ != nullptr;};
      void deleteVirtualKubeletIp() { this->virtualKubeletIp_ = nullptr;};
      inline string getVirtualKubeletIp() const { DARABONBA_PTR_GET_DEFAULT(virtualKubeletIp_, "") };
      inline WuyingServerList& setVirtualKubeletIp(string virtualKubeletIp) { DARABONBA_PTR_SET_VALUE(virtualKubeletIp_, virtualKubeletIp) };


      // virtualNodePoolId Field Functions 
      bool hasVirtualNodePoolId() const { return this->virtualNodePoolId_ != nullptr;};
      void deleteVirtualNodePoolId() { this->virtualNodePoolId_ = nullptr;};
      inline string getVirtualNodePoolId() const { DARABONBA_PTR_GET_DEFAULT(virtualNodePoolId_, "") };
      inline WuyingServerList& setVirtualNodePoolId(string virtualNodePoolId) { DARABONBA_PTR_SET_VALUE(virtualNodePoolId_, virtualNodePoolId) };


      // vkUpgradeNeeded Field Functions 
      bool hasVkUpgradeNeeded() const { return this->vkUpgradeNeeded_ != nullptr;};
      void deleteVkUpgradeNeeded() { this->vkUpgradeNeeded_ = nullptr;};
      inline bool getVkUpgradeNeeded() const { DARABONBA_PTR_GET_DEFAULT(vkUpgradeNeeded_, false) };
      inline WuyingServerList& setVkUpgradeNeeded(bool vkUpgradeNeeded) { DARABONBA_PTR_SET_VALUE(vkUpgradeNeeded_, vkUpgradeNeeded) };


      // vkVersion Field Functions 
      bool hasVkVersion() const { return this->vkVersion_ != nullptr;};
      void deleteVkVersion() { this->vkVersion_ = nullptr;};
      inline string getVkVersion() const { DARABONBA_PTR_GET_DEFAULT(vkVersion_, "") };
      inline WuyingServerList& setVkVersion(string vkVersion) { DARABONBA_PTR_SET_VALUE(vkVersion_, vkVersion) };


      // wuyingServerId Field Functions 
      bool hasWuyingServerId() const { return this->wuyingServerId_ != nullptr;};
      void deleteWuyingServerId() { this->wuyingServerId_ = nullptr;};
      inline string getWuyingServerId() const { DARABONBA_PTR_GET_DEFAULT(wuyingServerId_, "") };
      inline WuyingServerList& setWuyingServerId(string wuyingServerId) { DARABONBA_PTR_SET_VALUE(wuyingServerId_, wuyingServerId) };


      // wuyingServerName Field Functions 
      bool hasWuyingServerName() const { return this->wuyingServerName_ != nullptr;};
      void deleteWuyingServerName() { this->wuyingServerName_ = nullptr;};
      inline string getWuyingServerName() const { DARABONBA_PTR_GET_DEFAULT(wuyingServerName_, "") };
      inline WuyingServerList& setWuyingServerName(string wuyingServerName) { DARABONBA_PTR_SET_VALUE(wuyingServerName_, wuyingServerName) };


      // zoneId Field Functions 
      bool hasZoneId() const { return this->zoneId_ != nullptr;};
      void deleteZoneId() { this->zoneId_ = nullptr;};
      inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
      inline WuyingServerList& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


    protected:
      // The status of adding the instance to a virtual node pool.
      shared_ptr<string> addVirtualNodePoolStatus_ {};
      // The tenant UID.
      shared_ptr<int64_t> aliUid_ {};
      // The bandwidth in Mbps.
      shared_ptr<int32_t> bandwidth_ {};
      // The region ID.
      shared_ptr<string> bizRegionId_ {};
      // The billing method.
      shared_ptr<string> chargeType_ {};
      // The creation time in ISO 8601 format.
      shared_ptr<string> createTime_ {};
      // The list of data cloud disks.
      shared_ptr<vector<WuyingServerList::DataDisk>> dataDisk_ {};
      // The maximum number of private IP addresses per elastic network interface (ENI), including the primary IP address.
      shared_ptr<int32_t> eniPrivateIpAddressQuantity_ {};
      // The eRDMA activation status. Valid values: disabled, enabling, enabled, and failed.
      shared_ptr<string> erdmaStatus_ {};
      // The expiration time in ISO 8601 format.
      shared_ptr<string> expiredTime_ {};
      // The FOTA version.
      shared_ptr<string> fotaVersion_ {};
      // The image ID.
      shared_ptr<string> imageId_ {};
      // The image name.
      shared_ptr<string> imageName_ {};
      // The list of workspace instances.
      shared_ptr<vector<WuyingServerList::InstanceInfoList>> instanceInfoList_ {};
      // The maximum price for a spot instance.
      shared_ptr<float> maxPrice_ {};
      // The internal IP address.
      shared_ptr<string> networkInterfaceIp_ {};
      // The office network ID.
      shared_ptr<string> officeSiteId_ {};
      // The office network name.
      shared_ptr<string> officeSiteName_ {};
      // The office network type.
      shared_ptr<string> officeSiteType_ {};
      // The operating system type.
      shared_ptr<string> osType_ {};
      // The list of policy group IDs.
      shared_ptr<vector<string>> policyGroupIdList_ {};
      // The set of private IP addresses, including the primary and secondary IP addresses.
      shared_ptr<vector<WuyingServerList::PrivateIpSets>> privateIpSets_ {};
      // The status of the resource session.
      shared_ptr<string> resourceSessionStatus_ {};
      // The list of security group IDs.
      shared_ptr<vector<string>> securityGroupIds_ {};
      // The instance specifications.
      shared_ptr<WuyingServerList::ServerInstanceTypeInfo> serverInstanceTypeInfo_ {};
      // The model workspace information. This parameter is returned when a real model ID is configured for the delivery group.
      shared_ptr<WuyingServerList::ServerModelInfo> serverModelInfo_ {};
      // The list of sessions.
      shared_ptr<vector<WuyingServerList::Sessions>> sessions_ {};
      // The workstation status.
      shared_ptr<string> status_ {};
      // The sub-payment method.
      shared_ptr<string> subPayType_ {};
      // Whether ASP streaming connection is supported.
      shared_ptr<bool> supportASP_ {};
      // The system cloud disk category.
      shared_ptr<string> systemDiskCategory_ {};
      // The ID of the system cloud disk.
      shared_ptr<string> systemDiskId_ {};
      // The system cloud disk performance level.
      shared_ptr<string> systemDiskPerformanceLevel_ {};
      // The system cloud disk size in GB.
      shared_ptr<int32_t> systemDiskSize_ {};
      // The ID of the scheduled task group.
      shared_ptr<string> timerGroupId_ {};
      // The list of authorized users.
      shared_ptr<vector<string>> users_ {};
      // The IP address of the Virtual Kubelet node.
      shared_ptr<string> virtualKubeletIp_ {};
      // The virtual node pool ID.
      shared_ptr<string> virtualNodePoolId_ {};
      // Indicates whether a Virtual Kubelet upgrade is required.
      shared_ptr<bool> vkUpgradeNeeded_ {};
      // The Virtual Kubelet version.
      shared_ptr<string> vkVersion_ {};
      // The workstation ID.
      shared_ptr<string> wuyingServerId_ {};
      // The workstation name.
      shared_ptr<string> wuyingServerName_ {};
      // The zone ID.
      shared_ptr<string> zoneId_ {};
    };

    virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr && this->wuyingServerList_ == nullptr; };
    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListWuyingServerResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListWuyingServerResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListWuyingServerResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListWuyingServerResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // wuyingServerList Field Functions 
    bool hasWuyingServerList() const { return this->wuyingServerList_ != nullptr;};
    void deleteWuyingServerList() { this->wuyingServerList_ = nullptr;};
    inline const vector<ListWuyingServerResponseBody::WuyingServerList> & getWuyingServerList() const { DARABONBA_PTR_GET_CONST(wuyingServerList_, vector<ListWuyingServerResponseBody::WuyingServerList>) };
    inline vector<ListWuyingServerResponseBody::WuyingServerList> getWuyingServerList() { DARABONBA_PTR_GET(wuyingServerList_, vector<ListWuyingServerResponseBody::WuyingServerList>) };
    inline ListWuyingServerResponseBody& setWuyingServerList(const vector<ListWuyingServerResponseBody::WuyingServerList> & wuyingServerList) { DARABONBA_PTR_SET_VALUE(wuyingServerList_, wuyingServerList) };
    inline ListWuyingServerResponseBody& setWuyingServerList(vector<ListWuyingServerResponseBody::WuyingServerList> && wuyingServerList) { DARABONBA_PTR_SET_RVALUE(wuyingServerList_, wuyingServerList) };


  protected:
    // The page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The page size.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total count.
    shared_ptr<int32_t> totalCount_ {};
    // The list of workstation information.
    shared_ptr<vector<ListWuyingServerResponseBody::WuyingServerList>> wuyingServerList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210901
#endif
