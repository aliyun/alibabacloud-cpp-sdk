// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECROSSCLOUDEXPORTPIPELINERUNSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECROSSCLOUDEXPORTPIPELINERUNSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class CreateCrossCloudExportPipelineRunShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateCrossCloudExportPipelineRunShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DeploymentEnvironmentId, deploymentEnvironmentId_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(ObjectIds, objectIdsShrink_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateCrossCloudExportPipelineRunShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DeploymentEnvironmentId, deploymentEnvironmentId_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(ObjectIds, objectIdsShrink_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    CreateCrossCloudExportPipelineRunShrinkRequest() = default ;
    CreateCrossCloudExportPipelineRunShrinkRequest(const CreateCrossCloudExportPipelineRunShrinkRequest &) = default ;
    CreateCrossCloudExportPipelineRunShrinkRequest(CreateCrossCloudExportPipelineRunShrinkRequest &&) = default ;
    CreateCrossCloudExportPipelineRunShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateCrossCloudExportPipelineRunShrinkRequest() = default ;
    CreateCrossCloudExportPipelineRunShrinkRequest& operator=(const CreateCrossCloudExportPipelineRunShrinkRequest &) = default ;
    CreateCrossCloudExportPipelineRunShrinkRequest& operator=(CreateCrossCloudExportPipelineRunShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deploymentEnvironmentId_ == nullptr
        && this->description_ == nullptr && this->name_ == nullptr && this->objectIdsShrink_ == nullptr && this->projectId_ == nullptr; };
    // deploymentEnvironmentId Field Functions 
    bool hasDeploymentEnvironmentId() const { return this->deploymentEnvironmentId_ != nullptr;};
    void deleteDeploymentEnvironmentId() { this->deploymentEnvironmentId_ = nullptr;};
    inline int64_t getDeploymentEnvironmentId() const { DARABONBA_PTR_GET_DEFAULT(deploymentEnvironmentId_, 0L) };
    inline CreateCrossCloudExportPipelineRunShrinkRequest& setDeploymentEnvironmentId(int64_t deploymentEnvironmentId) { DARABONBA_PTR_SET_VALUE(deploymentEnvironmentId_, deploymentEnvironmentId) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateCrossCloudExportPipelineRunShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateCrossCloudExportPipelineRunShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // objectIdsShrink Field Functions 
    bool hasObjectIdsShrink() const { return this->objectIdsShrink_ != nullptr;};
    void deleteObjectIdsShrink() { this->objectIdsShrink_ = nullptr;};
    inline string getObjectIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(objectIdsShrink_, "") };
    inline CreateCrossCloudExportPipelineRunShrinkRequest& setObjectIdsShrink(string objectIdsShrink) { DARABONBA_PTR_SET_VALUE(objectIdsShrink_, objectIdsShrink) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline CreateCrossCloudExportPipelineRunShrinkRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // The cross-cloud deployment environment ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> deploymentEnvironmentId_ {};
    // The release notes.
    shared_ptr<string> description_ {};
    // The name of the deployment package.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The IDs of the top-level objects in the source workspace to be published. You can specify 1 to 100 IDs at a time. Each ID must contain non-whitespace characters.
    // 
    // This parameter is required.
    shared_ptr<string> objectIdsShrink_ {};
    // The source workspace ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
