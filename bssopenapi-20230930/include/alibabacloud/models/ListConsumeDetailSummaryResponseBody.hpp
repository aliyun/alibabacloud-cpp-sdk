// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCONSUMEDETAILSUMMARYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTCONSUMEDETAILSUMMARYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BssOpenApi20230930
{
namespace Models
{
  class ListConsumeDetailSummaryResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListConsumeDetailSummaryResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListConsumeDetailSummaryResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListConsumeDetailSummaryResponseBody() = default ;
    ListConsumeDetailSummaryResponseBody(const ListConsumeDetailSummaryResponseBody &) = default ;
    ListConsumeDetailSummaryResponseBody(ListConsumeDetailSummaryResponseBody &&) = default ;
    ListConsumeDetailSummaryResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListConsumeDetailSummaryResponseBody() = default ;
    ListConsumeDetailSummaryResponseBody& operator=(const ListConsumeDetailSummaryResponseBody &) = default ;
    ListConsumeDetailSummaryResponseBody& operator=(ListConsumeDetailSummaryResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AmountAfterDiscount, amountAfterDiscount_);
        DARABONBA_PTR_TO_JSON(AmountAfterSubscriptionDeduction, amountAfterSubscriptionDeduction_);
        DARABONBA_PTR_TO_JSON(BillingDate, billingDate_);
        DARABONBA_PTR_TO_JSON(BillingFormula, billingFormula_);
        DARABONBA_PTR_TO_JSON(BillingItemCode, billingItemCode_);
        DARABONBA_PTR_TO_JSON(BillingItemName, billingItemName_);
        DARABONBA_PTR_TO_JSON(BillingMonth, billingMonth_);
        DARABONBA_PTR_TO_JSON(ChargeDuration, chargeDuration_);
        DARABONBA_PTR_TO_JSON(ChargeDurationUnit, chargeDurationUnit_);
        DARABONBA_PTR_TO_JSON(CommodityCode, commodityCode_);
        DARABONBA_PTR_TO_JSON(CommodityName, commodityName_);
        DARABONBA_PTR_TO_JSON(ConsumeType, consumeType_);
        DARABONBA_PTR_TO_JSON(CouponDeductionAmount, couponDeductionAmount_);
        DARABONBA_PTR_TO_JSON(Currency, currency_);
        DARABONBA_PTR_TO_JSON(DiscountAmount, discountAmount_);
        DARABONBA_PTR_TO_JSON(GrossAmount, grossAmount_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
        DARABONBA_PTR_TO_JSON(InstanceSpec, instanceSpec_);
        DARABONBA_PTR_TO_JSON(LineItemId, lineItemId_);
        DARABONBA_PTR_TO_JSON(LineItemType, lineItemType_);
        DARABONBA_PTR_TO_JSON(ListPrice, listPrice_);
        DARABONBA_PTR_TO_JSON(ListPriceUnit, listPriceUnit_);
        DARABONBA_PTR_TO_JSON(PayableAmount, payableAmount_);
        DARABONBA_PTR_TO_JSON(ProductCode, productCode_);
        DARABONBA_PTR_TO_JSON(ProductName, productName_);
        DARABONBA_PTR_TO_JSON(PurchaseConfiguration, purchaseConfiguration_);
        DARABONBA_PTR_TO_JSON(Region, region_);
        DARABONBA_PTR_TO_JSON(RegionCode, regionCode_);
        DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
        DARABONBA_PTR_TO_JSON(ResourceOwnerAccountId, resourceOwnerAccountId_);
        DARABONBA_PTR_TO_JSON(ResourcePurchaseAccount, resourcePurchaseAccount_);
        DARABONBA_PTR_TO_JSON(ResourcePurchaseAccountId, resourcePurchaseAccountId_);
        DARABONBA_PTR_TO_JSON(ServiceEntity, serviceEntity_);
        DARABONBA_PTR_TO_JSON(SubscriptionDeductAmount, subscriptionDeductAmount_);
        DARABONBA_PTR_TO_JSON(SubscriptionDeductGrossAmount, subscriptionDeductGrossAmount_);
        DARABONBA_PTR_TO_JSON(Usage, usage_);
        DARABONBA_PTR_TO_JSON(UsageUnit, usageUnit_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AmountAfterDiscount, amountAfterDiscount_);
        DARABONBA_PTR_FROM_JSON(AmountAfterSubscriptionDeduction, amountAfterSubscriptionDeduction_);
        DARABONBA_PTR_FROM_JSON(BillingDate, billingDate_);
        DARABONBA_PTR_FROM_JSON(BillingFormula, billingFormula_);
        DARABONBA_PTR_FROM_JSON(BillingItemCode, billingItemCode_);
        DARABONBA_PTR_FROM_JSON(BillingItemName, billingItemName_);
        DARABONBA_PTR_FROM_JSON(BillingMonth, billingMonth_);
        DARABONBA_PTR_FROM_JSON(ChargeDuration, chargeDuration_);
        DARABONBA_PTR_FROM_JSON(ChargeDurationUnit, chargeDurationUnit_);
        DARABONBA_PTR_FROM_JSON(CommodityCode, commodityCode_);
        DARABONBA_PTR_FROM_JSON(CommodityName, commodityName_);
        DARABONBA_PTR_FROM_JSON(ConsumeType, consumeType_);
        DARABONBA_PTR_FROM_JSON(CouponDeductionAmount, couponDeductionAmount_);
        DARABONBA_PTR_FROM_JSON(Currency, currency_);
        DARABONBA_PTR_FROM_JSON(DiscountAmount, discountAmount_);
        DARABONBA_PTR_FROM_JSON(GrossAmount, grossAmount_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
        DARABONBA_PTR_FROM_JSON(InstanceSpec, instanceSpec_);
        DARABONBA_PTR_FROM_JSON(LineItemId, lineItemId_);
        DARABONBA_PTR_FROM_JSON(LineItemType, lineItemType_);
        DARABONBA_PTR_FROM_JSON(ListPrice, listPrice_);
        DARABONBA_PTR_FROM_JSON(ListPriceUnit, listPriceUnit_);
        DARABONBA_PTR_FROM_JSON(PayableAmount, payableAmount_);
        DARABONBA_PTR_FROM_JSON(ProductCode, productCode_);
        DARABONBA_PTR_FROM_JSON(ProductName, productName_);
        DARABONBA_PTR_FROM_JSON(PurchaseConfiguration, purchaseConfiguration_);
        DARABONBA_PTR_FROM_JSON(Region, region_);
        DARABONBA_PTR_FROM_JSON(RegionCode, regionCode_);
        DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
        DARABONBA_PTR_FROM_JSON(ResourceOwnerAccountId, resourceOwnerAccountId_);
        DARABONBA_PTR_FROM_JSON(ResourcePurchaseAccount, resourcePurchaseAccount_);
        DARABONBA_PTR_FROM_JSON(ResourcePurchaseAccountId, resourcePurchaseAccountId_);
        DARABONBA_PTR_FROM_JSON(ServiceEntity, serviceEntity_);
        DARABONBA_PTR_FROM_JSON(SubscriptionDeductAmount, subscriptionDeductAmount_);
        DARABONBA_PTR_FROM_JSON(SubscriptionDeductGrossAmount, subscriptionDeductGrossAmount_);
        DARABONBA_PTR_FROM_JSON(Usage, usage_);
        DARABONBA_PTR_FROM_JSON(UsageUnit, usageUnit_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->amountAfterDiscount_ == nullptr
        && this->amountAfterSubscriptionDeduction_ == nullptr && this->billingDate_ == nullptr && this->billingFormula_ == nullptr && this->billingItemCode_ == nullptr && this->billingItemName_ == nullptr
        && this->billingMonth_ == nullptr && this->chargeDuration_ == nullptr && this->chargeDurationUnit_ == nullptr && this->commodityCode_ == nullptr && this->commodityName_ == nullptr
        && this->consumeType_ == nullptr && this->couponDeductionAmount_ == nullptr && this->currency_ == nullptr && this->discountAmount_ == nullptr && this->grossAmount_ == nullptr
        && this->instanceId_ == nullptr && this->instanceName_ == nullptr && this->instanceSpec_ == nullptr && this->lineItemId_ == nullptr && this->lineItemType_ == nullptr
        && this->listPrice_ == nullptr && this->listPriceUnit_ == nullptr && this->payableAmount_ == nullptr && this->productCode_ == nullptr && this->productName_ == nullptr
        && this->purchaseConfiguration_ == nullptr && this->region_ == nullptr && this->regionCode_ == nullptr && this->resourceId_ == nullptr && this->resourceOwnerAccount_ == nullptr
        && this->resourceOwnerAccountId_ == nullptr && this->resourcePurchaseAccount_ == nullptr && this->resourcePurchaseAccountId_ == nullptr && this->serviceEntity_ == nullptr && this->subscriptionDeductAmount_ == nullptr
        && this->subscriptionDeductGrossAmount_ == nullptr && this->usage_ == nullptr && this->usageUnit_ == nullptr; };
      // amountAfterDiscount Field Functions 
      bool hasAmountAfterDiscount() const { return this->amountAfterDiscount_ != nullptr;};
      void deleteAmountAfterDiscount() { this->amountAfterDiscount_ = nullptr;};
      inline string getAmountAfterDiscount() const { DARABONBA_PTR_GET_DEFAULT(amountAfterDiscount_, "") };
      inline Data& setAmountAfterDiscount(string amountAfterDiscount) { DARABONBA_PTR_SET_VALUE(amountAfterDiscount_, amountAfterDiscount) };


      // amountAfterSubscriptionDeduction Field Functions 
      bool hasAmountAfterSubscriptionDeduction() const { return this->amountAfterSubscriptionDeduction_ != nullptr;};
      void deleteAmountAfterSubscriptionDeduction() { this->amountAfterSubscriptionDeduction_ = nullptr;};
      inline string getAmountAfterSubscriptionDeduction() const { DARABONBA_PTR_GET_DEFAULT(amountAfterSubscriptionDeduction_, "") };
      inline Data& setAmountAfterSubscriptionDeduction(string amountAfterSubscriptionDeduction) { DARABONBA_PTR_SET_VALUE(amountAfterSubscriptionDeduction_, amountAfterSubscriptionDeduction) };


      // billingDate Field Functions 
      bool hasBillingDate() const { return this->billingDate_ != nullptr;};
      void deleteBillingDate() { this->billingDate_ = nullptr;};
      inline string getBillingDate() const { DARABONBA_PTR_GET_DEFAULT(billingDate_, "") };
      inline Data& setBillingDate(string billingDate) { DARABONBA_PTR_SET_VALUE(billingDate_, billingDate) };


      // billingFormula Field Functions 
      bool hasBillingFormula() const { return this->billingFormula_ != nullptr;};
      void deleteBillingFormula() { this->billingFormula_ = nullptr;};
      inline string getBillingFormula() const { DARABONBA_PTR_GET_DEFAULT(billingFormula_, "") };
      inline Data& setBillingFormula(string billingFormula) { DARABONBA_PTR_SET_VALUE(billingFormula_, billingFormula) };


      // billingItemCode Field Functions 
      bool hasBillingItemCode() const { return this->billingItemCode_ != nullptr;};
      void deleteBillingItemCode() { this->billingItemCode_ = nullptr;};
      inline string getBillingItemCode() const { DARABONBA_PTR_GET_DEFAULT(billingItemCode_, "") };
      inline Data& setBillingItemCode(string billingItemCode) { DARABONBA_PTR_SET_VALUE(billingItemCode_, billingItemCode) };


      // billingItemName Field Functions 
      bool hasBillingItemName() const { return this->billingItemName_ != nullptr;};
      void deleteBillingItemName() { this->billingItemName_ = nullptr;};
      inline string getBillingItemName() const { DARABONBA_PTR_GET_DEFAULT(billingItemName_, "") };
      inline Data& setBillingItemName(string billingItemName) { DARABONBA_PTR_SET_VALUE(billingItemName_, billingItemName) };


      // billingMonth Field Functions 
      bool hasBillingMonth() const { return this->billingMonth_ != nullptr;};
      void deleteBillingMonth() { this->billingMonth_ = nullptr;};
      inline string getBillingMonth() const { DARABONBA_PTR_GET_DEFAULT(billingMonth_, "") };
      inline Data& setBillingMonth(string billingMonth) { DARABONBA_PTR_SET_VALUE(billingMonth_, billingMonth) };


      // chargeDuration Field Functions 
      bool hasChargeDuration() const { return this->chargeDuration_ != nullptr;};
      void deleteChargeDuration() { this->chargeDuration_ = nullptr;};
      inline string getChargeDuration() const { DARABONBA_PTR_GET_DEFAULT(chargeDuration_, "") };
      inline Data& setChargeDuration(string chargeDuration) { DARABONBA_PTR_SET_VALUE(chargeDuration_, chargeDuration) };


      // chargeDurationUnit Field Functions 
      bool hasChargeDurationUnit() const { return this->chargeDurationUnit_ != nullptr;};
      void deleteChargeDurationUnit() { this->chargeDurationUnit_ = nullptr;};
      inline string getChargeDurationUnit() const { DARABONBA_PTR_GET_DEFAULT(chargeDurationUnit_, "") };
      inline Data& setChargeDurationUnit(string chargeDurationUnit) { DARABONBA_PTR_SET_VALUE(chargeDurationUnit_, chargeDurationUnit) };


      // commodityCode Field Functions 
      bool hasCommodityCode() const { return this->commodityCode_ != nullptr;};
      void deleteCommodityCode() { this->commodityCode_ = nullptr;};
      inline string getCommodityCode() const { DARABONBA_PTR_GET_DEFAULT(commodityCode_, "") };
      inline Data& setCommodityCode(string commodityCode) { DARABONBA_PTR_SET_VALUE(commodityCode_, commodityCode) };


      // commodityName Field Functions 
      bool hasCommodityName() const { return this->commodityName_ != nullptr;};
      void deleteCommodityName() { this->commodityName_ = nullptr;};
      inline string getCommodityName() const { DARABONBA_PTR_GET_DEFAULT(commodityName_, "") };
      inline Data& setCommodityName(string commodityName) { DARABONBA_PTR_SET_VALUE(commodityName_, commodityName) };


      // consumeType Field Functions 
      bool hasConsumeType() const { return this->consumeType_ != nullptr;};
      void deleteConsumeType() { this->consumeType_ = nullptr;};
      inline string getConsumeType() const { DARABONBA_PTR_GET_DEFAULT(consumeType_, "") };
      inline Data& setConsumeType(string consumeType) { DARABONBA_PTR_SET_VALUE(consumeType_, consumeType) };


      // couponDeductionAmount Field Functions 
      bool hasCouponDeductionAmount() const { return this->couponDeductionAmount_ != nullptr;};
      void deleteCouponDeductionAmount() { this->couponDeductionAmount_ = nullptr;};
      inline string getCouponDeductionAmount() const { DARABONBA_PTR_GET_DEFAULT(couponDeductionAmount_, "") };
      inline Data& setCouponDeductionAmount(string couponDeductionAmount) { DARABONBA_PTR_SET_VALUE(couponDeductionAmount_, couponDeductionAmount) };


      // currency Field Functions 
      bool hasCurrency() const { return this->currency_ != nullptr;};
      void deleteCurrency() { this->currency_ = nullptr;};
      inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
      inline Data& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


      // discountAmount Field Functions 
      bool hasDiscountAmount() const { return this->discountAmount_ != nullptr;};
      void deleteDiscountAmount() { this->discountAmount_ = nullptr;};
      inline string getDiscountAmount() const { DARABONBA_PTR_GET_DEFAULT(discountAmount_, "") };
      inline Data& setDiscountAmount(string discountAmount) { DARABONBA_PTR_SET_VALUE(discountAmount_, discountAmount) };


      // grossAmount Field Functions 
      bool hasGrossAmount() const { return this->grossAmount_ != nullptr;};
      void deleteGrossAmount() { this->grossAmount_ = nullptr;};
      inline string getGrossAmount() const { DARABONBA_PTR_GET_DEFAULT(grossAmount_, "") };
      inline Data& setGrossAmount(string grossAmount) { DARABONBA_PTR_SET_VALUE(grossAmount_, grossAmount) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline Data& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // instanceName Field Functions 
      bool hasInstanceName() const { return this->instanceName_ != nullptr;};
      void deleteInstanceName() { this->instanceName_ = nullptr;};
      inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
      inline Data& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


      // instanceSpec Field Functions 
      bool hasInstanceSpec() const { return this->instanceSpec_ != nullptr;};
      void deleteInstanceSpec() { this->instanceSpec_ = nullptr;};
      inline string getInstanceSpec() const { DARABONBA_PTR_GET_DEFAULT(instanceSpec_, "") };
      inline Data& setInstanceSpec(string instanceSpec) { DARABONBA_PTR_SET_VALUE(instanceSpec_, instanceSpec) };


      // lineItemId Field Functions 
      bool hasLineItemId() const { return this->lineItemId_ != nullptr;};
      void deleteLineItemId() { this->lineItemId_ = nullptr;};
      inline string getLineItemId() const { DARABONBA_PTR_GET_DEFAULT(lineItemId_, "") };
      inline Data& setLineItemId(string lineItemId) { DARABONBA_PTR_SET_VALUE(lineItemId_, lineItemId) };


      // lineItemType Field Functions 
      bool hasLineItemType() const { return this->lineItemType_ != nullptr;};
      void deleteLineItemType() { this->lineItemType_ = nullptr;};
      inline string getLineItemType() const { DARABONBA_PTR_GET_DEFAULT(lineItemType_, "") };
      inline Data& setLineItemType(string lineItemType) { DARABONBA_PTR_SET_VALUE(lineItemType_, lineItemType) };


      // listPrice Field Functions 
      bool hasListPrice() const { return this->listPrice_ != nullptr;};
      void deleteListPrice() { this->listPrice_ = nullptr;};
      inline string getListPrice() const { DARABONBA_PTR_GET_DEFAULT(listPrice_, "") };
      inline Data& setListPrice(string listPrice) { DARABONBA_PTR_SET_VALUE(listPrice_, listPrice) };


      // listPriceUnit Field Functions 
      bool hasListPriceUnit() const { return this->listPriceUnit_ != nullptr;};
      void deleteListPriceUnit() { this->listPriceUnit_ = nullptr;};
      inline string getListPriceUnit() const { DARABONBA_PTR_GET_DEFAULT(listPriceUnit_, "") };
      inline Data& setListPriceUnit(string listPriceUnit) { DARABONBA_PTR_SET_VALUE(listPriceUnit_, listPriceUnit) };


      // payableAmount Field Functions 
      bool hasPayableAmount() const { return this->payableAmount_ != nullptr;};
      void deletePayableAmount() { this->payableAmount_ = nullptr;};
      inline string getPayableAmount() const { DARABONBA_PTR_GET_DEFAULT(payableAmount_, "") };
      inline Data& setPayableAmount(string payableAmount) { DARABONBA_PTR_SET_VALUE(payableAmount_, payableAmount) };


      // productCode Field Functions 
      bool hasProductCode() const { return this->productCode_ != nullptr;};
      void deleteProductCode() { this->productCode_ = nullptr;};
      inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
      inline Data& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


      // productName Field Functions 
      bool hasProductName() const { return this->productName_ != nullptr;};
      void deleteProductName() { this->productName_ = nullptr;};
      inline string getProductName() const { DARABONBA_PTR_GET_DEFAULT(productName_, "") };
      inline Data& setProductName(string productName) { DARABONBA_PTR_SET_VALUE(productName_, productName) };


      // purchaseConfiguration Field Functions 
      bool hasPurchaseConfiguration() const { return this->purchaseConfiguration_ != nullptr;};
      void deletePurchaseConfiguration() { this->purchaseConfiguration_ = nullptr;};
      inline string getPurchaseConfiguration() const { DARABONBA_PTR_GET_DEFAULT(purchaseConfiguration_, "") };
      inline Data& setPurchaseConfiguration(string purchaseConfiguration) { DARABONBA_PTR_SET_VALUE(purchaseConfiguration_, purchaseConfiguration) };


      // region Field Functions 
      bool hasRegion() const { return this->region_ != nullptr;};
      void deleteRegion() { this->region_ = nullptr;};
      inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
      inline Data& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


      // regionCode Field Functions 
      bool hasRegionCode() const { return this->regionCode_ != nullptr;};
      void deleteRegionCode() { this->regionCode_ = nullptr;};
      inline string getRegionCode() const { DARABONBA_PTR_GET_DEFAULT(regionCode_, "") };
      inline Data& setRegionCode(string regionCode) { DARABONBA_PTR_SET_VALUE(regionCode_, regionCode) };


      // resourceId Field Functions 
      bool hasResourceId() const { return this->resourceId_ != nullptr;};
      void deleteResourceId() { this->resourceId_ = nullptr;};
      inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
      inline Data& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


      // resourceOwnerAccount Field Functions 
      bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
      void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
      inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
      inline Data& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


      // resourceOwnerAccountId Field Functions 
      bool hasResourceOwnerAccountId() const { return this->resourceOwnerAccountId_ != nullptr;};
      void deleteResourceOwnerAccountId() { this->resourceOwnerAccountId_ = nullptr;};
      inline string getResourceOwnerAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccountId_, "") };
      inline Data& setResourceOwnerAccountId(string resourceOwnerAccountId) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccountId_, resourceOwnerAccountId) };


      // resourcePurchaseAccount Field Functions 
      bool hasResourcePurchaseAccount() const { return this->resourcePurchaseAccount_ != nullptr;};
      void deleteResourcePurchaseAccount() { this->resourcePurchaseAccount_ = nullptr;};
      inline string getResourcePurchaseAccount() const { DARABONBA_PTR_GET_DEFAULT(resourcePurchaseAccount_, "") };
      inline Data& setResourcePurchaseAccount(string resourcePurchaseAccount) { DARABONBA_PTR_SET_VALUE(resourcePurchaseAccount_, resourcePurchaseAccount) };


      // resourcePurchaseAccountId Field Functions 
      bool hasResourcePurchaseAccountId() const { return this->resourcePurchaseAccountId_ != nullptr;};
      void deleteResourcePurchaseAccountId() { this->resourcePurchaseAccountId_ = nullptr;};
      inline string getResourcePurchaseAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourcePurchaseAccountId_, "") };
      inline Data& setResourcePurchaseAccountId(string resourcePurchaseAccountId) { DARABONBA_PTR_SET_VALUE(resourcePurchaseAccountId_, resourcePurchaseAccountId) };


      // serviceEntity Field Functions 
      bool hasServiceEntity() const { return this->serviceEntity_ != nullptr;};
      void deleteServiceEntity() { this->serviceEntity_ = nullptr;};
      inline string getServiceEntity() const { DARABONBA_PTR_GET_DEFAULT(serviceEntity_, "") };
      inline Data& setServiceEntity(string serviceEntity) { DARABONBA_PTR_SET_VALUE(serviceEntity_, serviceEntity) };


      // subscriptionDeductAmount Field Functions 
      bool hasSubscriptionDeductAmount() const { return this->subscriptionDeductAmount_ != nullptr;};
      void deleteSubscriptionDeductAmount() { this->subscriptionDeductAmount_ = nullptr;};
      inline string getSubscriptionDeductAmount() const { DARABONBA_PTR_GET_DEFAULT(subscriptionDeductAmount_, "") };
      inline Data& setSubscriptionDeductAmount(string subscriptionDeductAmount) { DARABONBA_PTR_SET_VALUE(subscriptionDeductAmount_, subscriptionDeductAmount) };


      // subscriptionDeductGrossAmount Field Functions 
      bool hasSubscriptionDeductGrossAmount() const { return this->subscriptionDeductGrossAmount_ != nullptr;};
      void deleteSubscriptionDeductGrossAmount() { this->subscriptionDeductGrossAmount_ = nullptr;};
      inline string getSubscriptionDeductGrossAmount() const { DARABONBA_PTR_GET_DEFAULT(subscriptionDeductGrossAmount_, "") };
      inline Data& setSubscriptionDeductGrossAmount(string subscriptionDeductGrossAmount) { DARABONBA_PTR_SET_VALUE(subscriptionDeductGrossAmount_, subscriptionDeductGrossAmount) };


      // usage Field Functions 
      bool hasUsage() const { return this->usage_ != nullptr;};
      void deleteUsage() { this->usage_ = nullptr;};
      inline string getUsage() const { DARABONBA_PTR_GET_DEFAULT(usage_, "") };
      inline Data& setUsage(string usage) { DARABONBA_PTR_SET_VALUE(usage_, usage) };


      // usageUnit Field Functions 
      bool hasUsageUnit() const { return this->usageUnit_ != nullptr;};
      void deleteUsageUnit() { this->usageUnit_ = nullptr;};
      inline string getUsageUnit() const { DARABONBA_PTR_GET_DEFAULT(usageUnit_, "") };
      inline Data& setUsageUnit(string usageUnit) { DARABONBA_PTR_SET_VALUE(usageUnit_, usageUnit) };


    protected:
      // The amount after discount. The amount after deducting the portion covered by the savings plan and the bill discounts. This amount still includes the portion that can be deducted by coupons.
      // 
      // Amount after discount (AmountAfterDiscount) = Gross amount (GrossAmount) - Gross amount deducted by the savings plan (SubscriptionDeductGrossAmount) - Discount amount (DiscountAmount).
      shared_ptr<string> amountAfterDiscount_ {};
      // The amount after savings plan deduction. The remaining pay-as-you-go fees after deducting the list price of the portion covered by the savings plan from the gross amount.
      // 
      // Amount after savings plan deduction (AmountAfterSubscriptionDeduction) = Gross amount (GrossAmount) - Gross amount deducted by the savings plan (SubscriptionDeductGrossAmount).
      shared_ptr<string> amountAfterSubscriptionDeduction_ {};
      // The billing date. The date when the user incurred consumption by using the cloud product. The API uses the YYYY-MM-DD format. This field may be empty when summarized by month.
      shared_ptr<string> billingDate_ {};
      // The billing formula. Describes how the list price of this record is calculated. The specific formula depends on the billing item.
      shared_ptr<string> billingFormula_ {};
      // The billing item code, which identifies the billing item to which this cloud resource fee belongs. An example is the billing item code for the ECS instance type in the new bill.
      shared_ptr<string> billingItemCode_ {};
      // The billing item name, which is the name of the billing item to which this cloud resource fee belongs in the bill.
      shared_ptr<string> billingItemName_ {};
      // The billing month. Corresponds to the billing month listed in the contract. The API uses the YYYY-MM format.
      shared_ptr<string> billingMonth_ {};
      // The duration. The duration involved in billing when purchasing or using the cloud product. If duration deduction occurs, the value is the duration before deduction minus the deducted duration. This field has a value only when the billing formula includes duration.
      shared_ptr<string> chargeDuration_ {};
      // The duration unit, which indicates the time unit used to measure ChargeDuration, such as hours or days.
      shared_ptr<string> chargeDurationUnit_ {};
      // The commodity code, used to uniquely identify the specific commodity sold under the cloud product.
      shared_ptr<string> commodityCode_ {};
      // The commodity name, which is the specific commodity name corresponding to CommodityCode under the cloud product.
      shared_ptr<string> commodityName_ {};
      // The transaction type. Indicates the transaction that generated the bill, including new purchase, renewal, downgrade, upgrade, unsubscription, exchange, fixed-fee installment, pay-as-you-go, and adjustment. For example, the transaction type for pay-as-you-go products is pay-as-you-go, and a subscription order that is refunded after payment corresponds to unsubscription.
      shared_ptr<string> consumeType_ {};
      // The coupon deduction amount. The amount deducted by using coupons in the bill. This portion of the amount cannot be invoiced.
      shared_ptr<string> couponDeductionAmount_ {};
      // The pricing currency. The currency used for the list price. For example, CNY indicates Chinese Yuan.
      shared_ptr<string> currency_ {};
      // The discount amount. The total amount of discounts enjoyed by this bill, including official website discounts and contract discounts.
      shared_ptr<string> discountAmount_ {};
      // The gross amount. The total amount calculated based on the list price, according to the resource configuration selected by the user and the corresponding billing formula.
      shared_ptr<string> grossAmount_ {};
      // The instance ID (billing granularity). Identifies the instance used by the cloud product to collect and aggregate fees. The billing granularity varies by product. If it is inconsistent with the resource management granularity, fees must be split to reconcile based on actual resources.
      shared_ptr<string> instanceId_ {};
      // The resource name. The custom name set by the user for the cloud resource, which is displayed as Resource Name in the bill details.
      shared_ptr<string> instanceName_ {};
      // The specification. Describes the specification corresponding to the billing item in the bill, such as the instance type of ECS.
      shared_ptr<string> instanceSpec_ {};
      // The bill line item ID, used to identify the record in this summary. For examples, refer to the truncated format of the bill detail ID in the Help Center. The actual value is subject to the API response.
      shared_ptr<string> lineItemId_ {};
      // The fee type. Indicates the cause of the fee. For example, subscription prepaid fees correspond to the subscription payment made when placing an order, subscription postpaid fees correspond to the postpaid portion of a subscription, and subscription unsubscription fees correspond to refunds. Pay-as-you-go fees for cloud resources are generated based on actual usage within the billing cycle. Adjustment fees, rounding fees, minimum commitment and capping fees, and commission fees correspond to bill adjustments, settlement differences, contract agreements, and platform commissions, respectively.
      shared_ptr<string> lineItemType_ {};
      // The list price. The list unit price of the commodity, priced according to the price unit specified by ListPriceUnit.
      shared_ptr<string> listPrice_ {};
      // The price unit. Describes the unit used to price the list price. For example, CNY/instance/hour indicates the list price for running one instance for one hour.
      shared_ptr<string> listPriceUnit_ {};
      // <props="china">The payable amount (tax-inclusive): the actual amount payable by the user after enjoying savings plan deductions, discounts, and coupon deductions.
      // 
      // Payable amount = Gross amount (GrossAmount) - Gross amount deducted by the savings plan (SubscriptionDeductGrossAmount) - Discount amount (DiscountAmount) - Coupon deduction amount (CouponDeductionAmount).
      // <props="intl">The payable amount: the actual amount payable by the user after enjoying savings plan deductions, discounts, and coupon deductions. Taxes are listed separately as an independent fee type, so the payable amount in a single bill line is tax-exclusive.
      // 
      // Payable amount = Gross amount (GrossAmount) - Gross amount deducted by the savings plan (SubscriptionDeductGrossAmount) - Discount amount (DiscountAmount) - Coupon deduction amount (CouponDeductionAmount).
      shared_ptr<string> payableAmount_ {};
      // The product code, used to uniquely identify the Alibaba Cloud product to which the fee belongs.
      shared_ptr<string> productCode_ {};
      // The product name, which is the name of the cloud product corresponding to ProductCode in the bill.
      shared_ptr<string> productName_ {};
      // The purchase configuration. Describes the configuration adopted when this billing item is billed, such as the selected instance type.
      shared_ptr<string> purchaseConfiguration_ {};
      // The region. For products deployed by region, this indicates the region selected when placing the order.
      shared_ptr<string> region_ {};
      // The region code. The code of the logical region where the cloud resource is located. For example, the code for Beijing is cn-beijing, and the code for Shanghai is cn-shanghai.
      shared_ptr<string> regionCode_ {};
      // The resource ID. The unique identity that the cloud product or service will allocate during resource allocation for a specific resource, used to locate the actually used resource.
      shared_ptr<string> resourceId_ {};
      // The resource ownership account. The name of the account that actually uses the resource instance, which may be different from the account that purchased the resource.
      shared_ptr<string> resourceOwnerAccount_ {};
      // The resource ownership account ID. The identity of the account that actually uses the resource instance. The purchaser and the user can be different accounts.
      shared_ptr<string> resourceOwnerAccountId_ {};
      // The account that purchased the resource. The name of the Alibaba Cloud account used to purchase the resource instance.
      shared_ptr<string> resourcePurchaseAccount_ {};
      // The ID of the account that purchased the resource. Identifies the Alibaba Cloud account that purchased the resource instance.
      shared_ptr<string> resourcePurchaseAccountId_ {};
      // The service entity. The name of the company that provides the cloud product or service. Different products may be provided by different companies.
      shared_ptr<string> serviceEntity_ {};
      // The savings plan deduction amount. The committed amount actually consumed by the savings plan to cover this pay-as-you-go fee, calculated based on the savings plan discount.
      shared_ptr<string> subscriptionDeductAmount_ {};
      // The gross amount deducted by the savings plan. The amount of pay-as-you-go resource fees covered by the savings plan, converted based on the original list price of the resources.
      shared_ptr<string> subscriptionDeductGrossAmount_ {};
      // The usage. The actual quantity involved in billing after purchasing or using the cloud product. If usage is deducted by using a resource plan or free quota, the value is the usage before deduction minus the deducted usage.
      shared_ptr<string> usage_ {};
      // The usage unit, which indicates the unit of measurement used for Usage. For example, when measured by the number of instances, the unit is instance.
      shared_ptr<string> usageUnit_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListConsumeDetailSummaryResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListConsumeDetailSummaryResponseBody::Data>) };
    inline vector<ListConsumeDetailSummaryResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListConsumeDetailSummaryResponseBody::Data>) };
    inline ListConsumeDetailSummaryResponseBody& setData(const vector<ListConsumeDetailSummaryResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListConsumeDetailSummaryResponseBody& setData(vector<ListConsumeDetailSummaryResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListConsumeDetailSummaryResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListConsumeDetailSummaryResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListConsumeDetailSummaryResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of consumption bill summary records on the current page. An empty list is returned if no matching records are found within the query scope.
    shared_ptr<vector<ListConsumeDetailSummaryResponseBody::Data>> data_ {};
    // The maximum number of records per page for this query. The actual number of returned records is determined by the number of elements in Data.
    shared_ptr<int32_t> maxResults_ {};
    // The starting token for the next page. If a non-empty value is returned, pass it to the next request. An empty value indicates that the last page has been reached.
    shared_ptr<string> nextToken_ {};
    // The request ID for this API call. You can provide this ID when troubleshooting issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BssOpenApi20230930
#endif
