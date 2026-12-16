// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTGITMERGEREQUESTFILEDETAILSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTGITMERGEREQUESTFILEDETAILSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class ListGitMergeRequestFileDetailsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListGitMergeRequestFileDetailsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GitMergeRequestId, gitMergeRequestId_);
      DARABONBA_PTR_TO_JSON(GitRepositoryId, gitRepositoryId_);
      DARABONBA_PTR_TO_JSON(LogicalNames, logicalNames_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, ListGitMergeRequestFileDetailsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GitMergeRequestId, gitMergeRequestId_);
      DARABONBA_PTR_FROM_JSON(GitRepositoryId, gitRepositoryId_);
      DARABONBA_PTR_FROM_JSON(LogicalNames, logicalNames_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    ListGitMergeRequestFileDetailsRequest() = default ;
    ListGitMergeRequestFileDetailsRequest(const ListGitMergeRequestFileDetailsRequest &) = default ;
    ListGitMergeRequestFileDetailsRequest(ListGitMergeRequestFileDetailsRequest &&) = default ;
    ListGitMergeRequestFileDetailsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListGitMergeRequestFileDetailsRequest() = default ;
    ListGitMergeRequestFileDetailsRequest& operator=(const ListGitMergeRequestFileDetailsRequest &) = default ;
    ListGitMergeRequestFileDetailsRequest& operator=(ListGitMergeRequestFileDetailsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gitMergeRequestId_ == nullptr
        && this->gitRepositoryId_ == nullptr && this->logicalNames_ == nullptr && this->projectId_ == nullptr; };
    // gitMergeRequestId Field Functions 
    bool hasGitMergeRequestId() const { return this->gitMergeRequestId_ != nullptr;};
    void deleteGitMergeRequestId() { this->gitMergeRequestId_ = nullptr;};
    inline string getGitMergeRequestId() const { DARABONBA_PTR_GET_DEFAULT(gitMergeRequestId_, "") };
    inline ListGitMergeRequestFileDetailsRequest& setGitMergeRequestId(string gitMergeRequestId) { DARABONBA_PTR_SET_VALUE(gitMergeRequestId_, gitMergeRequestId) };


    // gitRepositoryId Field Functions 
    bool hasGitRepositoryId() const { return this->gitRepositoryId_ != nullptr;};
    void deleteGitRepositoryId() { this->gitRepositoryId_ = nullptr;};
    inline string getGitRepositoryId() const { DARABONBA_PTR_GET_DEFAULT(gitRepositoryId_, "") };
    inline ListGitMergeRequestFileDetailsRequest& setGitRepositoryId(string gitRepositoryId) { DARABONBA_PTR_SET_VALUE(gitRepositoryId_, gitRepositoryId) };


    // logicalNames Field Functions 
    bool hasLogicalNames() const { return this->logicalNames_ != nullptr;};
    void deleteLogicalNames() { this->logicalNames_ = nullptr;};
    inline string getLogicalNames() const { DARABONBA_PTR_GET_DEFAULT(logicalNames_, "") };
    inline ListGitMergeRequestFileDetailsRequest& setLogicalNames(string logicalNames) { DARABONBA_PTR_SET_VALUE(logicalNames_, logicalNames) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline ListGitMergeRequestFileDetailsRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // The merge request identifier.
    // 
    // This parameter is required.
    shared_ptr<string> gitMergeRequestId_ {};
    // The configuration identifier of the repository to which the merge request belongs.
    // 
    // This parameter is required.
    shared_ptr<string> gitRepositoryId_ {};
    // The comma-separated logical identifiers of the objects. You can specify up to 50 identifiers at a time.
    // 
    // This parameter is required.
    shared_ptr<string> logicalNames_ {};
    // The workspace identifier used for execution context and permission validation.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
