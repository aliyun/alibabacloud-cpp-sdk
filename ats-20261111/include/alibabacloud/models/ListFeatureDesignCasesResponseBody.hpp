// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTFEATUREDESIGNCASESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTFEATUREDESIGNCASESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class ListFeatureDesignCasesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListFeatureDesignCasesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListFeatureDesignCasesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListFeatureDesignCasesResponseBody() = default ;
    ListFeatureDesignCasesResponseBody(const ListFeatureDesignCasesResponseBody &) = default ;
    ListFeatureDesignCasesResponseBody(ListFeatureDesignCasesResponseBody &&) = default ;
    ListFeatureDesignCasesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListFeatureDesignCasesResponseBody() = default ;
    ListFeatureDesignCasesResponseBody& operator=(const ListFeatureDesignCasesResponseBody &) = default ;
    ListFeatureDesignCasesResponseBody& operator=(ListFeatureDesignCasesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(HasMore, hasMore_);
        DARABONBA_PTR_TO_JSON(Items, items_);
        DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
        DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(HasMore, hasMore_);
        DARABONBA_PTR_FROM_JSON(Items, items_);
        DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
        DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(CaseRef, caseRef_);
          DARABONBA_PTR_TO_JSON(Enabled, enabled_);
          DARABONBA_PTR_TO_JSON(FeatureId, featureId_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Priority, priority_);
          DARABONBA_PTR_TO_JSON(RelationSource, relationSource_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(CaseRef, caseRef_);
          DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
          DARABONBA_PTR_FROM_JSON(FeatureId, featureId_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Priority, priority_);
          DARABONBA_PTR_FROM_JSON(RelationSource, relationSource_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
        };
        Items() = default ;
        Items(const Items &) = default ;
        Items(Items &&) = default ;
        Items(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Items() = default ;
        Items& operator=(const Items &) = default ;
        Items& operator=(Items &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class CaseRef : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const CaseRef& obj) { 
            DARABONBA_PTR_TO_JSON(CaseId, caseId_);
            DARABONBA_PTR_TO_JSON(CaseVersion, caseVersion_);
            DARABONBA_PTR_TO_JSON(ContentDigest, contentDigest_);
            DARABONBA_PTR_TO_JSON(GitCommit, gitCommit_);
            DARABONBA_PTR_TO_JSON(GitPath, gitPath_);
            DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
          };
          friend void from_json(const Darabonba::Json& j, CaseRef& obj) { 
            DARABONBA_PTR_FROM_JSON(CaseId, caseId_);
            DARABONBA_PTR_FROM_JSON(CaseVersion, caseVersion_);
            DARABONBA_PTR_FROM_JSON(ContentDigest, contentDigest_);
            DARABONBA_PTR_FROM_JSON(GitCommit, gitCommit_);
            DARABONBA_PTR_FROM_JSON(GitPath, gitPath_);
            DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
          };
          CaseRef() = default ;
          CaseRef(const CaseRef &) = default ;
          CaseRef(CaseRef &&) = default ;
          CaseRef(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~CaseRef() = default ;
          CaseRef& operator=(const CaseRef &) = default ;
          CaseRef& operator=(CaseRef &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->caseId_ == nullptr
        && this->caseVersion_ == nullptr && this->contentDigest_ == nullptr && this->gitCommit_ == nullptr && this->gitPath_ == nullptr && this->workspaceId_ == nullptr; };
          // caseId Field Functions 
          bool hasCaseId() const { return this->caseId_ != nullptr;};
          void deleteCaseId() { this->caseId_ = nullptr;};
          inline int64_t getCaseId() const { DARABONBA_PTR_GET_DEFAULT(caseId_, 0L) };
          inline CaseRef& setCaseId(int64_t caseId) { DARABONBA_PTR_SET_VALUE(caseId_, caseId) };


          // caseVersion Field Functions 
          bool hasCaseVersion() const { return this->caseVersion_ != nullptr;};
          void deleteCaseVersion() { this->caseVersion_ = nullptr;};
          inline int64_t getCaseVersion() const { DARABONBA_PTR_GET_DEFAULT(caseVersion_, 0L) };
          inline CaseRef& setCaseVersion(int64_t caseVersion) { DARABONBA_PTR_SET_VALUE(caseVersion_, caseVersion) };


          // contentDigest Field Functions 
          bool hasContentDigest() const { return this->contentDigest_ != nullptr;};
          void deleteContentDigest() { this->contentDigest_ = nullptr;};
          inline string getContentDigest() const { DARABONBA_PTR_GET_DEFAULT(contentDigest_, "") };
          inline CaseRef& setContentDigest(string contentDigest) { DARABONBA_PTR_SET_VALUE(contentDigest_, contentDigest) };


          // gitCommit Field Functions 
          bool hasGitCommit() const { return this->gitCommit_ != nullptr;};
          void deleteGitCommit() { this->gitCommit_ = nullptr;};
          inline string getGitCommit() const { DARABONBA_PTR_GET_DEFAULT(gitCommit_, "") };
          inline CaseRef& setGitCommit(string gitCommit) { DARABONBA_PTR_SET_VALUE(gitCommit_, gitCommit) };


          // gitPath Field Functions 
          bool hasGitPath() const { return this->gitPath_ != nullptr;};
          void deleteGitPath() { this->gitPath_ = nullptr;};
          inline string getGitPath() const { DARABONBA_PTR_GET_DEFAULT(gitPath_, "") };
          inline CaseRef& setGitPath(string gitPath) { DARABONBA_PTR_SET_VALUE(gitPath_, gitPath) };


          // workspaceId Field Functions 
          bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
          void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
          inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
          inline CaseRef& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


        protected:
          // 对象管理用例的数值 ID。
          // 
          // This parameter is required.
          shared_ptr<int64_t> caseId_ {};
          // 不可变用例版本号。
          // 
          // This parameter is required.
          shared_ptr<int64_t> caseVersion_ {};
          // 该用例版本的 SHA-256 内容摘要。
          // 
          // This parameter is required.
          shared_ptr<string> contentDigest_ {};
          // 保存用例正文的固定 Git 提交。
          // 
          // This parameter is required.
          shared_ptr<string> gitCommit_ {};
          // This parameter is required.
          shared_ptr<string> gitPath_ {};
          // 已授权工作空间 UUID。
          // 
          // This parameter is required.
          shared_ptr<string> workspaceId_ {};
        };

        virtual bool empty() const override { return this->caseRef_ == nullptr
        && this->enabled_ == nullptr && this->featureId_ == nullptr && this->name_ == nullptr && this->priority_ == nullptr && this->relationSource_ == nullptr
        && this->type_ == nullptr; };
        // caseRef Field Functions 
        bool hasCaseRef() const { return this->caseRef_ != nullptr;};
        void deleteCaseRef() { this->caseRef_ = nullptr;};
        inline const Items::CaseRef & getCaseRef() const { DARABONBA_PTR_GET_CONST(caseRef_, Items::CaseRef) };
        inline Items::CaseRef getCaseRef() { DARABONBA_PTR_GET(caseRef_, Items::CaseRef) };
        inline Items& setCaseRef(const Items::CaseRef & caseRef) { DARABONBA_PTR_SET_VALUE(caseRef_, caseRef) };
        inline Items& setCaseRef(Items::CaseRef && caseRef) { DARABONBA_PTR_SET_RVALUE(caseRef_, caseRef) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline Items& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        // featureId Field Functions 
        bool hasFeatureId() const { return this->featureId_ != nullptr;};
        void deleteFeatureId() { this->featureId_ = nullptr;};
        inline string getFeatureId() const { DARABONBA_PTR_GET_DEFAULT(featureId_, "") };
        inline Items& setFeatureId(string featureId) { DARABONBA_PTR_SET_VALUE(featureId_, featureId) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // priority Field Functions 
        bool hasPriority() const { return this->priority_ != nullptr;};
        void deletePriority() { this->priority_ = nullptr;};
        inline string getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, "") };
        inline Items& setPriority(string priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


        // relationSource Field Functions 
        bool hasRelationSource() const { return this->relationSource_ != nullptr;};
        void deleteRelationSource() { this->relationSource_ = nullptr;};
        inline string getRelationSource() const { DARABONBA_PTR_GET_DEFAULT(relationSource_, "") };
        inline Items& setRelationSource(string relationSource) { DARABONBA_PTR_SET_VALUE(relationSource_, relationSource) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Items& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // 该固定用例版本的已验证引用。
        // 
        // This parameter is required.
        shared_ptr<Items::CaseRef> caseRef_ {};
        // This parameter is required.
        shared_ptr<bool> enabled_ {};
        // 功能目录中的真实功能 UUID。
        // 
        // This parameter is required.
        shared_ptr<string> featureId_ {};
        // This parameter is required.
        shared_ptr<string> name_ {};
        // This parameter is required.
        shared_ptr<string> priority_ {};
        // 用例版本与功能的显式关联来源。
        // 
        // This parameter is required.
        shared_ptr<string> relationSource_ {};
        // This parameter is required.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->hasMore_ == nullptr
        && this->items_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
      // hasMore Field Functions 
      bool hasHasMore() const { return this->hasMore_ != nullptr;};
      void deleteHasMore() { this->hasMore_ = nullptr;};
      inline bool getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, false) };
      inline Data& setHasMore(bool hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


      // maxResults Field Functions 
      bool hasMaxResults() const { return this->maxResults_ != nullptr;};
      void deleteMaxResults() { this->maxResults_ = nullptr;};
      inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
      inline Data& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline Data& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    protected:
      // This parameter is required.
      shared_ptr<bool> hasMore_ {};
      // This parameter is required.
      shared_ptr<vector<Data::Items>> items_ {};
      // 本页最多返回的条数，默认 20。
      // 
      // This parameter is required.
      shared_ptr<int32_t> maxResults_ {};
      // 同一 Action 和筛选条件下上一页返回的游标。
      shared_ptr<string> nextToken_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListFeatureDesignCasesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListFeatureDesignCasesResponseBody::Data) };
    inline ListFeatureDesignCasesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListFeatureDesignCasesResponseBody::Data) };
    inline ListFeatureDesignCasesResponseBody& setData(const ListFeatureDesignCasesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListFeatureDesignCasesResponseBody& setData(ListFeatureDesignCasesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListFeatureDesignCasesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // This parameter is required.
    shared_ptr<ListFeatureDesignCasesResponseBody::Data> data_ {};
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
