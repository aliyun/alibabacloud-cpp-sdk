// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGITREPOSITORYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETGITREPOSITORYRESPONSEBODY_HPP_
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
  class GetGitRepositoryResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGitRepositoryResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(GitRepository, gitRepository_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetGitRepositoryResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(GitRepository, gitRepository_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetGitRepositoryResponseBody() = default ;
    GetGitRepositoryResponseBody(const GetGitRepositoryResponseBody &) = default ;
    GetGitRepositoryResponseBody(GetGitRepositoryResponseBody &&) = default ;
    GetGitRepositoryResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGitRepositoryResponseBody() = default ;
    GetGitRepositoryResponseBody& operator=(const GetGitRepositoryResponseBody &) = default ;
    GetGitRepositoryResponseBody& operator=(GetGitRepositoryResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class GitRepository : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const GitRepository& obj) { 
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
      friend void from_json(const Darabonba::Json& j, GitRepository& obj) { 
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
      GitRepository() = default ;
      GitRepository(const GitRepository &) = default ;
      GitRepository(GitRepository &&) = default ;
      GitRepository(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~GitRepository() = default ;
      GitRepository& operator=(const GitRepository &) = default ;
      GitRepository& operator=(GitRepository &&) = default ;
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
        // The branch role. Only SystemSave is supported in this batch.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->codeSyncStatus_ == nullptr
        && this->connectionProperties_ == nullptr && this->connectionPropertiesMode_ == nullptr && this->createTime_ == nullptr && this->creator_ == nullptr && this->id_ == nullptr
        && this->managedBranches_ == nullptr && this->message_ == nullptr && this->modifier_ == nullptr && this->modifyTime_ == nullptr && this->projectId_ == nullptr; };
      // codeSyncStatus Field Functions 
      bool hasCodeSyncStatus() const { return this->codeSyncStatus_ != nullptr;};
      void deleteCodeSyncStatus() { this->codeSyncStatus_ = nullptr;};
      inline string getCodeSyncStatus() const { DARABONBA_PTR_GET_DEFAULT(codeSyncStatus_, "") };
      inline GitRepository& setCodeSyncStatus(string codeSyncStatus) { DARABONBA_PTR_SET_VALUE(codeSyncStatus_, codeSyncStatus) };


      // connectionProperties Field Functions 
      bool hasConnectionProperties() const { return this->connectionProperties_ != nullptr;};
      void deleteConnectionProperties() { this->connectionProperties_ = nullptr;};
      inline string getConnectionProperties() const { DARABONBA_PTR_GET_DEFAULT(connectionProperties_, "") };
      inline GitRepository& setConnectionProperties(string connectionProperties) { DARABONBA_PTR_SET_VALUE(connectionProperties_, connectionProperties) };


      // connectionPropertiesMode Field Functions 
      bool hasConnectionPropertiesMode() const { return this->connectionPropertiesMode_ != nullptr;};
      void deleteConnectionPropertiesMode() { this->connectionPropertiesMode_ = nullptr;};
      inline string getConnectionPropertiesMode() const { DARABONBA_PTR_GET_DEFAULT(connectionPropertiesMode_, "") };
      inline GitRepository& setConnectionPropertiesMode(string connectionPropertiesMode) { DARABONBA_PTR_SET_VALUE(connectionPropertiesMode_, connectionPropertiesMode) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
      inline GitRepository& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // creator Field Functions 
      bool hasCreator() const { return this->creator_ != nullptr;};
      void deleteCreator() { this->creator_ = nullptr;};
      inline string getCreator() const { DARABONBA_PTR_GET_DEFAULT(creator_, "") };
      inline GitRepository& setCreator(string creator) { DARABONBA_PTR_SET_VALUE(creator_, creator) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline GitRepository& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // managedBranches Field Functions 
      bool hasManagedBranches() const { return this->managedBranches_ != nullptr;};
      void deleteManagedBranches() { this->managedBranches_ = nullptr;};
      inline const vector<GitRepository::ManagedBranches> & getManagedBranches() const { DARABONBA_PTR_GET_CONST(managedBranches_, vector<GitRepository::ManagedBranches>) };
      inline vector<GitRepository::ManagedBranches> getManagedBranches() { DARABONBA_PTR_GET(managedBranches_, vector<GitRepository::ManagedBranches>) };
      inline GitRepository& setManagedBranches(const vector<GitRepository::ManagedBranches> & managedBranches) { DARABONBA_PTR_SET_VALUE(managedBranches_, managedBranches) };
      inline GitRepository& setManagedBranches(vector<GitRepository::ManagedBranches> && managedBranches) { DARABONBA_PTR_SET_RVALUE(managedBranches_, managedBranches) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline GitRepository& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // modifier Field Functions 
      bool hasModifier() const { return this->modifier_ != nullptr;};
      void deleteModifier() { this->modifier_ = nullptr;};
      inline string getModifier() const { DARABONBA_PTR_GET_DEFAULT(modifier_, "") };
      inline GitRepository& setModifier(string modifier) { DARABONBA_PTR_SET_VALUE(modifier_, modifier) };


      // modifyTime Field Functions 
      bool hasModifyTime() const { return this->modifyTime_ != nullptr;};
      void deleteModifyTime() { this->modifyTime_ = nullptr;};
      inline int64_t getModifyTime() const { DARABONBA_PTR_GET_DEFAULT(modifyTime_, 0L) };
      inline GitRepository& setModifyTime(int64_t modifyTime) { DARABONBA_PTR_SET_VALUE(modifyTime_, modifyTime) };


      // projectId Field Functions 
      bool hasProjectId() const { return this->projectId_ != nullptr;};
      void deleteProjectId() { this->projectId_ = nullptr;};
      inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
      inline GitRepository& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    protected:
      // The code synchronization status.
      shared_ptr<string> codeSyncStatus_ {};
      // The connection configuration in JSON format. The private key is always masked as ******.
      shared_ptr<string> connectionProperties_ {};
      // The connection and authentication mode.
      shared_ptr<string> connectionPropertiesMode_ {};
      // The creation time in milliseconds.
      shared_ptr<int64_t> createTime_ {};
      // The creator.
      shared_ptr<string> creator_ {};
      // The code repository configuration identifier.
      shared_ptr<string> id_ {};
      // The branches managed by the system.
      shared_ptr<vector<GitRepository::ManagedBranches>> managedBranches_ {};
      // The reason why synchronization failed to start.
      shared_ptr<string> message_ {};
      // The modifier.
      shared_ptr<string> modifier_ {};
      // The modification time in milliseconds.
      shared_ptr<int64_t> modifyTime_ {};
      // The workspace identifier.
      shared_ptr<int64_t> projectId_ {};
    };

    virtual bool empty() const override { return this->gitRepository_ == nullptr
        && this->requestId_ == nullptr; };
    // gitRepository Field Functions 
    bool hasGitRepository() const { return this->gitRepository_ != nullptr;};
    void deleteGitRepository() { this->gitRepository_ = nullptr;};
    inline const GetGitRepositoryResponseBody::GitRepository & getGitRepository() const { DARABONBA_PTR_GET_CONST(gitRepository_, GetGitRepositoryResponseBody::GitRepository) };
    inline GetGitRepositoryResponseBody::GitRepository getGitRepository() { DARABONBA_PTR_GET(gitRepository_, GetGitRepositoryResponseBody::GitRepository) };
    inline GetGitRepositoryResponseBody& setGitRepository(const GetGitRepositoryResponseBody::GitRepository & gitRepository) { DARABONBA_PTR_SET_VALUE(gitRepository_, gitRepository) };
    inline GetGitRepositoryResponseBody& setGitRepository(GetGitRepositoryResponseBody::GitRepository && gitRepository) { DARABONBA_PTR_SET_RVALUE(gitRepository_, gitRepository) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetGitRepositoryResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The resource details.
    shared_ptr<GetGitRepositoryResponseBody::GitRepository> gitRepository_ {};
    // The request identifier.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
