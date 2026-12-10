// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYAIDBCLUSTERMODELSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYAIDBCLUSTERMODELSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class ModifyAIDBClusterModelShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyAIDBClusterModelShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CustomOssBucketName, customOssBucketName_);
      DARABONBA_PTR_TO_JSON(CustomOssBucketPath, customOssBucketPath_);
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(DirectCommand, directCommand_);
      DARABONBA_PTR_TO_JSON(DisplayModelName, displayModelName_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(EnvironmentVariables, environmentVariablesShrink_);
      DARABONBA_PTR_TO_JSON(ExpectedRegistrationVersion, expectedRegistrationVersion_);
      DARABONBA_PTR_TO_JSON(ModelName, modelName_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RegistryPassword, registryPassword_);
      DARABONBA_PTR_TO_JSON(RegistryUsername, registryUsername_);
      DARABONBA_PTR_TO_JSON(RemoveEnvironmentVariables, removeEnvironmentVariablesShrink_);
      DARABONBA_PTR_TO_JSON(ResetInstanceOverride, resetInstanceOverride_);
      DARABONBA_PTR_TO_JSON(RestartMode, restartMode_);
      DARABONBA_PTR_TO_JSON(Scope, scope_);
      DARABONBA_PTR_TO_JSON(UserImage, userImage_);
      DARABONBA_PTR_TO_JSON(WorkerBatchSize, workerBatchSize_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyAIDBClusterModelShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CustomOssBucketName, customOssBucketName_);
      DARABONBA_PTR_FROM_JSON(CustomOssBucketPath, customOssBucketPath_);
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(DirectCommand, directCommand_);
      DARABONBA_PTR_FROM_JSON(DisplayModelName, displayModelName_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(EnvironmentVariables, environmentVariablesShrink_);
      DARABONBA_PTR_FROM_JSON(ExpectedRegistrationVersion, expectedRegistrationVersion_);
      DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RegistryPassword, registryPassword_);
      DARABONBA_PTR_FROM_JSON(RegistryUsername, registryUsername_);
      DARABONBA_PTR_FROM_JSON(RemoveEnvironmentVariables, removeEnvironmentVariablesShrink_);
      DARABONBA_PTR_FROM_JSON(ResetInstanceOverride, resetInstanceOverride_);
      DARABONBA_PTR_FROM_JSON(RestartMode, restartMode_);
      DARABONBA_PTR_FROM_JSON(Scope, scope_);
      DARABONBA_PTR_FROM_JSON(UserImage, userImage_);
      DARABONBA_PTR_FROM_JSON(WorkerBatchSize, workerBatchSize_);
    };
    ModifyAIDBClusterModelShrinkRequest() = default ;
    ModifyAIDBClusterModelShrinkRequest(const ModifyAIDBClusterModelShrinkRequest &) = default ;
    ModifyAIDBClusterModelShrinkRequest(ModifyAIDBClusterModelShrinkRequest &&) = default ;
    ModifyAIDBClusterModelShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyAIDBClusterModelShrinkRequest() = default ;
    ModifyAIDBClusterModelShrinkRequest& operator=(const ModifyAIDBClusterModelShrinkRequest &) = default ;
    ModifyAIDBClusterModelShrinkRequest& operator=(ModifyAIDBClusterModelShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->customOssBucketName_ == nullptr
        && this->customOssBucketPath_ == nullptr && this->DBClusterId_ == nullptr && this->directCommand_ == nullptr && this->displayModelName_ == nullptr && this->dryRun_ == nullptr
        && this->environmentVariablesShrink_ == nullptr && this->expectedRegistrationVersion_ == nullptr && this->modelName_ == nullptr && this->regionId_ == nullptr && this->registryPassword_ == nullptr
        && this->registryUsername_ == nullptr && this->removeEnvironmentVariablesShrink_ == nullptr && this->resetInstanceOverride_ == nullptr && this->restartMode_ == nullptr && this->scope_ == nullptr
        && this->userImage_ == nullptr && this->workerBatchSize_ == nullptr; };
    // customOssBucketName Field Functions 
    bool hasCustomOssBucketName() const { return this->customOssBucketName_ != nullptr;};
    void deleteCustomOssBucketName() { this->customOssBucketName_ = nullptr;};
    inline string getCustomOssBucketName() const { DARABONBA_PTR_GET_DEFAULT(customOssBucketName_, "") };
    inline ModifyAIDBClusterModelShrinkRequest& setCustomOssBucketName(string customOssBucketName) { DARABONBA_PTR_SET_VALUE(customOssBucketName_, customOssBucketName) };


    // customOssBucketPath Field Functions 
    bool hasCustomOssBucketPath() const { return this->customOssBucketPath_ != nullptr;};
    void deleteCustomOssBucketPath() { this->customOssBucketPath_ = nullptr;};
    inline string getCustomOssBucketPath() const { DARABONBA_PTR_GET_DEFAULT(customOssBucketPath_, "") };
    inline ModifyAIDBClusterModelShrinkRequest& setCustomOssBucketPath(string customOssBucketPath) { DARABONBA_PTR_SET_VALUE(customOssBucketPath_, customOssBucketPath) };


    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline ModifyAIDBClusterModelShrinkRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // directCommand Field Functions 
    bool hasDirectCommand() const { return this->directCommand_ != nullptr;};
    void deleteDirectCommand() { this->directCommand_ = nullptr;};
    inline string getDirectCommand() const { DARABONBA_PTR_GET_DEFAULT(directCommand_, "") };
    inline ModifyAIDBClusterModelShrinkRequest& setDirectCommand(string directCommand) { DARABONBA_PTR_SET_VALUE(directCommand_, directCommand) };


    // displayModelName Field Functions 
    bool hasDisplayModelName() const { return this->displayModelName_ != nullptr;};
    void deleteDisplayModelName() { this->displayModelName_ = nullptr;};
    inline string getDisplayModelName() const { DARABONBA_PTR_GET_DEFAULT(displayModelName_, "") };
    inline ModifyAIDBClusterModelShrinkRequest& setDisplayModelName(string displayModelName) { DARABONBA_PTR_SET_VALUE(displayModelName_, displayModelName) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline ModifyAIDBClusterModelShrinkRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // environmentVariablesShrink Field Functions 
    bool hasEnvironmentVariablesShrink() const { return this->environmentVariablesShrink_ != nullptr;};
    void deleteEnvironmentVariablesShrink() { this->environmentVariablesShrink_ = nullptr;};
    inline string getEnvironmentVariablesShrink() const { DARABONBA_PTR_GET_DEFAULT(environmentVariablesShrink_, "") };
    inline ModifyAIDBClusterModelShrinkRequest& setEnvironmentVariablesShrink(string environmentVariablesShrink) { DARABONBA_PTR_SET_VALUE(environmentVariablesShrink_, environmentVariablesShrink) };


    // expectedRegistrationVersion Field Functions 
    bool hasExpectedRegistrationVersion() const { return this->expectedRegistrationVersion_ != nullptr;};
    void deleteExpectedRegistrationVersion() { this->expectedRegistrationVersion_ = nullptr;};
    inline string getExpectedRegistrationVersion() const { DARABONBA_PTR_GET_DEFAULT(expectedRegistrationVersion_, "") };
    inline ModifyAIDBClusterModelShrinkRequest& setExpectedRegistrationVersion(string expectedRegistrationVersion) { DARABONBA_PTR_SET_VALUE(expectedRegistrationVersion_, expectedRegistrationVersion) };


    // modelName Field Functions 
    bool hasModelName() const { return this->modelName_ != nullptr;};
    void deleteModelName() { this->modelName_ = nullptr;};
    inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
    inline ModifyAIDBClusterModelShrinkRequest& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyAIDBClusterModelShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // registryPassword Field Functions 
    bool hasRegistryPassword() const { return this->registryPassword_ != nullptr;};
    void deleteRegistryPassword() { this->registryPassword_ = nullptr;};
    inline string getRegistryPassword() const { DARABONBA_PTR_GET_DEFAULT(registryPassword_, "") };
    inline ModifyAIDBClusterModelShrinkRequest& setRegistryPassword(string registryPassword) { DARABONBA_PTR_SET_VALUE(registryPassword_, registryPassword) };


    // registryUsername Field Functions 
    bool hasRegistryUsername() const { return this->registryUsername_ != nullptr;};
    void deleteRegistryUsername() { this->registryUsername_ = nullptr;};
    inline string getRegistryUsername() const { DARABONBA_PTR_GET_DEFAULT(registryUsername_, "") };
    inline ModifyAIDBClusterModelShrinkRequest& setRegistryUsername(string registryUsername) { DARABONBA_PTR_SET_VALUE(registryUsername_, registryUsername) };


    // removeEnvironmentVariablesShrink Field Functions 
    bool hasRemoveEnvironmentVariablesShrink() const { return this->removeEnvironmentVariablesShrink_ != nullptr;};
    void deleteRemoveEnvironmentVariablesShrink() { this->removeEnvironmentVariablesShrink_ = nullptr;};
    inline string getRemoveEnvironmentVariablesShrink() const { DARABONBA_PTR_GET_DEFAULT(removeEnvironmentVariablesShrink_, "") };
    inline ModifyAIDBClusterModelShrinkRequest& setRemoveEnvironmentVariablesShrink(string removeEnvironmentVariablesShrink) { DARABONBA_PTR_SET_VALUE(removeEnvironmentVariablesShrink_, removeEnvironmentVariablesShrink) };


    // resetInstanceOverride Field Functions 
    bool hasResetInstanceOverride() const { return this->resetInstanceOverride_ != nullptr;};
    void deleteResetInstanceOverride() { this->resetInstanceOverride_ = nullptr;};
    inline bool getResetInstanceOverride() const { DARABONBA_PTR_GET_DEFAULT(resetInstanceOverride_, false) };
    inline ModifyAIDBClusterModelShrinkRequest& setResetInstanceOverride(bool resetInstanceOverride) { DARABONBA_PTR_SET_VALUE(resetInstanceOverride_, resetInstanceOverride) };


    // restartMode Field Functions 
    bool hasRestartMode() const { return this->restartMode_ != nullptr;};
    void deleteRestartMode() { this->restartMode_ = nullptr;};
    inline string getRestartMode() const { DARABONBA_PTR_GET_DEFAULT(restartMode_, "") };
    inline ModifyAIDBClusterModelShrinkRequest& setRestartMode(string restartMode) { DARABONBA_PTR_SET_VALUE(restartMode_, restartMode) };


    // scope Field Functions 
    bool hasScope() const { return this->scope_ != nullptr;};
    void deleteScope() { this->scope_ = nullptr;};
    inline string getScope() const { DARABONBA_PTR_GET_DEFAULT(scope_, "") };
    inline ModifyAIDBClusterModelShrinkRequest& setScope(string scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };


    // userImage Field Functions 
    bool hasUserImage() const { return this->userImage_ != nullptr;};
    void deleteUserImage() { this->userImage_ = nullptr;};
    inline string getUserImage() const { DARABONBA_PTR_GET_DEFAULT(userImage_, "") };
    inline ModifyAIDBClusterModelShrinkRequest& setUserImage(string userImage) { DARABONBA_PTR_SET_VALUE(userImage_, userImage) };


    // workerBatchSize Field Functions 
    bool hasWorkerBatchSize() const { return this->workerBatchSize_ != nullptr;};
    void deleteWorkerBatchSize() { this->workerBatchSize_ = nullptr;};
    inline int64_t getWorkerBatchSize() const { DARABONBA_PTR_GET_DEFAULT(workerBatchSize_, 0L) };
    inline ModifyAIDBClusterModelShrinkRequest& setWorkerBatchSize(int64_t workerBatchSize) { DARABONBA_PTR_SET_VALUE(workerBatchSize_, workerBatchSize) };


  protected:
    // The name of the OSS bucket for unregistered models. This parameter must be submitted together with the bucket path.
    shared_ptr<string> customOssBucketName_ {};
    // The path in the OSS bucket for unregistered models. This parameter must be submitted together with the bucket name.
    shared_ptr<string> customOssBucketPath_ {};
    // The PolarDB AI 3.0 logical instance ID. Usage notes: This operation is supported only for clusters with RayCluster-pod-based workers. MaaS clusters in the Bailian resource pool do not support this operation. Call the DescribeAIDBClusterAttribute operation to verify cluster compatibility.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // The complete startup command, which replaces the current command.
    shared_ptr<string> directCommand_ {};
    // The new display name. If you do not specify this parameter, the existing display name is retained.
    shared_ptr<string> displayModelName_ {};
    // Specifies whether to only preview the changes.
    shared_ptr<bool> dryRun_ {};
    // The environment variables to set incrementally. An empty string indicates that the value is set to null.
    shared_ptr<string> environmentVariablesShrink_ {};
    // The registration version token required for model-level changes.
    shared_ptr<string> expectedRegistrationVersion_ {};
    // The target model name. Select a value from the ModelName parameter returned by the DescribeAvailableModels operation.
    shared_ptr<string> modelName_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The password or temporary token for the custom image registry. The value is not returned in the response.
    shared_ptr<string> registryPassword_ {};
    // The username for the custom image registry. This parameter must be submitted together with the password.
    shared_ptr<string> registryUsername_ {};
    // The names of the environment variables to explicitly remove.
    shared_ptr<string> removeEnvironmentVariablesShrink_ {};
    // Clears the instance overrides and reverts to the model configuration.
    shared_ptr<bool> resetInstanceOverride_ {};
    // The worker restart mode. Valid values: inPlace and recreate.
    shared_ptr<string> restartMode_ {};
    // The configuration scope. Valid values: model and instance. Default value: instance.
    shared_ptr<string> scope_ {};
    // The full reference of the custom source image. This parameter is available only for dedicated deployments.
    shared_ptr<string> userImage_ {};
    // The maximum number of workers restarted per batch in a single MSD. Valid values: 1 to 30. This parameter takes effect only when RestartMode is set to inPlace.
    shared_ptr<int64_t> workerBatchSize_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
