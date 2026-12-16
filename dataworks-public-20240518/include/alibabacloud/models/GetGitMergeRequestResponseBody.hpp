// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGITMERGEREQUESTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETGITMERGEREQUESTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class GetGitMergeRequestResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGitMergeRequestResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(GitMergeRequest, gitMergeRequest_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetGitMergeRequestResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(GitMergeRequest, gitMergeRequest_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetGitMergeRequestResponseBody() = default ;
    GetGitMergeRequestResponseBody(const GetGitMergeRequestResponseBody &) = default ;
    GetGitMergeRequestResponseBody(GetGitMergeRequestResponseBody &&) = default ;
    GetGitMergeRequestResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGitMergeRequestResponseBody() = default ;
    GetGitMergeRequestResponseBody& operator=(const GetGitMergeRequestResponseBody &) = default ;
    GetGitMergeRequestResponseBody& operator=(GetGitMergeRequestResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class GitMergeRequest : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const GitMergeRequest& obj) { 
        DARABONBA_PTR_TO_JSON(Conflicts, conflicts_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(Creator, creator_);
        DARABONBA_PTR_TO_JSON(FinishTime, finishTime_);
        DARABONBA_PTR_TO_JSON(GitRepositoryId, gitRepositoryId_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(Message, message_);
        DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
        DARABONBA_PTR_TO_JSON(SourceBranchCommitId, sourceBranchCommitId_);
        DARABONBA_PTR_TO_JSON(SourceBranchName, sourceBranchName_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TargetBranchCommitId, targetBranchCommitId_);
        DARABONBA_PTR_TO_JSON(TargetBranchName, targetBranchName_);
      };
      friend void from_json(const Darabonba::Json& j, GitMergeRequest& obj) { 
        DARABONBA_PTR_FROM_JSON(Conflicts, conflicts_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(Creator, creator_);
        DARABONBA_PTR_FROM_JSON(FinishTime, finishTime_);
        DARABONBA_PTR_FROM_JSON(GitRepositoryId, gitRepositoryId_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(Message, message_);
        DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
        DARABONBA_PTR_FROM_JSON(SourceBranchCommitId, sourceBranchCommitId_);
        DARABONBA_PTR_FROM_JSON(SourceBranchName, sourceBranchName_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TargetBranchCommitId, targetBranchCommitId_);
        DARABONBA_PTR_FROM_JSON(TargetBranchName, targetBranchName_);
      };
      GitMergeRequest() = default ;
      GitMergeRequest(const GitMergeRequest &) = default ;
      GitMergeRequest(GitMergeRequest &&) = default ;
      GitMergeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~GitMergeRequest() = default ;
      GitMergeRequest& operator=(const GitMergeRequest &) = default ;
      GitMergeRequest& operator=(GitMergeRequest &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->conflicts_ == nullptr
        && this->createTime_ == nullptr && this->creator_ == nullptr && this->finishTime_ == nullptr && this->gitRepositoryId_ == nullptr && this->id_ == nullptr
        && this->message_ == nullptr && this->projectId_ == nullptr && this->sourceBranchCommitId_ == nullptr && this->sourceBranchName_ == nullptr && this->status_ == nullptr
        && this->targetBranchCommitId_ == nullptr && this->targetBranchName_ == nullptr; };
      // conflicts Field Functions 
      bool hasConflicts() const { return this->conflicts_ != nullptr;};
      void deleteConflicts() { this->conflicts_ = nullptr;};
      inline const vector<string> & getConflicts() const { DARABONBA_PTR_GET_CONST(conflicts_, vector<string>) };
      inline vector<string> getConflicts() { DARABONBA_PTR_GET(conflicts_, vector<string>) };
      inline GitMergeRequest& setConflicts(const vector<string> & conflicts) { DARABONBA_PTR_SET_VALUE(conflicts_, conflicts) };
      inline GitMergeRequest& setConflicts(vector<string> && conflicts) { DARABONBA_PTR_SET_RVALUE(conflicts_, conflicts) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
      inline GitMergeRequest& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // creator Field Functions 
      bool hasCreator() const { return this->creator_ != nullptr;};
      void deleteCreator() { this->creator_ = nullptr;};
      inline string getCreator() const { DARABONBA_PTR_GET_DEFAULT(creator_, "") };
      inline GitMergeRequest& setCreator(string creator) { DARABONBA_PTR_SET_VALUE(creator_, creator) };


      // finishTime Field Functions 
      bool hasFinishTime() const { return this->finishTime_ != nullptr;};
      void deleteFinishTime() { this->finishTime_ = nullptr;};
      inline int64_t getFinishTime() const { DARABONBA_PTR_GET_DEFAULT(finishTime_, 0L) };
      inline GitMergeRequest& setFinishTime(int64_t finishTime) { DARABONBA_PTR_SET_VALUE(finishTime_, finishTime) };


      // gitRepositoryId Field Functions 
      bool hasGitRepositoryId() const { return this->gitRepositoryId_ != nullptr;};
      void deleteGitRepositoryId() { this->gitRepositoryId_ = nullptr;};
      inline string getGitRepositoryId() const { DARABONBA_PTR_GET_DEFAULT(gitRepositoryId_, "") };
      inline GitMergeRequest& setGitRepositoryId(string gitRepositoryId) { DARABONBA_PTR_SET_VALUE(gitRepositoryId_, gitRepositoryId) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline GitMergeRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline GitMergeRequest& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // projectId Field Functions 
      bool hasProjectId() const { return this->projectId_ != nullptr;};
      void deleteProjectId() { this->projectId_ = nullptr;};
      inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
      inline GitMergeRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


      // sourceBranchCommitId Field Functions 
      bool hasSourceBranchCommitId() const { return this->sourceBranchCommitId_ != nullptr;};
      void deleteSourceBranchCommitId() { this->sourceBranchCommitId_ = nullptr;};
      inline string getSourceBranchCommitId() const { DARABONBA_PTR_GET_DEFAULT(sourceBranchCommitId_, "") };
      inline GitMergeRequest& setSourceBranchCommitId(string sourceBranchCommitId) { DARABONBA_PTR_SET_VALUE(sourceBranchCommitId_, sourceBranchCommitId) };


      // sourceBranchName Field Functions 
      bool hasSourceBranchName() const { return this->sourceBranchName_ != nullptr;};
      void deleteSourceBranchName() { this->sourceBranchName_ = nullptr;};
      inline string getSourceBranchName() const { DARABONBA_PTR_GET_DEFAULT(sourceBranchName_, "") };
      inline GitMergeRequest& setSourceBranchName(string sourceBranchName) { DARABONBA_PTR_SET_VALUE(sourceBranchName_, sourceBranchName) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline GitMergeRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // targetBranchCommitId Field Functions 
      bool hasTargetBranchCommitId() const { return this->targetBranchCommitId_ != nullptr;};
      void deleteTargetBranchCommitId() { this->targetBranchCommitId_ = nullptr;};
      inline string getTargetBranchCommitId() const { DARABONBA_PTR_GET_DEFAULT(targetBranchCommitId_, "") };
      inline GitMergeRequest& setTargetBranchCommitId(string targetBranchCommitId) { DARABONBA_PTR_SET_VALUE(targetBranchCommitId_, targetBranchCommitId) };


      // targetBranchName Field Functions 
      bool hasTargetBranchName() const { return this->targetBranchName_ != nullptr;};
      void deleteTargetBranchName() { this->targetBranchName_ = nullptr;};
      inline string getTargetBranchName() const { DARABONBA_PTR_GET_DEFAULT(targetBranchName_, "") };
      inline GitMergeRequest& setTargetBranchName(string targetBranchName) { DARABONBA_PTR_SET_VALUE(targetBranchName_, targetBranchName) };


    protected:
      // The list of conflicting objects.
      shared_ptr<vector<string>> conflicts_ {};
      // The creation time in milliseconds.
      shared_ptr<int64_t> createTime_ {};
      // The creator.
      shared_ptr<string> creator_ {};
      // The time when the merge execution ends, represented as a UNIX timestamp in milliseconds. This field is empty if the end time has not been recorded.
      shared_ptr<int64_t> finishTime_ {};
      // The configuration ID of the associated Git repository.
      shared_ptr<string> gitRepositoryId_ {};
      // The merge request ID.
      shared_ptr<string> id_ {};
      // The reason for the failure.
      shared_ptr<string> message_ {};
      // The workspace ID.
      shared_ptr<int64_t> projectId_ {};
      // The source commit ID used for preview anchoring.
      shared_ptr<string> sourceBranchCommitId_ {};
      // The name of the source branch.
      shared_ptr<string> sourceBranchName_ {};
      // The status of the merge request.
      shared_ptr<string> status_ {};
      // The target commit ID used for preview anchoring.
      shared_ptr<string> targetBranchCommitId_ {};
      // The target branch name saved by the system.
      shared_ptr<string> targetBranchName_ {};
    };

    virtual bool empty() const override { return this->gitMergeRequest_ == nullptr
        && this->requestId_ == nullptr; };
    // gitMergeRequest Field Functions 
    bool hasGitMergeRequest() const { return this->gitMergeRequest_ != nullptr;};
    void deleteGitMergeRequest() { this->gitMergeRequest_ = nullptr;};
    inline const GetGitMergeRequestResponseBody::GitMergeRequest & getGitMergeRequest() const { DARABONBA_PTR_GET_CONST(gitMergeRequest_, GetGitMergeRequestResponseBody::GitMergeRequest) };
    inline GetGitMergeRequestResponseBody::GitMergeRequest getGitMergeRequest() { DARABONBA_PTR_GET(gitMergeRequest_, GetGitMergeRequestResponseBody::GitMergeRequest) };
    inline GetGitMergeRequestResponseBody& setGitMergeRequest(const GetGitMergeRequestResponseBody::GitMergeRequest & gitMergeRequest) { DARABONBA_PTR_SET_VALUE(gitMergeRequest_, gitMergeRequest) };
    inline GetGitMergeRequestResponseBody& setGitMergeRequest(GetGitMergeRequestResponseBody::GitMergeRequest && gitMergeRequest) { DARABONBA_PTR_SET_RVALUE(gitMergeRequest_, gitMergeRequest) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetGitMergeRequestResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The resource details.
    shared_ptr<GetGitMergeRequestResponseBody::GitMergeRequest> gitMergeRequest_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
