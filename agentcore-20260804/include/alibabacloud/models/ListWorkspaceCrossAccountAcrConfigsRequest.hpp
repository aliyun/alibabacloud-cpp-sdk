// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTWORKSPACECROSSACCOUNTACRCONFIGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTWORKSPACECROSSACCOUNTACRCONFIGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class ListWorkspaceCrossAccountAcrConfigsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListWorkspaceCrossAccountAcrConfigsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(keyword, keyword_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
    };
    friend void from_json(const Darabonba::Json& j, ListWorkspaceCrossAccountAcrConfigsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(keyword, keyword_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
    };
    ListWorkspaceCrossAccountAcrConfigsRequest() = default ;
    ListWorkspaceCrossAccountAcrConfigsRequest(const ListWorkspaceCrossAccountAcrConfigsRequest &) = default ;
    ListWorkspaceCrossAccountAcrConfigsRequest(ListWorkspaceCrossAccountAcrConfigsRequest &&) = default ;
    ListWorkspaceCrossAccountAcrConfigsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListWorkspaceCrossAccountAcrConfigsRequest() = default ;
    ListWorkspaceCrossAccountAcrConfigsRequest& operator=(const ListWorkspaceCrossAccountAcrConfigsRequest &) = default ;
    ListWorkspaceCrossAccountAcrConfigsRequest& operator=(ListWorkspaceCrossAccountAcrConfigsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->keyword_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline ListWorkspaceCrossAccountAcrConfigsRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListWorkspaceCrossAccountAcrConfigsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListWorkspaceCrossAccountAcrConfigsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


  protected:
    // Performs a case-insensitive substring match by instance name, instance ID, or role ARN. Leading and trailing whitespaces are removed. An empty string queries all items.
    shared_ptr<string> keyword_ {};
    // The maximum number of records returned per page. Default value: 20.
    shared_ptr<int32_t> maxResults_ {};
    // The cursor returned from the previous page. Omit this parameter for the first page. Use the same query conditions for the next page.
    shared_ptr<string> nextToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
