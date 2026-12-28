// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSESSIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSESSIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CS20151215
{
namespace Models
{
  class ListSessionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSessionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(max_results, maxResults_);
      DARABONBA_PTR_TO_JSON(next_token, nextToken_);
      DARABONBA_PTR_TO_JSON(sessions, sessions_);
      DARABONBA_PTR_TO_JSON(total_count, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListSessionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(max_results, maxResults_);
      DARABONBA_PTR_FROM_JSON(next_token, nextToken_);
      DARABONBA_PTR_FROM_JSON(sessions, sessions_);
      DARABONBA_PTR_FROM_JSON(total_count, totalCount_);
    };
    ListSessionsResponseBody() = default ;
    ListSessionsResponseBody(const ListSessionsResponseBody &) = default ;
    ListSessionsResponseBody(ListSessionsResponseBody &&) = default ;
    ListSessionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSessionsResponseBody() = default ;
    ListSessionsResponseBody& operator=(const ListSessionsResponseBody &) = default ;
    ListSessionsResponseBody& operator=(ListSessionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Sessions : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Sessions& obj) { 
        DARABONBA_ANY_TO_JSON(abstract, abstract_);
        DARABONBA_PTR_TO_JSON(cluster_id, clusterId_);
        DARABONBA_ANY_TO_JSON(context, context_);
        DARABONBA_PTR_TO_JSON(create_time, createTime_);
        DARABONBA_PTR_TO_JSON(mode, mode_);
        DARABONBA_PTR_TO_JSON(session_id, sessionId_);
        DARABONBA_PTR_TO_JSON(source, source_);
        DARABONBA_PTR_TO_JSON(title, title_);
        DARABONBA_PTR_TO_JSON(update_time, updateTime_);
      };
      friend void from_json(const Darabonba::Json& j, Sessions& obj) { 
        DARABONBA_ANY_FROM_JSON(abstract, abstract_);
        DARABONBA_PTR_FROM_JSON(cluster_id, clusterId_);
        DARABONBA_ANY_FROM_JSON(context, context_);
        DARABONBA_PTR_FROM_JSON(create_time, createTime_);
        DARABONBA_PTR_FROM_JSON(mode, mode_);
        DARABONBA_PTR_FROM_JSON(session_id, sessionId_);
        DARABONBA_PTR_FROM_JSON(source, source_);
        DARABONBA_PTR_FROM_JSON(title, title_);
        DARABONBA_PTR_FROM_JSON(update_time, updateTime_);
      };
      Sessions() = default ;
      Sessions(const Sessions &) = default ;
      Sessions(Sessions &&) = default ;
      Sessions(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Sessions() = default ;
      Sessions& operator=(const Sessions &) = default ;
      Sessions& operator=(Sessions &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->abstract_ == nullptr
        && this->clusterId_ == nullptr && this->context_ == nullptr && this->createTime_ == nullptr && this->mode_ == nullptr && this->sessionId_ == nullptr
        && this->source_ == nullptr && this->title_ == nullptr && this->updateTime_ == nullptr; };
      // abstract Field Functions 
      bool hasAbstract() const { return this->abstract_ != nullptr;};
      void deleteAbstract() { this->abstract_ = nullptr;};
      inline       const Darabonba::Json & getAbstract() const { DARABONBA_GET(abstract_) };
      Darabonba::Json & getAbstract() { DARABONBA_GET(abstract_) };
      inline Sessions& setAbstract(const Darabonba::Json & abstract) { DARABONBA_SET_VALUE(abstract_, abstract) };
      inline Sessions& setAbstract(Darabonba::Json && abstract) { DARABONBA_SET_RVALUE(abstract_, abstract) };


      // clusterId Field Functions 
      bool hasClusterId() const { return this->clusterId_ != nullptr;};
      void deleteClusterId() { this->clusterId_ = nullptr;};
      inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
      inline Sessions& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


      // context Field Functions 
      bool hasContext() const { return this->context_ != nullptr;};
      void deleteContext() { this->context_ = nullptr;};
      inline       const Darabonba::Json & getContext() const { DARABONBA_GET(context_) };
      Darabonba::Json & getContext() { DARABONBA_GET(context_) };
      inline Sessions& setContext(const Darabonba::Json & context) { DARABONBA_SET_VALUE(context_, context) };
      inline Sessions& setContext(Darabonba::Json && context) { DARABONBA_SET_RVALUE(context_, context) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Sessions& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // mode Field Functions 
      bool hasMode() const { return this->mode_ != nullptr;};
      void deleteMode() { this->mode_ = nullptr;};
      inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
      inline Sessions& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      // sessionId Field Functions 
      bool hasSessionId() const { return this->sessionId_ != nullptr;};
      void deleteSessionId() { this->sessionId_ = nullptr;};
      inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
      inline Sessions& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
      inline Sessions& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline Sessions& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline Sessions& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


    protected:
      // The session summary. The content varies based on the session source and may be empty if no summary is generated.
      Darabonba::Json abstract_ {};
      // The ID of the cluster associated with the session. This field may not be returned if the session is not associated with a cluster or if the cluster information cannot be obtained.
      shared_ptr<string> clusterId_ {};
      // The session context. The specific content varies based on the session scenario.
      Darabonba::Json context_ {};
      // The time when the session was created. The time follows the RFC 3339 standard and is displayed in UTC.
      shared_ptr<string> createTime_ {};
      // The session mode. agent indicates the agent mode, and chat indicates the conversation mode.
      shared_ptr<string> mode_ {};
      // The session ID, which is used to identify a session.
      shared_ptr<string> sessionId_ {};
      // The source of the session. For example, user indicates that the session is initiated by a user, and aiops-guard indicates that the session is initiated by AIOps Guard.
      shared_ptr<string> source_ {};
      // The session title.
      shared_ptr<string> title_ {};
      // The time when the session was last updated. The time follows the RFC 3339 standard and is displayed in UTC.
      shared_ptr<string> updateTime_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->sessions_ == nullptr && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListSessionsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListSessionsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // sessions Field Functions 
    bool hasSessions() const { return this->sessions_ != nullptr;};
    void deleteSessions() { this->sessions_ = nullptr;};
    inline const vector<ListSessionsResponseBody::Sessions> & getSessions() const { DARABONBA_PTR_GET_CONST(sessions_, vector<ListSessionsResponseBody::Sessions>) };
    inline vector<ListSessionsResponseBody::Sessions> getSessions() { DARABONBA_PTR_GET(sessions_, vector<ListSessionsResponseBody::Sessions>) };
    inline ListSessionsResponseBody& setSessions(const vector<ListSessionsResponseBody::Sessions> & sessions) { DARABONBA_PTR_SET_VALUE(sessions_, sessions) };
    inline ListSessionsResponseBody& setSessions(vector<ListSessionsResponseBody::Sessions> && sessions) { DARABONBA_PTR_SET_RVALUE(sessions_, sessions) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListSessionsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The maximum number of sessions to return per page for this query.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token for the next page. An empty value indicates that no more pages are available.
    shared_ptr<string> nextToken_ {};
    // The list of sessions on the current page. An empty array is returned if no matching sessions are found.
    shared_ptr<vector<ListSessionsResponseBody::Sessions>> sessions_ {};
    // The total number of sessions that match the filter conditions.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CS20151215
#endif
