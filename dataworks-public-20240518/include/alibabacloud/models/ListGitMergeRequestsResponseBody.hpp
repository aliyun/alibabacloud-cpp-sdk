// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTGITMERGEREQUESTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTGITMERGEREQUESTSRESPONSEBODY_HPP_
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
  class ListGitMergeRequestsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListGitMergeRequestsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PagingInfo, pagingInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListGitMergeRequestsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PagingInfo, pagingInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListGitMergeRequestsResponseBody() = default ;
    ListGitMergeRequestsResponseBody(const ListGitMergeRequestsResponseBody &) = default ;
    ListGitMergeRequestsResponseBody(ListGitMergeRequestsResponseBody &&) = default ;
    ListGitMergeRequestsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListGitMergeRequestsResponseBody() = default ;
    ListGitMergeRequestsResponseBody& operator=(const ListGitMergeRequestsResponseBody &) = default ;
    ListGitMergeRequestsResponseBody& operator=(ListGitMergeRequestsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PagingInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PagingInfo& obj) { 
        DARABONBA_PTR_TO_JSON(GitMergeRequests, gitMergeRequests_);
        DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, PagingInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(GitMergeRequests, gitMergeRequests_);
        DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      PagingInfo() = default ;
      PagingInfo(const PagingInfo &) = default ;
      PagingInfo(PagingInfo &&) = default ;
      PagingInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PagingInfo() = default ;
      PagingInfo& operator=(const PagingInfo &) = default ;
      PagingInfo& operator=(PagingInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class GitMergeRequests : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const GitMergeRequests& obj) { 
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
        friend void from_json(const Darabonba::Json& j, GitMergeRequests& obj) { 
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
        GitMergeRequests() = default ;
        GitMergeRequests(const GitMergeRequests &) = default ;
        GitMergeRequests(GitMergeRequests &&) = default ;
        GitMergeRequests(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~GitMergeRequests() = default ;
        GitMergeRequests& operator=(const GitMergeRequests &) = default ;
        GitMergeRequests& operator=(GitMergeRequests &&) = default ;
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
        inline GitMergeRequests& setConflicts(const vector<string> & conflicts) { DARABONBA_PTR_SET_VALUE(conflicts_, conflicts) };
        inline GitMergeRequests& setConflicts(vector<string> && conflicts) { DARABONBA_PTR_SET_RVALUE(conflicts_, conflicts) };


        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
        inline GitMergeRequests& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // creator Field Functions 
        bool hasCreator() const { return this->creator_ != nullptr;};
        void deleteCreator() { this->creator_ = nullptr;};
        inline string getCreator() const { DARABONBA_PTR_GET_DEFAULT(creator_, "") };
        inline GitMergeRequests& setCreator(string creator) { DARABONBA_PTR_SET_VALUE(creator_, creator) };


        // finishTime Field Functions 
        bool hasFinishTime() const { return this->finishTime_ != nullptr;};
        void deleteFinishTime() { this->finishTime_ = nullptr;};
        inline int64_t getFinishTime() const { DARABONBA_PTR_GET_DEFAULT(finishTime_, 0L) };
        inline GitMergeRequests& setFinishTime(int64_t finishTime) { DARABONBA_PTR_SET_VALUE(finishTime_, finishTime) };


        // gitRepositoryId Field Functions 
        bool hasGitRepositoryId() const { return this->gitRepositoryId_ != nullptr;};
        void deleteGitRepositoryId() { this->gitRepositoryId_ = nullptr;};
        inline string getGitRepositoryId() const { DARABONBA_PTR_GET_DEFAULT(gitRepositoryId_, "") };
        inline GitMergeRequests& setGitRepositoryId(string gitRepositoryId) { DARABONBA_PTR_SET_VALUE(gitRepositoryId_, gitRepositoryId) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline GitMergeRequests& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // message Field Functions 
        bool hasMessage() const { return this->message_ != nullptr;};
        void deleteMessage() { this->message_ = nullptr;};
        inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
        inline GitMergeRequests& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


        // projectId Field Functions 
        bool hasProjectId() const { return this->projectId_ != nullptr;};
        void deleteProjectId() { this->projectId_ = nullptr;};
        inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
        inline GitMergeRequests& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


        // sourceBranchCommitId Field Functions 
        bool hasSourceBranchCommitId() const { return this->sourceBranchCommitId_ != nullptr;};
        void deleteSourceBranchCommitId() { this->sourceBranchCommitId_ = nullptr;};
        inline string getSourceBranchCommitId() const { DARABONBA_PTR_GET_DEFAULT(sourceBranchCommitId_, "") };
        inline GitMergeRequests& setSourceBranchCommitId(string sourceBranchCommitId) { DARABONBA_PTR_SET_VALUE(sourceBranchCommitId_, sourceBranchCommitId) };


        // sourceBranchName Field Functions 
        bool hasSourceBranchName() const { return this->sourceBranchName_ != nullptr;};
        void deleteSourceBranchName() { this->sourceBranchName_ = nullptr;};
        inline string getSourceBranchName() const { DARABONBA_PTR_GET_DEFAULT(sourceBranchName_, "") };
        inline GitMergeRequests& setSourceBranchName(string sourceBranchName) { DARABONBA_PTR_SET_VALUE(sourceBranchName_, sourceBranchName) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline GitMergeRequests& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // targetBranchCommitId Field Functions 
        bool hasTargetBranchCommitId() const { return this->targetBranchCommitId_ != nullptr;};
        void deleteTargetBranchCommitId() { this->targetBranchCommitId_ = nullptr;};
        inline string getTargetBranchCommitId() const { DARABONBA_PTR_GET_DEFAULT(targetBranchCommitId_, "") };
        inline GitMergeRequests& setTargetBranchCommitId(string targetBranchCommitId) { DARABONBA_PTR_SET_VALUE(targetBranchCommitId_, targetBranchCommitId) };


        // targetBranchName Field Functions 
        bool hasTargetBranchName() const { return this->targetBranchName_ != nullptr;};
        void deleteTargetBranchName() { this->targetBranchName_ = nullptr;};
        inline string getTargetBranchName() const { DARABONBA_PTR_GET_DEFAULT(targetBranchName_, "") };
        inline GitMergeRequests& setTargetBranchName(string targetBranchName) { DARABONBA_PTR_SET_VALUE(targetBranchName_, targetBranchName) };


      protected:
        // The list of conflicting objects.
        shared_ptr<vector<string>> conflicts_ {};
        // The time when the merge request was created. Unit: milliseconds.
        shared_ptr<int64_t> createTime_ {};
        // The creator of the merge request.
        shared_ptr<string> creator_ {};
        // The time when the merge execution ended. The value is a UNIX timestamp in milliseconds. This field is empty if the end time is not recorded.
        shared_ptr<int64_t> finishTime_ {};
        // The ID of the code repository configuration to which the merge request belongs.
        shared_ptr<string> gitRepositoryId_ {};
        // The merge request ID.
        shared_ptr<string> id_ {};
        // The reason for the failure.
        shared_ptr<string> message_ {};
        // The workspace ID.
        shared_ptr<int64_t> projectId_ {};
        // The source commit anchored for preview.
        shared_ptr<string> sourceBranchCommitId_ {};
        // The name of the source branch.
        shared_ptr<string> sourceBranchName_ {};
        // The status of the merge request.
        shared_ptr<string> status_ {};
        // The target commit anchored for preview.
        shared_ptr<string> targetBranchCommitId_ {};
        // The target branch name saved by the system.
        shared_ptr<string> targetBranchName_ {};
      };

      virtual bool empty() const override { return this->gitMergeRequests_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // gitMergeRequests Field Functions 
      bool hasGitMergeRequests() const { return this->gitMergeRequests_ != nullptr;};
      void deleteGitMergeRequests() { this->gitMergeRequests_ = nullptr;};
      inline const vector<PagingInfo::GitMergeRequests> & getGitMergeRequests() const { DARABONBA_PTR_GET_CONST(gitMergeRequests_, vector<PagingInfo::GitMergeRequests>) };
      inline vector<PagingInfo::GitMergeRequests> getGitMergeRequests() { DARABONBA_PTR_GET(gitMergeRequests_, vector<PagingInfo::GitMergeRequests>) };
      inline PagingInfo& setGitMergeRequests(const vector<PagingInfo::GitMergeRequests> & gitMergeRequests) { DARABONBA_PTR_SET_VALUE(gitMergeRequests_, gitMergeRequests) };
      inline PagingInfo& setGitMergeRequests(vector<PagingInfo::GitMergeRequests> && gitMergeRequests) { DARABONBA_PTR_SET_RVALUE(gitMergeRequests_, gitMergeRequests) };


      // pageNumber Field Functions 
      bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
      void deletePageNumber() { this->pageNumber_ = nullptr;};
      inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
      inline PagingInfo& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline PagingInfo& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline PagingInfo& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The resources on the current page.
      shared_ptr<vector<PagingInfo::GitMergeRequests>> gitMergeRequests_ {};
      // The page number.
      shared_ptr<int32_t> pageNumber_ {};
      // The number of entries per page.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of entries.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->pagingInfo_ == nullptr
        && this->requestId_ == nullptr; };
    // pagingInfo Field Functions 
    bool hasPagingInfo() const { return this->pagingInfo_ != nullptr;};
    void deletePagingInfo() { this->pagingInfo_ = nullptr;};
    inline const ListGitMergeRequestsResponseBody::PagingInfo & getPagingInfo() const { DARABONBA_PTR_GET_CONST(pagingInfo_, ListGitMergeRequestsResponseBody::PagingInfo) };
    inline ListGitMergeRequestsResponseBody::PagingInfo getPagingInfo() { DARABONBA_PTR_GET(pagingInfo_, ListGitMergeRequestsResponseBody::PagingInfo) };
    inline ListGitMergeRequestsResponseBody& setPagingInfo(const ListGitMergeRequestsResponseBody::PagingInfo & pagingInfo) { DARABONBA_PTR_SET_VALUE(pagingInfo_, pagingInfo) };
    inline ListGitMergeRequestsResponseBody& setPagingInfo(ListGitMergeRequestsResponseBody::PagingInfo && pagingInfo) { DARABONBA_PTR_SET_RVALUE(pagingInfo_, pagingInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListGitMergeRequestsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The pagination information.
    shared_ptr<ListGitMergeRequestsResponseBody::PagingInfo> pagingInfo_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
