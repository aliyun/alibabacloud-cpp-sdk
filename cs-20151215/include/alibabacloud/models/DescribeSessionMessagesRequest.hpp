// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESESSIONMESSAGESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESESSIONMESSAGESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CS20151215
{
namespace Models
{
  class DescribeSessionMessagesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSessionMessagesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(max_results, maxResults_);
      DARABONBA_PTR_TO_JSON(next_token, nextToken_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSessionMessagesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(max_results, maxResults_);
      DARABONBA_PTR_FROM_JSON(next_token, nextToken_);
    };
    DescribeSessionMessagesRequest() = default ;
    DescribeSessionMessagesRequest(const DescribeSessionMessagesRequest &) = default ;
    DescribeSessionMessagesRequest(DescribeSessionMessagesRequest &&) = default ;
    DescribeSessionMessagesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSessionMessagesRequest() = default ;
    DescribeSessionMessagesRequest& operator=(const DescribeSessionMessagesRequest &) = default ;
    DescribeSessionMessagesRequest& operator=(DescribeSessionMessagesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline DescribeSessionMessagesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeSessionMessagesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


  protected:
    // The maximum number of messages to return per page. Valid values: 1 to 100. Specify this parameter for the first paging query.
    shared_ptr<int32_t> maxResults_ {};
    // The next_token returned from the previous page. Omit this parameter for the first query. If only the token is provided without specifying max_results, a maximum of 100 messages are returned per page.
    shared_ptr<string> nextToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CS20151215
#endif
