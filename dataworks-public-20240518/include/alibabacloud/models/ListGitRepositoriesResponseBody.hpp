// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTGITREPOSITORIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTGITREPOSITORIESRESPONSEBODY_HPP_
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
  class ListGitRepositoriesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListGitRepositoriesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PagingInfo, pagingInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListGitRepositoriesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PagingInfo, pagingInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListGitRepositoriesResponseBody() = default ;
    ListGitRepositoriesResponseBody(const ListGitRepositoriesResponseBody &) = default ;
    ListGitRepositoriesResponseBody(ListGitRepositoriesResponseBody &&) = default ;
    ListGitRepositoriesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListGitRepositoriesResponseBody() = default ;
    ListGitRepositoriesResponseBody& operator=(const ListGitRepositoriesResponseBody &) = default ;
    ListGitRepositoriesResponseBody& operator=(ListGitRepositoriesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PagingInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PagingInfo& obj) { 
        DARABONBA_PTR_TO_JSON(GitRepositories, gitRepositories_);
        DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, PagingInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(GitRepositories, gitRepositories_);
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
      class GitRepositories : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const GitRepositories& obj) { 
          DARABONBA_PTR_TO_JSON(CodeSyncStatus, codeSyncStatus_);
          DARABONBA_PTR_TO_JSON(ConnectionProperties, connectionProperties_);
          DARABONBA_PTR_TO_JSON(ConnectionPropertiesMode, connectionPropertiesMode_);
          DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
          DARABONBA_PTR_TO_JSON(Creator, creator_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(ManagedBranches, managedBranches_);
          DARABONBA_PTR_TO_JSON(Message, message_);
          DARABONBA_PTR_TO_JSON(Modifier, modifier_);
          DARABONBA_PTR_TO_JSON(ModifyTime, modifyTime_);
          DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
        };
        friend void from_json(const Darabonba::Json& j, GitRepositories& obj) { 
          DARABONBA_PTR_FROM_JSON(CodeSyncStatus, codeSyncStatus_);
          DARABONBA_PTR_FROM_JSON(ConnectionProperties, connectionProperties_);
          DARABONBA_PTR_FROM_JSON(ConnectionPropertiesMode, connectionPropertiesMode_);
          DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
          DARABONBA_PTR_FROM_JSON(Creator, creator_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(ManagedBranches, managedBranches_);
          DARABONBA_PTR_FROM_JSON(Message, message_);
          DARABONBA_PTR_FROM_JSON(Modifier, modifier_);
          DARABONBA_PTR_FROM_JSON(ModifyTime, modifyTime_);
          DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
        };
        GitRepositories() = default ;
        GitRepositories(const GitRepositories &) = default ;
        GitRepositories(GitRepositories &&) = default ;
        GitRepositories(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~GitRepositories() = default ;
        GitRepositories& operator=(const GitRepositories &) = default ;
        GitRepositories& operator=(GitRepositories &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class ManagedBranches : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ManagedBranches& obj) { 
            DARABONBA_PTR_TO_JSON(Name, name_);
            DARABONBA_PTR_TO_JSON(Type, type_);
          };
          friend void from_json(const Darabonba::Json& j, ManagedBranches& obj) { 
            DARABONBA_PTR_FROM_JSON(Name, name_);
            DARABONBA_PTR_FROM_JSON(Type, type_);
          };
          ManagedBranches() = default ;
          ManagedBranches(const ManagedBranches &) = default ;
          ManagedBranches(ManagedBranches &&) = default ;
          ManagedBranches(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ManagedBranches() = default ;
          ManagedBranches& operator=(const ManagedBranches &) = default ;
          ManagedBranches& operator=(ManagedBranches &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->name_ == nullptr
        && this->type_ == nullptr; };
          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline ManagedBranches& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline ManagedBranches& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The name of the system branch.
          shared_ptr<string> name_ {};
          // The role of the branch. Only SystemSave is supported in this batch.
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->codeSyncStatus_ == nullptr
        && this->connectionProperties_ == nullptr && this->connectionPropertiesMode_ == nullptr && this->createTime_ == nullptr && this->creator_ == nullptr && this->id_ == nullptr
        && this->managedBranches_ == nullptr && this->message_ == nullptr && this->modifier_ == nullptr && this->modifyTime_ == nullptr && this->projectId_ == nullptr; };
        // codeSyncStatus Field Functions 
        bool hasCodeSyncStatus() const { return this->codeSyncStatus_ != nullptr;};
        void deleteCodeSyncStatus() { this->codeSyncStatus_ = nullptr;};
        inline string getCodeSyncStatus() const { DARABONBA_PTR_GET_DEFAULT(codeSyncStatus_, "") };
        inline GitRepositories& setCodeSyncStatus(string codeSyncStatus) { DARABONBA_PTR_SET_VALUE(codeSyncStatus_, codeSyncStatus) };


        // connectionProperties Field Functions 
        bool hasConnectionProperties() const { return this->connectionProperties_ != nullptr;};
        void deleteConnectionProperties() { this->connectionProperties_ = nullptr;};
        inline string getConnectionProperties() const { DARABONBA_PTR_GET_DEFAULT(connectionProperties_, "") };
        inline GitRepositories& setConnectionProperties(string connectionProperties) { DARABONBA_PTR_SET_VALUE(connectionProperties_, connectionProperties) };


        // connectionPropertiesMode Field Functions 
        bool hasConnectionPropertiesMode() const { return this->connectionPropertiesMode_ != nullptr;};
        void deleteConnectionPropertiesMode() { this->connectionPropertiesMode_ = nullptr;};
        inline string getConnectionPropertiesMode() const { DARABONBA_PTR_GET_DEFAULT(connectionPropertiesMode_, "") };
        inline GitRepositories& setConnectionPropertiesMode(string connectionPropertiesMode) { DARABONBA_PTR_SET_VALUE(connectionPropertiesMode_, connectionPropertiesMode) };


        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
        inline GitRepositories& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // creator Field Functions 
        bool hasCreator() const { return this->creator_ != nullptr;};
        void deleteCreator() { this->creator_ = nullptr;};
        inline string getCreator() const { DARABONBA_PTR_GET_DEFAULT(creator_, "") };
        inline GitRepositories& setCreator(string creator) { DARABONBA_PTR_SET_VALUE(creator_, creator) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline GitRepositories& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // managedBranches Field Functions 
        bool hasManagedBranches() const { return this->managedBranches_ != nullptr;};
        void deleteManagedBranches() { this->managedBranches_ = nullptr;};
        inline const vector<GitRepositories::ManagedBranches> & getManagedBranches() const { DARABONBA_PTR_GET_CONST(managedBranches_, vector<GitRepositories::ManagedBranches>) };
        inline vector<GitRepositories::ManagedBranches> getManagedBranches() { DARABONBA_PTR_GET(managedBranches_, vector<GitRepositories::ManagedBranches>) };
        inline GitRepositories& setManagedBranches(const vector<GitRepositories::ManagedBranches> & managedBranches) { DARABONBA_PTR_SET_VALUE(managedBranches_, managedBranches) };
        inline GitRepositories& setManagedBranches(vector<GitRepositories::ManagedBranches> && managedBranches) { DARABONBA_PTR_SET_RVALUE(managedBranches_, managedBranches) };


        // message Field Functions 
        bool hasMessage() const { return this->message_ != nullptr;};
        void deleteMessage() { this->message_ = nullptr;};
        inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
        inline GitRepositories& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


        // modifier Field Functions 
        bool hasModifier() const { return this->modifier_ != nullptr;};
        void deleteModifier() { this->modifier_ = nullptr;};
        inline string getModifier() const { DARABONBA_PTR_GET_DEFAULT(modifier_, "") };
        inline GitRepositories& setModifier(string modifier) { DARABONBA_PTR_SET_VALUE(modifier_, modifier) };


        // modifyTime Field Functions 
        bool hasModifyTime() const { return this->modifyTime_ != nullptr;};
        void deleteModifyTime() { this->modifyTime_ = nullptr;};
        inline int64_t getModifyTime() const { DARABONBA_PTR_GET_DEFAULT(modifyTime_, 0L) };
        inline GitRepositories& setModifyTime(int64_t modifyTime) { DARABONBA_PTR_SET_VALUE(modifyTime_, modifyTime) };


        // projectId Field Functions 
        bool hasProjectId() const { return this->projectId_ != nullptr;};
        void deleteProjectId() { this->projectId_ = nullptr;};
        inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
        inline GitRepositories& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


      protected:
        // The code synchronization status.
        shared_ptr<string> codeSyncStatus_ {};
        // The connection configuration in JSON format. The private key is always masked as ******.
        shared_ptr<string> connectionProperties_ {};
        // The connection and authentication mode.
        shared_ptr<string> connectionPropertiesMode_ {};
        // The creation time. Unit: milliseconds.
        shared_ptr<int64_t> createTime_ {};
        // The creator.
        shared_ptr<string> creator_ {};
        // The ID of the code repository configuration.
        shared_ptr<string> id_ {};
        // The branches managed by the system.
        shared_ptr<vector<GitRepositories::ManagedBranches>> managedBranches_ {};
        // The reason why synchronization failed to start.
        shared_ptr<string> message_ {};
        // The modifier.
        shared_ptr<string> modifier_ {};
        // The modification time. Unit: milliseconds.
        shared_ptr<int64_t> modifyTime_ {};
        // The workspace ID.
        shared_ptr<int64_t> projectId_ {};
      };

      virtual bool empty() const override { return this->gitRepositories_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // gitRepositories Field Functions 
      bool hasGitRepositories() const { return this->gitRepositories_ != nullptr;};
      void deleteGitRepositories() { this->gitRepositories_ = nullptr;};
      inline const vector<PagingInfo::GitRepositories> & getGitRepositories() const { DARABONBA_PTR_GET_CONST(gitRepositories_, vector<PagingInfo::GitRepositories>) };
      inline vector<PagingInfo::GitRepositories> getGitRepositories() { DARABONBA_PTR_GET(gitRepositories_, vector<PagingInfo::GitRepositories>) };
      inline PagingInfo& setGitRepositories(const vector<PagingInfo::GitRepositories> & gitRepositories) { DARABONBA_PTR_SET_VALUE(gitRepositories_, gitRepositories) };
      inline PagingInfo& setGitRepositories(vector<PagingInfo::GitRepositories> && gitRepositories) { DARABONBA_PTR_SET_RVALUE(gitRepositories_, gitRepositories) };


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
      // The list of resources on the current page.
      shared_ptr<vector<PagingInfo::GitRepositories>> gitRepositories_ {};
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
    inline const ListGitRepositoriesResponseBody::PagingInfo & getPagingInfo() const { DARABONBA_PTR_GET_CONST(pagingInfo_, ListGitRepositoriesResponseBody::PagingInfo) };
    inline ListGitRepositoriesResponseBody::PagingInfo getPagingInfo() { DARABONBA_PTR_GET(pagingInfo_, ListGitRepositoriesResponseBody::PagingInfo) };
    inline ListGitRepositoriesResponseBody& setPagingInfo(const ListGitRepositoriesResponseBody::PagingInfo & pagingInfo) { DARABONBA_PTR_SET_VALUE(pagingInfo_, pagingInfo) };
    inline ListGitRepositoriesResponseBody& setPagingInfo(ListGitRepositoriesResponseBody::PagingInfo && pagingInfo) { DARABONBA_PTR_SET_RVALUE(pagingInfo_, pagingInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListGitRepositoriesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The pagination information.
    shared_ptr<ListGitRepositoriesResponseBody::PagingInfo> pagingInfo_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
