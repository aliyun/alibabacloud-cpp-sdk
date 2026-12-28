// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLONENAMESPACESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CLONENAMESPACESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Foasconsole20211028
{
namespace Models
{
  class CloneNamespaceShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CloneNamespaceShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CloneDeploymentWithState, cloneDeploymentWithState_);
      DARABONBA_PTR_TO_JSON(CloneType, cloneType_);
      DARABONBA_PTR_TO_JSON(CloneVersion, cloneVersion_);
      DARABONBA_PTR_TO_JSON(DeploymentCloneType, deploymentCloneType_);
      DARABONBA_PTR_TO_JSON(DeploymentIds, deploymentIdsShrink_);
      DARABONBA_PTR_TO_JSON(ErrorHandlingMode, errorHandlingMode_);
      DARABONBA_PTR_TO_JSON(Region, region_);
      DARABONBA_PTR_TO_JSON(RunningStreamDeploymentCloneMode, runningStreamDeploymentCloneMode_);
      DARABONBA_PTR_TO_JSON(SelectedCloneTypes, selectedCloneTypesShrink_);
      DARABONBA_PTR_TO_JSON(SourceInstanceId, sourceInstanceId_);
      DARABONBA_PTR_TO_JSON(SourceNamespace, sourceNamespace_);
      DARABONBA_PTR_TO_JSON(TargetInstanceId, targetInstanceId_);
      DARABONBA_PTR_TO_JSON(TargetNamespace, targetNamespace_);
    };
    friend void from_json(const Darabonba::Json& j, CloneNamespaceShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CloneDeploymentWithState, cloneDeploymentWithState_);
      DARABONBA_PTR_FROM_JSON(CloneType, cloneType_);
      DARABONBA_PTR_FROM_JSON(CloneVersion, cloneVersion_);
      DARABONBA_PTR_FROM_JSON(DeploymentCloneType, deploymentCloneType_);
      DARABONBA_PTR_FROM_JSON(DeploymentIds, deploymentIdsShrink_);
      DARABONBA_PTR_FROM_JSON(ErrorHandlingMode, errorHandlingMode_);
      DARABONBA_PTR_FROM_JSON(Region, region_);
      DARABONBA_PTR_FROM_JSON(RunningStreamDeploymentCloneMode, runningStreamDeploymentCloneMode_);
      DARABONBA_PTR_FROM_JSON(SelectedCloneTypes, selectedCloneTypesShrink_);
      DARABONBA_PTR_FROM_JSON(SourceInstanceId, sourceInstanceId_);
      DARABONBA_PTR_FROM_JSON(SourceNamespace, sourceNamespace_);
      DARABONBA_PTR_FROM_JSON(TargetInstanceId, targetInstanceId_);
      DARABONBA_PTR_FROM_JSON(TargetNamespace, targetNamespace_);
    };
    CloneNamespaceShrinkRequest() = default ;
    CloneNamespaceShrinkRequest(const CloneNamespaceShrinkRequest &) = default ;
    CloneNamespaceShrinkRequest(CloneNamespaceShrinkRequest &&) = default ;
    CloneNamespaceShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CloneNamespaceShrinkRequest() = default ;
    CloneNamespaceShrinkRequest& operator=(const CloneNamespaceShrinkRequest &) = default ;
    CloneNamespaceShrinkRequest& operator=(CloneNamespaceShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cloneDeploymentWithState_ == nullptr
        && this->cloneType_ == nullptr && this->cloneVersion_ == nullptr && this->deploymentCloneType_ == nullptr && this->deploymentIdsShrink_ == nullptr && this->errorHandlingMode_ == nullptr
        && this->region_ == nullptr && this->runningStreamDeploymentCloneMode_ == nullptr && this->selectedCloneTypesShrink_ == nullptr && this->sourceInstanceId_ == nullptr && this->sourceNamespace_ == nullptr
        && this->targetInstanceId_ == nullptr && this->targetNamespace_ == nullptr; };
    // cloneDeploymentWithState Field Functions 
    bool hasCloneDeploymentWithState() const { return this->cloneDeploymentWithState_ != nullptr;};
    void deleteCloneDeploymentWithState() { this->cloneDeploymentWithState_ = nullptr;};
    inline bool getCloneDeploymentWithState() const { DARABONBA_PTR_GET_DEFAULT(cloneDeploymentWithState_, false) };
    inline CloneNamespaceShrinkRequest& setCloneDeploymentWithState(bool cloneDeploymentWithState) { DARABONBA_PTR_SET_VALUE(cloneDeploymentWithState_, cloneDeploymentWithState) };


    // cloneType Field Functions 
    bool hasCloneType() const { return this->cloneType_ != nullptr;};
    void deleteCloneType() { this->cloneType_ = nullptr;};
    inline string getCloneType() const { DARABONBA_PTR_GET_DEFAULT(cloneType_, "") };
    inline CloneNamespaceShrinkRequest& setCloneType(string cloneType) { DARABONBA_PTR_SET_VALUE(cloneType_, cloneType) };


    // cloneVersion Field Functions 
    bool hasCloneVersion() const { return this->cloneVersion_ != nullptr;};
    void deleteCloneVersion() { this->cloneVersion_ = nullptr;};
    inline string getCloneVersion() const { DARABONBA_PTR_GET_DEFAULT(cloneVersion_, "") };
    inline CloneNamespaceShrinkRequest& setCloneVersion(string cloneVersion) { DARABONBA_PTR_SET_VALUE(cloneVersion_, cloneVersion) };


    // deploymentCloneType Field Functions 
    bool hasDeploymentCloneType() const { return this->deploymentCloneType_ != nullptr;};
    void deleteDeploymentCloneType() { this->deploymentCloneType_ = nullptr;};
    inline string getDeploymentCloneType() const { DARABONBA_PTR_GET_DEFAULT(deploymentCloneType_, "") };
    inline CloneNamespaceShrinkRequest& setDeploymentCloneType(string deploymentCloneType) { DARABONBA_PTR_SET_VALUE(deploymentCloneType_, deploymentCloneType) };


    // deploymentIdsShrink Field Functions 
    bool hasDeploymentIdsShrink() const { return this->deploymentIdsShrink_ != nullptr;};
    void deleteDeploymentIdsShrink() { this->deploymentIdsShrink_ = nullptr;};
    inline string getDeploymentIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(deploymentIdsShrink_, "") };
    inline CloneNamespaceShrinkRequest& setDeploymentIdsShrink(string deploymentIdsShrink) { DARABONBA_PTR_SET_VALUE(deploymentIdsShrink_, deploymentIdsShrink) };


    // errorHandlingMode Field Functions 
    bool hasErrorHandlingMode() const { return this->errorHandlingMode_ != nullptr;};
    void deleteErrorHandlingMode() { this->errorHandlingMode_ = nullptr;};
    inline string getErrorHandlingMode() const { DARABONBA_PTR_GET_DEFAULT(errorHandlingMode_, "") };
    inline CloneNamespaceShrinkRequest& setErrorHandlingMode(string errorHandlingMode) { DARABONBA_PTR_SET_VALUE(errorHandlingMode_, errorHandlingMode) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline CloneNamespaceShrinkRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // runningStreamDeploymentCloneMode Field Functions 
    bool hasRunningStreamDeploymentCloneMode() const { return this->runningStreamDeploymentCloneMode_ != nullptr;};
    void deleteRunningStreamDeploymentCloneMode() { this->runningStreamDeploymentCloneMode_ = nullptr;};
    inline string getRunningStreamDeploymentCloneMode() const { DARABONBA_PTR_GET_DEFAULT(runningStreamDeploymentCloneMode_, "") };
    inline CloneNamespaceShrinkRequest& setRunningStreamDeploymentCloneMode(string runningStreamDeploymentCloneMode) { DARABONBA_PTR_SET_VALUE(runningStreamDeploymentCloneMode_, runningStreamDeploymentCloneMode) };


    // selectedCloneTypesShrink Field Functions 
    bool hasSelectedCloneTypesShrink() const { return this->selectedCloneTypesShrink_ != nullptr;};
    void deleteSelectedCloneTypesShrink() { this->selectedCloneTypesShrink_ = nullptr;};
    inline string getSelectedCloneTypesShrink() const { DARABONBA_PTR_GET_DEFAULT(selectedCloneTypesShrink_, "") };
    inline CloneNamespaceShrinkRequest& setSelectedCloneTypesShrink(string selectedCloneTypesShrink) { DARABONBA_PTR_SET_VALUE(selectedCloneTypesShrink_, selectedCloneTypesShrink) };


    // sourceInstanceId Field Functions 
    bool hasSourceInstanceId() const { return this->sourceInstanceId_ != nullptr;};
    void deleteSourceInstanceId() { this->sourceInstanceId_ = nullptr;};
    inline string getSourceInstanceId() const { DARABONBA_PTR_GET_DEFAULT(sourceInstanceId_, "") };
    inline CloneNamespaceShrinkRequest& setSourceInstanceId(string sourceInstanceId) { DARABONBA_PTR_SET_VALUE(sourceInstanceId_, sourceInstanceId) };


    // sourceNamespace Field Functions 
    bool hasSourceNamespace() const { return this->sourceNamespace_ != nullptr;};
    void deleteSourceNamespace() { this->sourceNamespace_ = nullptr;};
    inline string getSourceNamespace() const { DARABONBA_PTR_GET_DEFAULT(sourceNamespace_, "") };
    inline CloneNamespaceShrinkRequest& setSourceNamespace(string sourceNamespace) { DARABONBA_PTR_SET_VALUE(sourceNamespace_, sourceNamespace) };


    // targetInstanceId Field Functions 
    bool hasTargetInstanceId() const { return this->targetInstanceId_ != nullptr;};
    void deleteTargetInstanceId() { this->targetInstanceId_ = nullptr;};
    inline string getTargetInstanceId() const { DARABONBA_PTR_GET_DEFAULT(targetInstanceId_, "") };
    inline CloneNamespaceShrinkRequest& setTargetInstanceId(string targetInstanceId) { DARABONBA_PTR_SET_VALUE(targetInstanceId_, targetInstanceId) };


    // targetNamespace Field Functions 
    bool hasTargetNamespace() const { return this->targetNamespace_ != nullptr;};
    void deleteTargetNamespace() { this->targetNamespace_ = nullptr;};
    inline string getTargetNamespace() const { DARABONBA_PTR_GET_DEFAULT(targetNamespace_, "") };
    inline CloneNamespaceShrinkRequest& setTargetNamespace(string targetNamespace) { DARABONBA_PTR_SET_VALUE(targetNamespace_, targetNamespace) };


  protected:
    // Specifies whether to clone stream jobs with state.
    shared_ptr<bool> cloneDeploymentWithState_ {};
    // The clone type.
    shared_ptr<string> cloneType_ {};
    // The version identifier in the clone configuration.
    shared_ptr<string> cloneVersion_ {};
    // The deployment clone type. Valid values: ALL, PART.
    shared_ptr<string> deploymentCloneType_ {};
    // The IDs of the deployed jobs to clone.
    shared_ptr<string> deploymentIdsShrink_ {};
    // The error handling policy for cloning failures.
    shared_ptr<string> errorHandlingMode_ {};
    // The region ID of the source and destination workspaces.
    // 
    // This parameter is required.
    shared_ptr<string> region_ {};
    // The clone mode for running stream jobs. Valid values: SKIP, DO_NOT_SKIP.
    shared_ptr<string> runningStreamDeploymentCloneMode_ {};
    // The list of resource types selected for cloning.
    shared_ptr<string> selectedCloneTypesShrink_ {};
    // The ID of the source workspace.
    // 
    // This parameter is required.
    shared_ptr<string> sourceInstanceId_ {};
    // The name of the source project.
    // 
    // This parameter is required.
    shared_ptr<string> sourceNamespace_ {};
    // The ID of the destination workspace.
    // 
    // This parameter is required.
    shared_ptr<string> targetInstanceId_ {};
    // The name of the destination project.
    // 
    // This parameter is required.
    shared_ptr<string> targetNamespace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Foasconsole20211028
#endif
