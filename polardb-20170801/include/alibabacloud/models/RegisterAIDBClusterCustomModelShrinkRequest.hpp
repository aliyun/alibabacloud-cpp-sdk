// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REGISTERAIDBCLUSTERCUSTOMMODELSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REGISTERAIDBCLUSTERCUSTOMMODELSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class RegisterAIDBClusterCustomModelShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RegisterAIDBClusterCustomModelShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BaseModel, baseModel_);
      DARABONBA_PTR_TO_JSON(ContainerEnv, containerEnvShrink_);
      DARABONBA_PTR_TO_JSON(CustomOssBucketName, customOssBucketName_);
      DARABONBA_PTR_TO_JSON(CustomOssBucketPath, customOssBucketPath_);
      DARABONBA_PTR_TO_JSON(DBInstanceClass, DBInstanceClass_);
      DARABONBA_PTR_TO_JSON(DirectCommand, directCommand_);
      DARABONBA_PTR_TO_JSON(DisplayModelName, displayModelName_);
      DARABONBA_PTR_TO_JSON(ImageName, imageName_);
      DARABONBA_PTR_TO_JSON(InferenceEngine, inferenceEngine_);
      DARABONBA_PTR_TO_JSON(ModelName, modelName_);
      DARABONBA_PTR_TO_JSON(ModelParams, modelParamsShrink_);
      DARABONBA_PTR_TO_JSON(PfsInstanceId, pfsInstanceId_);
      DARABONBA_PTR_TO_JSON(PfsPath, pfsPath_);
      DARABONBA_PTR_TO_JSON(PublicWeightId, publicWeightId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RegistryPassword, registryPassword_);
      DARABONBA_PTR_TO_JSON(RegistryUsername, registryUsername_);
      DARABONBA_PTR_TO_JSON(Source, source_);
    };
    friend void from_json(const Darabonba::Json& j, RegisterAIDBClusterCustomModelShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BaseModel, baseModel_);
      DARABONBA_PTR_FROM_JSON(ContainerEnv, containerEnvShrink_);
      DARABONBA_PTR_FROM_JSON(CustomOssBucketName, customOssBucketName_);
      DARABONBA_PTR_FROM_JSON(CustomOssBucketPath, customOssBucketPath_);
      DARABONBA_PTR_FROM_JSON(DBInstanceClass, DBInstanceClass_);
      DARABONBA_PTR_FROM_JSON(DirectCommand, directCommand_);
      DARABONBA_PTR_FROM_JSON(DisplayModelName, displayModelName_);
      DARABONBA_PTR_FROM_JSON(ImageName, imageName_);
      DARABONBA_PTR_FROM_JSON(InferenceEngine, inferenceEngine_);
      DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
      DARABONBA_PTR_FROM_JSON(ModelParams, modelParamsShrink_);
      DARABONBA_PTR_FROM_JSON(PfsInstanceId, pfsInstanceId_);
      DARABONBA_PTR_FROM_JSON(PfsPath, pfsPath_);
      DARABONBA_PTR_FROM_JSON(PublicWeightId, publicWeightId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RegistryPassword, registryPassword_);
      DARABONBA_PTR_FROM_JSON(RegistryUsername, registryUsername_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
    };
    RegisterAIDBClusterCustomModelShrinkRequest() = default ;
    RegisterAIDBClusterCustomModelShrinkRequest(const RegisterAIDBClusterCustomModelShrinkRequest &) = default ;
    RegisterAIDBClusterCustomModelShrinkRequest(RegisterAIDBClusterCustomModelShrinkRequest &&) = default ;
    RegisterAIDBClusterCustomModelShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RegisterAIDBClusterCustomModelShrinkRequest() = default ;
    RegisterAIDBClusterCustomModelShrinkRequest& operator=(const RegisterAIDBClusterCustomModelShrinkRequest &) = default ;
    RegisterAIDBClusterCustomModelShrinkRequest& operator=(RegisterAIDBClusterCustomModelShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->baseModel_ == nullptr
        && this->containerEnvShrink_ == nullptr && this->customOssBucketName_ == nullptr && this->customOssBucketPath_ == nullptr && this->DBInstanceClass_ == nullptr && this->directCommand_ == nullptr
        && this->displayModelName_ == nullptr && this->imageName_ == nullptr && this->inferenceEngine_ == nullptr && this->modelName_ == nullptr && this->modelParamsShrink_ == nullptr
        && this->pfsInstanceId_ == nullptr && this->pfsPath_ == nullptr && this->publicWeightId_ == nullptr && this->regionId_ == nullptr && this->registryPassword_ == nullptr
        && this->registryUsername_ == nullptr && this->source_ == nullptr; };
    // baseModel Field Functions 
    bool hasBaseModel() const { return this->baseModel_ != nullptr;};
    void deleteBaseModel() { this->baseModel_ = nullptr;};
    inline string getBaseModel() const { DARABONBA_PTR_GET_DEFAULT(baseModel_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setBaseModel(string baseModel) { DARABONBA_PTR_SET_VALUE(baseModel_, baseModel) };


    // containerEnvShrink Field Functions 
    bool hasContainerEnvShrink() const { return this->containerEnvShrink_ != nullptr;};
    void deleteContainerEnvShrink() { this->containerEnvShrink_ = nullptr;};
    inline string getContainerEnvShrink() const { DARABONBA_PTR_GET_DEFAULT(containerEnvShrink_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setContainerEnvShrink(string containerEnvShrink) { DARABONBA_PTR_SET_VALUE(containerEnvShrink_, containerEnvShrink) };


    // customOssBucketName Field Functions 
    bool hasCustomOssBucketName() const { return this->customOssBucketName_ != nullptr;};
    void deleteCustomOssBucketName() { this->customOssBucketName_ = nullptr;};
    inline string getCustomOssBucketName() const { DARABONBA_PTR_GET_DEFAULT(customOssBucketName_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setCustomOssBucketName(string customOssBucketName) { DARABONBA_PTR_SET_VALUE(customOssBucketName_, customOssBucketName) };


    // customOssBucketPath Field Functions 
    bool hasCustomOssBucketPath() const { return this->customOssBucketPath_ != nullptr;};
    void deleteCustomOssBucketPath() { this->customOssBucketPath_ = nullptr;};
    inline string getCustomOssBucketPath() const { DARABONBA_PTR_GET_DEFAULT(customOssBucketPath_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setCustomOssBucketPath(string customOssBucketPath) { DARABONBA_PTR_SET_VALUE(customOssBucketPath_, customOssBucketPath) };


    // DBInstanceClass Field Functions 
    bool hasDBInstanceClass() const { return this->DBInstanceClass_ != nullptr;};
    void deleteDBInstanceClass() { this->DBInstanceClass_ = nullptr;};
    inline string getDBInstanceClass() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceClass_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setDBInstanceClass(string DBInstanceClass) { DARABONBA_PTR_SET_VALUE(DBInstanceClass_, DBInstanceClass) };


    // directCommand Field Functions 
    bool hasDirectCommand() const { return this->directCommand_ != nullptr;};
    void deleteDirectCommand() { this->directCommand_ = nullptr;};
    inline string getDirectCommand() const { DARABONBA_PTR_GET_DEFAULT(directCommand_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setDirectCommand(string directCommand) { DARABONBA_PTR_SET_VALUE(directCommand_, directCommand) };


    // displayModelName Field Functions 
    bool hasDisplayModelName() const { return this->displayModelName_ != nullptr;};
    void deleteDisplayModelName() { this->displayModelName_ = nullptr;};
    inline string getDisplayModelName() const { DARABONBA_PTR_GET_DEFAULT(displayModelName_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setDisplayModelName(string displayModelName) { DARABONBA_PTR_SET_VALUE(displayModelName_, displayModelName) };


    // imageName Field Functions 
    bool hasImageName() const { return this->imageName_ != nullptr;};
    void deleteImageName() { this->imageName_ = nullptr;};
    inline string getImageName() const { DARABONBA_PTR_GET_DEFAULT(imageName_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setImageName(string imageName) { DARABONBA_PTR_SET_VALUE(imageName_, imageName) };


    // inferenceEngine Field Functions 
    bool hasInferenceEngine() const { return this->inferenceEngine_ != nullptr;};
    void deleteInferenceEngine() { this->inferenceEngine_ = nullptr;};
    inline string getInferenceEngine() const { DARABONBA_PTR_GET_DEFAULT(inferenceEngine_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setInferenceEngine(string inferenceEngine) { DARABONBA_PTR_SET_VALUE(inferenceEngine_, inferenceEngine) };


    // modelName Field Functions 
    bool hasModelName() const { return this->modelName_ != nullptr;};
    void deleteModelName() { this->modelName_ = nullptr;};
    inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


    // modelParamsShrink Field Functions 
    bool hasModelParamsShrink() const { return this->modelParamsShrink_ != nullptr;};
    void deleteModelParamsShrink() { this->modelParamsShrink_ = nullptr;};
    inline string getModelParamsShrink() const { DARABONBA_PTR_GET_DEFAULT(modelParamsShrink_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setModelParamsShrink(string modelParamsShrink) { DARABONBA_PTR_SET_VALUE(modelParamsShrink_, modelParamsShrink) };


    // pfsInstanceId Field Functions 
    bool hasPfsInstanceId() const { return this->pfsInstanceId_ != nullptr;};
    void deletePfsInstanceId() { this->pfsInstanceId_ = nullptr;};
    inline string getPfsInstanceId() const { DARABONBA_PTR_GET_DEFAULT(pfsInstanceId_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setPfsInstanceId(string pfsInstanceId) { DARABONBA_PTR_SET_VALUE(pfsInstanceId_, pfsInstanceId) };


    // pfsPath Field Functions 
    bool hasPfsPath() const { return this->pfsPath_ != nullptr;};
    void deletePfsPath() { this->pfsPath_ = nullptr;};
    inline string getPfsPath() const { DARABONBA_PTR_GET_DEFAULT(pfsPath_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setPfsPath(string pfsPath) { DARABONBA_PTR_SET_VALUE(pfsPath_, pfsPath) };


    // publicWeightId Field Functions 
    bool hasPublicWeightId() const { return this->publicWeightId_ != nullptr;};
    void deletePublicWeightId() { this->publicWeightId_ = nullptr;};
    inline string getPublicWeightId() const { DARABONBA_PTR_GET_DEFAULT(publicWeightId_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setPublicWeightId(string publicWeightId) { DARABONBA_PTR_SET_VALUE(publicWeightId_, publicWeightId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // registryPassword Field Functions 
    bool hasRegistryPassword() const { return this->registryPassword_ != nullptr;};
    void deleteRegistryPassword() { this->registryPassword_ = nullptr;};
    inline string getRegistryPassword() const { DARABONBA_PTR_GET_DEFAULT(registryPassword_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setRegistryPassword(string registryPassword) { DARABONBA_PTR_SET_VALUE(registryPassword_, registryPassword) };


    // registryUsername Field Functions 
    bool hasRegistryUsername() const { return this->registryUsername_ != nullptr;};
    void deleteRegistryUsername() { this->registryUsername_ = nullptr;};
    inline string getRegistryUsername() const { DARABONBA_PTR_GET_DEFAULT(registryUsername_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setRegistryUsername(string registryUsername) { DARABONBA_PTR_SET_VALUE(registryUsername_, registryUsername) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline RegisterAIDBClusterCustomModelShrinkRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


  protected:
    // The foundation model. Required for new registrations. If omitted during an update, the original value is retained.
    shared_ptr<string> baseModel_ {};
    // The container startup environment variables. Variable names cannot be empty or contain whitespace. Variable values can be empty strings.
    shared_ptr<string> containerEnvShrink_ {};
    // The name of the OSS bucket. Required only when Source is set to oss.
    shared_ptr<string> customOssBucketName_ {};
    // The model path in the OSS bucket. Required only when Source is set to oss. The path must start with a forward slash (/).
    shared_ptr<string> customOssBucketPath_ {};
    // The GPU instance type used for model deployment. Required when configuring deployment parameters.
    shared_ptr<string> DBInstanceClass_ {};
    // The direct startup command for the model container.
    shared_ptr<string> directCommand_ {};
    // The display name in the candidate list and the initial name for client invocation.
    shared_ptr<string> displayModelName_ {};
    // The full reference of the customer-owned inference image, in the format of registry/repository:tag.
    shared_ptr<string> imageName_ {};
    // The inference engine. Required when configuring deployment parameters. Valid values: vllm and sglang.
    shared_ptr<string> inferenceEngine_ {};
    // The custom model registration key and model directory name.
    // 
    // This parameter is required.
    shared_ptr<string> modelName_ {};
    // The model startup parameters. Parameter keys must start with --.
    shared_ptr<string> modelParamsShrink_ {};
    // The ID of the AI cache instance for the PFS source.
    shared_ptr<string> pfsInstanceId_ {};
    // The absolute weight directory for the PFS source.
    shared_ptr<string> pfsPath_ {};
    // The exact model name in the public weight directory.
    shared_ptr<string> publicWeightId_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The password or temporary token for the customer image repository. Required when ImageName is specified. Can be omitted for anonymous images, but must be provided in pairs with the username.
    shared_ptr<string> registryPassword_ {};
    // The username for the customer image repository. Required when ImageName is specified. Can be omitted for anonymous images, but must be provided in pairs with the password.
    shared_ptr<string> registryUsername_ {};
    // The source of the model weights. Valid values: oss, pfs, and public. If omitted, the default value is oss.
    shared_ptr<string> source_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
