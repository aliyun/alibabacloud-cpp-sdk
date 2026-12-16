// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXECCROSSCLOUDIMPORTPIPELINERUNREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXECCROSSCLOUDIMPORTPIPELINERUNREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class ExecCrossCloudImportPipelineRunRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExecCrossCloudImportPipelineRunRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ImportPipelineRunId, importPipelineRunId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, ExecCrossCloudImportPipelineRunRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ImportPipelineRunId, importPipelineRunId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    ExecCrossCloudImportPipelineRunRequest() = default ;
    ExecCrossCloudImportPipelineRunRequest(const ExecCrossCloudImportPipelineRunRequest &) = default ;
    ExecCrossCloudImportPipelineRunRequest(ExecCrossCloudImportPipelineRunRequest &&) = default ;
    ExecCrossCloudImportPipelineRunRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExecCrossCloudImportPipelineRunRequest() = default ;
    ExecCrossCloudImportPipelineRunRequest& operator=(const ExecCrossCloudImportPipelineRunRequest &) = default ;
    ExecCrossCloudImportPipelineRunRequest& operator=(ExecCrossCloudImportPipelineRunRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->importPipelineRunId_ == nullptr
        && this->projectId_ == nullptr; };
    // importPipelineRunId Field Functions 
    bool hasImportPipelineRunId() const { return this->importPipelineRunId_ != nullptr;};
    void deleteImportPipelineRunId() { this->importPipelineRunId_ = nullptr;};
    inline string getImportPipelineRunId() const { DARABONBA_PTR_GET_DEFAULT(importPipelineRunId_, "") };
    inline ExecCrossCloudImportPipelineRunRequest& setImportPipelineRunId(string importPipelineRunId) { DARABONBA_PTR_SET_VALUE(importPipelineRunId_, importPipelineRunId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline ExecCrossCloudImportPipelineRunRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // The ID of the import pipeline run in the target workspace.
    // 
    // This parameter is required.
    shared_ptr<string> importPipelineRunId_ {};
    // The ID of the target workspace.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
