// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPTIMIZATIONPROJECT_HPP_
#define ALIBABACLOUD_MODELS_OPTIMIZATIONPROJECT_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/OptimizationProjectResource.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class OptimizationProject : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OptimizationProject& obj) { 
      DARABONBA_PTR_TO_JSON(agentSpaceName, agentSpaceName_);
      DARABONBA_ANY_TO_JSON(config, config_);
      DARABONBA_PTR_TO_JSON(createTime, createTime_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(projectId, projectId_);
      DARABONBA_PTR_TO_JSON(projectName, projectName_);
      DARABONBA_PTR_TO_JSON(regionId, regionId_);
      DARABONBA_PTR_TO_JSON(resources, resources_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_ANY_TO_JSON(summary, summary_);
      DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
    };
    friend void from_json(const Darabonba::Json& j, OptimizationProject& obj) { 
      DARABONBA_PTR_FROM_JSON(agentSpaceName, agentSpaceName_);
      DARABONBA_ANY_FROM_JSON(config, config_);
      DARABONBA_PTR_FROM_JSON(createTime, createTime_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(projectId, projectId_);
      DARABONBA_PTR_FROM_JSON(projectName, projectName_);
      DARABONBA_PTR_FROM_JSON(regionId, regionId_);
      DARABONBA_PTR_FROM_JSON(resources, resources_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_ANY_FROM_JSON(summary, summary_);
      DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
    };
    OptimizationProject() = default ;
    OptimizationProject(const OptimizationProject &) = default ;
    OptimizationProject(OptimizationProject &&) = default ;
    OptimizationProject(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OptimizationProject() = default ;
    OptimizationProject& operator=(const OptimizationProject &) = default ;
    OptimizationProject& operator=(OptimizationProject &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentSpaceName_ == nullptr
        && this->config_ == nullptr && this->createTime_ == nullptr && this->description_ == nullptr && this->displayName_ == nullptr && this->projectId_ == nullptr
        && this->projectName_ == nullptr && this->regionId_ == nullptr && this->resources_ == nullptr && this->status_ == nullptr && this->summary_ == nullptr
        && this->updateTime_ == nullptr; };
    // agentSpaceName Field Functions 
    bool hasAgentSpaceName() const { return this->agentSpaceName_ != nullptr;};
    void deleteAgentSpaceName() { this->agentSpaceName_ = nullptr;};
    inline string getAgentSpaceName() const { DARABONBA_PTR_GET_DEFAULT(agentSpaceName_, "") };
    inline OptimizationProject& setAgentSpaceName(string agentSpaceName) { DARABONBA_PTR_SET_VALUE(agentSpaceName_, agentSpaceName) };


    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline     const Darabonba::Json & getConfig() const { DARABONBA_GET(config_) };
    Darabonba::Json & getConfig() { DARABONBA_GET(config_) };
    inline OptimizationProject& setConfig(const Darabonba::Json & config) { DARABONBA_SET_VALUE(config_, config) };
    inline OptimizationProject& setConfig(Darabonba::Json && config) { DARABONBA_SET_RVALUE(config_, config) };


    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
    inline OptimizationProject& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline OptimizationProject& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline OptimizationProject& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline string getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, "") };
    inline OptimizationProject& setProjectId(string projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline OptimizationProject& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline OptimizationProject& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resources Field Functions 
    bool hasResources() const { return this->resources_ != nullptr;};
    void deleteResources() { this->resources_ = nullptr;};
    inline const vector<OptimizationProjectResource> & getResources() const { DARABONBA_PTR_GET_CONST(resources_, vector<OptimizationProjectResource>) };
    inline vector<OptimizationProjectResource> getResources() { DARABONBA_PTR_GET(resources_, vector<OptimizationProjectResource>) };
    inline OptimizationProject& setResources(const vector<OptimizationProjectResource> & resources) { DARABONBA_PTR_SET_VALUE(resources_, resources) };
    inline OptimizationProject& setResources(vector<OptimizationProjectResource> && resources) { DARABONBA_PTR_SET_RVALUE(resources_, resources) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline OptimizationProject& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // summary Field Functions 
    bool hasSummary() const { return this->summary_ != nullptr;};
    void deleteSummary() { this->summary_ = nullptr;};
    inline     const Darabonba::Json & getSummary() const { DARABONBA_GET(summary_) };
    Darabonba::Json & getSummary() { DARABONBA_GET(summary_) };
    inline OptimizationProject& setSummary(const Darabonba::Json & summary) { DARABONBA_SET_VALUE(summary_, summary) };
    inline OptimizationProject& setSummary(Darabonba::Json && summary) { DARABONBA_SET_RVALUE(summary_, summary) };


    // updateTime Field Functions 
    bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
    void deleteUpdateTime() { this->updateTime_ = nullptr;};
    inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
    inline OptimizationProject& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


  protected:
    // The name of the associated AgentSpace.
    shared_ptr<string> agentSpaceName_ {};
    // The project configuration, including the trajectoryFilter object.
    Darabonba::Json config_ {};
    // The creation time.
    shared_ptr<string> createTime_ {};
    // The optimization project description.
    shared_ptr<string> description_ {};
    // The optimization project display name.
    shared_ptr<string> displayName_ {};
    // The optimization project ID.
    shared_ptr<string> projectId_ {};
    // The optimization project name.
    shared_ptr<string> projectName_ {};
    // The region where the project is located.
    shared_ptr<string> regionId_ {};
    // The directly associated resources.
    shared_ptr<vector<OptimizationProjectResource>> resources_ {};
    // Projects that can be queried are in the Active state.
    shared_ptr<string> status_ {};
    // The execution mode, filter scope, and automated summary.
    Darabonba::Json summary_ {};
    // The update time.
    shared_ptr<string> updateTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
