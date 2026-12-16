// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTGITMERGEREQUESTRESULTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTGITMERGEREQUESTRESULTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class ListGitMergeRequestResultsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListGitMergeRequestResultsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GitMergeRequestId, gitMergeRequestId_);
      DARABONBA_PTR_TO_JSON(GitRepositoryId, gitRepositoryId_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, ListGitMergeRequestResultsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GitMergeRequestId, gitMergeRequestId_);
      DARABONBA_PTR_FROM_JSON(GitRepositoryId, gitRepositoryId_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    ListGitMergeRequestResultsRequest() = default ;
    ListGitMergeRequestResultsRequest(const ListGitMergeRequestResultsRequest &) = default ;
    ListGitMergeRequestResultsRequest(ListGitMergeRequestResultsRequest &&) = default ;
    ListGitMergeRequestResultsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListGitMergeRequestResultsRequest() = default ;
    ListGitMergeRequestResultsRequest& operator=(const ListGitMergeRequestResultsRequest &) = default ;
    ListGitMergeRequestResultsRequest& operator=(ListGitMergeRequestResultsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gitMergeRequestId_ == nullptr
        && this->gitRepositoryId_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->projectId_ == nullptr; };
    // gitMergeRequestId Field Functions 
    bool hasGitMergeRequestId() const { return this->gitMergeRequestId_ != nullptr;};
    void deleteGitMergeRequestId() { this->gitMergeRequestId_ = nullptr;};
    inline string getGitMergeRequestId() const { DARABONBA_PTR_GET_DEFAULT(gitMergeRequestId_, "") };
    inline ListGitMergeRequestResultsRequest& setGitMergeRequestId(string gitMergeRequestId) { DARABONBA_PTR_SET_VALUE(gitMergeRequestId_, gitMergeRequestId) };


    // gitRepositoryId Field Functions 
    bool hasGitRepositoryId() const { return this->gitRepositoryId_ != nullptr;};
    void deleteGitRepositoryId() { this->gitRepositoryId_ = nullptr;};
    inline string getGitRepositoryId() const { DARABONBA_PTR_GET_DEFAULT(gitRepositoryId_, "") };
    inline ListGitMergeRequestResultsRequest& setGitRepositoryId(string gitRepositoryId) { DARABONBA_PTR_SET_VALUE(gitRepositoryId_, gitRepositoryId) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListGitMergeRequestResultsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListGitMergeRequestResultsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline ListGitMergeRequestResultsRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // The merge request identifier.
    // 
    // This parameter is required.
    shared_ptr<string> gitMergeRequestId_ {};
    // The repository configuration identifier of the merge request.
    // 
    // This parameter is required.
    shared_ptr<string> gitRepositoryId_ {};
    // The page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Maximum value: 100.
    shared_ptr<int32_t> pageSize_ {};
    // The workspace identifier used for execution context and permission verification.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
