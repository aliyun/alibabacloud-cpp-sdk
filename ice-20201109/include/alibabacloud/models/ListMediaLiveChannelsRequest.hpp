// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMEDIALIVECHANNELSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTMEDIALIVECHANNELSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class ListMediaLiveChannelsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMediaLiveChannelsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Keyword, keyword_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(Skip, skip_);
      DARABONBA_PTR_TO_JSON(SortOrder, sortOrder_);
      DARABONBA_PTR_TO_JSON(States, states_);
    };
    friend void from_json(const Darabonba::Json& j, ListMediaLiveChannelsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Keyword, keyword_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(Skip, skip_);
      DARABONBA_PTR_FROM_JSON(SortOrder, sortOrder_);
      DARABONBA_PTR_FROM_JSON(States, states_);
    };
    ListMediaLiveChannelsRequest() = default ;
    ListMediaLiveChannelsRequest(const ListMediaLiveChannelsRequest &) = default ;
    ListMediaLiveChannelsRequest(ListMediaLiveChannelsRequest &&) = default ;
    ListMediaLiveChannelsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMediaLiveChannelsRequest() = default ;
    ListMediaLiveChannelsRequest& operator=(const ListMediaLiveChannelsRequest &) = default ;
    ListMediaLiveChannelsRequest& operator=(ListMediaLiveChannelsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->keyword_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->skip_ == nullptr && this->sortOrder_ == nullptr && this->states_ == nullptr; };
    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline ListMediaLiveChannelsRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListMediaLiveChannelsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListMediaLiveChannelsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // skip Field Functions 
    bool hasSkip() const { return this->skip_ != nullptr;};
    void deleteSkip() { this->skip_ = nullptr;};
    inline int32_t getSkip() const { DARABONBA_PTR_GET_DEFAULT(skip_, 0) };
    inline ListMediaLiveChannelsRequest& setSkip(int32_t skip) { DARABONBA_PTR_SET_VALUE(skip_, skip) };


    // sortOrder Field Functions 
    bool hasSortOrder() const { return this->sortOrder_ != nullptr;};
    void deleteSortOrder() { this->sortOrder_ = nullptr;};
    inline string getSortOrder() const { DARABONBA_PTR_GET_DEFAULT(sortOrder_, "") };
    inline ListMediaLiveChannelsRequest& setSortOrder(string sortOrder) { DARABONBA_PTR_SET_VALUE(sortOrder_, sortOrder) };


    // states Field Functions 
    bool hasStates() const { return this->states_ != nullptr;};
    void deleteStates() { this->states_ = nullptr;};
    inline string getStates() const { DARABONBA_PTR_GET_DEFAULT(states_, "") };
    inline ListMediaLiveChannelsRequest& setStates(string states) { DARABONBA_PTR_SET_VALUE(states_, states) };


  protected:
    // The keyword for the query. Fuzzy match is supported for channel IDs and names.
    shared_ptr<string> keyword_ {};
    // The number of rows per page for paging in a paged query. Maximum value: 100.
    // Default value:
    // - If the Settings are not specified or the specified value is less than 10, the default value is 10.
    // - If the specified value in the Settings is greater than 100, the default value is 100.
    shared_ptr<int32_t> maxResults_ {};
    // The query token. Set the value to the NextToken value returned by the previous API call.
    shared_ptr<string> nextToken_ {};
    // The number of entries to skip for a paged query.
    // If the number of skipped entries exceeds the total number of matched entries, an empty list is returned.
    shared_ptr<int32_t> skip_ {};
    // Specifies the collation for sorting channels by creation time. Default value: asc. Valid values:
    // - desc: Descending order.
    // - asc: Ascending order.
    shared_ptr<string> sortOrder_ {};
    // The channel states to query. You can specify multiple states in a JSON array, separated by commas (,).
    shared_ptr<string> states_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
