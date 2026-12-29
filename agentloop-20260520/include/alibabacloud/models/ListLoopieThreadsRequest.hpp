// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTLOOPIETHREADSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTLOOPIETHREADSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class ListLoopieThreadsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListLoopieThreadsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(agentspace, agentspace_);
      DARABONBA_PTR_TO_JSON(includeMission, includeMission_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(objectId, objectId_);
      DARABONBA_PTR_TO_JSON(objectType, objectType_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(threadId, threadId_);
    };
    friend void from_json(const Darabonba::Json& j, ListLoopieThreadsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(agentspace, agentspace_);
      DARABONBA_PTR_FROM_JSON(includeMission, includeMission_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(objectId, objectId_);
      DARABONBA_PTR_FROM_JSON(objectType, objectType_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(threadId, threadId_);
    };
    ListLoopieThreadsRequest() = default ;
    ListLoopieThreadsRequest(const ListLoopieThreadsRequest &) = default ;
    ListLoopieThreadsRequest(ListLoopieThreadsRequest &&) = default ;
    ListLoopieThreadsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListLoopieThreadsRequest() = default ;
    ListLoopieThreadsRequest& operator=(const ListLoopieThreadsRequest &) = default ;
    ListLoopieThreadsRequest& operator=(ListLoopieThreadsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentspace_ == nullptr
        && this->includeMission_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->objectId_ == nullptr && this->objectType_ == nullptr
        && this->status_ == nullptr && this->threadId_ == nullptr; };
    // agentspace Field Functions 
    bool hasAgentspace() const { return this->agentspace_ != nullptr;};
    void deleteAgentspace() { this->agentspace_ = nullptr;};
    inline string getAgentspace() const { DARABONBA_PTR_GET_DEFAULT(agentspace_, "") };
    inline ListLoopieThreadsRequest& setAgentspace(string agentspace) { DARABONBA_PTR_SET_VALUE(agentspace_, agentspace) };


    // includeMission Field Functions 
    bool hasIncludeMission() const { return this->includeMission_ != nullptr;};
    void deleteIncludeMission() { this->includeMission_ = nullptr;};
    inline bool getIncludeMission() const { DARABONBA_PTR_GET_DEFAULT(includeMission_, false) };
    inline ListLoopieThreadsRequest& setIncludeMission(bool includeMission) { DARABONBA_PTR_SET_VALUE(includeMission_, includeMission) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListLoopieThreadsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListLoopieThreadsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // objectId Field Functions 
    bool hasObjectId() const { return this->objectId_ != nullptr;};
    void deleteObjectId() { this->objectId_ = nullptr;};
    inline string getObjectId() const { DARABONBA_PTR_GET_DEFAULT(objectId_, "") };
    inline ListLoopieThreadsRequest& setObjectId(string objectId) { DARABONBA_PTR_SET_VALUE(objectId_, objectId) };


    // objectType Field Functions 
    bool hasObjectType() const { return this->objectType_ != nullptr;};
    void deleteObjectType() { this->objectType_ = nullptr;};
    inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
    inline ListLoopieThreadsRequest& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListLoopieThreadsRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // threadId Field Functions 
    bool hasThreadId() const { return this->threadId_ != nullptr;};
    void deleteThreadId() { this->threadId_ = nullptr;};
    inline string getThreadId() const { DARABONBA_PTR_GET_DEFAULT(threadId_, "") };
    inline ListLoopieThreadsRequest& setThreadId(string threadId) { DARABONBA_PTR_SET_VALUE(threadId_, threadId) };


  protected:
    // Filters sessions by the name of the AgentSpace to which the sessions belong.
    shared_ptr<string> agentspace_ {};
    // A reserved parameter. Omit this parameter when querying global assistant sessions.
    shared_ptr<bool> includeMission_ {};
    // The maximum number of records to return per page.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token. Omit this parameter in the first query. For subsequent queries, pass the nextToken value from the previous response and keep the filter conditions unchanged.
    shared_ptr<string> nextToken_ {};
    // A reserved parameter. Omit this parameter when querying global assistant sessions.
    shared_ptr<string> objectId_ {};
    // A reserved parameter. Omit this parameter when querying global assistant sessions.
    shared_ptr<string> objectType_ {};
    // Filters sessions by status, such as active or archived. Sessions with completed conversations may have the archived status. Omit this parameter to query all historical sessions.
    shared_ptr<string> status_ {};
    // Filters sessions by session ID.
    shared_ptr<string> threadId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
