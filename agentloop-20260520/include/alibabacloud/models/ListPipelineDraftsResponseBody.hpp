// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPIPELINEDRAFTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTPIPELINEDRAFTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class ListPipelineDraftsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListPipelineDraftsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(drafts, drafts_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListPipelineDraftsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(drafts, drafts_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListPipelineDraftsResponseBody() = default ;
    ListPipelineDraftsResponseBody(const ListPipelineDraftsResponseBody &) = default ;
    ListPipelineDraftsResponseBody(ListPipelineDraftsResponseBody &&) = default ;
    ListPipelineDraftsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListPipelineDraftsResponseBody() = default ;
    ListPipelineDraftsResponseBody& operator=(const ListPipelineDraftsResponseBody &) = default ;
    ListPipelineDraftsResponseBody& operator=(ListPipelineDraftsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Drafts : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Drafts& obj) { 
        DARABONBA_PTR_TO_JSON(createTime, createTime_);
        DARABONBA_PTR_TO_JSON(draftId, draftId_);
        DARABONBA_PTR_TO_JSON(draftType, draftType_);
        DARABONBA_PTR_TO_JSON(pipelineName, pipelineName_);
        DARABONBA_ANY_TO_JSON(summary, summary_);
        DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
      };
      friend void from_json(const Darabonba::Json& j, Drafts& obj) { 
        DARABONBA_PTR_FROM_JSON(createTime, createTime_);
        DARABONBA_PTR_FROM_JSON(draftId, draftId_);
        DARABONBA_PTR_FROM_JSON(draftType, draftType_);
        DARABONBA_PTR_FROM_JSON(pipelineName, pipelineName_);
        DARABONBA_ANY_FROM_JSON(summary, summary_);
        DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
      };
      Drafts() = default ;
      Drafts(const Drafts &) = default ;
      Drafts(Drafts &&) = default ;
      Drafts(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Drafts() = default ;
      Drafts& operator=(const Drafts &) = default ;
      Drafts& operator=(Drafts &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->draftId_ == nullptr && this->draftType_ == nullptr && this->pipelineName_ == nullptr && this->summary_ == nullptr && this->updateTime_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Drafts& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // draftId Field Functions 
      bool hasDraftId() const { return this->draftId_ != nullptr;};
      void deleteDraftId() { this->draftId_ = nullptr;};
      inline string getDraftId() const { DARABONBA_PTR_GET_DEFAULT(draftId_, "") };
      inline Drafts& setDraftId(string draftId) { DARABONBA_PTR_SET_VALUE(draftId_, draftId) };


      // draftType Field Functions 
      bool hasDraftType() const { return this->draftType_ != nullptr;};
      void deleteDraftType() { this->draftType_ = nullptr;};
      inline string getDraftType() const { DARABONBA_PTR_GET_DEFAULT(draftType_, "") };
      inline Drafts& setDraftType(string draftType) { DARABONBA_PTR_SET_VALUE(draftType_, draftType) };


      // pipelineName Field Functions 
      bool hasPipelineName() const { return this->pipelineName_ != nullptr;};
      void deletePipelineName() { this->pipelineName_ = nullptr;};
      inline string getPipelineName() const { DARABONBA_PTR_GET_DEFAULT(pipelineName_, "") };
      inline Drafts& setPipelineName(string pipelineName) { DARABONBA_PTR_SET_VALUE(pipelineName_, pipelineName) };


      // summary Field Functions 
      bool hasSummary() const { return this->summary_ != nullptr;};
      void deleteSummary() { this->summary_ = nullptr;};
      inline       const Darabonba::Json & getSummary() const { DARABONBA_GET(summary_) };
      Darabonba::Json & getSummary() { DARABONBA_GET(summary_) };
      inline Drafts& setSummary(const Darabonba::Json & summary) { DARABONBA_SET_VALUE(summary_, summary) };
      inline Drafts& setSummary(Darabonba::Json && summary) { DARABONBA_SET_RVALUE(summary_, summary) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline Drafts& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


    protected:
      // The time when the draft was created. The time is in the UTC RFC 3339 format.
      shared_ptr<string> createTime_ {};
      // The unique identifier of the draft. For published snapshots, the value is in the published:<pipelineName> format.
      shared_ptr<string> draftId_ {};
      // The draft type. Valid values: DRAFT and PUBLISHED.
      shared_ptr<string> draftType_ {};
      // The name of the associated pipeline. An empty string is returned for newly created drafts.
      shared_ptr<string> pipelineName_ {};
      // The lightweight JSON summary used to display the draft, which includes information such as the source, number of fields, and time.
      Darabonba::Json summary_ {};
      // The time when the draft was last saved. The time is in the UTC RFC 3339 format.
      shared_ptr<string> updateTime_ {};
    };

    virtual bool empty() const override { return this->drafts_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // drafts Field Functions 
    bool hasDrafts() const { return this->drafts_ != nullptr;};
    void deleteDrafts() { this->drafts_ = nullptr;};
    inline const vector<ListPipelineDraftsResponseBody::Drafts> & getDrafts() const { DARABONBA_PTR_GET_CONST(drafts_, vector<ListPipelineDraftsResponseBody::Drafts>) };
    inline vector<ListPipelineDraftsResponseBody::Drafts> getDrafts() { DARABONBA_PTR_GET(drafts_, vector<ListPipelineDraftsResponseBody::Drafts>) };
    inline ListPipelineDraftsResponseBody& setDrafts(const vector<ListPipelineDraftsResponseBody::Drafts> & drafts) { DARABONBA_PTR_SET_VALUE(drafts_, drafts) };
    inline ListPipelineDraftsResponseBody& setDrafts(vector<ListPipelineDraftsResponseBody::Drafts> && drafts) { DARABONBA_PTR_SET_RVALUE(drafts_, drafts) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListPipelineDraftsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListPipelineDraftsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListPipelineDraftsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of draft summaries.
    shared_ptr<vector<ListPipelineDraftsResponseBody::Drafts>> drafts_ {};
    // The maximum number of results returned in this request.
    shared_ptr<int32_t> maxResults_ {};
    // The reserved token for the next page. The current version always returns an empty string.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
