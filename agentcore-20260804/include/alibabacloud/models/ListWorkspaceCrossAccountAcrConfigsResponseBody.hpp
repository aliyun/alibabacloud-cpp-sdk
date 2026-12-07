// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTWORKSPACECROSSACCOUNTACRCONFIGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTWORKSPACECROSSACCOUNTACRCONFIGSRESPONSEBODY_HPP_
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
  class ListWorkspaceCrossAccountAcrConfigsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListWorkspaceCrossAccountAcrConfigsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(items, items_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListWorkspaceCrossAccountAcrConfigsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(items, items_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListWorkspaceCrossAccountAcrConfigsResponseBody() = default ;
    ListWorkspaceCrossAccountAcrConfigsResponseBody(const ListWorkspaceCrossAccountAcrConfigsResponseBody &) = default ;
    ListWorkspaceCrossAccountAcrConfigsResponseBody(ListWorkspaceCrossAccountAcrConfigsResponseBody &&) = default ;
    ListWorkspaceCrossAccountAcrConfigsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListWorkspaceCrossAccountAcrConfigsResponseBody() = default ;
    ListWorkspaceCrossAccountAcrConfigsResponseBody& operator=(const ListWorkspaceCrossAccountAcrConfigsResponseBody &) = default ;
    ListWorkspaceCrossAccountAcrConfigsResponseBody& operator=(ListWorkspaceCrossAccountAcrConfigsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(instanceName, instanceName_);
        DARABONBA_PTR_TO_JSON(pullRoleArn, pullRoleArn_);
        DARABONBA_PTR_TO_JSON(relatedAgentCount, relatedAgentCount_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(instanceName, instanceName_);
        DARABONBA_PTR_FROM_JSON(pullRoleArn, pullRoleArn_);
        DARABONBA_PTR_FROM_JSON(relatedAgentCount, relatedAgentCount_);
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
      virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->instanceName_ == nullptr && this->pullRoleArn_ == nullptr && this->relatedAgentCount_ == nullptr; };
      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline Items& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // instanceName Field Functions 
      bool hasInstanceName() const { return this->instanceName_ != nullptr;};
      void deleteInstanceName() { this->instanceName_ = nullptr;};
      inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
      inline Items& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


      // pullRoleArn Field Functions 
      bool hasPullRoleArn() const { return this->pullRoleArn_ != nullptr;};
      void deletePullRoleArn() { this->pullRoleArn_ = nullptr;};
      inline string getPullRoleArn() const { DARABONBA_PTR_GET_DEFAULT(pullRoleArn_, "") };
      inline Items& setPullRoleArn(string pullRoleArn) { DARABONBA_PTR_SET_VALUE(pullRoleArn_, pullRoleArn) };


      // relatedAgentCount Field Functions 
      bool hasRelatedAgentCount() const { return this->relatedAgentCount_ != nullptr;};
      void deleteRelatedAgentCount() { this->relatedAgentCount_ = nullptr;};
      inline int64_t getRelatedAgentCount() const { DARABONBA_PTR_GET_DEFAULT(relatedAgentCount_, 0L) };
      inline Items& setRelatedAgentCount(int64_t relatedAgentCount) { DARABONBA_PTR_SET_VALUE(relatedAgentCount_, relatedAgentCount) };


    protected:
      // The ACR Enterprise instance ID of the account to which the image belongs. The instance is in the same region as the current workspace.
      // 
      // This parameter is required.
      shared_ptr<string> instanceId_ {};
      // The ACR instance name.
      // 
      // This parameter is required.
      shared_ptr<string> instanceName_ {};
      // The RAM pull role ARN of the account to which the image belongs. The role trusts agentcore.aliyuncs.com and can query the instance.
      // 
      // This parameter is required.
      shared_ptr<string> pullRoleArn_ {};
      // The number of agents that use this instance in at least one running version within the current workspace. The count is deduplicated by agentId and includes agents with direct pull and cache enabled.
      // 
      // This parameter is required.
      shared_ptr<int64_t> relatedAgentCount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->httpStatusCode_ == nullptr && this->items_ == nullptr && this->maxResults_ == nullptr && this->message_ == nullptr && this->nextToken_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListWorkspaceCrossAccountAcrConfigsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListWorkspaceCrossAccountAcrConfigsResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListWorkspaceCrossAccountAcrConfigsResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListWorkspaceCrossAccountAcrConfigsResponseBody::Items>) };
    inline vector<ListWorkspaceCrossAccountAcrConfigsResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListWorkspaceCrossAccountAcrConfigsResponseBody::Items>) };
    inline ListWorkspaceCrossAccountAcrConfigsResponseBody& setItems(const vector<ListWorkspaceCrossAccountAcrConfigsResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListWorkspaceCrossAccountAcrConfigsResponseBody& setItems(vector<ListWorkspaceCrossAccountAcrConfigsResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListWorkspaceCrossAccountAcrConfigsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListWorkspaceCrossAccountAcrConfigsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListWorkspaceCrossAccountAcrConfigsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListWorkspaceCrossAccountAcrConfigsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListWorkspaceCrossAccountAcrConfigsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListWorkspaceCrossAccountAcrConfigsResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The business status code.
    // 
    // This parameter is required.
    shared_ptr<string> code_ {};
    // The HTTP status code.
    // 
    // This parameter is required.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The instance configurations on the current page.
    // 
    // This parameter is required.
    shared_ptr<vector<ListWorkspaceCrossAccountAcrConfigsResponseBody::Items>> items_ {};
    // The actual number of items per page. If maxResults is omitted or set to 0 in the request, the default page size of 20 is returned.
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
    // The total number of configurations matched under the current query conditions.
    // 
    // This parameter is required.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
