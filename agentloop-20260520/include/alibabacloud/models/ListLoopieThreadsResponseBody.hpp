// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTLOOPIETHREADSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTLOOPIETHREADSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class ListLoopieThreadsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListLoopieThreadsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(threadId, threadId_);
      DARABONBA_PTR_TO_JSON(threads, threads_);
      DARABONBA_PTR_TO_JSON(total, total_);
    };
    friend void from_json(const Darabonba::Json& j, ListLoopieThreadsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(threadId, threadId_);
      DARABONBA_PTR_FROM_JSON(threads, threads_);
      DARABONBA_PTR_FROM_JSON(total, total_);
    };
    ListLoopieThreadsResponseBody() = default ;
    ListLoopieThreadsResponseBody(const ListLoopieThreadsResponseBody &) = default ;
    ListLoopieThreadsResponseBody(ListLoopieThreadsResponseBody &&) = default ;
    ListLoopieThreadsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListLoopieThreadsResponseBody() = default ;
    ListLoopieThreadsResponseBody& operator=(const ListLoopieThreadsResponseBody &) = default ;
    ListLoopieThreadsResponseBody& operator=(ListLoopieThreadsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Threads : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Threads& obj) { 
        DARABONBA_PTR_TO_JSON(attributes, attributes_);
        DARABONBA_PTR_TO_JSON(createTime, createTime_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(threadId, threadId_);
        DARABONBA_PTR_TO_JSON(title, title_);
        DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
        DARABONBA_PTR_TO_JSON(variables, variables_);
        DARABONBA_PTR_TO_JSON(version, version_);
      };
      friend void from_json(const Darabonba::Json& j, Threads& obj) { 
        DARABONBA_PTR_FROM_JSON(attributes, attributes_);
        DARABONBA_PTR_FROM_JSON(createTime, createTime_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(threadId, threadId_);
        DARABONBA_PTR_FROM_JSON(title, title_);
        DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
        DARABONBA_PTR_FROM_JSON(variables, variables_);
        DARABONBA_PTR_FROM_JSON(version, version_);
      };
      Threads() = default ;
      Threads(const Threads &) = default ;
      Threads(Threads &&) = default ;
      Threads(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Threads() = default ;
      Threads& operator=(const Threads &) = default ;
      Threads& operator=(Threads &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Variables : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Variables& obj) { 
          DARABONBA_PTR_TO_JSON(project, project_);
          DARABONBA_PTR_TO_JSON(workspace, workspace_);
        };
        friend void from_json(const Darabonba::Json& j, Variables& obj) { 
          DARABONBA_PTR_FROM_JSON(project, project_);
          DARABONBA_PTR_FROM_JSON(workspace, workspace_);
        };
        Variables() = default ;
        Variables(const Variables &) = default ;
        Variables(Variables &&) = default ;
        Variables(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Variables() = default ;
        Variables& operator=(const Variables &) = default ;
        Variables& operator=(Variables &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->project_ == nullptr
        && this->workspace_ == nullptr; };
        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline Variables& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


        // workspace Field Functions 
        bool hasWorkspace() const { return this->workspace_ != nullptr;};
        void deleteWorkspace() { this->workspace_ = nullptr;};
        inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
        inline Variables& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


      protected:
        // The project name.
        shared_ptr<string> project_ {};
        // The workspace name.
        shared_ptr<string> workspace_ {};
      };

      virtual bool empty() const override { return this->attributes_ == nullptr
        && this->createTime_ == nullptr && this->status_ == nullptr && this->threadId_ == nullptr && this->title_ == nullptr && this->updateTime_ == nullptr
        && this->variables_ == nullptr && this->version_ == nullptr; };
      // attributes Field Functions 
      bool hasAttributes() const { return this->attributes_ != nullptr;};
      void deleteAttributes() { this->attributes_ = nullptr;};
      inline const map<string, string> & getAttributes() const { DARABONBA_PTR_GET_CONST(attributes_, map<string, string>) };
      inline map<string, string> getAttributes() { DARABONBA_PTR_GET(attributes_, map<string, string>) };
      inline Threads& setAttributes(const map<string, string> & attributes) { DARABONBA_PTR_SET_VALUE(attributes_, attributes) };
      inline Threads& setAttributes(map<string, string> && attributes) { DARABONBA_PTR_SET_RVALUE(attributes_, attributes) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Threads& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Threads& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // threadId Field Functions 
      bool hasThreadId() const { return this->threadId_ != nullptr;};
      void deleteThreadId() { this->threadId_ = nullptr;};
      inline string getThreadId() const { DARABONBA_PTR_GET_DEFAULT(threadId_, "") };
      inline Threads& setThreadId(string threadId) { DARABONBA_PTR_SET_VALUE(threadId_, threadId) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline Threads& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline Threads& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


      // variables Field Functions 
      bool hasVariables() const { return this->variables_ != nullptr;};
      void deleteVariables() { this->variables_ = nullptr;};
      inline const Threads::Variables & getVariables() const { DARABONBA_PTR_GET_CONST(variables_, Threads::Variables) };
      inline Threads::Variables getVariables() { DARABONBA_PTR_GET(variables_, Threads::Variables) };
      inline Threads& setVariables(const Threads::Variables & variables) { DARABONBA_PTR_SET_VALUE(variables_, variables) };
      inline Threads& setVariables(Threads::Variables && variables) { DARABONBA_PTR_SET_RVALUE(variables_, variables) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline int64_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0L) };
      inline Threads& setVersion(int64_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    protected:
      // The session attributes. For global assistant sessions, the entry_type attribute is global_assistant. The agentspace and business_region attributes indicate the business workspace and region, respectively.
      shared_ptr<map<string, string>> attributes_ {};
      // The time when the session was created.
      shared_ptr<string> createTime_ {};
      // The session status, such as active or archived. Sessions with completed conversations may have the archived status. This field may be empty if the status is not set.
      shared_ptr<string> status_ {};
      // The session ID.
      shared_ptr<string> threadId_ {};
      // The session title.
      shared_ptr<string> title_ {};
      // The time when the session was last updated.
      shared_ptr<string> updateTime_ {};
      // The information about the project and workspace associated with the session.
      shared_ptr<Threads::Variables> variables_ {};
      // The session version number. The server generates this value when creating or updating a session. The value may be a 19-digit integer. Read this value as a 64-bit signed integer.
      shared_ptr<int64_t> version_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->threadId_ == nullptr && this->threads_ == nullptr && this->total_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListLoopieThreadsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListLoopieThreadsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListLoopieThreadsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // threadId Field Functions 
    bool hasThreadId() const { return this->threadId_ != nullptr;};
    void deleteThreadId() { this->threadId_ = nullptr;};
    inline string getThreadId() const { DARABONBA_PTR_GET_DEFAULT(threadId_, "") };
    inline ListLoopieThreadsResponseBody& setThreadId(string threadId) { DARABONBA_PTR_SET_VALUE(threadId_, threadId) };


    // threads Field Functions 
    bool hasThreads() const { return this->threads_ != nullptr;};
    void deleteThreads() { this->threads_ = nullptr;};
    inline const vector<ListLoopieThreadsResponseBody::Threads> & getThreads() const { DARABONBA_PTR_GET_CONST(threads_, vector<ListLoopieThreadsResponseBody::Threads>) };
    inline vector<ListLoopieThreadsResponseBody::Threads> getThreads() { DARABONBA_PTR_GET(threads_, vector<ListLoopieThreadsResponseBody::Threads>) };
    inline ListLoopieThreadsResponseBody& setThreads(const vector<ListLoopieThreadsResponseBody::Threads> & threads) { DARABONBA_PTR_SET_VALUE(threads_, threads) };
    inline ListLoopieThreadsResponseBody& setThreads(vector<ListLoopieThreadsResponseBody::Threads> && threads) { DARABONBA_PTR_SET_RVALUE(threads_, threads) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
    inline ListLoopieThreadsResponseBody& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The maximum number of records to return per page.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token for the next page. If this value is not empty, use it as the nextToken parameter in the next request. If this value is not returned or is empty, stop pagination.
    shared_ptr<string> nextToken_ {};
    // The unique identifier of the request, which is used for troubleshooting.
    shared_ptr<string> requestId_ {};
    // A reserved field. Ignore this field. To read the ID of each session in the list, use the threadId field in the threads array.
    shared_ptr<string> threadId_ {};
    // The list of sessions on the current page. The list may be empty after filtering. Even so, check the nextToken value.
    shared_ptr<vector<ListLoopieThreadsResponseBody::Threads>> threads_ {};
    // This field is not returned in the current version. Determine whether to continue pagination based on the nextToken value.
    shared_ptr<int32_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
