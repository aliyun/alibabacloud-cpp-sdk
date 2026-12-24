// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPROMETHEUSCLUSTERSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTPROMETHEUSCLUSTERSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListPrometheusClustersShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListPrometheusClustersShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(prometheusClusterName, prometheusClusterName_);
      DARABONBA_PTR_TO_JSON(resourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(tag, tagShrink_);
    };
    friend void from_json(const Darabonba::Json& j, ListPrometheusClustersShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(prometheusClusterName, prometheusClusterName_);
      DARABONBA_PTR_FROM_JSON(resourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(tag, tagShrink_);
    };
    ListPrometheusClustersShrinkRequest() = default ;
    ListPrometheusClustersShrinkRequest(const ListPrometheusClustersShrinkRequest &) = default ;
    ListPrometheusClustersShrinkRequest(ListPrometheusClustersShrinkRequest &&) = default ;
    ListPrometheusClustersShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListPrometheusClustersShrinkRequest() = default ;
    ListPrometheusClustersShrinkRequest& operator=(const ListPrometheusClustersShrinkRequest &) = default ;
    ListPrometheusClustersShrinkRequest& operator=(ListPrometheusClustersShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->prometheusClusterName_ == nullptr && this->resourceGroupId_ == nullptr && this->tagShrink_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListPrometheusClustersShrinkRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListPrometheusClustersShrinkRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // prometheusClusterName Field Functions 
    bool hasPrometheusClusterName() const { return this->prometheusClusterName_ != nullptr;};
    void deletePrometheusClusterName() { this->prometheusClusterName_ = nullptr;};
    inline string getPrometheusClusterName() const { DARABONBA_PTR_GET_DEFAULT(prometheusClusterName_, "") };
    inline ListPrometheusClustersShrinkRequest& setPrometheusClusterName(string prometheusClusterName) { DARABONBA_PTR_SET_VALUE(prometheusClusterName_, prometheusClusterName) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline ListPrometheusClustersShrinkRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // tagShrink Field Functions 
    bool hasTagShrink() const { return this->tagShrink_ != nullptr;};
    void deleteTagShrink() { this->tagShrink_ = nullptr;};
    inline string getTagShrink() const { DARABONBA_PTR_GET_DEFAULT(tagShrink_, "") };
    inline ListPrometheusClustersShrinkRequest& setTagShrink(string tagShrink) { DARABONBA_PTR_SET_VALUE(tagShrink_, tagShrink) };


  protected:
    // The maximum number of records to return.
    shared_ptr<int32_t> maxResults_ {};
    // The query token.
    shared_ptr<string> nextToken_ {};
    // The name of the instance. Partial matching is supported.
    shared_ptr<string> prometheusClusterName_ {};
    // The ID of the resource group.
    shared_ptr<string> resourceGroupId_ {};
    // The list of tags.
    shared_ptr<string> tagShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
