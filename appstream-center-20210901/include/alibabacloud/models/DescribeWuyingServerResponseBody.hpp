// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEWUYINGSERVERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEWUYINGSERVERRESPONSEBODY_HPP_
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
  class DescribeWuyingServerResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeWuyingServerResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeWuyingServerResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeWuyingServerResponseBody() = default ;
    DescribeWuyingServerResponseBody(const DescribeWuyingServerResponseBody &) = default ;
    DescribeWuyingServerResponseBody(DescribeWuyingServerResponseBody &&) = default ;
    DescribeWuyingServerResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeWuyingServerResponseBody() = default ;
    DescribeWuyingServerResponseBody& operator=(const DescribeWuyingServerResponseBody &) = default ;
    DescribeWuyingServerResponseBody& operator=(DescribeWuyingServerResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Bandwidth, bandwidth_);
        DARABONBA_PTR_TO_JSON(BizRegionId, bizRegionId_);
        DARABONBA_PTR_TO_JSON(ChargeType, chargeType_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(EniPrivateIpAddressQuantity, eniPrivateIpAddressQuantity_);
        DARABONBA_PTR_TO_JSON(ExpiredTime, expiredTime_);
        DARABONBA_PTR_TO_JSON(ImageId, imageId_);
        DARABONBA_PTR_TO_JSON(ImageName, imageName_);
        DARABONBA_PTR_TO_JSON(NetworkInterfaceIp, networkInterfaceIp_);
        DARABONBA_PTR_TO_JSON(OfficeSiteId, officeSiteId_);
        DARABONBA_PTR_TO_JSON(OfficeSiteName, officeSiteName_);
        DARABONBA_PTR_TO_JSON(OfficeSiteType, officeSiteType_);
        DARABONBA_PTR_TO_JSON(OsType, osType_);
        DARABONBA_PTR_TO_JSON(PrivateIpSets, privateIpSets_);
        DARABONBA_PTR_TO_JSON(ServerInstanceTypeInfo, serverInstanceTypeInfo_);
        DARABONBA_PTR_TO_JSON(ServerModelInfo, serverModelInfo_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(SupportASP, supportASP_);
        DARABONBA_PTR_TO_JSON(SystemDiskCategory, systemDiskCategory_);
        DARABONBA_PTR_TO_JSON(SystemDiskSize, systemDiskSize_);
        DARABONBA_PTR_TO_JSON(WuyingServerId, wuyingServerId_);
        DARABONBA_PTR_TO_JSON(WuyingServerName, wuyingServerName_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Bandwidth, bandwidth_);
        DARABONBA_PTR_FROM_JSON(BizRegionId, bizRegionId_);
        DARABONBA_PTR_FROM_JSON(ChargeType, chargeType_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(EniPrivateIpAddressQuantity, eniPrivateIpAddressQuantity_);
        DARABONBA_PTR_FROM_JSON(ExpiredTime, expiredTime_);
        DARABONBA_PTR_FROM_JSON(ImageId, imageId_);
        DARABONBA_PTR_FROM_JSON(ImageName, imageName_);
        DARABONBA_PTR_FROM_JSON(NetworkInterfaceIp, networkInterfaceIp_);
        DARABONBA_PTR_FROM_JSON(OfficeSiteId, officeSiteId_);
        DARABONBA_PTR_FROM_JSON(OfficeSiteName, officeSiteName_);
        DARABONBA_PTR_FROM_JSON(OfficeSiteType, officeSiteType_);
        DARABONBA_PTR_FROM_JSON(OsType, osType_);
        DARABONBA_PTR_FROM_JSON(PrivateIpSets, privateIpSets_);
        DARABONBA_PTR_FROM_JSON(ServerInstanceTypeInfo, serverInstanceTypeInfo_);
        DARABONBA_PTR_FROM_JSON(ServerModelInfo, serverModelInfo_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(SupportASP, supportASP_);
        DARABONBA_PTR_FROM_JSON(SystemDiskCategory, systemDiskCategory_);
        DARABONBA_PTR_FROM_JSON(SystemDiskSize, systemDiskSize_);
        DARABONBA_PTR_FROM_JSON(WuyingServerId, wuyingServerId_);
        DARABONBA_PTR_FROM_JSON(WuyingServerName, wuyingServerName_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
        // The list of input modalities for the model.
        shared_ptr<vector<string>> inputModalities_ {};
        // The maximum context length in the runtime configuration. Unit: tokens.
        shared_ptr<int64_t> maxModelLen_ {};
        // The maximum concurrency in the runtime configuration.
        shared_ptr<int32_t> maxNumSeqs_ {};
        // The model access method. Valid values:
        // - Normal: Standard access.
        // - Lan: Local area network (LAN) access.
        shared_ptr<string> modelAccessMethod_ {};
        // The real model ID associated with the workstation.
        shared_ptr<string> modelId_ {};
        // The display name of the model.
        shared_ptr<string> modelName_ {};
        // The model service inference status reported by the unique persistent session of the workstation. This parameter is omitted when no status is available.
        shared_ptr<string> modelServiceInferenceStatus_ {};
        // The list of output modalities for the model.
        shared_ptr<vector<string>> outputModalities_ {};
        // The model runtime parameters saved when the workstation is created. The key names and JSON value types are returned based on the purchased specifications.
        Darabonba::Json runConfig_ {};
        // The custom model ID used when connecting to the model service.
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
        // The number of CPU cores.
        shared_ptr<string> cpu_ {};
        // The number of GPUs, represented as a string.
        shared_ptr<string> gpu_ {};
        // The GPU memory size in MB.
        shared_ptr<int32_t> gpuMemory_ {};
        // The description of the GPU specifications.
        shared_ptr<string> gpuSpec_ {};
        // The memory size in MB.
        shared_ptr<int32_t> memory_ {};
        // The instance type.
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
        // Indicates whether the IP address is the primary private IP address. Valid values:
        // - true: The IP address is the primary private IP address.
        // - false: The IP address is a secondary private IP address.
        shared_ptr<bool> primary_ {};
        // The private IP address.
        shared_ptr<string> privateIpAddress_ {};
      };

      virtual bool empty() const override { return this->bandwidth_ == nullptr
        && this->bizRegionId_ == nullptr && this->chargeType_ == nullptr && this->createTime_ == nullptr && this->eniPrivateIpAddressQuantity_ == nullptr && this->expiredTime_ == nullptr
        && this->imageId_ == nullptr && this->imageName_ == nullptr && this->networkInterfaceIp_ == nullptr && this->officeSiteId_ == nullptr && this->officeSiteName_ == nullptr
        && this->officeSiteType_ == nullptr && this->osType_ == nullptr && this->privateIpSets_ == nullptr && this->serverInstanceTypeInfo_ == nullptr && this->serverModelInfo_ == nullptr
        && this->status_ == nullptr && this->supportASP_ == nullptr && this->systemDiskCategory_ == nullptr && this->systemDiskSize_ == nullptr && this->wuyingServerId_ == nullptr
        && this->wuyingServerName_ == nullptr; };
      // bandwidth Field Functions 
      bool hasBandwidth() const { return this->bandwidth_ != nullptr;};
      void deleteBandwidth() { this->bandwidth_ = nullptr;};
      inline int32_t getBandwidth() const { DARABONBA_PTR_GET_DEFAULT(bandwidth_, 0) };
      inline Data& setBandwidth(int32_t bandwidth) { DARABONBA_PTR_SET_VALUE(bandwidth_, bandwidth) };


      // bizRegionId Field Functions 
      bool hasBizRegionId() const { return this->bizRegionId_ != nullptr;};
      void deleteBizRegionId() { this->bizRegionId_ = nullptr;};
      inline string getBizRegionId() const { DARABONBA_PTR_GET_DEFAULT(bizRegionId_, "") };
      inline Data& setBizRegionId(string bizRegionId) { DARABONBA_PTR_SET_VALUE(bizRegionId_, bizRegionId) };


      // chargeType Field Functions 
      bool hasChargeType() const { return this->chargeType_ != nullptr;};
      void deleteChargeType() { this->chargeType_ = nullptr;};
      inline string getChargeType() const { DARABONBA_PTR_GET_DEFAULT(chargeType_, "") };
      inline Data& setChargeType(string chargeType) { DARABONBA_PTR_SET_VALUE(chargeType_, chargeType) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Data& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // eniPrivateIpAddressQuantity Field Functions 
      bool hasEniPrivateIpAddressQuantity() const { return this->eniPrivateIpAddressQuantity_ != nullptr;};
      void deleteEniPrivateIpAddressQuantity() { this->eniPrivateIpAddressQuantity_ = nullptr;};
      inline int32_t getEniPrivateIpAddressQuantity() const { DARABONBA_PTR_GET_DEFAULT(eniPrivateIpAddressQuantity_, 0) };
      inline Data& setEniPrivateIpAddressQuantity(int32_t eniPrivateIpAddressQuantity) { DARABONBA_PTR_SET_VALUE(eniPrivateIpAddressQuantity_, eniPrivateIpAddressQuantity) };


      // expiredTime Field Functions 
      bool hasExpiredTime() const { return this->expiredTime_ != nullptr;};
      void deleteExpiredTime() { this->expiredTime_ = nullptr;};
      inline string getExpiredTime() const { DARABONBA_PTR_GET_DEFAULT(expiredTime_, "") };
      inline Data& setExpiredTime(string expiredTime) { DARABONBA_PTR_SET_VALUE(expiredTime_, expiredTime) };


      // imageId Field Functions 
      bool hasImageId() const { return this->imageId_ != nullptr;};
      void deleteImageId() { this->imageId_ = nullptr;};
      inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
      inline Data& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


      // imageName Field Functions 
      bool hasImageName() const { return this->imageName_ != nullptr;};
      void deleteImageName() { this->imageName_ = nullptr;};
      inline string getImageName() const { DARABONBA_PTR_GET_DEFAULT(imageName_, "") };
      inline Data& setImageName(string imageName) { DARABONBA_PTR_SET_VALUE(imageName_, imageName) };


      // networkInterfaceIp Field Functions 
      bool hasNetworkInterfaceIp() const { return this->networkInterfaceIp_ != nullptr;};
      void deleteNetworkInterfaceIp() { this->networkInterfaceIp_ = nullptr;};
      inline string getNetworkInterfaceIp() const { DARABONBA_PTR_GET_DEFAULT(networkInterfaceIp_, "") };
      inline Data& setNetworkInterfaceIp(string networkInterfaceIp) { DARABONBA_PTR_SET_VALUE(networkInterfaceIp_, networkInterfaceIp) };


      // officeSiteId Field Functions 
      bool hasOfficeSiteId() const { return this->officeSiteId_ != nullptr;};
      void deleteOfficeSiteId() { this->officeSiteId_ = nullptr;};
      inline string getOfficeSiteId() const { DARABONBA_PTR_GET_DEFAULT(officeSiteId_, "") };
      inline Data& setOfficeSiteId(string officeSiteId) { DARABONBA_PTR_SET_VALUE(officeSiteId_, officeSiteId) };


      // officeSiteName Field Functions 
      bool hasOfficeSiteName() const { return this->officeSiteName_ != nullptr;};
      void deleteOfficeSiteName() { this->officeSiteName_ = nullptr;};
      inline string getOfficeSiteName() const { DARABONBA_PTR_GET_DEFAULT(officeSiteName_, "") };
      inline Data& setOfficeSiteName(string officeSiteName) { DARABONBA_PTR_SET_VALUE(officeSiteName_, officeSiteName) };


      // officeSiteType Field Functions 
      bool hasOfficeSiteType() const { return this->officeSiteType_ != nullptr;};
      void deleteOfficeSiteType() { this->officeSiteType_ = nullptr;};
      inline string getOfficeSiteType() const { DARABONBA_PTR_GET_DEFAULT(officeSiteType_, "") };
      inline Data& setOfficeSiteType(string officeSiteType) { DARABONBA_PTR_SET_VALUE(officeSiteType_, officeSiteType) };


      // osType Field Functions 
      bool hasOsType() const { return this->osType_ != nullptr;};
      void deleteOsType() { this->osType_ = nullptr;};
      inline string getOsType() const { DARABONBA_PTR_GET_DEFAULT(osType_, "") };
      inline Data& setOsType(string osType) { DARABONBA_PTR_SET_VALUE(osType_, osType) };


      // privateIpSets Field Functions 
      bool hasPrivateIpSets() const { return this->privateIpSets_ != nullptr;};
      void deletePrivateIpSets() { this->privateIpSets_ = nullptr;};
      inline const vector<Data::PrivateIpSets> & getPrivateIpSets() const { DARABONBA_PTR_GET_CONST(privateIpSets_, vector<Data::PrivateIpSets>) };
      inline vector<Data::PrivateIpSets> getPrivateIpSets() { DARABONBA_PTR_GET(privateIpSets_, vector<Data::PrivateIpSets>) };
      inline Data& setPrivateIpSets(const vector<Data::PrivateIpSets> & privateIpSets) { DARABONBA_PTR_SET_VALUE(privateIpSets_, privateIpSets) };
      inline Data& setPrivateIpSets(vector<Data::PrivateIpSets> && privateIpSets) { DARABONBA_PTR_SET_RVALUE(privateIpSets_, privateIpSets) };


      // serverInstanceTypeInfo Field Functions 
      bool hasServerInstanceTypeInfo() const { return this->serverInstanceTypeInfo_ != nullptr;};
      void deleteServerInstanceTypeInfo() { this->serverInstanceTypeInfo_ = nullptr;};
      inline const Data::ServerInstanceTypeInfo & getServerInstanceTypeInfo() const { DARABONBA_PTR_GET_CONST(serverInstanceTypeInfo_, Data::ServerInstanceTypeInfo) };
      inline Data::ServerInstanceTypeInfo getServerInstanceTypeInfo() { DARABONBA_PTR_GET(serverInstanceTypeInfo_, Data::ServerInstanceTypeInfo) };
      inline Data& setServerInstanceTypeInfo(const Data::ServerInstanceTypeInfo & serverInstanceTypeInfo) { DARABONBA_PTR_SET_VALUE(serverInstanceTypeInfo_, serverInstanceTypeInfo) };
      inline Data& setServerInstanceTypeInfo(Data::ServerInstanceTypeInfo && serverInstanceTypeInfo) { DARABONBA_PTR_SET_RVALUE(serverInstanceTypeInfo_, serverInstanceTypeInfo) };


      // serverModelInfo Field Functions 
      bool hasServerModelInfo() const { return this->serverModelInfo_ != nullptr;};
      void deleteServerModelInfo() { this->serverModelInfo_ = nullptr;};
      inline const Data::ServerModelInfo & getServerModelInfo() const { DARABONBA_PTR_GET_CONST(serverModelInfo_, Data::ServerModelInfo) };
      inline Data::ServerModelInfo getServerModelInfo() { DARABONBA_PTR_GET(serverModelInfo_, Data::ServerModelInfo) };
      inline Data& setServerModelInfo(const Data::ServerModelInfo & serverModelInfo) { DARABONBA_PTR_SET_VALUE(serverModelInfo_, serverModelInfo) };
      inline Data& setServerModelInfo(Data::ServerModelInfo && serverModelInfo) { DARABONBA_PTR_SET_RVALUE(serverModelInfo_, serverModelInfo) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // supportASP Field Functions 
      bool hasSupportASP() const { return this->supportASP_ != nullptr;};
      void deleteSupportASP() { this->supportASP_ = nullptr;};
      inline bool getSupportASP() const { DARABONBA_PTR_GET_DEFAULT(supportASP_, false) };
      inline Data& setSupportASP(bool supportASP) { DARABONBA_PTR_SET_VALUE(supportASP_, supportASP) };


      // systemDiskCategory Field Functions 
      bool hasSystemDiskCategory() const { return this->systemDiskCategory_ != nullptr;};
      void deleteSystemDiskCategory() { this->systemDiskCategory_ = nullptr;};
      inline string getSystemDiskCategory() const { DARABONBA_PTR_GET_DEFAULT(systemDiskCategory_, "") };
      inline Data& setSystemDiskCategory(string systemDiskCategory) { DARABONBA_PTR_SET_VALUE(systemDiskCategory_, systemDiskCategory) };


      // systemDiskSize Field Functions 
      bool hasSystemDiskSize() const { return this->systemDiskSize_ != nullptr;};
      void deleteSystemDiskSize() { this->systemDiskSize_ = nullptr;};
      inline int32_t getSystemDiskSize() const { DARABONBA_PTR_GET_DEFAULT(systemDiskSize_, 0) };
      inline Data& setSystemDiskSize(int32_t systemDiskSize) { DARABONBA_PTR_SET_VALUE(systemDiskSize_, systemDiskSize) };


      // wuyingServerId Field Functions 
      bool hasWuyingServerId() const { return this->wuyingServerId_ != nullptr;};
      void deleteWuyingServerId() { this->wuyingServerId_ = nullptr;};
      inline string getWuyingServerId() const { DARABONBA_PTR_GET_DEFAULT(wuyingServerId_, "") };
      inline Data& setWuyingServerId(string wuyingServerId) { DARABONBA_PTR_SET_VALUE(wuyingServerId_, wuyingServerId) };


      // wuyingServerName Field Functions 
      bool hasWuyingServerName() const { return this->wuyingServerName_ != nullptr;};
      void deleteWuyingServerName() { this->wuyingServerName_ = nullptr;};
      inline string getWuyingServerName() const { DARABONBA_PTR_GET_DEFAULT(wuyingServerName_, "") };
      inline Data& setWuyingServerName(string wuyingServerName) { DARABONBA_PTR_SET_VALUE(wuyingServerName_, wuyingServerName) };


    protected:
      // The bandwidth. Unit: Mbit/s.
      shared_ptr<int32_t> bandwidth_ {};
      // The region ID.
      shared_ptr<string> bizRegionId_ {};
      // The billing method.
      shared_ptr<string> chargeType_ {};
      // The creation time, in the 12-hour US English date and time format.
      shared_ptr<string> createTime_ {};
      // The maximum number of private IP addresses per elastic network interface (ENI), including the primary IP address.
      shared_ptr<int32_t> eniPrivateIpAddressQuantity_ {};
      // The expiration time, in the 12-hour US English date and time format.
      shared_ptr<string> expiredTime_ {};
      // The image ID.
      shared_ptr<string> imageId_ {};
      // The image name.
      shared_ptr<string> imageName_ {};
      // The internal IP address.
      shared_ptr<string> networkInterfaceIp_ {};
      // The workspace ID.
      shared_ptr<string> officeSiteId_ {};
      // The workspace name.
      shared_ptr<string> officeSiteName_ {};
      // The workspace type.
      shared_ptr<string> officeSiteType_ {};
      // The operating system type.
      shared_ptr<string> osType_ {};
      // The set of private IP addresses, including the primary and secondary IP addresses.
      shared_ptr<vector<Data::PrivateIpSets>> privateIpSets_ {};
      // The instance type information.
      shared_ptr<Data::ServerInstanceTypeInfo> serverInstanceTypeInfo_ {};
      // The model workstation information. This parameter is returned when a real model ID is configured for the delivery group.
      shared_ptr<Data::ServerModelInfo> serverModelInfo_ {};
      // The status of the development host.
      shared_ptr<string> status_ {};
      // Whether ASP streaming connection is supported.
      shared_ptr<bool> supportASP_ {};
      // The type of the system cloud disk.
      shared_ptr<string> systemDiskCategory_ {};
      // The size of the system cloud disk. Unit: GB.
      shared_ptr<int32_t> systemDiskSize_ {};
      // The ID of the development host.
      shared_ptr<string> wuyingServerId_ {};
      // The name of the development host.
      shared_ptr<string> wuyingServerName_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DescribeWuyingServerResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DescribeWuyingServerResponseBody::Data) };
    inline DescribeWuyingServerResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DescribeWuyingServerResponseBody::Data) };
    inline DescribeWuyingServerResponseBody& setData(const DescribeWuyingServerResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeWuyingServerResponseBody& setData(DescribeWuyingServerResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeWuyingServerResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The development host details.
    shared_ptr<DescribeWuyingServerResponseBody::Data> data_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210901
#endif
