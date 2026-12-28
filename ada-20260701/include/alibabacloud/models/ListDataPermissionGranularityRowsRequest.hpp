// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDATAPERMISSIONGRANULARITYROWSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDATAPERMISSIONGRANULARITYROWSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class ListDataPermissionGranularityRowsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDataPermissionGranularityRowsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CustomerUserId, customerUserId_);
      DARABONBA_PTR_TO_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_TO_JSON(Keyword, keyword_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
    };
    friend void from_json(const Darabonba::Json& j, ListDataPermissionGranularityRowsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CustomerUserId, customerUserId_);
      DARABONBA_PTR_FROM_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_FROM_JSON(Keyword, keyword_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
    };
    ListDataPermissionGranularityRowsRequest() = default ;
    ListDataPermissionGranularityRowsRequest(const ListDataPermissionGranularityRowsRequest &) = default ;
    ListDataPermissionGranularityRowsRequest(ListDataPermissionGranularityRowsRequest &&) = default ;
    ListDataPermissionGranularityRowsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDataPermissionGranularityRowsRequest() = default ;
    ListDataPermissionGranularityRowsRequest& operator=(const ListDataPermissionGranularityRowsRequest &) = default ;
    ListDataPermissionGranularityRowsRequest& operator=(ListDataPermissionGranularityRowsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->customerUserId_ == nullptr
        && this->granularityId_ == nullptr && this->keyword_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
    // customerUserId Field Functions 
    bool hasCustomerUserId() const { return this->customerUserId_ != nullptr;};
    void deleteCustomerUserId() { this->customerUserId_ = nullptr;};
    inline string getCustomerUserId() const { DARABONBA_PTR_GET_DEFAULT(customerUserId_, "") };
    inline ListDataPermissionGranularityRowsRequest& setCustomerUserId(string customerUserId) { DARABONBA_PTR_SET_VALUE(customerUserId_, customerUserId) };


    // granularityId Field Functions 
    bool hasGranularityId() const { return this->granularityId_ != nullptr;};
    void deleteGranularityId() { this->granularityId_ = nullptr;};
    inline string getGranularityId() const { DARABONBA_PTR_GET_DEFAULT(granularityId_, "") };
    inline ListDataPermissionGranularityRowsRequest& setGranularityId(string granularityId) { DARABONBA_PTR_SET_VALUE(granularityId_, granularityId) };


    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline ListDataPermissionGranularityRowsRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListDataPermissionGranularityRowsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListDataPermissionGranularityRowsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


  protected:
    // Optional. The business system user ID used to exactly filter authorization data.
    shared_ptr<string> customerUserId_ {};
    // Required. The ID of the destination permission granularity.
    // 
    // This parameter is required.
    shared_ptr<string> granularityId_ {};
    // Optional. The keyword used to perform a fuzzy search by business system user ID, permission dimension value, or remark.
    shared_ptr<string> keyword_ {};
    // The minimum value is 1, and the default value is 100. If the value exceeds 100, it is processed as 100. Explicitly passing 0 returns a parameter error.
    shared_ptr<int32_t> maxResults_ {};
    // Do not pass this parameter for the first request. When paginating, pass the value returned from the previous page and keep the filter conditions consistent. An empty string indicates the last page.
    shared_ptr<string> nextToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
