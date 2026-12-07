// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTWORKSPACECROSSACCOUNTACRCONFIGAGENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTWORKSPACECROSSACCOUNTACRCONFIGAGENTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class ListWorkspaceCrossAccountAcrConfigAgentsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(currentPullRoleArn, currentPullRoleArn_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(impactToken, impactToken_);
      DARABONBA_PTR_TO_JSON(items, items_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(currentPullRoleArn, currentPullRoleArn_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(impactToken, impactToken_);
      DARABONBA_PTR_FROM_JSON(items, items_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListWorkspaceCrossAccountAcrConfigAgentsResponseBody() = default ;
    ListWorkspaceCrossAccountAcrConfigAgentsResponseBody(const ListWorkspaceCrossAccountAcrConfigAgentsResponseBody &) = default ;
    ListWorkspaceCrossAccountAcrConfigAgentsResponseBody(ListWorkspaceCrossAccountAcrConfigAgentsResponseBody &&) = default ;
    ListWorkspaceCrossAccountAcrConfigAgentsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListWorkspaceCrossAccountAcrConfigAgentsResponseBody() = default ;
    ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& operator=(const ListWorkspaceCrossAccountAcrConfigAgentsResponseBody &) = default ;
    ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& operator=(ListWorkspaceCrossAccountAcrConfigAgentsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(agentId, agentId_);
        DARABONBA_PTR_TO_JSON(agentName, agentName_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(agentId, agentId_);
        DARABONBA_PTR_FROM_JSON(agentName, agentName_);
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
      virtual bool empty() const override { return this->agentId_ == nullptr
        && this->agentName_ == nullptr; };
      // agentId Field Functions 
      bool hasAgentId() const { return this->agentId_ != nullptr;};
      void deleteAgentId() { this->agentId_ = nullptr;};
      inline string getAgentId() const { DARABONBA_PTR_GET_DEFAULT(agentId_, "") };
      inline Items& setAgentId(string agentId) { DARABONBA_PTR_SET_VALUE(agentId_, agentId) };


      // agentName Field Functions 
      bool hasAgentName() const { return this->agentName_ != nullptr;};
      void deleteAgentName() { this->agentName_ = nullptr;};
      inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
      inline Items& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


    protected:
      // The stable identifier of the associated agent.
      // 
      // This parameter is required.
      shared_ptr<string> agentId_ {};
      // The display name of the associated agent.
      // 
      // This parameter is required.
      shared_ptr<string> agentName_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->currentPullRoleArn_ == nullptr && this->httpStatusCode_ == nullptr && this->impactToken_ == nullptr && this->items_ == nullptr && this->maxResults_ == nullptr
        && this->message_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // currentPullRoleArn Field Functions 
    bool hasCurrentPullRoleArn() const { return this->currentPullRoleArn_ != nullptr;};
    void deleteCurrentPullRoleArn() { this->currentPullRoleArn_ = nullptr;};
    inline string getCurrentPullRoleArn() const { DARABONBA_PTR_GET_DEFAULT(currentPullRoleArn_, "") };
    inline ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& setCurrentPullRoleArn(string currentPullRoleArn) { DARABONBA_PTR_SET_VALUE(currentPullRoleArn_, currentPullRoleArn) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // impactToken Field Functions 
    bool hasImpactToken() const { return this->impactToken_ != nullptr;};
    void deleteImpactToken() { this->impactToken_ = nullptr;};
    inline string getImpactToken() const { DARABONBA_PTR_GET_DEFAULT(impactToken_, "") };
    inline ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& setImpactToken(string impactToken) { DARABONBA_PTR_SET_VALUE(impactToken_, impactToken) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListWorkspaceCrossAccountAcrConfigAgentsResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListWorkspaceCrossAccountAcrConfigAgentsResponseBody::Items>) };
    inline vector<ListWorkspaceCrossAccountAcrConfigAgentsResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListWorkspaceCrossAccountAcrConfigAgentsResponseBody::Items>) };
    inline ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& setItems(const vector<ListWorkspaceCrossAccountAcrConfigAgentsResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& setItems(vector<ListWorkspaceCrossAccountAcrConfigAgentsResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListWorkspaceCrossAccountAcrConfigAgentsResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The business status code.
    // 
    // This parameter is required.
    shared_ptr<string> code_ {};
    // The current pull role from the same snapshot as the confirmation credential.
    // 
    // This parameter is required.
    shared_ptr<string> currentPullRoleArn_ {};
    // The HTTP status code.
    // 
    // This parameter is required.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The impact confirmation credential issued by the server. It is bound to the tenant, workspace, instance, current role revision, and the complete set of associated agent IDs. It is also issued for an empty list.
    // 
    // This parameter is required.
    shared_ptr<string> impactToken_ {};
    // The associated agents on the current page.
    // 
    // This parameter is required.
    shared_ptr<vector<ListWorkspaceCrossAccountAcrConfigAgentsResponseBody::Items>> items_ {};
    // Returns the default page size of 20 when maxResults is omitted or set to 0 in the request.
    // 
    // This parameter is required.
    shared_ptr<int32_t> maxResults_ {};
    // The response message.
    // 
    // This parameter is required.
    shared_ptr<string> message_ {};
    // The cursor for the next page. Empty for the last page.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
    // The total number of deduplicated agents in the current snapshot.
    // 
    // This parameter is required.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
