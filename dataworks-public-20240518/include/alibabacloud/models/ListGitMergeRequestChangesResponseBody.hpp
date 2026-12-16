// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTGITMERGEREQUESTCHANGESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTGITMERGEREQUESTCHANGESRESPONSEBODY_HPP_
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
  class ListGitMergeRequestChangesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListGitMergeRequestChangesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PagingInfo, pagingInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListGitMergeRequestChangesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PagingInfo, pagingInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListGitMergeRequestChangesResponseBody() = default ;
    ListGitMergeRequestChangesResponseBody(const ListGitMergeRequestChangesResponseBody &) = default ;
    ListGitMergeRequestChangesResponseBody(ListGitMergeRequestChangesResponseBody &&) = default ;
    ListGitMergeRequestChangesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListGitMergeRequestChangesResponseBody() = default ;
    ListGitMergeRequestChangesResponseBody& operator=(const ListGitMergeRequestChangesResponseBody &) = default ;
    ListGitMergeRequestChangesResponseBody& operator=(ListGitMergeRequestChangesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PagingInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PagingInfo& obj) { 
        DARABONBA_PTR_TO_JSON(Changes, changes_);
        DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, PagingInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(Changes, changes_);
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
      class Changes : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Changes& obj) { 
          DARABONBA_PTR_TO_JSON(Command, command_);
          DARABONBA_PTR_TO_JSON(LogicalName, logicalName_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(ObjectId, objectId_);
          DARABONBA_PTR_TO_JSON(OpType, opType_);
          DARABONBA_PTR_TO_JSON(OriginalName, originalName_);
          DARABONBA_PTR_TO_JSON(OriginalPath, originalPath_);
          DARABONBA_PTR_TO_JSON(Path, path_);
          DARABONBA_PTR_TO_JSON(RootDirectory, rootDirectory_);
        };
        friend void from_json(const Darabonba::Json& j, Changes& obj) { 
          DARABONBA_PTR_FROM_JSON(Command, command_);
          DARABONBA_PTR_FROM_JSON(LogicalName, logicalName_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(ObjectId, objectId_);
          DARABONBA_PTR_FROM_JSON(OpType, opType_);
          DARABONBA_PTR_FROM_JSON(OriginalName, originalName_);
          DARABONBA_PTR_FROM_JSON(OriginalPath, originalPath_);
          DARABONBA_PTR_FROM_JSON(Path, path_);
          DARABONBA_PTR_FROM_JSON(RootDirectory, rootDirectory_);
        };
        Changes() = default ;
        Changes(const Changes &) = default ;
        Changes(Changes &&) = default ;
        Changes(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Changes() = default ;
        Changes& operator=(const Changes &) = default ;
        Changes& operator=(Changes &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->command_ == nullptr
        && this->logicalName_ == nullptr && this->name_ == nullptr && this->objectId_ == nullptr && this->opType_ == nullptr && this->originalName_ == nullptr
        && this->originalPath_ == nullptr && this->path_ == nullptr && this->rootDirectory_ == nullptr; };
        // command Field Functions 
        bool hasCommand() const { return this->command_ != nullptr;};
        void deleteCommand() { this->command_ = nullptr;};
        inline string getCommand() const { DARABONBA_PTR_GET_DEFAULT(command_, "") };
        inline Changes& setCommand(string command) { DARABONBA_PTR_SET_VALUE(command_, command) };


        // logicalName Field Functions 
        bool hasLogicalName() const { return this->logicalName_ != nullptr;};
        void deleteLogicalName() { this->logicalName_ = nullptr;};
        inline string getLogicalName() const { DARABONBA_PTR_GET_DEFAULT(logicalName_, "") };
        inline Changes& setLogicalName(string logicalName) { DARABONBA_PTR_SET_VALUE(logicalName_, logicalName) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Changes& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // objectId Field Functions 
        bool hasObjectId() const { return this->objectId_ != nullptr;};
        void deleteObjectId() { this->objectId_ = nullptr;};
        inline string getObjectId() const { DARABONBA_PTR_GET_DEFAULT(objectId_, "") };
        inline Changes& setObjectId(string objectId) { DARABONBA_PTR_SET_VALUE(objectId_, objectId) };


        // opType Field Functions 
        bool hasOpType() const { return this->opType_ != nullptr;};
        void deleteOpType() { this->opType_ = nullptr;};
        inline string getOpType() const { DARABONBA_PTR_GET_DEFAULT(opType_, "") };
        inline Changes& setOpType(string opType) { DARABONBA_PTR_SET_VALUE(opType_, opType) };


        // originalName Field Functions 
        bool hasOriginalName() const { return this->originalName_ != nullptr;};
        void deleteOriginalName() { this->originalName_ = nullptr;};
        inline string getOriginalName() const { DARABONBA_PTR_GET_DEFAULT(originalName_, "") };
        inline Changes& setOriginalName(string originalName) { DARABONBA_PTR_SET_VALUE(originalName_, originalName) };


        // originalPath Field Functions 
        bool hasOriginalPath() const { return this->originalPath_ != nullptr;};
        void deleteOriginalPath() { this->originalPath_ = nullptr;};
        inline string getOriginalPath() const { DARABONBA_PTR_GET_DEFAULT(originalPath_, "") };
        inline Changes& setOriginalPath(string originalPath) { DARABONBA_PTR_SET_VALUE(originalPath_, originalPath) };


        // path Field Functions 
        bool hasPath() const { return this->path_ != nullptr;};
        void deletePath() { this->path_ = nullptr;};
        inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
        inline Changes& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


        // rootDirectory Field Functions 
        bool hasRootDirectory() const { return this->rootDirectory_ != nullptr;};
        void deleteRootDirectory() { this->rootDirectory_ = nullptr;};
        inline string getRootDirectory() const { DARABONBA_PTR_GET_DEFAULT(rootDirectory_, "") };
        inline Changes& setRootDirectory(string rootDirectory) { DARABONBA_PTR_SET_VALUE(rootDirectory_, rootDirectory) };


      protected:
        // The node command.
        shared_ptr<string> command_ {};
        // The logical identifier of the object.
        shared_ptr<string> logicalName_ {};
        // The object name after the change.
        shared_ptr<string> name_ {};
        // The UUID of the object. This parameter may be empty.
        shared_ptr<string> objectId_ {};
        // The operation type. Valid values: Add, Modify, Delete, and Rename.
        shared_ptr<string> opType_ {};
        // The original object name.
        shared_ptr<string> originalName_ {};
        // The original path.
        shared_ptr<string> originalPath_ {};
        // The path after the change.
        shared_ptr<string> path_ {};
        // The root directory of the scenario to which the object belongs.
        shared_ptr<string> rootDirectory_ {};
      };

      virtual bool empty() const override { return this->changes_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // changes Field Functions 
      bool hasChanges() const { return this->changes_ != nullptr;};
      void deleteChanges() { this->changes_ = nullptr;};
      inline const vector<PagingInfo::Changes> & getChanges() const { DARABONBA_PTR_GET_CONST(changes_, vector<PagingInfo::Changes>) };
      inline vector<PagingInfo::Changes> getChanges() { DARABONBA_PTR_GET(changes_, vector<PagingInfo::Changes>) };
      inline PagingInfo& setChanges(const vector<PagingInfo::Changes> & changes) { DARABONBA_PTR_SET_VALUE(changes_, changes) };
      inline PagingInfo& setChanges(vector<PagingInfo::Changes> && changes) { DARABONBA_PTR_SET_RVALUE(changes_, changes) };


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
      shared_ptr<vector<PagingInfo::Changes>> changes_ {};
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
    inline const ListGitMergeRequestChangesResponseBody::PagingInfo & getPagingInfo() const { DARABONBA_PTR_GET_CONST(pagingInfo_, ListGitMergeRequestChangesResponseBody::PagingInfo) };
    inline ListGitMergeRequestChangesResponseBody::PagingInfo getPagingInfo() { DARABONBA_PTR_GET(pagingInfo_, ListGitMergeRequestChangesResponseBody::PagingInfo) };
    inline ListGitMergeRequestChangesResponseBody& setPagingInfo(const ListGitMergeRequestChangesResponseBody::PagingInfo & pagingInfo) { DARABONBA_PTR_SET_VALUE(pagingInfo_, pagingInfo) };
    inline ListGitMergeRequestChangesResponseBody& setPagingInfo(ListGitMergeRequestChangesResponseBody::PagingInfo && pagingInfo) { DARABONBA_PTR_SET_RVALUE(pagingInfo_, pagingInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListGitMergeRequestChangesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The paging information.
    shared_ptr<ListGitMergeRequestChangesResponseBody::PagingInfo> pagingInfo_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
