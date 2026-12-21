// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMANAGEDCOLLECTORRUNTIMEVERSIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTMANAGEDCOLLECTORRUNTIMEVERSIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListManagedCollectorRuntimeVersionsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListManagedCollectorRuntimeVersionsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
    };
    friend void from_json(const Darabonba::Json& j, ListManagedCollectorRuntimeVersionsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
    };
    ListManagedCollectorRuntimeVersionsRequest() = default ;
    ListManagedCollectorRuntimeVersionsRequest(const ListManagedCollectorRuntimeVersionsRequest &) = default ;
    ListManagedCollectorRuntimeVersionsRequest(ListManagedCollectorRuntimeVersionsRequest &&) = default ;
    ListManagedCollectorRuntimeVersionsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListManagedCollectorRuntimeVersionsRequest() = default ;
    ListManagedCollectorRuntimeVersionsRequest& operator=(const ListManagedCollectorRuntimeVersionsRequest &) = default ;
    ListManagedCollectorRuntimeVersionsRequest& operator=(ListManagedCollectorRuntimeVersionsRequest &&) = default ;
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
    inline ListManagedCollectorRuntimeVersionsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListManagedCollectorRuntimeVersionsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


  protected:
    // The maximum number of versions to return on the current page. Default value: 20. If you set this parameter to 0, the default value is used. If you set this parameter to a value greater than 100, a maximum of 100 versions are returned.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token returned from the previous page. Do not specify this parameter for the first query.
    shared_ptr<string> nextToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
