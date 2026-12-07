// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCONVERSATIONMESSAGESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCONVERSATIONMESSAGESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetConversationMessagesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetConversationMessagesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(refreshRuns, refreshRuns_);
    };
    friend void from_json(const Darabonba::Json& j, GetConversationMessagesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(refreshRuns, refreshRuns_);
    };
    GetConversationMessagesRequest() = default ;
    GetConversationMessagesRequest(const GetConversationMessagesRequest &) = default ;
    GetConversationMessagesRequest(GetConversationMessagesRequest &&) = default ;
    GetConversationMessagesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetConversationMessagesRequest() = default ;
    GetConversationMessagesRequest& operator=(const GetConversationMessagesRequest &) = default ;
    GetConversationMessagesRequest& operator=(GetConversationMessagesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->refreshRuns_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline GetConversationMessagesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline GetConversationMessagesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // refreshRuns Field Functions 
    bool hasRefreshRuns() const { return this->refreshRuns_ != nullptr;};
    void deleteRefreshRuns() { this->refreshRuns_ = nullptr;};
    inline bool getRefreshRuns() const { DARABONBA_PTR_GET_DEFAULT(refreshRuns_, false) };
    inline GetConversationMessagesRequest& setRefreshRuns(bool refreshRuns) { DARABONBA_PTR_SET_VALUE(refreshRuns_, refreshRuns) };


  protected:
    // The maximum number of messages to return in this request. Valid values: 1 to 200. Default value: 50.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token. Leave this parameter empty for the first query. For subsequent queries, pass the nextToken value returned in the previous response. An empty nextToken value in the response indicates that no more data is available.
    shared_ptr<string> nextToken_ {};
    // Specifies whether to refresh the latest status of analysis runs in the conversation before reading the history. Valid values:
    // - true: Refreshes the status.
    // - false: Does not refresh the status.
    // Default value: false. The refresh results are returned in the runRefresh field.
    shared_ptr<bool> refreshRuns_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
