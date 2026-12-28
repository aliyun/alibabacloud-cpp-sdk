// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAIAGENTREGISTRATIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAIAGENTREGISTRATIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListAiAgentRegistrationsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAiAgentRegistrationsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(agentList, agentList_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListAiAgentRegistrationsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(agentList, agentList_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListAiAgentRegistrationsResponseBody() = default ;
    ListAiAgentRegistrationsResponseBody(const ListAiAgentRegistrationsResponseBody &) = default ;
    ListAiAgentRegistrationsResponseBody(ListAiAgentRegistrationsResponseBody &&) = default ;
    ListAiAgentRegistrationsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAiAgentRegistrationsResponseBody() = default ;
    ListAiAgentRegistrationsResponseBody& operator=(const ListAiAgentRegistrationsResponseBody &) = default ;
    ListAiAgentRegistrationsResponseBody& operator=(ListAiAgentRegistrationsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AgentList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AgentList& obj) { 
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(descriptionEn, descriptionEn_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(nameEn, nameEn_);
        DARABONBA_PTR_TO_JSON(rateLimitPerMin, rateLimitPerMin_);
        DARABONBA_PTR_TO_JSON(source, source_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(uuid, uuid_);
      };
      friend void from_json(const Darabonba::Json& j, AgentList& obj) { 
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(descriptionEn, descriptionEn_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(nameEn, nameEn_);
        DARABONBA_PTR_FROM_JSON(rateLimitPerMin, rateLimitPerMin_);
        DARABONBA_PTR_FROM_JSON(source, source_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(uuid, uuid_);
      };
      AgentList() = default ;
      AgentList(const AgentList &) = default ;
      AgentList(AgentList &&) = default ;
      AgentList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AgentList() = default ;
      AgentList& operator=(const AgentList &) = default ;
      AgentList& operator=(AgentList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->description_ == nullptr
        && this->descriptionEn_ == nullptr && this->name_ == nullptr && this->nameEn_ == nullptr && this->rateLimitPerMin_ == nullptr && this->source_ == nullptr
        && this->status_ == nullptr && this->uuid_ == nullptr; };
      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline AgentList& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // descriptionEn Field Functions 
      bool hasDescriptionEn() const { return this->descriptionEn_ != nullptr;};
      void deleteDescriptionEn() { this->descriptionEn_ = nullptr;};
      inline string getDescriptionEn() const { DARABONBA_PTR_GET_DEFAULT(descriptionEn_, "") };
      inline AgentList& setDescriptionEn(string descriptionEn) { DARABONBA_PTR_SET_VALUE(descriptionEn_, descriptionEn) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline AgentList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // nameEn Field Functions 
      bool hasNameEn() const { return this->nameEn_ != nullptr;};
      void deleteNameEn() { this->nameEn_ = nullptr;};
      inline string getNameEn() const { DARABONBA_PTR_GET_DEFAULT(nameEn_, "") };
      inline AgentList& setNameEn(string nameEn) { DARABONBA_PTR_SET_VALUE(nameEn_, nameEn) };


      // rateLimitPerMin Field Functions 
      bool hasRateLimitPerMin() const { return this->rateLimitPerMin_ != nullptr;};
      void deleteRateLimitPerMin() { this->rateLimitPerMin_ = nullptr;};
      inline int32_t getRateLimitPerMin() const { DARABONBA_PTR_GET_DEFAULT(rateLimitPerMin_, 0) };
      inline AgentList& setRateLimitPerMin(int32_t rateLimitPerMin) { DARABONBA_PTR_SET_VALUE(rateLimitPerMin_, rateLimitPerMin) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
      inline AgentList& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline AgentList& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // uuid Field Functions 
      bool hasUuid() const { return this->uuid_ != nullptr;};
      void deleteUuid() { this->uuid_ = nullptr;};
      inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
      inline AgentList& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


    protected:
      // The main feature description of the AI agent.
      shared_ptr<string> description_ {};
      // The English feature description of the AI agent.
      shared_ptr<string> descriptionEn_ {};
      // The primary display name of the AI agent.
      shared_ptr<string> name_ {};
      // The English display name of the AI agent.
      shared_ptr<string> nameEn_ {};
      // The maximum rate for delivering events to the AI agent, in events per minute.
      shared_ptr<int32_t> rateLimitPerMin_ {};
      // The source of the AI agent registration record. `SYSTEM` indicates a system-level registration.
      shared_ptr<string> source_ {};
      // The registration status of the AI agent. `ACTIVE` indicates that the AI agent is enabled.
      shared_ptr<string> status_ {};
      // The unique identifier of the AI agent.
      shared_ptr<string> uuid_ {};
    };

    virtual bool empty() const override { return this->agentList_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // agentList Field Functions 
    bool hasAgentList() const { return this->agentList_ != nullptr;};
    void deleteAgentList() { this->agentList_ = nullptr;};
    inline const vector<ListAiAgentRegistrationsResponseBody::AgentList> & getAgentList() const { DARABONBA_PTR_GET_CONST(agentList_, vector<ListAiAgentRegistrationsResponseBody::AgentList>) };
    inline vector<ListAiAgentRegistrationsResponseBody::AgentList> getAgentList() { DARABONBA_PTR_GET(agentList_, vector<ListAiAgentRegistrationsResponseBody::AgentList>) };
    inline ListAiAgentRegistrationsResponseBody& setAgentList(const vector<ListAiAgentRegistrationsResponseBody::AgentList> & agentList) { DARABONBA_PTR_SET_VALUE(agentList_, agentList) };
    inline ListAiAgentRegistrationsResponseBody& setAgentList(vector<ListAiAgentRegistrationsResponseBody::AgentList> && agentList) { DARABONBA_PTR_SET_RVALUE(agentList_, agentList) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAiAgentRegistrationsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAiAgentRegistrationsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAiAgentRegistrationsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListAiAgentRegistrationsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of enabled AI agent registration records returned on the current page.
    shared_ptr<vector<ListAiAgentRegistrationsResponseBody::AgentList>> agentList_ {};
    // The actual maximum number of records returned per page used by the server.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token used to query the next page. If a non-empty value is returned, pass it as is to the `nextToken` parameter in the next request. An empty string indicates that no more pages are available.
    shared_ptr<string> nextToken_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The total number of registration records that meet the query conditions, returned in the first query. Subsequent pages return `-1`. You can use the total count returned on the first page.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
