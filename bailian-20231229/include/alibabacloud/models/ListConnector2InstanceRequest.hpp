// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCONNECTOR2INSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCONNECTOR2INSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Bailian20231229
{
namespace Models
{
  class ListConnector2InstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListConnector2InstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
    };
    friend void from_json(const Darabonba::Json& j, ListConnector2InstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
    };
    ListConnector2InstanceRequest() = default ;
    ListConnector2InstanceRequest(const ListConnector2InstanceRequest &) = default ;
    ListConnector2InstanceRequest(ListConnector2InstanceRequest &&) = default ;
    ListConnector2InstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListConnector2InstanceRequest() = default ;
    ListConnector2InstanceRequest& operator=(const ListConnector2InstanceRequest &) = default ;
    ListConnector2InstanceRequest& operator=(ListConnector2InstanceRequest &&) = default ;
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
    inline ListConnector2InstanceRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListConnector2InstanceRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


  protected:
    // The maximum number of entries to return per page. Valid values: 20 to 100. Default value: 20.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token. If the data matching the query conditions is not fully retrieved, the server returns a nextToken. You can use this token to retrieve the remaining data. You do not need to specify this parameter for the first query.
    shared_ptr<string> nextToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Bailian20231229
#endif
