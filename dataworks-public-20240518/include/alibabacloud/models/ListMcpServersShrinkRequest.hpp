// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMCPSERVERSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTMCPSERVERSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class ListMcpServersShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMcpServersShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(Q, q_);
      DARABONBA_PTR_TO_JSON(Visibility, visibilityShrink_);
    };
    friend void from_json(const Darabonba::Json& j, ListMcpServersShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(Q, q_);
      DARABONBA_PTR_FROM_JSON(Visibility, visibilityShrink_);
    };
    ListMcpServersShrinkRequest() = default ;
    ListMcpServersShrinkRequest(const ListMcpServersShrinkRequest &) = default ;
    ListMcpServersShrinkRequest(ListMcpServersShrinkRequest &&) = default ;
    ListMcpServersShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMcpServersShrinkRequest() = default ;
    ListMcpServersShrinkRequest& operator=(const ListMcpServersShrinkRequest &) = default ;
    ListMcpServersShrinkRequest& operator=(ListMcpServersShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->q_ == nullptr && this->visibilityShrink_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListMcpServersShrinkRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListMcpServersShrinkRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // q Field Functions 
    bool hasQ() const { return this->q_ != nullptr;};
    void deleteQ() { this->q_ = nullptr;};
    inline string getQ() const { DARABONBA_PTR_GET_DEFAULT(q_, "") };
    inline ListMcpServersShrinkRequest& setQ(string q) { DARABONBA_PTR_SET_VALUE(q_, q) };


    // visibilityShrink Field Functions 
    bool hasVisibilityShrink() const { return this->visibilityShrink_ != nullptr;};
    void deleteVisibilityShrink() { this->visibilityShrink_ = nullptr;};
    inline string getVisibilityShrink() const { DARABONBA_PTR_GET_DEFAULT(visibilityShrink_, "") };
    inline ListMcpServersShrinkRequest& setVisibilityShrink(string visibilityShrink) { DARABONBA_PTR_SET_VALUE(visibilityShrink_, visibilityShrink) };


  protected:
    // The maximum number of entries to return for this request.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token. Do not specify this parameter for the first query. For subsequent queries, specify the NextToken returned in the previous response to retrieve the next page.
    shared_ptr<string> nextToken_ {};
    // The search keyword for fuzzy matching by MCP server name.
    shared_ptr<string> q_ {};
    // The visibility levels used to filter results. You can specify multiple values.
    shared_ptr<string> visibilityShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
