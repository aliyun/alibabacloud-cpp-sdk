// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPRODUCTMETAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPRODUCTMETAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DescribeProductMetaRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeProductMetaRequest& obj) { 
      DARABONBA_PTR_TO_JSON(aliyunLang, aliyunLang_);
      DARABONBA_PTR_TO_JSON(category, category_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(namespace, namespace_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(productCode, productCode_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeProductMetaRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(aliyunLang, aliyunLang_);
      DARABONBA_PTR_FROM_JSON(category, category_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(productCode, productCode_);
    };
    DescribeProductMetaRequest() = default ;
    DescribeProductMetaRequest(const DescribeProductMetaRequest &) = default ;
    DescribeProductMetaRequest(DescribeProductMetaRequest &&) = default ;
    DescribeProductMetaRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeProductMetaRequest() = default ;
    DescribeProductMetaRequest& operator=(const DescribeProductMetaRequest &) = default ;
    DescribeProductMetaRequest& operator=(DescribeProductMetaRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aliyunLang_ == nullptr
        && this->category_ == nullptr && this->maxResults_ == nullptr && this->namespace_ == nullptr && this->nextToken_ == nullptr && this->productCode_ == nullptr; };
    // aliyunLang Field Functions 
    bool hasAliyunLang() const { return this->aliyunLang_ != nullptr;};
    void deleteAliyunLang() { this->aliyunLang_ = nullptr;};
    inline string getAliyunLang() const { DARABONBA_PTR_GET_DEFAULT(aliyunLang_, "") };
    inline DescribeProductMetaRequest& setAliyunLang(string aliyunLang) { DARABONBA_PTR_SET_VALUE(aliyunLang_, aliyunLang) };


    // category Field Functions 
    bool hasCategory() const { return this->category_ != nullptr;};
    void deleteCategory() { this->category_ = nullptr;};
    inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
    inline DescribeProductMetaRequest& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline DescribeProductMetaRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline DescribeProductMetaRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeProductMetaRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // productCode Field Functions 
    bool hasProductCode() const { return this->productCode_ != nullptr;};
    void deleteProductCode() { this->productCode_ = nullptr;};
    inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
    inline DescribeProductMetaRequest& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


  protected:
    // The language of the description text for metrics and system events. Set this parameter to zh to prefer Chinese, or set it to en to prefer English.
    shared_ptr<string> aliyunLang_ {};
    // The product specification category code of the metric used to filter Alibaba Cloud services. The match is case-insensitive.
    shared_ptr<string> category_ {};
    // The maximum number of products to return per page.
    shared_ptr<int32_t> maxResults_ {};
    // The metric namespace used to filter Alibaba Cloud services. The match is case-insensitive.
    shared_ptr<string> namespace_ {};
    // The pagination token used to query the next page. Leave this parameter empty for the first query. To query the next page, pass the nextToken value from the previous response as is and keep the filter conditions unchanged. Asterisks in the example indicate masked characters.
    shared_ptr<string> nextToken_ {};
    // The product code used to filter Alibaba Cloud services. The match is case-insensitive.
    shared_ptr<string> productCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
