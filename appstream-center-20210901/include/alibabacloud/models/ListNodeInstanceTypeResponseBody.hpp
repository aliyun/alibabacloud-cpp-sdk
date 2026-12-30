// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTNODEINSTANCETYPERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTNODEINSTANCETYPERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AppstreamCenter20210901
{
namespace Models
{
  class ListNodeInstanceTypeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListNodeInstanceTypeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(NodeInstanceTypeModels, nodeInstanceTypeModels_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListNodeInstanceTypeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(NodeInstanceTypeModels, nodeInstanceTypeModels_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListNodeInstanceTypeResponseBody() = default ;
    ListNodeInstanceTypeResponseBody(const ListNodeInstanceTypeResponseBody &) = default ;
    ListNodeInstanceTypeResponseBody(ListNodeInstanceTypeResponseBody &&) = default ;
    ListNodeInstanceTypeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListNodeInstanceTypeResponseBody() = default ;
    ListNodeInstanceTypeResponseBody& operator=(const ListNodeInstanceTypeResponseBody &) = default ;
    ListNodeInstanceTypeResponseBody& operator=(ListNodeInstanceTypeResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class NodeInstanceTypeModels : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const NodeInstanceTypeModels& obj) { 
        DARABONBA_PTR_TO_JSON(Cpu, cpu_);
        DARABONBA_PTR_TO_JSON(EcsGpuMemory, ecsGpuMemory_);
        DARABONBA_PTR_TO_JSON(FixedSystemDiskSize, fixedSystemDiskSize_);
        DARABONBA_PTR_TO_JSON(Gpu, gpu_);
        DARABONBA_PTR_TO_JSON(GpuMemory, gpuMemory_);
        DARABONBA_PTR_TO_JSON(GpuSpec, gpuSpec_);
        DARABONBA_PTR_TO_JSON(MaxCapacity, maxCapacity_);
        DARABONBA_PTR_TO_JSON(Memory, memory_);
        DARABONBA_PTR_TO_JSON(NodeInstanceType, nodeInstanceType_);
        DARABONBA_PTR_TO_JSON(NodeInstanceTypeFamily, nodeInstanceTypeFamily_);
        DARABONBA_PTR_TO_JSON(NodeTypeName, nodeTypeName_);
        DARABONBA_PTR_TO_JSON(RequestId, requestId_);
        DARABONBA_PTR_TO_JSON(WuyingServerModelMetaInfo, wuyingServerModelMetaInfo_);
      };
      friend void from_json(const Darabonba::Json& j, NodeInstanceTypeModels& obj) { 
        DARABONBA_PTR_FROM_JSON(Cpu, cpu_);
        DARABONBA_PTR_FROM_JSON(EcsGpuMemory, ecsGpuMemory_);
        DARABONBA_PTR_FROM_JSON(FixedSystemDiskSize, fixedSystemDiskSize_);
        DARABONBA_PTR_FROM_JSON(Gpu, gpu_);
        DARABONBA_PTR_FROM_JSON(GpuMemory, gpuMemory_);
        DARABONBA_PTR_FROM_JSON(GpuSpec, gpuSpec_);
        DARABONBA_PTR_FROM_JSON(MaxCapacity, maxCapacity_);
        DARABONBA_PTR_FROM_JSON(Memory, memory_);
        DARABONBA_PTR_FROM_JSON(NodeInstanceType, nodeInstanceType_);
        DARABONBA_PTR_FROM_JSON(NodeInstanceTypeFamily, nodeInstanceTypeFamily_);
        DARABONBA_PTR_FROM_JSON(NodeTypeName, nodeTypeName_);
        DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
        DARABONBA_PTR_FROM_JSON(WuyingServerModelMetaInfo, wuyingServerModelMetaInfo_);
      };
      NodeInstanceTypeModels() = default ;
      NodeInstanceTypeModels(const NodeInstanceTypeModels &) = default ;
      NodeInstanceTypeModels(NodeInstanceTypeModels &&) = default ;
      NodeInstanceTypeModels(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~NodeInstanceTypeModels() = default ;
      NodeInstanceTypeModels& operator=(const NodeInstanceTypeModels &) = default ;
      NodeInstanceTypeModels& operator=(NodeInstanceTypeModels &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class WuyingServerModelMetaInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const WuyingServerModelMetaInfo& obj) { 
          DARABONBA_PTR_TO_JSON(DefaultInferenceEngine, defaultInferenceEngine_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_ANY_TO_JSON(DisplayProperties, displayProperties_);
          DARABONBA_PTR_TO_JSON(FirstTokenLatencySeconds, firstTokenLatencySeconds_);
          DARABONBA_PTR_TO_JSON(ImageId, imageId_);
          DARABONBA_PTR_TO_JSON(InputModalities, inputModalities_);
          DARABONBA_PTR_TO_JSON(MachineInputTokensPerSecond, machineInputTokensPerSecond_);
          DARABONBA_PTR_TO_JSON(MachineOutputTokensPerSecond, machineOutputTokensPerSecond_);
          DARABONBA_PTR_TO_JSON(MaxModelLen, maxModelLen_);
          DARABONBA_PTR_TO_JSON(MaxModelLenMax, maxModelLenMax_);
          DARABONBA_PTR_TO_JSON(MaxModelLenMin, maxModelLenMin_);
          DARABONBA_PTR_TO_JSON(MaxNumSeqsMax, maxNumSeqsMax_);
          DARABONBA_PTR_TO_JSON(MaxNumSeqsMin, maxNumSeqsMin_);
          DARABONBA_PTR_TO_JSON(ModelId, modelId_);
          DARABONBA_PTR_TO_JSON(ModelName, modelName_);
          DARABONBA_PTR_TO_JSON(OutputModalities, outputModalities_);
          DARABONBA_PTR_TO_JSON(Recommended, recommended_);
          DARABONBA_PTR_TO_JSON(RecommendedMaxNumSeqs, recommendedMaxNumSeqs_);
          DARABONBA_ANY_TO_JSON(RunConfigDefaults, runConfigDefaults_);
          DARABONBA_PTR_TO_JSON(RunConfigOptions, runConfigOptions_);
        };
        friend void from_json(const Darabonba::Json& j, WuyingServerModelMetaInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(DefaultInferenceEngine, defaultInferenceEngine_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_ANY_FROM_JSON(DisplayProperties, displayProperties_);
          DARABONBA_PTR_FROM_JSON(FirstTokenLatencySeconds, firstTokenLatencySeconds_);
          DARABONBA_PTR_FROM_JSON(ImageId, imageId_);
          DARABONBA_PTR_FROM_JSON(InputModalities, inputModalities_);
          DARABONBA_PTR_FROM_JSON(MachineInputTokensPerSecond, machineInputTokensPerSecond_);
          DARABONBA_PTR_FROM_JSON(MachineOutputTokensPerSecond, machineOutputTokensPerSecond_);
          DARABONBA_PTR_FROM_JSON(MaxModelLen, maxModelLen_);
          DARABONBA_PTR_FROM_JSON(MaxModelLenMax, maxModelLenMax_);
          DARABONBA_PTR_FROM_JSON(MaxModelLenMin, maxModelLenMin_);
          DARABONBA_PTR_FROM_JSON(MaxNumSeqsMax, maxNumSeqsMax_);
          DARABONBA_PTR_FROM_JSON(MaxNumSeqsMin, maxNumSeqsMin_);
          DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
          DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
          DARABONBA_PTR_FROM_JSON(OutputModalities, outputModalities_);
          DARABONBA_PTR_FROM_JSON(Recommended, recommended_);
          DARABONBA_PTR_FROM_JSON(RecommendedMaxNumSeqs, recommendedMaxNumSeqs_);
          DARABONBA_ANY_FROM_JSON(RunConfigDefaults, runConfigDefaults_);
          DARABONBA_PTR_FROM_JSON(RunConfigOptions, runConfigOptions_);
        };
        WuyingServerModelMetaInfo() = default ;
        WuyingServerModelMetaInfo(const WuyingServerModelMetaInfo &) = default ;
        WuyingServerModelMetaInfo(WuyingServerModelMetaInfo &&) = default ;
        WuyingServerModelMetaInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~WuyingServerModelMetaInfo() = default ;
        WuyingServerModelMetaInfo& operator=(const WuyingServerModelMetaInfo &) = default ;
        WuyingServerModelMetaInfo& operator=(WuyingServerModelMetaInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->defaultInferenceEngine_ == nullptr
        && this->description_ == nullptr && this->displayProperties_ == nullptr && this->firstTokenLatencySeconds_ == nullptr && this->imageId_ == nullptr && this->inputModalities_ == nullptr
        && this->machineInputTokensPerSecond_ == nullptr && this->machineOutputTokensPerSecond_ == nullptr && this->maxModelLen_ == nullptr && this->maxModelLenMax_ == nullptr && this->maxModelLenMin_ == nullptr
        && this->maxNumSeqsMax_ == nullptr && this->maxNumSeqsMin_ == nullptr && this->modelId_ == nullptr && this->modelName_ == nullptr && this->outputModalities_ == nullptr
        && this->recommended_ == nullptr && this->recommendedMaxNumSeqs_ == nullptr && this->runConfigDefaults_ == nullptr && this->runConfigOptions_ == nullptr; };
        // defaultInferenceEngine Field Functions 
        bool hasDefaultInferenceEngine() const { return this->defaultInferenceEngine_ != nullptr;};
        void deleteDefaultInferenceEngine() { this->defaultInferenceEngine_ = nullptr;};
        inline string getDefaultInferenceEngine() const { DARABONBA_PTR_GET_DEFAULT(defaultInferenceEngine_, "") };
        inline WuyingServerModelMetaInfo& setDefaultInferenceEngine(string defaultInferenceEngine) { DARABONBA_PTR_SET_VALUE(defaultInferenceEngine_, defaultInferenceEngine) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline WuyingServerModelMetaInfo& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // displayProperties Field Functions 
        bool hasDisplayProperties() const { return this->displayProperties_ != nullptr;};
        void deleteDisplayProperties() { this->displayProperties_ = nullptr;};
        inline         const Darabonba::Json & getDisplayProperties() const { DARABONBA_GET(displayProperties_) };
        Darabonba::Json & getDisplayProperties() { DARABONBA_GET(displayProperties_) };
        inline WuyingServerModelMetaInfo& setDisplayProperties(const Darabonba::Json & displayProperties) { DARABONBA_SET_VALUE(displayProperties_, displayProperties) };
        inline WuyingServerModelMetaInfo& setDisplayProperties(Darabonba::Json && displayProperties) { DARABONBA_SET_RVALUE(displayProperties_, displayProperties) };


        // firstTokenLatencySeconds Field Functions 
        bool hasFirstTokenLatencySeconds() const { return this->firstTokenLatencySeconds_ != nullptr;};
        void deleteFirstTokenLatencySeconds() { this->firstTokenLatencySeconds_ = nullptr;};
        inline double getFirstTokenLatencySeconds() const { DARABONBA_PTR_GET_DEFAULT(firstTokenLatencySeconds_, 0.0) };
        inline WuyingServerModelMetaInfo& setFirstTokenLatencySeconds(double firstTokenLatencySeconds) { DARABONBA_PTR_SET_VALUE(firstTokenLatencySeconds_, firstTokenLatencySeconds) };


        // imageId Field Functions 
        bool hasImageId() const { return this->imageId_ != nullptr;};
        void deleteImageId() { this->imageId_ = nullptr;};
        inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
        inline WuyingServerModelMetaInfo& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


        // inputModalities Field Functions 
        bool hasInputModalities() const { return this->inputModalities_ != nullptr;};
        void deleteInputModalities() { this->inputModalities_ = nullptr;};
        inline const vector<string> & getInputModalities() const { DARABONBA_PTR_GET_CONST(inputModalities_, vector<string>) };
        inline vector<string> getInputModalities() { DARABONBA_PTR_GET(inputModalities_, vector<string>) };
        inline WuyingServerModelMetaInfo& setInputModalities(const vector<string> & inputModalities) { DARABONBA_PTR_SET_VALUE(inputModalities_, inputModalities) };
        inline WuyingServerModelMetaInfo& setInputModalities(vector<string> && inputModalities) { DARABONBA_PTR_SET_RVALUE(inputModalities_, inputModalities) };


        // machineInputTokensPerSecond Field Functions 
        bool hasMachineInputTokensPerSecond() const { return this->machineInputTokensPerSecond_ != nullptr;};
        void deleteMachineInputTokensPerSecond() { this->machineInputTokensPerSecond_ = nullptr;};
        inline int64_t getMachineInputTokensPerSecond() const { DARABONBA_PTR_GET_DEFAULT(machineInputTokensPerSecond_, 0L) };
        inline WuyingServerModelMetaInfo& setMachineInputTokensPerSecond(int64_t machineInputTokensPerSecond) { DARABONBA_PTR_SET_VALUE(machineInputTokensPerSecond_, machineInputTokensPerSecond) };


        // machineOutputTokensPerSecond Field Functions 
        bool hasMachineOutputTokensPerSecond() const { return this->machineOutputTokensPerSecond_ != nullptr;};
        void deleteMachineOutputTokensPerSecond() { this->machineOutputTokensPerSecond_ = nullptr;};
        inline int64_t getMachineOutputTokensPerSecond() const { DARABONBA_PTR_GET_DEFAULT(machineOutputTokensPerSecond_, 0L) };
        inline WuyingServerModelMetaInfo& setMachineOutputTokensPerSecond(int64_t machineOutputTokensPerSecond) { DARABONBA_PTR_SET_VALUE(machineOutputTokensPerSecond_, machineOutputTokensPerSecond) };


        // maxModelLen Field Functions 
        bool hasMaxModelLen() const { return this->maxModelLen_ != nullptr;};
        void deleteMaxModelLen() { this->maxModelLen_ = nullptr;};
        inline int64_t getMaxModelLen() const { DARABONBA_PTR_GET_DEFAULT(maxModelLen_, 0L) };
        inline WuyingServerModelMetaInfo& setMaxModelLen(int64_t maxModelLen) { DARABONBA_PTR_SET_VALUE(maxModelLen_, maxModelLen) };


        // maxModelLenMax Field Functions 
        bool hasMaxModelLenMax() const { return this->maxModelLenMax_ != nullptr;};
        void deleteMaxModelLenMax() { this->maxModelLenMax_ = nullptr;};
        inline int64_t getMaxModelLenMax() const { DARABONBA_PTR_GET_DEFAULT(maxModelLenMax_, 0L) };
        inline WuyingServerModelMetaInfo& setMaxModelLenMax(int64_t maxModelLenMax) { DARABONBA_PTR_SET_VALUE(maxModelLenMax_, maxModelLenMax) };


        // maxModelLenMin Field Functions 
        bool hasMaxModelLenMin() const { return this->maxModelLenMin_ != nullptr;};
        void deleteMaxModelLenMin() { this->maxModelLenMin_ = nullptr;};
        inline int64_t getMaxModelLenMin() const { DARABONBA_PTR_GET_DEFAULT(maxModelLenMin_, 0L) };
        inline WuyingServerModelMetaInfo& setMaxModelLenMin(int64_t maxModelLenMin) { DARABONBA_PTR_SET_VALUE(maxModelLenMin_, maxModelLenMin) };


        // maxNumSeqsMax Field Functions 
        bool hasMaxNumSeqsMax() const { return this->maxNumSeqsMax_ != nullptr;};
        void deleteMaxNumSeqsMax() { this->maxNumSeqsMax_ = nullptr;};
        inline int32_t getMaxNumSeqsMax() const { DARABONBA_PTR_GET_DEFAULT(maxNumSeqsMax_, 0) };
        inline WuyingServerModelMetaInfo& setMaxNumSeqsMax(int32_t maxNumSeqsMax) { DARABONBA_PTR_SET_VALUE(maxNumSeqsMax_, maxNumSeqsMax) };


        // maxNumSeqsMin Field Functions 
        bool hasMaxNumSeqsMin() const { return this->maxNumSeqsMin_ != nullptr;};
        void deleteMaxNumSeqsMin() { this->maxNumSeqsMin_ = nullptr;};
        inline int32_t getMaxNumSeqsMin() const { DARABONBA_PTR_GET_DEFAULT(maxNumSeqsMin_, 0) };
        inline WuyingServerModelMetaInfo& setMaxNumSeqsMin(int32_t maxNumSeqsMin) { DARABONBA_PTR_SET_VALUE(maxNumSeqsMin_, maxNumSeqsMin) };


        // modelId Field Functions 
        bool hasModelId() const { return this->modelId_ != nullptr;};
        void deleteModelId() { this->modelId_ = nullptr;};
        inline string getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, "") };
        inline WuyingServerModelMetaInfo& setModelId(string modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


        // modelName Field Functions 
        bool hasModelName() const { return this->modelName_ != nullptr;};
        void deleteModelName() { this->modelName_ = nullptr;};
        inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
        inline WuyingServerModelMetaInfo& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


        // outputModalities Field Functions 
        bool hasOutputModalities() const { return this->outputModalities_ != nullptr;};
        void deleteOutputModalities() { this->outputModalities_ = nullptr;};
        inline const vector<string> & getOutputModalities() const { DARABONBA_PTR_GET_CONST(outputModalities_, vector<string>) };
        inline vector<string> getOutputModalities() { DARABONBA_PTR_GET(outputModalities_, vector<string>) };
        inline WuyingServerModelMetaInfo& setOutputModalities(const vector<string> & outputModalities) { DARABONBA_PTR_SET_VALUE(outputModalities_, outputModalities) };
        inline WuyingServerModelMetaInfo& setOutputModalities(vector<string> && outputModalities) { DARABONBA_PTR_SET_RVALUE(outputModalities_, outputModalities) };


        // recommended Field Functions 
        bool hasRecommended() const { return this->recommended_ != nullptr;};
        void deleteRecommended() { this->recommended_ = nullptr;};
        inline bool getRecommended() const { DARABONBA_PTR_GET_DEFAULT(recommended_, false) };
        inline WuyingServerModelMetaInfo& setRecommended(bool recommended) { DARABONBA_PTR_SET_VALUE(recommended_, recommended) };


        // recommendedMaxNumSeqs Field Functions 
        bool hasRecommendedMaxNumSeqs() const { return this->recommendedMaxNumSeqs_ != nullptr;};
        void deleteRecommendedMaxNumSeqs() { this->recommendedMaxNumSeqs_ = nullptr;};
        inline int32_t getRecommendedMaxNumSeqs() const { DARABONBA_PTR_GET_DEFAULT(recommendedMaxNumSeqs_, 0) };
        inline WuyingServerModelMetaInfo& setRecommendedMaxNumSeqs(int32_t recommendedMaxNumSeqs) { DARABONBA_PTR_SET_VALUE(recommendedMaxNumSeqs_, recommendedMaxNumSeqs) };


        // runConfigDefaults Field Functions 
        bool hasRunConfigDefaults() const { return this->runConfigDefaults_ != nullptr;};
        void deleteRunConfigDefaults() { this->runConfigDefaults_ = nullptr;};
        inline         const Darabonba::Json & getRunConfigDefaults() const { DARABONBA_GET(runConfigDefaults_) };
        Darabonba::Json & getRunConfigDefaults() { DARABONBA_GET(runConfigDefaults_) };
        inline WuyingServerModelMetaInfo& setRunConfigDefaults(const Darabonba::Json & runConfigDefaults) { DARABONBA_SET_VALUE(runConfigDefaults_, runConfigDefaults) };
        inline WuyingServerModelMetaInfo& setRunConfigDefaults(Darabonba::Json && runConfigDefaults) { DARABONBA_SET_RVALUE(runConfigDefaults_, runConfigDefaults) };


        // runConfigOptions Field Functions 
        bool hasRunConfigOptions() const { return this->runConfigOptions_ != nullptr;};
        void deleteRunConfigOptions() { this->runConfigOptions_ = nullptr;};
        inline const map<string, vector<Darabonba::Json>> & getRunConfigOptions() const { DARABONBA_PTR_GET_CONST(runConfigOptions_, map<string, vector<Darabonba::Json>>) };
        inline map<string, vector<Darabonba::Json>> getRunConfigOptions() { DARABONBA_PTR_GET(runConfigOptions_, map<string, vector<Darabonba::Json>>) };
        inline WuyingServerModelMetaInfo& setRunConfigOptions(const map<string, vector<Darabonba::Json>> & runConfigOptions) { DARABONBA_PTR_SET_VALUE(runConfigOptions_, runConfigOptions) };
        inline WuyingServerModelMetaInfo& setRunConfigOptions(map<string, vector<Darabonba::Json>> && runConfigOptions) { DARABONBA_PTR_SET_RVALUE(runConfigOptions_, runConfigOptions) };


      protected:
        // The default inference engine of the model under the current specification. This parameter is empty when not configured.
        shared_ptr<string> defaultInferenceEngine_ {};
        // The model description returned in the requested language. This parameter falls back to zh-CN when the corresponding text is missing.
        shared_ptr<string> description_ {};
        // The model display properties for the current specification, such as the output resolution and the reference duration for video generation.
        Darabonba::Json displayProperties_ {};
        // The reference first token latency, in seconds. This parameter is empty when not evaluated.
        shared_ptr<double> firstTokenLatencySeconds_ {};
        // The ID of the central image used by the model under the current specification.
        shared_ptr<string> imageId_ {};
        // The list of input modalities.
        shared_ptr<vector<string>> inputModalities_ {};
        // The reference input processing speed of the entire machine, in tokens/s. This parameter is empty when not configured.
        shared_ptr<int64_t> machineInputTokensPerSecond_ {};
        // The reference output processing speed of the entire machine, in tokens/s. This parameter is empty when not configured.
        shared_ptr<int64_t> machineOutputTokensPerSecond_ {};
        // The default maximum context length, in tokens.
        shared_ptr<int64_t> maxModelLen_ {};
        // The upper limit of the configurable maximum contextual length, in tokens, including the border.
        shared_ptr<int64_t> maxModelLenMax_ {};
        // The lower limit of the configurable maximum contextual length, in tokens, including the border.
        shared_ptr<int64_t> maxModelLenMin_ {};
        // The upper limit of the configurable maximum concurrency, inclusive.
        shared_ptr<int32_t> maxNumSeqsMax_ {};
        // The lower limit of the configurable maximum concurrency, inclusive.
        shared_ptr<int32_t> maxNumSeqsMin_ {};
        // The model ID.
        shared_ptr<string> modelId_ {};
        // The display name of the model.
        shared_ptr<string> modelName_ {};
        // The list of output modalities.
        shared_ptr<vector<string>> outputModalities_ {};
        // Specifies whether the model is recommended to use the current specification. The default value is false when not configured.
        shared_ptr<bool> recommended_ {};
        // The recommended maximum concurrency.
        shared_ptr<int32_t> recommendedMaxNumSeqs_ {};
        // The model runtime parameters and their default values for the current specification.
        Darabonba::Json runConfigDefaults_ {};
        // The list of available values for each runtime parameter. Only parameters configured with enumerations are returned, and the JSON value types of the options are preserved.
        shared_ptr<map<string, vector<Darabonba::Json>>> runConfigOptions_ {};
      };

      virtual bool empty() const override { return this->cpu_ == nullptr
        && this->ecsGpuMemory_ == nullptr && this->fixedSystemDiskSize_ == nullptr && this->gpu_ == nullptr && this->gpuMemory_ == nullptr && this->gpuSpec_ == nullptr
        && this->maxCapacity_ == nullptr && this->memory_ == nullptr && this->nodeInstanceType_ == nullptr && this->nodeInstanceTypeFamily_ == nullptr && this->nodeTypeName_ == nullptr
        && this->requestId_ == nullptr && this->wuyingServerModelMetaInfo_ == nullptr; };
      // cpu Field Functions 
      bool hasCpu() const { return this->cpu_ != nullptr;};
      void deleteCpu() { this->cpu_ = nullptr;};
      inline string getCpu() const { DARABONBA_PTR_GET_DEFAULT(cpu_, "") };
      inline NodeInstanceTypeModels& setCpu(string cpu) { DARABONBA_PTR_SET_VALUE(cpu_, cpu) };


      // ecsGpuMemory Field Functions 
      bool hasEcsGpuMemory() const { return this->ecsGpuMemory_ != nullptr;};
      void deleteEcsGpuMemory() { this->ecsGpuMemory_ = nullptr;};
      inline int32_t getEcsGpuMemory() const { DARABONBA_PTR_GET_DEFAULT(ecsGpuMemory_, 0) };
      inline NodeInstanceTypeModels& setEcsGpuMemory(int32_t ecsGpuMemory) { DARABONBA_PTR_SET_VALUE(ecsGpuMemory_, ecsGpuMemory) };


      // fixedSystemDiskSize Field Functions 
      bool hasFixedSystemDiskSize() const { return this->fixedSystemDiskSize_ != nullptr;};
      void deleteFixedSystemDiskSize() { this->fixedSystemDiskSize_ = nullptr;};
      inline int32_t getFixedSystemDiskSize() const { DARABONBA_PTR_GET_DEFAULT(fixedSystemDiskSize_, 0) };
      inline NodeInstanceTypeModels& setFixedSystemDiskSize(int32_t fixedSystemDiskSize) { DARABONBA_PTR_SET_VALUE(fixedSystemDiskSize_, fixedSystemDiskSize) };


      // gpu Field Functions 
      bool hasGpu() const { return this->gpu_ != nullptr;};
      void deleteGpu() { this->gpu_ = nullptr;};
      inline string getGpu() const { DARABONBA_PTR_GET_DEFAULT(gpu_, "") };
      inline NodeInstanceTypeModels& setGpu(string gpu) { DARABONBA_PTR_SET_VALUE(gpu_, gpu) };


      // gpuMemory Field Functions 
      bool hasGpuMemory() const { return this->gpuMemory_ != nullptr;};
      void deleteGpuMemory() { this->gpuMemory_ = nullptr;};
      inline int64_t getGpuMemory() const { DARABONBA_PTR_GET_DEFAULT(gpuMemory_, 0L) };
      inline NodeInstanceTypeModels& setGpuMemory(int64_t gpuMemory) { DARABONBA_PTR_SET_VALUE(gpuMemory_, gpuMemory) };


      // gpuSpec Field Functions 
      bool hasGpuSpec() const { return this->gpuSpec_ != nullptr;};
      void deleteGpuSpec() { this->gpuSpec_ = nullptr;};
      inline string getGpuSpec() const { DARABONBA_PTR_GET_DEFAULT(gpuSpec_, "") };
      inline NodeInstanceTypeModels& setGpuSpec(string gpuSpec) { DARABONBA_PTR_SET_VALUE(gpuSpec_, gpuSpec) };


      // maxCapacity Field Functions 
      bool hasMaxCapacity() const { return this->maxCapacity_ != nullptr;};
      void deleteMaxCapacity() { this->maxCapacity_ = nullptr;};
      inline int32_t getMaxCapacity() const { DARABONBA_PTR_GET_DEFAULT(maxCapacity_, 0) };
      inline NodeInstanceTypeModels& setMaxCapacity(int32_t maxCapacity) { DARABONBA_PTR_SET_VALUE(maxCapacity_, maxCapacity) };


      // memory Field Functions 
      bool hasMemory() const { return this->memory_ != nullptr;};
      void deleteMemory() { this->memory_ = nullptr;};
      inline int64_t getMemory() const { DARABONBA_PTR_GET_DEFAULT(memory_, 0L) };
      inline NodeInstanceTypeModels& setMemory(int64_t memory) { DARABONBA_PTR_SET_VALUE(memory_, memory) };


      // nodeInstanceType Field Functions 
      bool hasNodeInstanceType() const { return this->nodeInstanceType_ != nullptr;};
      void deleteNodeInstanceType() { this->nodeInstanceType_ = nullptr;};
      inline string getNodeInstanceType() const { DARABONBA_PTR_GET_DEFAULT(nodeInstanceType_, "") };
      inline NodeInstanceTypeModels& setNodeInstanceType(string nodeInstanceType) { DARABONBA_PTR_SET_VALUE(nodeInstanceType_, nodeInstanceType) };


      // nodeInstanceTypeFamily Field Functions 
      bool hasNodeInstanceTypeFamily() const { return this->nodeInstanceTypeFamily_ != nullptr;};
      void deleteNodeInstanceTypeFamily() { this->nodeInstanceTypeFamily_ = nullptr;};
      inline string getNodeInstanceTypeFamily() const { DARABONBA_PTR_GET_DEFAULT(nodeInstanceTypeFamily_, "") };
      inline NodeInstanceTypeModels& setNodeInstanceTypeFamily(string nodeInstanceTypeFamily) { DARABONBA_PTR_SET_VALUE(nodeInstanceTypeFamily_, nodeInstanceTypeFamily) };


      // nodeTypeName Field Functions 
      bool hasNodeTypeName() const { return this->nodeTypeName_ != nullptr;};
      void deleteNodeTypeName() { this->nodeTypeName_ = nullptr;};
      inline string getNodeTypeName() const { DARABONBA_PTR_GET_DEFAULT(nodeTypeName_, "") };
      inline NodeInstanceTypeModels& setNodeTypeName(string nodeTypeName) { DARABONBA_PTR_SET_VALUE(nodeTypeName_, nodeTypeName) };


      // requestId Field Functions 
      bool hasRequestId() const { return this->requestId_ != nullptr;};
      void deleteRequestId() { this->requestId_ = nullptr;};
      inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
      inline NodeInstanceTypeModels& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


      // wuyingServerModelMetaInfo Field Functions 
      bool hasWuyingServerModelMetaInfo() const { return this->wuyingServerModelMetaInfo_ != nullptr;};
      void deleteWuyingServerModelMetaInfo() { this->wuyingServerModelMetaInfo_ = nullptr;};
      inline const NodeInstanceTypeModels::WuyingServerModelMetaInfo & getWuyingServerModelMetaInfo() const { DARABONBA_PTR_GET_CONST(wuyingServerModelMetaInfo_, NodeInstanceTypeModels::WuyingServerModelMetaInfo) };
      inline NodeInstanceTypeModels::WuyingServerModelMetaInfo getWuyingServerModelMetaInfo() { DARABONBA_PTR_GET(wuyingServerModelMetaInfo_, NodeInstanceTypeModels::WuyingServerModelMetaInfo) };
      inline NodeInstanceTypeModels& setWuyingServerModelMetaInfo(const NodeInstanceTypeModels::WuyingServerModelMetaInfo & wuyingServerModelMetaInfo) { DARABONBA_PTR_SET_VALUE(wuyingServerModelMetaInfo_, wuyingServerModelMetaInfo) };
      inline NodeInstanceTypeModels& setWuyingServerModelMetaInfo(NodeInstanceTypeModels::WuyingServerModelMetaInfo && wuyingServerModelMetaInfo) { DARABONBA_PTR_SET_RVALUE(wuyingServerModelMetaInfo_, wuyingServerModelMetaInfo) };


    protected:
      // The number of vCPUs.
      shared_ptr<string> cpu_ {};
      // The GPU memory capacity of a single full card, in MB. This parameter is empty when not configured.
      shared_ptr<int32_t> ecsGpuMemory_ {};
      // The fixed system cloud disk size of the instance type, in GiB. This parameter is not returned if the size is not limited.
      shared_ptr<int32_t> fixedSystemDiskSize_ {};
      // The number of GPUs.
      shared_ptr<string> gpu_ {};
      // The size of the GPU memory, in MB.
      shared_ptr<int64_t> gpuMemory_ {};
      // The GPU model for the optional model specification.
      shared_ptr<string> gpuSpec_ {};
      // The maximum number of concurrent sessions, which is the number of sessions that can be connected to a single resource at the same time. If too many sessions are connected at the same time, the user experience of the application may degrade. The valid values vary based on the resource specification. The valid values for each resource specification are as follows:
      // 
      // - appstreaming.general.2c4g: 1
      // - appstreaming.general.4c8g: 1 to 2
      // - appstreaming.general.8c16g: 1 to 4
      // - appstreaming.vgpu.8c16g.4g: 1 to 4
      // - appstreaming.vgpu.8c31g.16g: 1 to 4
      // - appstreaming.vgpu.14c93g.12g: 1 to 7
      // - appstreaming.vgpu.4c10g.2gt4: 1 to 2
      // - appstreaming.vgpu.4c16g.2ga10: 1 to 2
      // - appstreaming.vgpu.8c16g.4g: 1 to 4
      // - appstreaming.vgpu.8c31g.16g: 1 to 4
      // - appstreaming.vgpu.8c16g.4gt4: 1 to 4
      // - appstreaming.vgpu.8c32g.4ga10: 1 to 4
      // - appstreaming.vgpu.12c46g.11g28: 1 to 6
      // - appstreaming.vgpu.14c93g.12g: 1 to 7
      // - appstreaming.vgpu.16c32g.8g: 1 to 8
      // - appstreaming.vgpu.16c62g.8ga10: 1 to 8
      shared_ptr<int32_t> maxCapacity_ {};
      // The memory size. Unit: MB.
      shared_ptr<int64_t> memory_ {};
      // The ID of the resource specification type.
      shared_ptr<string> nodeInstanceType_ {};
      // The resource specification family.
      shared_ptr<string> nodeInstanceTypeFamily_ {};
      // The name of the resource specification.
      shared_ptr<string> nodeTypeName_ {};
      // The request ID.
      shared_ptr<string> requestId_ {};
      // The deployment parameters of the selected model under the current specification. This parameter is returned when a model is selected.
      shared_ptr<NodeInstanceTypeModels::WuyingServerModelMetaInfo> wuyingServerModelMetaInfo_ {};
    };

    virtual bool empty() const override { return this->nodeInstanceTypeModels_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // nodeInstanceTypeModels Field Functions 
    bool hasNodeInstanceTypeModels() const { return this->nodeInstanceTypeModels_ != nullptr;};
    void deleteNodeInstanceTypeModels() { this->nodeInstanceTypeModels_ = nullptr;};
    inline const vector<ListNodeInstanceTypeResponseBody::NodeInstanceTypeModels> & getNodeInstanceTypeModels() const { DARABONBA_PTR_GET_CONST(nodeInstanceTypeModels_, vector<ListNodeInstanceTypeResponseBody::NodeInstanceTypeModels>) };
    inline vector<ListNodeInstanceTypeResponseBody::NodeInstanceTypeModels> getNodeInstanceTypeModels() { DARABONBA_PTR_GET(nodeInstanceTypeModels_, vector<ListNodeInstanceTypeResponseBody::NodeInstanceTypeModels>) };
    inline ListNodeInstanceTypeResponseBody& setNodeInstanceTypeModels(const vector<ListNodeInstanceTypeResponseBody::NodeInstanceTypeModels> & nodeInstanceTypeModels) { DARABONBA_PTR_SET_VALUE(nodeInstanceTypeModels_, nodeInstanceTypeModels) };
    inline ListNodeInstanceTypeResponseBody& setNodeInstanceTypeModels(vector<ListNodeInstanceTypeResponseBody::NodeInstanceTypeModels> && nodeInstanceTypeModels) { DARABONBA_PTR_SET_RVALUE(nodeInstanceTypeModels_, nodeInstanceTypeModels) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListNodeInstanceTypeResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListNodeInstanceTypeResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListNodeInstanceTypeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListNodeInstanceTypeResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of resource specifications.
    shared_ptr<vector<ListNodeInstanceTypeResponseBody::NodeInstanceTypeModels>> nodeInstanceTypeModels_ {};
    // The page number of the current query results.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of query results per page.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of query results.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210901
#endif
