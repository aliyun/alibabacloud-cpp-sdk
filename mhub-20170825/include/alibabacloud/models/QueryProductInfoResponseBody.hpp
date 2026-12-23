// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYPRODUCTINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYPRODUCTINFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mhub20170825
{
namespace Models
{
  class QueryProductInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryProductInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ProductInfo, productInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, QueryProductInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ProductInfo, productInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    QueryProductInfoResponseBody() = default ;
    QueryProductInfoResponseBody(const QueryProductInfoResponseBody &) = default ;
    QueryProductInfoResponseBody(QueryProductInfoResponseBody &&) = default ;
    QueryProductInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryProductInfoResponseBody() = default ;
    QueryProductInfoResponseBody& operator=(const QueryProductInfoResponseBody &) = default ;
    QueryProductInfoResponseBody& operator=(QueryProductInfoResponseBody &&) = default ;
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
        DARABONBA_PTR_TO_JSON(IconName, iconName_);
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
        DARABONBA_PTR_FROM_JSON(IconName, iconName_);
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
        && this->description_ == nullptr && this->encodedIcon_ == nullptr && this->iconName_ == nullptr && this->industryId_ == nullptr && this->name_ == nullptr
        && this->platforms_ == nullptr && this->productId_ == nullptr && this->readonly_ == nullptr; };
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


      // iconName Field Functions 
      bool hasIconName() const { return this->iconName_ != nullptr;};
      void deleteIconName() { this->iconName_ = nullptr;};
      inline string getIconName() const { DARABONBA_PTR_GET_DEFAULT(iconName_, "") };
      inline ProductInfo& setIconName(string iconName) { DARABONBA_PTR_SET_VALUE(iconName_, iconName) };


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
      // The time when the application was created, in UTC format.
      shared_ptr<string> createTime_ {};
      // The brief description of the project.
      shared_ptr<string> description_ {};
      // The Base64 string of the icon image.
      shared_ptr<string> encodedIcon_ {};
      // The name of the icon image.
      shared_ptr<string> iconName_ {};
      // The industry ID. Valid values:
      //      * 0: Social Networking
      //      * 1: Photo and Video
      //      * 2: Productivity
      //      * 3: Lifestyle
      //      * 4: Food and Drink
      //      * 5: Utilities
      //      * 6: Entertainment
      //      * 7: Games
      //      * 8: Kids
      //      * 9: Education
      //      * 10: Newsstand
      //      * 11: Health and Fitness
      //      * 12: Travel
      //      * 13: Music
      //      * 14: Sports
      //      * 15: Business
      //      * 16: News
      //      * 17: Finance
      //      * 18: Reference
      //      * 19: Navigation
      //      * 20: Medical
      //      * 21: Books
      //      * 22: Weather
      //      * 23: AIoT
      shared_ptr<int32_t> industryId_ {};
      // The name of the project.
      shared_ptr<string> name_ {};
      // The platforms of the applications in the project, including Android and iOS.
      shared_ptr<string> platforms_ {};
      // The ID of the project.
      shared_ptr<int32_t> productId_ {};
      // Indicates whether the project is read-only.
      // 
      // > This field is used in specific scenarios and can be ignored if not needed.
      shared_ptr<bool> readonly_ {};
    };

    virtual bool empty() const override { return this->productInfo_ == nullptr
        && this->requestId_ == nullptr; };
    // productInfo Field Functions 
    bool hasProductInfo() const { return this->productInfo_ != nullptr;};
    void deleteProductInfo() { this->productInfo_ = nullptr;};
    inline const QueryProductInfoResponseBody::ProductInfo & getProductInfo() const { DARABONBA_PTR_GET_CONST(productInfo_, QueryProductInfoResponseBody::ProductInfo) };
    inline QueryProductInfoResponseBody::ProductInfo getProductInfo() { DARABONBA_PTR_GET(productInfo_, QueryProductInfoResponseBody::ProductInfo) };
    inline QueryProductInfoResponseBody& setProductInfo(const QueryProductInfoResponseBody::ProductInfo & productInfo) { DARABONBA_PTR_SET_VALUE(productInfo_, productInfo) };
    inline QueryProductInfoResponseBody& setProductInfo(QueryProductInfoResponseBody::ProductInfo && productInfo) { DARABONBA_PTR_SET_RVALUE(productInfo_, productInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryProductInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The details of the project.
    shared_ptr<QueryProductInfoResponseBody::ProductInfo> productInfo_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mhub20170825
#endif
