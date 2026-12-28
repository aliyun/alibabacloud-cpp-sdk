// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLONENAMESPACEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CLONENAMESPACEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Foasconsole20211028
{
namespace Models
{
  class CloneNamespaceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CloneNamespaceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CloneDeploymentWithState, cloneDeploymentWithState_);
      DARABONBA_PTR_TO_JSON(CloneType, cloneType_);
      DARABONBA_PTR_TO_JSON(CloneVersion, cloneVersion_);
      DARABONBA_PTR_TO_JSON(DeploymentCloneType, deploymentCloneType_);
      DARABONBA_PTR_TO_JSON(DeploymentIds, deploymentIds_);
      DARABONBA_PTR_TO_JSON(ErrorHandlingMode, errorHandlingMode_);
      DARABONBA_PTR_TO_JSON(Region, region_);
      DARABONBA_PTR_TO_JSON(RunningStreamDeploymentCloneMode, runningStreamDeploymentCloneMode_);
      DARABONBA_PTR_TO_JSON(SelectedCloneTypes, selectedCloneTypes_);
      DARABONBA_PTR_TO_JSON(SourceInstanceId, sourceInstanceId_);
      DARABONBA_PTR_TO_JSON(SourceNamespace, sourceNamespace_);
      DARABONBA_PTR_TO_JSON(TargetInstanceId, targetInstanceId_);
      DARABONBA_PTR_TO_JSON(TargetNamespace, targetNamespace_);
    };
    friend void from_json(const Darabonba::Json& j, CloneNamespaceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CloneDeploymentWithState, cloneDeploymentWithState_);
      DARABONBA_PTR_FROM_JSON(CloneType, cloneType_);
      DARABONBA_PTR_FROM_JSON(CloneVersion, cloneVersion_);
      DARABONBA_PTR_FROM_JSON(DeploymentCloneType, deploymentCloneType_);
      DARABONBA_PTR_FROM_JSON(DeploymentIds, deploymentIds_);
      DARABONBA_PTR_FROM_JSON(ErrorHandlingMode, errorHandlingMode_);
      DARABONBA_PTR_FROM_JSON(Region, region_);
      DARABONBA_PTR_FROM_JSON(RunningStreamDeploymentCloneMode, runningStreamDeploymentCloneMode_);
      DARABONBA_PTR_FROM_JSON(SelectedCloneTypes, selectedCloneTypes_);
      DARABONBA_PTR_FROM_JSON(SourceInstanceId, sourceInstanceId_);
      DARABONBA_PTR_FROM_JSON(SourceNamespace, sourceNamespace_);
      DARABONBA_PTR_FROM_JSON(TargetInstanceId, targetInstanceId_);
      DARABONBA_PTR_FROM_JSON(TargetNamespace, targetNamespace_);
    };
    CloneNamespaceRequest() = default ;
    CloneNamespaceRequest(const CloneNamespaceRequest &) = default ;
    CloneNamespaceRequest(CloneNamespaceRequest &&) = default ;
    CloneNamespaceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CloneNamespaceRequest() = default ;
    CloneNamespaceRequest& operator=(const CloneNamespaceRequest &) = default ;
    CloneNamespaceRequest& operator=(CloneNamespaceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cloneDeploymentWithState_ == nullptr
        && this->cloneType_ == nullptr && this->cloneVersion_ == nullptr && this->deploymentCloneType_ == nullptr && this->deploymentIds_ == nullptr && this->errorHandlingMode_ == nullptr
        && this->region_ == nullptr && this->runningStreamDeploymentCloneMode_ == nullptr && this->selectedCloneTypes_ == nullptr && this->sourceInstanceId_ == nullptr && this->sourceNamespace_ == nullptr
        && this->targetInstanceId_ == nullptr && this->targetNamespace_ == nullptr; };
    // cloneDeploymentWithState Field Functions 
    bool hasCloneDeploymentWithState() const { return this->cloneDeploymentWithState_ != nullptr;};
    void deleteCloneDeploymentWithState() { this->cloneDeploymentWithState_ = nullptr;};
    inline bool getCloneDeploymentWithState() const { DARABONBA_PTR_GET_DEFAULT(cloneDeploymentWithState_, false) };
    inline CloneNamespaceRequest& setCloneDeploymentWithState(bool cloneDeploymentWithState) { DARABONBA_PTR_SET_VALUE(cloneDeploymentWithState_, cloneDeploymentWithState) };


    // cloneType Field Functions 
    bool hasCloneType() const { return this->cloneType_ != nullptr;};
    void deleteCloneType() { this->cloneType_ = nullptr;};
    inline string getCloneType() const { DARABONBA_PTR_GET_DEFAULT(cloneType_, "") };
    inline CloneNamespaceRequest& setCloneType(string cloneType) { DARABONBA_PTR_SET_VALUE(cloneType_, cloneType) };


    // cloneVersion Field Functions 
    bool hasCloneVersion() const { return this->cloneVersion_ != nullptr;};
    void deleteCloneVersion() { this->cloneVersion_ = nullptr;};
    inline string getCloneVersion() const { DARABONBA_PTR_GET_DEFAULT(cloneVersion_, "") };
    inline CloneNamespaceRequest& setCloneVersion(string cloneVersion) { DARABONBA_PTR_SET_VALUE(cloneVersion_, cloneVersion) };


    // deploymentCloneType Field Functions 
    bool hasDeploymentCloneType() const { return this->deploymentCloneType_ != nullptr;};
    void deleteDeploymentCloneType() { this->deploymentCloneType_ = nullptr;};
    inline string getDeploymentCloneType() const { DARABONBA_PTR_GET_DEFAULT(deploymentCloneType_, "") };
    inline CloneNamespaceRequest& setDeploymentCloneType(string deploymentCloneType) { DARABONBA_PTR_SET_VALUE(deploymentCloneType_, deploymentCloneType) };


    // deploymentIds Field Functions 
    bool hasDeploymentIds() const { return this->deploymentIds_ != nullptr;};
    void deleteDeploymentIds() { this->deploymentIds_ = nullptr;};
    inline const vector<string> & getDeploymentIds() const { DARABONBA_PTR_GET_CONST(deploymentIds_, vector<string>) };
    inline vector<string> getDeploymentIds() { DARABONBA_PTR_GET(deploymentIds_, vector<string>) };
    inline CloneNamespaceRequest& setDeploymentIds(const vector<string> & deploymentIds) { DARABONBA_PTR_SET_VALUE(deploymentIds_, deploymentIds) };
    inline CloneNamespaceRequest& setDeploymentIds(vector<string> && deploymentIds) { DARABONBA_PTR_SET_RVALUE(deploymentIds_, deploymentIds) };


    // errorHandlingMode Field Functions 
    bool hasErrorHandlingMode() const { return this->errorHandlingMode_ != nullptr;};
    void deleteErrorHandlingMode() { this->errorHandlingMode_ = nullptr;};
    inline string getErrorHandlingMode() const { DARABONBA_PTR_GET_DEFAULT(errorHandlingMode_, "") };
    inline CloneNamespaceRequest& setErrorHandlingMode(string errorHandlingMode) { DARABONBA_PTR_SET_VALUE(errorHandlingMode_, errorHandlingMode) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline CloneNamespaceRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // runningStreamDeploymentCloneMode Field Functions 
    bool hasRunningStreamDeploymentCloneMode() const { return this->runningStreamDeploymentCloneMode_ != nullptr;};
    void deleteRunningStreamDeploymentCloneMode() { this->runningStreamDeploymentCloneMode_ = nullptr;};
    inline string getRunningStreamDeploymentCloneMode() const { DARABONBA_PTR_GET_DEFAULT(runningStreamDeploymentCloneMode_, "") };
    inline CloneNamespaceRequest& setRunningStreamDeploymentCloneMode(string runningStreamDeploymentCloneMode) { DARABONBA_PTR_SET_VALUE(runningStreamDeploymentCloneMode_, runningStreamDeploymentCloneMode) };


    // selectedCloneTypes Field Functions 
    bool hasSelectedCloneTypes() const { return this->selectedCloneTypes_ != nullptr;};
    void deleteSelectedCloneTypes() { this->selectedCloneTypes_ = nullptr;};
    inline const vector<string> & getSelectedCloneTypes() const { DARABONBA_PTR_GET_CONST(selectedCloneTypes_, vector<string>) };
    inline vector<string> getSelectedCloneTypes() { DARABONBA_PTR_GET(selectedCloneTypes_, vector<string>) };
    inline CloneNamespaceRequest& setSelectedCloneTypes(const vector<string> & selectedCloneTypes) { DARABONBA_PTR_SET_VALUE(selectedCloneTypes_, selectedCloneTypes) };
    inline CloneNamespaceRequest& setSelectedCloneTypes(vector<string> && selectedCloneTypes) { DARABONBA_PTR_SET_RVALUE(selectedCloneTypes_, selectedCloneTypes) };


    // sourceInstanceId Field Functions 
    bool hasSourceInstanceId() const { return this->sourceInstanceId_ != nullptr;};
    void deleteSourceInstanceId() { this->sourceInstanceId_ = nullptr;};
    inline string getSourceInstanceId() const { DARABONBA_PTR_GET_DEFAULT(sourceInstanceId_, "") };
    inline CloneNamespaceRequest& setSourceInstanceId(string sourceInstanceId) { DARABONBA_PTR_SET_VALUE(sourceInstanceId_, sourceInstanceId) };


    // sourceNamespace Field Functions 
    bool hasSourceNamespace() const { return this->sourceNamespace_ != nullptr;};
    void deleteSourceNamespace() { this->sourceNamespace_ = nullptr;};
    inline string getSourceNamespace() const { DARABONBA_PTR_GET_DEFAULT(sourceNamespace_, "") };
    inline CloneNamespaceRequest& setSourceNamespace(string sourceNamespace) { DARABONBA_PTR_SET_VALUE(sourceNamespace_, sourceNamespace) };


    // targetInstanceId Field Functions 
    bool hasTargetInstanceId() const { return this->targetInstanceId_ != nullptr;};
    void deleteTargetInstanceId() { this->targetInstanceId_ = nullptr;};
    inline string getTargetInstanceId() const { DARABONBA_PTR_GET_DEFAULT(targetInstanceId_, "") };
    inline CloneNamespaceRequest& setTargetInstanceId(string targetInstanceId) { DARABONBA_PTR_SET_VALUE(targetInstanceId_, targetInstanceId) };


    // targetNamespace Field Functions 
    bool hasTargetNamespace() const { return this->targetNamespace_ != nullptr;};
    void deleteTargetNamespace() { this->targetNamespace_ = nullptr;};
    inline string getTargetNamespace() const { DARABONBA_PTR_GET_DEFAULT(targetNamespace_, "") };
    inline CloneNamespaceRequest& setTargetNamespace(string targetNamespace) { DARABONBA_PTR_SET_VALUE(targetNamespace_, targetNamespace) };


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
    shared_ptr<vector<string>> deploymentIds_ {};
    // The error handling policy for cloning failures.
    shared_ptr<string> errorHandlingMode_ {};
    // The region ID of the source and destination workspaces.
    // 
    // This parameter is required.
    shared_ptr<string> region_ {};
    // The clone mode for running stream jobs. Valid values: SKIP, DO_NOT_SKIP.
    shared_ptr<string> runningStreamDeploymentCloneMode_ {};
    // The list of resource types selected for cloning.
    shared_ptr<vector<string>> selectedCloneTypes_ {};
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
