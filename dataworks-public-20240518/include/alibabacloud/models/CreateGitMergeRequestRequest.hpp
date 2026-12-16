// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEGITMERGEREQUESTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEGITMERGEREQUESTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class CreateGitMergeRequestRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateGitMergeRequestRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GitRepositoryId, gitRepositoryId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(SourceBranchName, sourceBranchName_);
    };
    friend void from_json(const Darabonba::Json& j, CreateGitMergeRequestRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GitRepositoryId, gitRepositoryId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(SourceBranchName, sourceBranchName_);
    };
    CreateGitMergeRequestRequest() = default ;
    CreateGitMergeRequestRequest(const CreateGitMergeRequestRequest &) = default ;
    CreateGitMergeRequestRequest(CreateGitMergeRequestRequest &&) = default ;
    CreateGitMergeRequestRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateGitMergeRequestRequest() = default ;
    CreateGitMergeRequestRequest& operator=(const CreateGitMergeRequestRequest &) = default ;
    CreateGitMergeRequestRequest& operator=(CreateGitMergeRequestRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gitRepositoryId_ == nullptr
        && this->projectId_ == nullptr && this->sourceBranchName_ == nullptr; };
    // gitRepositoryId Field Functions 
    bool hasGitRepositoryId() const { return this->gitRepositoryId_ != nullptr;};
    void deleteGitRepositoryId() { this->gitRepositoryId_ = nullptr;};
    inline string getGitRepositoryId() const { DARABONBA_PTR_GET_DEFAULT(gitRepositoryId_, "") };
    inline CreateGitMergeRequestRequest& setGitRepositoryId(string gitRepositoryId) { DARABONBA_PTR_SET_VALUE(gitRepositoryId_, gitRepositoryId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline CreateGitMergeRequestRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // sourceBranchName Field Functions 
    bool hasSourceBranchName() const { return this->sourceBranchName_ != nullptr;};
    void deleteSourceBranchName() { this->sourceBranchName_ = nullptr;};
    inline string getSourceBranchName() const { DARABONBA_PTR_GET_DEFAULT(sourceBranchName_, "") };
    inline CreateGitMergeRequestRequest& setSourceBranchName(string sourceBranchName) { DARABONBA_PTR_SET_VALUE(sourceBranchName_, sourceBranchName) };


  protected:
    // The code repository configuration identifier.
    // 
    // This parameter is required.
    shared_ptr<string> gitRepositoryId_ {};
    // The workspace identifier used for execution context and permission validation.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
    // The source feature branch name.
    // 
    // This parameter is required.
    shared_ptr<string> sourceBranchName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
