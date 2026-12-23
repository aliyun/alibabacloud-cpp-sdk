// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEAPILISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEAPILISTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sophonsoar20220728
{
namespace Models
{
  class DescribeApiListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeApiListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ApiList, apiList_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeApiListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ApiList, apiList_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeApiListResponseBody() = default ;
    DescribeApiListResponseBody(const DescribeApiListResponseBody &) = default ;
    DescribeApiListResponseBody(DescribeApiListResponseBody &&) = default ;
    DescribeApiListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeApiListResponseBody() = default ;
    DescribeApiListResponseBody& operator=(const DescribeApiListResponseBody &) = default ;
    DescribeApiListResponseBody& operator=(DescribeApiListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ApiList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ApiList& obj) { 
        DARABONBA_PTR_TO_JSON(DocUrl, docUrl_);
        DARABONBA_PTR_TO_JSON(HideFlag, hideFlag_);
        DARABONBA_PTR_TO_JSON(PopCode, popCode_);
        DARABONBA_PTR_TO_JSON(ProductName, productName_);
        DARABONBA_ANY_TO_JSON(RequestUrl, requestUrl_);
      };
      friend void from_json(const Darabonba::Json& j, ApiList& obj) { 
        DARABONBA_PTR_FROM_JSON(DocUrl, docUrl_);
        DARABONBA_PTR_FROM_JSON(HideFlag, hideFlag_);
        DARABONBA_PTR_FROM_JSON(PopCode, popCode_);
        DARABONBA_PTR_FROM_JSON(ProductName, productName_);
        DARABONBA_ANY_FROM_JSON(RequestUrl, requestUrl_);
      };
      ApiList() = default ;
      ApiList(const ApiList &) = default ;
      ApiList(ApiList &&) = default ;
      ApiList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ApiList() = default ;
      ApiList& operator=(const ApiList &) = default ;
      ApiList& operator=(ApiList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->docUrl_ == nullptr
        && this->hideFlag_ == nullptr && this->popCode_ == nullptr && this->productName_ == nullptr && this->requestUrl_ == nullptr; };
      // docUrl Field Functions 
      bool hasDocUrl() const { return this->docUrl_ != nullptr;};
      void deleteDocUrl() { this->docUrl_ = nullptr;};
      inline string getDocUrl() const { DARABONBA_PTR_GET_DEFAULT(docUrl_, "") };
      inline ApiList& setDocUrl(string docUrl) { DARABONBA_PTR_SET_VALUE(docUrl_, docUrl) };


      // hideFlag Field Functions 
      bool hasHideFlag() const { return this->hideFlag_ != nullptr;};
      void deleteHideFlag() { this->hideFlag_ = nullptr;};
      inline bool getHideFlag() const { DARABONBA_PTR_GET_DEFAULT(hideFlag_, false) };
      inline ApiList& setHideFlag(bool hideFlag) { DARABONBA_PTR_SET_VALUE(hideFlag_, hideFlag) };


      // popCode Field Functions 
      bool hasPopCode() const { return this->popCode_ != nullptr;};
      void deletePopCode() { this->popCode_ = nullptr;};
      inline string getPopCode() const { DARABONBA_PTR_GET_DEFAULT(popCode_, "") };
      inline ApiList& setPopCode(string popCode) { DARABONBA_PTR_SET_VALUE(popCode_, popCode) };


      // productName Field Functions 
      bool hasProductName() const { return this->productName_ != nullptr;};
      void deleteProductName() { this->productName_ = nullptr;};
      inline string getProductName() const { DARABONBA_PTR_GET_DEFAULT(productName_, "") };
      inline ApiList& setProductName(string productName) { DARABONBA_PTR_SET_VALUE(productName_, productName) };


      // requestUrl Field Functions 
      bool hasRequestUrl() const { return this->requestUrl_ != nullptr;};
      void deleteRequestUrl() { this->requestUrl_ = nullptr;};
      inline       const Darabonba::Json & getRequestUrl() const { DARABONBA_GET(requestUrl_) };
      Darabonba::Json & getRequestUrl() { DARABONBA_GET(requestUrl_) };
      inline ApiList& setRequestUrl(const Darabonba::Json & requestUrl) { DARABONBA_SET_VALUE(requestUrl_, requestUrl) };
      inline ApiList& setRequestUrl(Darabonba::Json && requestUrl) { DARABONBA_SET_RVALUE(requestUrl_, requestUrl) };


    protected:
      // The link to the API references of the Alibaba Cloud service.
      shared_ptr<string> docUrl_ {};
      shared_ptr<bool> hideFlag_ {};
      // The POP code of the Alibaba Cloud service.
      shared_ptr<string> popCode_ {};
      // The name of the Alibaba Cloud service.
      shared_ptr<string> productName_ {};
      Darabonba::Json requestUrl_ {};
    };

    virtual bool empty() const override { return this->apiList_ == nullptr
        && this->requestId_ == nullptr; };
    // apiList Field Functions 
    bool hasApiList() const { return this->apiList_ != nullptr;};
    void deleteApiList() { this->apiList_ = nullptr;};
    inline const vector<DescribeApiListResponseBody::ApiList> & getApiList() const { DARABONBA_PTR_GET_CONST(apiList_, vector<DescribeApiListResponseBody::ApiList>) };
    inline vector<DescribeApiListResponseBody::ApiList> getApiList() { DARABONBA_PTR_GET(apiList_, vector<DescribeApiListResponseBody::ApiList>) };
    inline DescribeApiListResponseBody& setApiList(const vector<DescribeApiListResponseBody::ApiList> & apiList) { DARABONBA_PTR_SET_VALUE(apiList_, apiList) };
    inline DescribeApiListResponseBody& setApiList(vector<DescribeApiListResponseBody::ApiList> && apiList) { DARABONBA_PTR_SET_RVALUE(apiList_, apiList) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeApiListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The information about the service.
    shared_ptr<vector<DescribeApiListResponseBody::ApiList>> apiList_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sophonsoar20220728
#endif
