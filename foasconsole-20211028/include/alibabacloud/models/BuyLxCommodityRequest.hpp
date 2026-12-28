// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BUYLXCOMMODITYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BUYLXCOMMODITYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Foasconsole20211028
{
namespace Models
{
  class BuyLxCommodityRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BuyLxCommodityRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BuyLxCommodityRequest, buyLxCommodityRequest_);
    };
    friend void from_json(const Darabonba::Json& j, BuyLxCommodityRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BuyLxCommodityRequest, buyLxCommodityRequest_);
    };
    BuyLxCommodityRequest() = default ;
    BuyLxCommodityRequest(const BuyLxCommodityRequest &) = default ;
    BuyLxCommodityRequest(BuyLxCommodityRequest &&) = default ;
    BuyLxCommodityRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BuyLxCommodityRequest() = default ;
    BuyLxCommodityRequest& operator=(const BuyLxCommodityRequest &) = default ;
    BuyLxCommodityRequest& operator=(BuyLxCommodityRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class BuyLxCommodityRequestItem : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const BuyLxCommodityRequestItem& obj) { 
        DARABONBA_PTR_TO_JSON(CommodityName, commodityName_);
        DARABONBA_PTR_TO_JSON(CommodityNum, commodityNum_);
        DARABONBA_PTR_TO_JSON(CommoditySpec, commoditySpec_);
        DARABONBA_PTR_TO_JSON(CommodityType, commodityType_);
        DARABONBA_PTR_TO_JSON(Duration, duration_);
        DARABONBA_PTR_TO_JSON(PricingCycle, pricingCycle_);
      };
      friend void from_json(const Darabonba::Json& j, BuyLxCommodityRequestItem& obj) { 
        DARABONBA_PTR_FROM_JSON(CommodityName, commodityName_);
        DARABONBA_PTR_FROM_JSON(CommodityNum, commodityNum_);
        DARABONBA_PTR_FROM_JSON(CommoditySpec, commoditySpec_);
        DARABONBA_PTR_FROM_JSON(CommodityType, commodityType_);
        DARABONBA_PTR_FROM_JSON(Duration, duration_);
        DARABONBA_PTR_FROM_JSON(PricingCycle, pricingCycle_);
      };
      BuyLxCommodityRequestItem() = default ;
      BuyLxCommodityRequestItem(const BuyLxCommodityRequestItem &) = default ;
      BuyLxCommodityRequestItem(BuyLxCommodityRequestItem &&) = default ;
      BuyLxCommodityRequestItem(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~BuyLxCommodityRequestItem() = default ;
      BuyLxCommodityRequestItem& operator=(const BuyLxCommodityRequestItem &) = default ;
      BuyLxCommodityRequestItem& operator=(BuyLxCommodityRequestItem &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->commodityName_ == nullptr
        && this->commodityNum_ == nullptr && this->commoditySpec_ == nullptr && this->commodityType_ == nullptr && this->duration_ == nullptr && this->pricingCycle_ == nullptr; };
      // commodityName Field Functions 
      bool hasCommodityName() const { return this->commodityName_ != nullptr;};
      void deleteCommodityName() { this->commodityName_ = nullptr;};
      inline string getCommodityName() const { DARABONBA_PTR_GET_DEFAULT(commodityName_, "") };
      inline BuyLxCommodityRequestItem& setCommodityName(string commodityName) { DARABONBA_PTR_SET_VALUE(commodityName_, commodityName) };


      // commodityNum Field Functions 
      bool hasCommodityNum() const { return this->commodityNum_ != nullptr;};
      void deleteCommodityNum() { this->commodityNum_ = nullptr;};
      inline int32_t getCommodityNum() const { DARABONBA_PTR_GET_DEFAULT(commodityNum_, 0) };
      inline BuyLxCommodityRequestItem& setCommodityNum(int32_t commodityNum) { DARABONBA_PTR_SET_VALUE(commodityNum_, commodityNum) };


      // commoditySpec Field Functions 
      bool hasCommoditySpec() const { return this->commoditySpec_ != nullptr;};
      void deleteCommoditySpec() { this->commoditySpec_ = nullptr;};
      inline string getCommoditySpec() const { DARABONBA_PTR_GET_DEFAULT(commoditySpec_, "") };
      inline BuyLxCommodityRequestItem& setCommoditySpec(string commoditySpec) { DARABONBA_PTR_SET_VALUE(commoditySpec_, commoditySpec) };


      // commodityType Field Functions 
      bool hasCommodityType() const { return this->commodityType_ != nullptr;};
      void deleteCommodityType() { this->commodityType_ = nullptr;};
      inline string getCommodityType() const { DARABONBA_PTR_GET_DEFAULT(commodityType_, "") };
      inline BuyLxCommodityRequestItem& setCommodityType(string commodityType) { DARABONBA_PTR_SET_VALUE(commodityType_, commodityType) };


      // duration Field Functions 
      bool hasDuration() const { return this->duration_ != nullptr;};
      void deleteDuration() { this->duration_ = nullptr;};
      inline int32_t getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0) };
      inline BuyLxCommodityRequestItem& setDuration(int32_t duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


      // pricingCycle Field Functions 
      bool hasPricingCycle() const { return this->pricingCycle_ != nullptr;};
      void deletePricingCycle() { this->pricingCycle_ = nullptr;};
      inline string getPricingCycle() const { DARABONBA_PTR_GET_DEFAULT(pricingCycle_, "") };
      inline BuyLxCommodityRequestItem& setPricingCycle(string pricingCycle) { DARABONBA_PTR_SET_VALUE(pricingCycle_, pricingCycle) };


    protected:
      // The commodity name.
      shared_ptr<string> commodityName_ {};
      // The purchase quantity.
      // 
      // This parameter is required.
      shared_ptr<int32_t> commodityNum_ {};
      // The commodity specifications.
      shared_ptr<string> commoditySpec_ {};
      // The commodity type.
      shared_ptr<string> commodityType_ {};
      // The number of cycles.
      shared_ptr<int32_t> duration_ {};
      // The billing cycle.
      shared_ptr<string> pricingCycle_ {};
    };

    virtual bool empty() const override { return this->buyLxCommodityRequest_ == nullptr; };
    // buyLxCommodityRequest Field Functions 
    bool hasBuyLxCommodityRequest() const { return this->buyLxCommodityRequest_ != nullptr;};
    void deleteBuyLxCommodityRequest() { this->buyLxCommodityRequest_ = nullptr;};
    inline const BuyLxCommodityRequest::BuyLxCommodityRequestItem & getBuyLxCommodityRequest() const { DARABONBA_PTR_GET_CONST(buyLxCommodityRequest_, BuyLxCommodityRequest::BuyLxCommodityRequestItem) };
    inline BuyLxCommodityRequest::BuyLxCommodityRequestItem getBuyLxCommodityRequest() { DARABONBA_PTR_GET(buyLxCommodityRequest_, BuyLxCommodityRequest::BuyLxCommodityRequestItem) };
    inline BuyLxCommodityRequest& setBuyLxCommodityRequest(const BuyLxCommodityRequest::BuyLxCommodityRequestItem & buyLxCommodityRequest) { DARABONBA_PTR_SET_VALUE(buyLxCommodityRequest_, buyLxCommodityRequest) };
    inline BuyLxCommodityRequest& setBuyLxCommodityRequest(BuyLxCommodityRequest::BuyLxCommodityRequestItem && buyLxCommodityRequest) { DARABONBA_PTR_SET_RVALUE(buyLxCommodityRequest_, buyLxCommodityRequest) };


  protected:
    // The request parameters for purchasing Lingxiao resources.
    shared_ptr<BuyLxCommodityRequest::BuyLxCommodityRequestItem> buyLxCommodityRequest_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Foasconsole20211028
#endif
