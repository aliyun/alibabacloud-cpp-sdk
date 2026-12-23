// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPRODUCTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTPRODUCTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mhub20170825
{
namespace Models
{
  class ListProductsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListProductsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ProductInfos, productInfos_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Total, total_);
      DARABONBA_PTR_TO_JSON(UbsmsStatus, ubsmsStatus_);
    };
    friend void from_json(const Darabonba::Json& j, ListProductsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ProductInfos, productInfos_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Total, total_);
      DARABONBA_PTR_FROM_JSON(UbsmsStatus, ubsmsStatus_);
    };
    ListProductsResponseBody() = default ;
    ListProductsResponseBody(const ListProductsResponseBody &) = default ;
    ListProductsResponseBody(ListProductsResponseBody &&) = default ;
    ListProductsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListProductsResponseBody() = default ;
    ListProductsResponseBody& operator=(const ListProductsResponseBody &) = default ;
    ListProductsResponseBody& operator=(ListProductsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ProductInfos : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ProductInfos& obj) { 
        DARABONBA_PTR_TO_JSON(ProductInfo, productInfo_);
      };
      friend void from_json(const Darabonba::Json& j, ProductInfos& obj) { 
        DARABONBA_PTR_FROM_JSON(ProductInfo, productInfo_);
      };
      ProductInfos() = default ;
      ProductInfos(const ProductInfos &) = default ;
      ProductInfos(ProductInfos &&) = default ;
      ProductInfos(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ProductInfos() = default ;
      ProductInfos& operator=(const ProductInfos &) = default ;
      ProductInfos& operator=(ProductInfos &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ProductInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ProductInfo& obj) { 
          DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(EncodedIcon, encodedIcon_);
          DARABONBA_PTR_TO_JSON(IndustryId, industryId_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Platforms, platforms_);
          DARABONBA_PTR_TO_JSON(ProductId, productId_);
          DARABONBA_PTR_TO_JSON(Readonly, readonly_);
        };
        friend void from_json(const Darabonba::Json& j, ProductInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(EncodedIcon, encodedIcon_);
          DARABONBA_PTR_FROM_JSON(IndustryId, industryId_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Platforms, platforms_);
          DARABONBA_PTR_FROM_JSON(ProductId, productId_);
          DARABONBA_PTR_FROM_JSON(Readonly, readonly_);
        };
        ProductInfo() = default ;
        ProductInfo(const ProductInfo &) = default ;
        ProductInfo(ProductInfo &&) = default ;
        ProductInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ProductInfo() = default ;
        ProductInfo& operator=(const ProductInfo &) = default ;
        ProductInfo& operator=(ProductInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->createTime_ == nullptr
        && this->description_ == nullptr && this->encodedIcon_ == nullptr && this->industryId_ == nullptr && this->name_ == nullptr && this->platforms_ == nullptr
        && this->productId_ == nullptr && this->readonly_ == nullptr; };
        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
        inline ProductInfo& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline ProductInfo& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // encodedIcon Field Functions 
        bool hasEncodedIcon() const { return this->encodedIcon_ != nullptr;};
        void deleteEncodedIcon() { this->encodedIcon_ = nullptr;};
        inline string getEncodedIcon() const { DARABONBA_PTR_GET_DEFAULT(encodedIcon_, "") };
        inline ProductInfo& setEncodedIcon(string encodedIcon) { DARABONBA_PTR_SET_VALUE(encodedIcon_, encodedIcon) };


        // industryId Field Functions 
        bool hasIndustryId() const { return this->industryId_ != nullptr;};
        void deleteIndustryId() { this->industryId_ = nullptr;};
        inline int32_t getIndustryId() const { DARABONBA_PTR_GET_DEFAULT(industryId_, 0) };
        inline ProductInfo& setIndustryId(int32_t industryId) { DARABONBA_PTR_SET_VALUE(industryId_, industryId) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline ProductInfo& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // platforms Field Functions 
        bool hasPlatforms() const { return this->platforms_ != nullptr;};
        void deletePlatforms() { this->platforms_ = nullptr;};
        inline string getPlatforms() const { DARABONBA_PTR_GET_DEFAULT(platforms_, "") };
        inline ProductInfo& setPlatforms(string platforms) { DARABONBA_PTR_SET_VALUE(platforms_, platforms) };


        // productId Field Functions 
        bool hasProductId() const { return this->productId_ != nullptr;};
        void deleteProductId() { this->productId_ = nullptr;};
        inline int32_t getProductId() const { DARABONBA_PTR_GET_DEFAULT(productId_, 0) };
        inline ProductInfo& setProductId(int32_t productId) { DARABONBA_PTR_SET_VALUE(productId_, productId) };


        // readonly Field Functions 
        bool hasReadonly() const { return this->readonly_ != nullptr;};
        void deleteReadonly() { this->readonly_ = nullptr;};
        inline bool getReadonly() const { DARABONBA_PTR_GET_DEFAULT(readonly_, false) };
        inline ProductInfo& setReadonly(bool readonly) { DARABONBA_PTR_SET_VALUE(readonly_, readonly) };


      protected:
        shared_ptr<string> createTime_ {};
        shared_ptr<string> description_ {};
        shared_ptr<string> encodedIcon_ {};
        shared_ptr<int32_t> industryId_ {};
        shared_ptr<string> name_ {};
        shared_ptr<string> platforms_ {};
        shared_ptr<int32_t> productId_ {};
        shared_ptr<bool> readonly_ {};
      };

      virtual bool empty() const override { return this->productInfo_ == nullptr; };
      // productInfo Field Functions 
      bool hasProductInfo() const { return this->productInfo_ != nullptr;};
      void deleteProductInfo() { this->productInfo_ = nullptr;};
      inline const vector<ProductInfos::ProductInfo> & getProductInfo() const { DARABONBA_PTR_GET_CONST(productInfo_, vector<ProductInfos::ProductInfo>) };
      inline vector<ProductInfos::ProductInfo> getProductInfo() { DARABONBA_PTR_GET(productInfo_, vector<ProductInfos::ProductInfo>) };
      inline ProductInfos& setProductInfo(const vector<ProductInfos::ProductInfo> & productInfo) { DARABONBA_PTR_SET_VALUE(productInfo_, productInfo) };
      inline ProductInfos& setProductInfo(vector<ProductInfos::ProductInfo> && productInfo) { DARABONBA_PTR_SET_RVALUE(productInfo_, productInfo) };


    protected:
      shared_ptr<vector<ProductInfos::ProductInfo>> productInfo_ {};
    };

    virtual bool empty() const override { return this->productInfos_ == nullptr
        && this->requestId_ == nullptr && this->total_ == nullptr && this->ubsmsStatus_ == nullptr; };
    // productInfos Field Functions 
    bool hasProductInfos() const { return this->productInfos_ != nullptr;};
    void deleteProductInfos() { this->productInfos_ = nullptr;};
    inline const ListProductsResponseBody::ProductInfos & getProductInfos() const { DARABONBA_PTR_GET_CONST(productInfos_, ListProductsResponseBody::ProductInfos) };
    inline ListProductsResponseBody::ProductInfos getProductInfos() { DARABONBA_PTR_GET(productInfos_, ListProductsResponseBody::ProductInfos) };
    inline ListProductsResponseBody& setProductInfos(const ListProductsResponseBody::ProductInfos & productInfos) { DARABONBA_PTR_SET_VALUE(productInfos_, productInfos) };
    inline ListProductsResponseBody& setProductInfos(ListProductsResponseBody::ProductInfos && productInfos) { DARABONBA_PTR_SET_RVALUE(productInfos_, productInfos) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListProductsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
    inline ListProductsResponseBody& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    // ubsmsStatus Field Functions 
    bool hasUbsmsStatus() const { return this->ubsmsStatus_ != nullptr;};
    void deleteUbsmsStatus() { this->ubsmsStatus_ = nullptr;};
    inline string getUbsmsStatus() const { DARABONBA_PTR_GET_DEFAULT(ubsmsStatus_, "") };
    inline ListProductsResponseBody& setUbsmsStatus(string ubsmsStatus) { DARABONBA_PTR_SET_VALUE(ubsmsStatus_, ubsmsStatus) };


  protected:
    shared_ptr<ListProductsResponseBody::ProductInfos> productInfos_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The total number of query results.
    shared_ptr<int32_t> total_ {};
    // The current account status. Valid values:
    //     
    // - enabled: The account is activated.
    // - disabled: The account is disabled.
    // - inDebt: The account is suspended due to overdue payments for 24 hours or less.
    // - inDebt24h: The account is suspended due to overdue payments for more than 24 hours.
    shared_ptr<string> ubsmsStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mhub20170825
#endif
