// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXECGITMERGEREQUESTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXECGITMERGEREQUESTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class ExecGitMergeRequestRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExecGitMergeRequestRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GitRepositoryId, gitRepositoryId_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, ExecGitMergeRequestRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GitRepositoryId, gitRepositoryId_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    ExecGitMergeRequestRequest() = default ;
    ExecGitMergeRequestRequest(const ExecGitMergeRequestRequest &) = default ;
    ExecGitMergeRequestRequest(ExecGitMergeRequestRequest &&) = default ;
    ExecGitMergeRequestRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExecGitMergeRequestRequest() = default ;
    ExecGitMergeRequestRequest& operator=(const ExecGitMergeRequestRequest &) = default ;
    ExecGitMergeRequestRequest& operator=(ExecGitMergeRequestRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gitRepositoryId_ == nullptr
        && this->id_ == nullptr && this->projectId_ == nullptr; };
    // gitRepositoryId Field Functions 
    bool hasGitRepositoryId() const { return this->gitRepositoryId_ != nullptr;};
    void deleteGitRepositoryId() { this->gitRepositoryId_ = nullptr;};
    inline string getGitRepositoryId() const { DARABONBA_PTR_GET_DEFAULT(gitRepositoryId_, "") };
    inline ExecGitMergeRequestRequest& setGitRepositoryId(string gitRepositoryId) { DARABONBA_PTR_SET_VALUE(gitRepositoryId_, gitRepositoryId) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline ExecGitMergeRequestRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline ExecGitMergeRequestRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // The repository configuration identifier of the merge request.
    // 
    // This parameter is required.
    shared_ptr<string> gitRepositoryId_ {};
    // The resource identifier.
    // 
    // This parameter is required.
    shared_ptr<string> id_ {};
    // The workspace identifier used for execution context and permission validation.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
