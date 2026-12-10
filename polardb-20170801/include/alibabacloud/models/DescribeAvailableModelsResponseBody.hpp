// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEAVAILABLEMODELSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEAVAILABLEMODELSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class DescribeAvailableModelsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAvailableModelsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Engine, engine_);
      DARABONBA_PTR_TO_JSON(EngineVersion, engineVersion_);
      DARABONBA_PTR_TO_JSON(Items, items_);
      DARABONBA_PTR_TO_JSON(ModelType, modelType_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TuneArch, tuneArch_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAvailableModelsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Engine, engine_);
      DARABONBA_PTR_FROM_JSON(EngineVersion, engineVersion_);
      DARABONBA_PTR_FROM_JSON(Items, items_);
      DARABONBA_PTR_FROM_JSON(ModelType, modelType_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TuneArch, tuneArch_);
    };
    DescribeAvailableModelsResponseBody() = default ;
    DescribeAvailableModelsResponseBody(const DescribeAvailableModelsResponseBody &) = default ;
    DescribeAvailableModelsResponseBody(DescribeAvailableModelsResponseBody &&) = default ;
    DescribeAvailableModelsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAvailableModelsResponseBody() = default ;
    DescribeAvailableModelsResponseBody& operator=(const DescribeAvailableModelsResponseBody &) = default ;
    DescribeAvailableModelsResponseBody& operator=(DescribeAvailableModelsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(BaseModelName, baseModelName_);
        DARABONBA_PTR_TO_JSON(CommandPreview, commandPreview_);
        DARABONBA_PTR_TO_JSON(ContainerEnv, containerEnv_);
        DARABONBA_PTR_TO_JSON(CustomImageSource, customImageSource_);
        DARABONBA_PTR_TO_JSON(CustomModelName, customModelName_);
        DARABONBA_PTR_TO_JSON(CustomOssBucketName, customOssBucketName_);
        DARABONBA_PTR_TO_JSON(CustomOssBucketPath, customOssBucketPath_);
        DARABONBA_PTR_TO_JSON(DBInstanceClass, DBInstanceClass_);
        DARABONBA_PTR_TO_JSON(DefaultModelInputRange, defaultModelInputRange_);
        DARABONBA_PTR_TO_JSON(DirectCommand, directCommand_);
        DARABONBA_PTR_TO_JSON(DisplayModelName, displayModelName_);
        DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_TO_JSON(GpuRequired, gpuRequired_);
        DARABONBA_PTR_TO_JSON(ImageImportStatus, imageImportStatus_);
        DARABONBA_PTR_TO_JSON(ImageName, imageName_);
        DARABONBA_PTR_TO_JSON(InferenceEngine, inferenceEngine_);
        DARABONBA_PTR_TO_JSON(MinimumCpu, minimumCpu_);
        DARABONBA_PTR_TO_JSON(MinimumMemory, minimumMemory_);
        DARABONBA_PTR_TO_JSON(ModelId, modelId_);
        DARABONBA_PTR_TO_JSON(ModelInputRanges, modelInputRanges_);
        DARABONBA_PTR_TO_JSON(ModelName, modelName_);
        DARABONBA_PTR_TO_JSON(ModelParams, modelParams_);
        DARABONBA_PTR_TO_JSON(ModelSeries, modelSeries_);
        DARABONBA_PTR_TO_JSON(ModelSpec, modelSpec_);
        DARABONBA_PTR_TO_JSON(ModelType, modelType_);
        DARABONBA_PTR_TO_JSON(OssPath, ossPath_);
        DARABONBA_PTR_TO_JSON(PfsInstanceId, pfsInstanceId_);
        DARABONBA_PTR_TO_JSON(PfsPath, pfsPath_);
        DARABONBA_PTR_TO_JSON(PublicWeightId, publicWeightId_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(RegistrationVersion, registrationVersion_);
        DARABONBA_PTR_TO_JSON(Source, source_);
        DARABONBA_PTR_TO_JSON(SupportedGpuModels, supportedGpuModels_);
        DARABONBA_PTR_TO_JSON(TuneArch, tuneArch_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(BaseModelName, baseModelName_);
        DARABONBA_PTR_FROM_JSON(CommandPreview, commandPreview_);
        DARABONBA_PTR_FROM_JSON(ContainerEnv, containerEnv_);
        DARABONBA_PTR_FROM_JSON(CustomImageSource, customImageSource_);
        DARABONBA_PTR_FROM_JSON(CustomModelName, customModelName_);
        DARABONBA_PTR_FROM_JSON(CustomOssBucketName, customOssBucketName_);
        DARABONBA_PTR_FROM_JSON(CustomOssBucketPath, customOssBucketPath_);
        DARABONBA_PTR_FROM_JSON(DBInstanceClass, DBInstanceClass_);
        DARABONBA_PTR_FROM_JSON(DefaultModelInputRange, defaultModelInputRange_);
        DARABONBA_PTR_FROM_JSON(DirectCommand, directCommand_);
        DARABONBA_PTR_FROM_JSON(DisplayModelName, displayModelName_);
        DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_FROM_JSON(GpuRequired, gpuRequired_);
        DARABONBA_PTR_FROM_JSON(ImageImportStatus, imageImportStatus_);
        DARABONBA_PTR_FROM_JSON(ImageName, imageName_);
        DARABONBA_PTR_FROM_JSON(InferenceEngine, inferenceEngine_);
        DARABONBA_PTR_FROM_JSON(MinimumCpu, minimumCpu_);
        DARABONBA_PTR_FROM_JSON(MinimumMemory, minimumMemory_);
        DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
        DARABONBA_PTR_FROM_JSON(ModelInputRanges, modelInputRanges_);
        DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
        DARABONBA_PTR_FROM_JSON(ModelParams, modelParams_);
        DARABONBA_PTR_FROM_JSON(ModelSeries, modelSeries_);
        DARABONBA_PTR_FROM_JSON(ModelSpec, modelSpec_);
        DARABONBA_PTR_FROM_JSON(ModelType, modelType_);
        DARABONBA_PTR_FROM_JSON(OssPath, ossPath_);
        DARABONBA_PTR_FROM_JSON(PfsInstanceId, pfsInstanceId_);
        DARABONBA_PTR_FROM_JSON(PfsPath, pfsPath_);
        DARABONBA_PTR_FROM_JSON(PublicWeightId, publicWeightId_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(RegistrationVersion, registrationVersion_);
        DARABONBA_PTR_FROM_JSON(Source, source_);
        DARABONBA_PTR_FROM_JSON(SupportedGpuModels, supportedGpuModels_);
        DARABONBA_PTR_FROM_JSON(TuneArch, tuneArch_);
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
      class GpuRequired : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const GpuRequired& obj) { 
          DARABONBA_PTR_TO_JSON(GpuMinCount, gpuMinCount_);
          DARABONBA_PTR_TO_JSON(GpuModel, gpuModel_);
        };
        friend void from_json(const Darabonba::Json& j, GpuRequired& obj) { 
          DARABONBA_PTR_FROM_JSON(GpuMinCount, gpuMinCount_);
          DARABONBA_PTR_FROM_JSON(GpuModel, gpuModel_);
        };
        GpuRequired() = default ;
        GpuRequired(const GpuRequired &) = default ;
        GpuRequired(GpuRequired &&) = default ;
        GpuRequired(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~GpuRequired() = default ;
        GpuRequired& operator=(const GpuRequired &) = default ;
        GpuRequired& operator=(GpuRequired &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->gpuMinCount_ == nullptr
        && this->gpuModel_ == nullptr; };
        // gpuMinCount Field Functions 
        bool hasGpuMinCount() const { return this->gpuMinCount_ != nullptr;};
        void deleteGpuMinCount() { this->gpuMinCount_ = nullptr;};
        inline string getGpuMinCount() const { DARABONBA_PTR_GET_DEFAULT(gpuMinCount_, "") };
        inline GpuRequired& setGpuMinCount(string gpuMinCount) { DARABONBA_PTR_SET_VALUE(gpuMinCount_, gpuMinCount) };


        // gpuModel Field Functions 
        bool hasGpuModel() const { return this->gpuModel_ != nullptr;};
        void deleteGpuModel() { this->gpuModel_ = nullptr;};
        inline string getGpuModel() const { DARABONBA_PTR_GET_DEFAULT(gpuModel_, "") };
        inline GpuRequired& setGpuModel(string gpuModel) { DARABONBA_PTR_SET_VALUE(gpuModel_, gpuModel) };


      protected:
        // The minimum number of GPU cards.
        shared_ptr<string> gpuMinCount_ {};
        // The GPU card type.
        shared_ptr<string> gpuModel_ {};
      };

      virtual bool empty() const override { return this->baseModelName_ == nullptr
        && this->commandPreview_ == nullptr && this->containerEnv_ == nullptr && this->customImageSource_ == nullptr && this->customModelName_ == nullptr && this->customOssBucketName_ == nullptr
        && this->customOssBucketPath_ == nullptr && this->DBInstanceClass_ == nullptr && this->defaultModelInputRange_ == nullptr && this->directCommand_ == nullptr && this->displayModelName_ == nullptr
        && this->gmtModified_ == nullptr && this->gpuRequired_ == nullptr && this->imageImportStatus_ == nullptr && this->imageName_ == nullptr && this->inferenceEngine_ == nullptr
        && this->minimumCpu_ == nullptr && this->minimumMemory_ == nullptr && this->modelId_ == nullptr && this->modelInputRanges_ == nullptr && this->modelName_ == nullptr
        && this->modelParams_ == nullptr && this->modelSeries_ == nullptr && this->modelSpec_ == nullptr && this->modelType_ == nullptr && this->ossPath_ == nullptr
        && this->pfsInstanceId_ == nullptr && this->pfsPath_ == nullptr && this->publicWeightId_ == nullptr && this->regionId_ == nullptr && this->registrationVersion_ == nullptr
        && this->source_ == nullptr && this->supportedGpuModels_ == nullptr && this->tuneArch_ == nullptr; };
      // baseModelName Field Functions 
      bool hasBaseModelName() const { return this->baseModelName_ != nullptr;};
      void deleteBaseModelName() { this->baseModelName_ = nullptr;};
      inline string getBaseModelName() const { DARABONBA_PTR_GET_DEFAULT(baseModelName_, "") };
      inline Items& setBaseModelName(string baseModelName) { DARABONBA_PTR_SET_VALUE(baseModelName_, baseModelName) };


      // commandPreview Field Functions 
      bool hasCommandPreview() const { return this->commandPreview_ != nullptr;};
      void deleteCommandPreview() { this->commandPreview_ = nullptr;};
      inline string getCommandPreview() const { DARABONBA_PTR_GET_DEFAULT(commandPreview_, "") };
      inline Items& setCommandPreview(string commandPreview) { DARABONBA_PTR_SET_VALUE(commandPreview_, commandPreview) };


      // containerEnv Field Functions 
      bool hasContainerEnv() const { return this->containerEnv_ != nullptr;};
      void deleteContainerEnv() { this->containerEnv_ = nullptr;};
      inline const map<string, string> & getContainerEnv() const { DARABONBA_PTR_GET_CONST(containerEnv_, map<string, string>) };
      inline map<string, string> getContainerEnv() { DARABONBA_PTR_GET(containerEnv_, map<string, string>) };
      inline Items& setContainerEnv(const map<string, string> & containerEnv) { DARABONBA_PTR_SET_VALUE(containerEnv_, containerEnv) };
      inline Items& setContainerEnv(map<string, string> && containerEnv) { DARABONBA_PTR_SET_RVALUE(containerEnv_, containerEnv) };


      // customImageSource Field Functions 
      bool hasCustomImageSource() const { return this->customImageSource_ != nullptr;};
      void deleteCustomImageSource() { this->customImageSource_ = nullptr;};
      inline string getCustomImageSource() const { DARABONBA_PTR_GET_DEFAULT(customImageSource_, "") };
      inline Items& setCustomImageSource(string customImageSource) { DARABONBA_PTR_SET_VALUE(customImageSource_, customImageSource) };


      // customModelName Field Functions 
      bool hasCustomModelName() const { return this->customModelName_ != nullptr;};
      void deleteCustomModelName() { this->customModelName_ = nullptr;};
      inline string getCustomModelName() const { DARABONBA_PTR_GET_DEFAULT(customModelName_, "") };
      inline Items& setCustomModelName(string customModelName) { DARABONBA_PTR_SET_VALUE(customModelName_, customModelName) };


      // customOssBucketName Field Functions 
      bool hasCustomOssBucketName() const { return this->customOssBucketName_ != nullptr;};
      void deleteCustomOssBucketName() { this->customOssBucketName_ = nullptr;};
      inline string getCustomOssBucketName() const { DARABONBA_PTR_GET_DEFAULT(customOssBucketName_, "") };
      inline Items& setCustomOssBucketName(string customOssBucketName) { DARABONBA_PTR_SET_VALUE(customOssBucketName_, customOssBucketName) };


      // customOssBucketPath Field Functions 
      bool hasCustomOssBucketPath() const { return this->customOssBucketPath_ != nullptr;};
      void deleteCustomOssBucketPath() { this->customOssBucketPath_ = nullptr;};
      inline string getCustomOssBucketPath() const { DARABONBA_PTR_GET_DEFAULT(customOssBucketPath_, "") };
      inline Items& setCustomOssBucketPath(string customOssBucketPath) { DARABONBA_PTR_SET_VALUE(customOssBucketPath_, customOssBucketPath) };


      // DBInstanceClass Field Functions 
      bool hasDBInstanceClass() const { return this->DBInstanceClass_ != nullptr;};
      void deleteDBInstanceClass() { this->DBInstanceClass_ = nullptr;};
      inline string getDBInstanceClass() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceClass_, "") };
      inline Items& setDBInstanceClass(string DBInstanceClass) { DARABONBA_PTR_SET_VALUE(DBInstanceClass_, DBInstanceClass) };


      // defaultModelInputRange Field Functions 
      bool hasDefaultModelInputRange() const { return this->defaultModelInputRange_ != nullptr;};
      void deleteDefaultModelInputRange() { this->defaultModelInputRange_ = nullptr;};
      inline string getDefaultModelInputRange() const { DARABONBA_PTR_GET_DEFAULT(defaultModelInputRange_, "") };
      inline Items& setDefaultModelInputRange(string defaultModelInputRange) { DARABONBA_PTR_SET_VALUE(defaultModelInputRange_, defaultModelInputRange) };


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


      // gmtModified Field Functions 
      bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
      void deleteGmtModified() { this->gmtModified_ = nullptr;};
      inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
      inline Items& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


      // gpuRequired Field Functions 
      bool hasGpuRequired() const { return this->gpuRequired_ != nullptr;};
      void deleteGpuRequired() { this->gpuRequired_ = nullptr;};
      inline const vector<Items::GpuRequired> & getGpuRequired() const { DARABONBA_PTR_GET_CONST(gpuRequired_, vector<Items::GpuRequired>) };
      inline vector<Items::GpuRequired> getGpuRequired() { DARABONBA_PTR_GET(gpuRequired_, vector<Items::GpuRequired>) };
      inline Items& setGpuRequired(const vector<Items::GpuRequired> & gpuRequired) { DARABONBA_PTR_SET_VALUE(gpuRequired_, gpuRequired) };
      inline Items& setGpuRequired(vector<Items::GpuRequired> && gpuRequired) { DARABONBA_PTR_SET_RVALUE(gpuRequired_, gpuRequired) };


      // imageImportStatus Field Functions 
      bool hasImageImportStatus() const { return this->imageImportStatus_ != nullptr;};
      void deleteImageImportStatus() { this->imageImportStatus_ = nullptr;};
      inline string getImageImportStatus() const { DARABONBA_PTR_GET_DEFAULT(imageImportStatus_, "") };
      inline Items& setImageImportStatus(string imageImportStatus) { DARABONBA_PTR_SET_VALUE(imageImportStatus_, imageImportStatus) };


      // imageName Field Functions 
      bool hasImageName() const { return this->imageName_ != nullptr;};
      void deleteImageName() { this->imageName_ = nullptr;};
      inline string getImageName() const { DARABONBA_PTR_GET_DEFAULT(imageName_, "") };
      inline Items& setImageName(string imageName) { DARABONBA_PTR_SET_VALUE(imageName_, imageName) };


      // inferenceEngine Field Functions 
      bool hasInferenceEngine() const { return this->inferenceEngine_ != nullptr;};
      void deleteInferenceEngine() { this->inferenceEngine_ = nullptr;};
      inline string getInferenceEngine() const { DARABONBA_PTR_GET_DEFAULT(inferenceEngine_, "") };
      inline Items& setInferenceEngine(string inferenceEngine) { DARABONBA_PTR_SET_VALUE(inferenceEngine_, inferenceEngine) };


      // minimumCpu Field Functions 
      bool hasMinimumCpu() const { return this->minimumCpu_ != nullptr;};
      void deleteMinimumCpu() { this->minimumCpu_ = nullptr;};
      inline int64_t getMinimumCpu() const { DARABONBA_PTR_GET_DEFAULT(minimumCpu_, 0L) };
      inline Items& setMinimumCpu(int64_t minimumCpu) { DARABONBA_PTR_SET_VALUE(minimumCpu_, minimumCpu) };


      // minimumMemory Field Functions 
      bool hasMinimumMemory() const { return this->minimumMemory_ != nullptr;};
      void deleteMinimumMemory() { this->minimumMemory_ = nullptr;};
      inline int64_t getMinimumMemory() const { DARABONBA_PTR_GET_DEFAULT(minimumMemory_, 0L) };
      inline Items& setMinimumMemory(int64_t minimumMemory) { DARABONBA_PTR_SET_VALUE(minimumMemory_, minimumMemory) };


      // modelId Field Functions 
      bool hasModelId() const { return this->modelId_ != nullptr;};
      void deleteModelId() { this->modelId_ = nullptr;};
      inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
      inline Items& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


      // modelInputRanges Field Functions 
      bool hasModelInputRanges() const { return this->modelInputRanges_ != nullptr;};
      void deleteModelInputRanges() { this->modelInputRanges_ = nullptr;};
      inline const vector<string> & getModelInputRanges() const { DARABONBA_PTR_GET_CONST(modelInputRanges_, vector<string>) };
      inline vector<string> getModelInputRanges() { DARABONBA_PTR_GET(modelInputRanges_, vector<string>) };
      inline Items& setModelInputRanges(const vector<string> & modelInputRanges) { DARABONBA_PTR_SET_VALUE(modelInputRanges_, modelInputRanges) };
      inline Items& setModelInputRanges(vector<string> && modelInputRanges) { DARABONBA_PTR_SET_RVALUE(modelInputRanges_, modelInputRanges) };


      // modelName Field Functions 
      bool hasModelName() const { return this->modelName_ != nullptr;};
      void deleteModelName() { this->modelName_ = nullptr;};
      inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
      inline Items& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


      // modelParams Field Functions 
      bool hasModelParams() const { return this->modelParams_ != nullptr;};
      void deleteModelParams() { this->modelParams_ = nullptr;};
      inline const map<string, string> & getModelParams() const { DARABONBA_PTR_GET_CONST(modelParams_, map<string, string>) };
      inline map<string, string> getModelParams() { DARABONBA_PTR_GET(modelParams_, map<string, string>) };
      inline Items& setModelParams(const map<string, string> & modelParams) { DARABONBA_PTR_SET_VALUE(modelParams_, modelParams) };
      inline Items& setModelParams(map<string, string> && modelParams) { DARABONBA_PTR_SET_RVALUE(modelParams_, modelParams) };


      // modelSeries Field Functions 
      bool hasModelSeries() const { return this->modelSeries_ != nullptr;};
      void deleteModelSeries() { this->modelSeries_ = nullptr;};
      inline string getModelSeries() const { DARABONBA_PTR_GET_DEFAULT(modelSeries_, "") };
      inline Items& setModelSeries(string modelSeries) { DARABONBA_PTR_SET_VALUE(modelSeries_, modelSeries) };


      // modelSpec Field Functions 
      bool hasModelSpec() const { return this->modelSpec_ != nullptr;};
      void deleteModelSpec() { this->modelSpec_ = nullptr;};
      inline string getModelSpec() const { DARABONBA_PTR_GET_DEFAULT(modelSpec_, "") };
      inline Items& setModelSpec(string modelSpec) { DARABONBA_PTR_SET_VALUE(modelSpec_, modelSpec) };


      // modelType Field Functions 
      bool hasModelType() const { return this->modelType_ != nullptr;};
      void deleteModelType() { this->modelType_ = nullptr;};
      inline string getModelType() const { DARABONBA_PTR_GET_DEFAULT(modelType_, "") };
      inline Items& setModelType(string modelType) { DARABONBA_PTR_SET_VALUE(modelType_, modelType) };


      // ossPath Field Functions 
      bool hasOssPath() const { return this->ossPath_ != nullptr;};
      void deleteOssPath() { this->ossPath_ = nullptr;};
      inline string getOssPath() const { DARABONBA_PTR_GET_DEFAULT(ossPath_, "") };
      inline Items& setOssPath(string ossPath) { DARABONBA_PTR_SET_VALUE(ossPath_, ossPath) };


      // pfsInstanceId Field Functions 
      bool hasPfsInstanceId() const { return this->pfsInstanceId_ != nullptr;};
      void deletePfsInstanceId() { this->pfsInstanceId_ = nullptr;};
      inline string getPfsInstanceId() const { DARABONBA_PTR_GET_DEFAULT(pfsInstanceId_, "") };
      inline Items& setPfsInstanceId(string pfsInstanceId) { DARABONBA_PTR_SET_VALUE(pfsInstanceId_, pfsInstanceId) };


      // pfsPath Field Functions 
      bool hasPfsPath() const { return this->pfsPath_ != nullptr;};
      void deletePfsPath() { this->pfsPath_ = nullptr;};
      inline string getPfsPath() const { DARABONBA_PTR_GET_DEFAULT(pfsPath_, "") };
      inline Items& setPfsPath(string pfsPath) { DARABONBA_PTR_SET_VALUE(pfsPath_, pfsPath) };


      // publicWeightId Field Functions 
      bool hasPublicWeightId() const { return this->publicWeightId_ != nullptr;};
      void deletePublicWeightId() { this->publicWeightId_ = nullptr;};
      inline string getPublicWeightId() const { DARABONBA_PTR_GET_DEFAULT(publicWeightId_, "") };
      inline Items& setPublicWeightId(string publicWeightId) { DARABONBA_PTR_SET_VALUE(publicWeightId_, publicWeightId) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Items& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // registrationVersion Field Functions 
      bool hasRegistrationVersion() const { return this->registrationVersion_ != nullptr;};
      void deleteRegistrationVersion() { this->registrationVersion_ = nullptr;};
      inline string getRegistrationVersion() const { DARABONBA_PTR_GET_DEFAULT(registrationVersion_, "") };
      inline Items& setRegistrationVersion(string registrationVersion) { DARABONBA_PTR_SET_VALUE(registrationVersion_, registrationVersion) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
      inline Items& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


      // supportedGpuModels Field Functions 
      bool hasSupportedGpuModels() const { return this->supportedGpuModels_ != nullptr;};
      void deleteSupportedGpuModels() { this->supportedGpuModels_ = nullptr;};
      inline const vector<string> & getSupportedGpuModels() const { DARABONBA_PTR_GET_CONST(supportedGpuModels_, vector<string>) };
      inline vector<string> getSupportedGpuModels() { DARABONBA_PTR_GET(supportedGpuModels_, vector<string>) };
      inline Items& setSupportedGpuModels(const vector<string> & supportedGpuModels) { DARABONBA_PTR_SET_VALUE(supportedGpuModels_, supportedGpuModels) };
      inline Items& setSupportedGpuModels(vector<string> && supportedGpuModels) { DARABONBA_PTR_SET_RVALUE(supportedGpuModels_, supportedGpuModels) };


      // tuneArch Field Functions 
      bool hasTuneArch() const { return this->tuneArch_ != nullptr;};
      void deleteTuneArch() { this->tuneArch_ = nullptr;};
      inline string getTuneArch() const { DARABONBA_PTR_GET_DEFAULT(tuneArch_, "") };
      inline Items& setTuneArch(string tuneArch) { DARABONBA_PTR_SET_VALUE(tuneArch_, tuneArch) };


    protected:
      // The registered foundation model.
      shared_ptr<string> baseModelName_ {};
      // The preview of the full startup command for the default deployment configuration of the model. After selecting the specification and engine, use the corresponding CommandPreview in DescribeModelClassList.
      shared_ptr<string> commandPreview_ {};
      // The container startup environment variables of the custom model registration.
      shared_ptr<map<string, string>> containerEnv_ {};
      // The source image address registered by the customer.
      shared_ptr<string> customImageSource_ {};
      // The registration key of the custom model.
      shared_ptr<string> customModelName_ {};
      // The name of the source OSS bucket.
      shared_ptr<string> customOssBucketName_ {};
      // The path in the source OSS bucket.
      shared_ptr<string> customOssBucketPath_ {};
      // The deployment specification of the custom model registration.
      shared_ptr<string> DBInstanceClass_ {};
      // The default input range code returned by the model catalog. Do not infer this value.
      shared_ptr<string> defaultModelInputRange_ {};
      // The direct startup command of the custom model registration.
      shared_ptr<string> directCommand_ {};
      // The display name of the model.
      shared_ptr<string> displayModelName_ {};
      // The last modification time of the registration.
      shared_ptr<string> gmtModified_ {};
      // The supported GPU card types.
      shared_ptr<vector<Items::GpuRequired>> gpuRequired_ {};
      // The image import status. Valid values: Importing, Available, and Failed.
      shared_ptr<string> imageImportStatus_ {};
      // The image address of the model service registered by the customer.
      shared_ptr<string> imageName_ {};
      // The inference engine of the custom model registration.
      shared_ptr<string> inferenceEngine_ {};
      // The minimum CPU.
      shared_ptr<int64_t> minimumCpu_ {};
      // The minimum memory.
      shared_ptr<int64_t> minimumMemory_ {};
      // The registration ID of the custom model.
      shared_ptr<int64_t> modelId_ {};
      // The full list of input range codes returned by the model catalog.
      shared_ptr<vector<string>> modelInputRanges_ {};
      // The model name.
      shared_ptr<string> modelName_ {};
      // The startup parameters of the custom model registration.
      shared_ptr<map<string, string>> modelParams_ {};
      // The model series.
      shared_ptr<string> modelSeries_ {};
      // The model billing specification, which may differ from the deployed model name.
      shared_ptr<string> modelSpec_ {};
      // The model type.
      shared_ptr<string> modelType_ {};
      // The OSS path of the custom model.
      shared_ptr<string> ossPath_ {};
      // The ID of the AI cache instance for the PFS source.
      shared_ptr<string> pfsInstanceId_ {};
      // The absolute weight directory for the PFS source.
      shared_ptr<string> pfsPath_ {};
      // The model name in the public weight directory.
      shared_ptr<string> publicWeightId_ {};
      // The registered storage region.
      shared_ptr<string> regionId_ {};
      // The registration version fingerprint of the model-level configuration. Pass this value as is to ExpectedRegistrationVersion when modifying the model-level configuration.
      shared_ptr<string> registrationVersion_ {};
      // The weight source. Valid values: oss, pfs, and public.
      shared_ptr<string> source_ {};
      // The supported GPU models.
      shared_ptr<vector<string>> supportedGpuModels_ {};
      // The model fine-tuning architecture.
      shared_ptr<string> tuneArch_ {};
    };

    virtual bool empty() const override { return this->engine_ == nullptr
        && this->engineVersion_ == nullptr && this->items_ == nullptr && this->modelType_ == nullptr && this->requestId_ == nullptr && this->tuneArch_ == nullptr; };
    // engine Field Functions 
    bool hasEngine() const { return this->engine_ != nullptr;};
    void deleteEngine() { this->engine_ = nullptr;};
    inline string getEngine() const { DARABONBA_PTR_GET_DEFAULT(engine_, "") };
    inline DescribeAvailableModelsResponseBody& setEngine(string engine) { DARABONBA_PTR_SET_VALUE(engine_, engine) };


    // engineVersion Field Functions 
    bool hasEngineVersion() const { return this->engineVersion_ != nullptr;};
    void deleteEngineVersion() { this->engineVersion_ = nullptr;};
    inline string getEngineVersion() const { DARABONBA_PTR_GET_DEFAULT(engineVersion_, "") };
    inline DescribeAvailableModelsResponseBody& setEngineVersion(string engineVersion) { DARABONBA_PTR_SET_VALUE(engineVersion_, engineVersion) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<DescribeAvailableModelsResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<DescribeAvailableModelsResponseBody::Items>) };
    inline vector<DescribeAvailableModelsResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<DescribeAvailableModelsResponseBody::Items>) };
    inline DescribeAvailableModelsResponseBody& setItems(const vector<DescribeAvailableModelsResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline DescribeAvailableModelsResponseBody& setItems(vector<DescribeAvailableModelsResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // modelType Field Functions 
    bool hasModelType() const { return this->modelType_ != nullptr;};
    void deleteModelType() { this->modelType_ = nullptr;};
    inline string getModelType() const { DARABONBA_PTR_GET_DEFAULT(modelType_, "") };
    inline DescribeAvailableModelsResponseBody& setModelType(string modelType) { DARABONBA_PTR_SET_VALUE(modelType_, modelType) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeAvailableModelsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // tuneArch Field Functions 
    bool hasTuneArch() const { return this->tuneArch_ != nullptr;};
    void deleteTuneArch() { this->tuneArch_ = nullptr;};
    inline string getTuneArch() const { DARABONBA_PTR_GET_DEFAULT(tuneArch_, "") };
    inline DescribeAvailableModelsResponseBody& setTuneArch(string tuneArch) { DARABONBA_PTR_SET_VALUE(tuneArch_, tuneArch) };


  protected:
    // The database engine.
    shared_ptr<string> engine_ {};
    // The DPI engine version.
    shared_ptr<string> engineVersion_ {};
    // The list of models.
    shared_ptr<vector<DescribeAvailableModelsResponseBody::Items>> items_ {};
    // The model type corresponding to the request.
    shared_ptr<string> modelType_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The model fine-tuning architecture.
    shared_ptr<string> tuneArch_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
