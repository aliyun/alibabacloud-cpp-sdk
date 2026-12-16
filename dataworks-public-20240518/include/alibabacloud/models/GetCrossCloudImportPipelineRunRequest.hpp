// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCROSSCLOUDIMPORTPIPELINERUNREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCROSSCLOUDIMPORTPIPELINERUNREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class GetCrossCloudImportPipelineRunRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCrossCloudImportPipelineRunRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ImportPipelineRunId, importPipelineRunId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, GetCrossCloudImportPipelineRunRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ImportPipelineRunId, importPipelineRunId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    GetCrossCloudImportPipelineRunRequest() = default ;
    GetCrossCloudImportPipelineRunRequest(const GetCrossCloudImportPipelineRunRequest &) = default ;
    GetCrossCloudImportPipelineRunRequest(GetCrossCloudImportPipelineRunRequest &&) = default ;
    GetCrossCloudImportPipelineRunRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCrossCloudImportPipelineRunRequest() = default ;
    GetCrossCloudImportPipelineRunRequest& operator=(const GetCrossCloudImportPipelineRunRequest &) = default ;
    GetCrossCloudImportPipelineRunRequest& operator=(GetCrossCloudImportPipelineRunRequest &&) = default ;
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
    inline GetCrossCloudImportPipelineRunRequest& setImportPipelineRunId(string importPipelineRunId) { DARABONBA_PTR_SET_VALUE(importPipelineRunId_, importPipelineRunId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline GetCrossCloudImportPipelineRunRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // The ID of the import pipeline run in the destination workspace.
    // 
    // This parameter is required.
    shared_ptr<string> importPipelineRunId_ {};
    // The ID of the destination workspace.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
