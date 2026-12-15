// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSPLITDETAILSUMMARYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSPLITDETAILSUMMARYRESPONSEBODY_HPP_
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
  class ListSplitDetailSummaryResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSplitDetailSummaryResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListSplitDetailSummaryResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListSplitDetailSummaryResponseBody() = default ;
    ListSplitDetailSummaryResponseBody(const ListSplitDetailSummaryResponseBody &) = default ;
    ListSplitDetailSummaryResponseBody(ListSplitDetailSummaryResponseBody &&) = default ;
    ListSplitDetailSummaryResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSplitDetailSummaryResponseBody() = default ;
    ListSplitDetailSummaryResponseBody& operator=(const ListSplitDetailSummaryResponseBody &) = default ;
    ListSplitDetailSummaryResponseBody& operator=(ListSplitDetailSummaryResponseBody &&) = default ;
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
        DARABONBA_PTR_TO_JSON(BillingItemCode, billingItemCode_);
        DARABONBA_PTR_TO_JSON(BillingItemName, billingItemName_);
        DARABONBA_PTR_TO_JSON(BillingMonth, billingMonth_);
        DARABONBA_PTR_TO_JSON(ChargeDuration, chargeDuration_);
        DARABONBA_PTR_TO_JSON(ChargeDurationUnit, chargeDurationUnit_);
        DARABONBA_PTR_TO_JSON(CommodityCode, commodityCode_);
        DARABONBA_PTR_TO_JSON(CommodityName, commodityName_);
        DARABONBA_PTR_TO_JSON(ConsumeType, consumeType_);
        DARABONBA_PTR_TO_JSON(CostCategories, costCategories_);
        DARABONBA_PTR_TO_JSON(CostCenter, costCenter_);
        DARABONBA_PTR_TO_JSON(CouponDeductionAmount, couponDeductionAmount_);
        DARABONBA_PTR_TO_JSON(Currency, currency_);
        DARABONBA_PTR_TO_JSON(DiscountAmount, discountAmount_);
        DARABONBA_PTR_TO_JSON(GrossAmount, grossAmount_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(InstanceSpec, instanceSpec_);
        DARABONBA_PTR_TO_JSON(InternetIp, internetIp_);
        DARABONBA_PTR_TO_JSON(IntranetIp, intranetIp_);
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
        DARABONBA_PTR_TO_JSON(ResourceGroup, resourceGroup_);
        DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_TO_JSON(ResourceName, resourceName_);
        DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
        DARABONBA_PTR_TO_JSON(ResourceOwnerAccountId, resourceOwnerAccountId_);
        DARABONBA_PTR_TO_JSON(ResourcePurchaseAccount, resourcePurchaseAccount_);
        DARABONBA_PTR_TO_JSON(ResourcePurchaseAccountId, resourcePurchaseAccountId_);
        DARABONBA_PTR_TO_JSON(ResourceTag, resourceTag_);
        DARABONBA_PTR_TO_JSON(ServiceEntity, serviceEntity_);
        DARABONBA_PTR_TO_JSON(SplitItemId, splitItemId_);
        DARABONBA_PTR_TO_JSON(SplitItemName, splitItemName_);
        DARABONBA_PTR_TO_JSON(SubscriptionDeductAmount, subscriptionDeductAmount_);
        DARABONBA_PTR_TO_JSON(SubscriptionDeductGrossAmount, subscriptionDeductGrossAmount_);
        DARABONBA_PTR_TO_JSON(Usage, usage_);
        DARABONBA_PTR_TO_JSON(UsageUnit, usageUnit_);
        DARABONBA_PTR_TO_JSON(Zone, zone_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AmountAfterDiscount, amountAfterDiscount_);
        DARABONBA_PTR_FROM_JSON(AmountAfterSubscriptionDeduction, amountAfterSubscriptionDeduction_);
        DARABONBA_PTR_FROM_JSON(BillingDate, billingDate_);
        DARABONBA_PTR_FROM_JSON(BillingItemCode, billingItemCode_);
        DARABONBA_PTR_FROM_JSON(BillingItemName, billingItemName_);
        DARABONBA_PTR_FROM_JSON(BillingMonth, billingMonth_);
        DARABONBA_PTR_FROM_JSON(ChargeDuration, chargeDuration_);
        DARABONBA_PTR_FROM_JSON(ChargeDurationUnit, chargeDurationUnit_);
        DARABONBA_PTR_FROM_JSON(CommodityCode, commodityCode_);
        DARABONBA_PTR_FROM_JSON(CommodityName, commodityName_);
        DARABONBA_PTR_FROM_JSON(ConsumeType, consumeType_);
        DARABONBA_PTR_FROM_JSON(CostCategories, costCategories_);
        DARABONBA_PTR_FROM_JSON(CostCenter, costCenter_);
        DARABONBA_PTR_FROM_JSON(CouponDeductionAmount, couponDeductionAmount_);
        DARABONBA_PTR_FROM_JSON(Currency, currency_);
        DARABONBA_PTR_FROM_JSON(DiscountAmount, discountAmount_);
        DARABONBA_PTR_FROM_JSON(GrossAmount, grossAmount_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(InstanceSpec, instanceSpec_);
        DARABONBA_PTR_FROM_JSON(InternetIp, internetIp_);
        DARABONBA_PTR_FROM_JSON(IntranetIp, intranetIp_);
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
        DARABONBA_PTR_FROM_JSON(ResourceGroup, resourceGroup_);
        DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_FROM_JSON(ResourceName, resourceName_);
        DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
        DARABONBA_PTR_FROM_JSON(ResourceOwnerAccountId, resourceOwnerAccountId_);
        DARABONBA_PTR_FROM_JSON(ResourcePurchaseAccount, resourcePurchaseAccount_);
        DARABONBA_PTR_FROM_JSON(ResourcePurchaseAccountId, resourcePurchaseAccountId_);
        DARABONBA_PTR_FROM_JSON(ResourceTag, resourceTag_);
        DARABONBA_PTR_FROM_JSON(ServiceEntity, serviceEntity_);
        DARABONBA_PTR_FROM_JSON(SplitItemId, splitItemId_);
        DARABONBA_PTR_FROM_JSON(SplitItemName, splitItemName_);
        DARABONBA_PTR_FROM_JSON(SubscriptionDeductAmount, subscriptionDeductAmount_);
        DARABONBA_PTR_FROM_JSON(SubscriptionDeductGrossAmount, subscriptionDeductGrossAmount_);
        DARABONBA_PTR_FROM_JSON(Usage, usage_);
        DARABONBA_PTR_FROM_JSON(UsageUnit, usageUnit_);
        DARABONBA_PTR_FROM_JSON(Zone, zone_);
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
        && this->amountAfterSubscriptionDeduction_ == nullptr && this->billingDate_ == nullptr && this->billingItemCode_ == nullptr && this->billingItemName_ == nullptr && this->billingMonth_ == nullptr
        && this->chargeDuration_ == nullptr && this->chargeDurationUnit_ == nullptr && this->commodityCode_ == nullptr && this->commodityName_ == nullptr && this->consumeType_ == nullptr
        && this->costCategories_ == nullptr && this->costCenter_ == nullptr && this->couponDeductionAmount_ == nullptr && this->currency_ == nullptr && this->discountAmount_ == nullptr
        && this->grossAmount_ == nullptr && this->instanceId_ == nullptr && this->instanceSpec_ == nullptr && this->internetIp_ == nullptr && this->intranetIp_ == nullptr
        && this->lineItemId_ == nullptr && this->lineItemType_ == nullptr && this->listPrice_ == nullptr && this->listPriceUnit_ == nullptr && this->payableAmount_ == nullptr
        && this->productCode_ == nullptr && this->productName_ == nullptr && this->purchaseConfiguration_ == nullptr && this->region_ == nullptr && this->regionCode_ == nullptr
        && this->resourceGroup_ == nullptr && this->resourceId_ == nullptr && this->resourceName_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerAccountId_ == nullptr
        && this->resourcePurchaseAccount_ == nullptr && this->resourcePurchaseAccountId_ == nullptr && this->resourceTag_ == nullptr && this->serviceEntity_ == nullptr && this->splitItemId_ == nullptr
        && this->splitItemName_ == nullptr && this->subscriptionDeductAmount_ == nullptr && this->subscriptionDeductGrossAmount_ == nullptr && this->usage_ == nullptr && this->usageUnit_ == nullptr
        && this->zone_ == nullptr; };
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


      // costCategories Field Functions 
      bool hasCostCategories() const { return this->costCategories_ != nullptr;};
      void deleteCostCategories() { this->costCategories_ = nullptr;};
      inline string getCostCategories() const { DARABONBA_PTR_GET_DEFAULT(costCategories_, "") };
      inline Data& setCostCategories(string costCategories) { DARABONBA_PTR_SET_VALUE(costCategories_, costCategories) };


      // costCenter Field Functions 
      bool hasCostCenter() const { return this->costCenter_ != nullptr;};
      void deleteCostCenter() { this->costCenter_ = nullptr;};
      inline string getCostCenter() const { DARABONBA_PTR_GET_DEFAULT(costCenter_, "") };
      inline Data& setCostCenter(string costCenter) { DARABONBA_PTR_SET_VALUE(costCenter_, costCenter) };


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


      // instanceSpec Field Functions 
      bool hasInstanceSpec() const { return this->instanceSpec_ != nullptr;};
      void deleteInstanceSpec() { this->instanceSpec_ = nullptr;};
      inline string getInstanceSpec() const { DARABONBA_PTR_GET_DEFAULT(instanceSpec_, "") };
      inline Data& setInstanceSpec(string instanceSpec) { DARABONBA_PTR_SET_VALUE(instanceSpec_, instanceSpec) };


      // internetIp Field Functions 
      bool hasInternetIp() const { return this->internetIp_ != nullptr;};
      void deleteInternetIp() { this->internetIp_ = nullptr;};
      inline string getInternetIp() const { DARABONBA_PTR_GET_DEFAULT(internetIp_, "") };
      inline Data& setInternetIp(string internetIp) { DARABONBA_PTR_SET_VALUE(internetIp_, internetIp) };


      // intranetIp Field Functions 
      bool hasIntranetIp() const { return this->intranetIp_ != nullptr;};
      void deleteIntranetIp() { this->intranetIp_ = nullptr;};
      inline string getIntranetIp() const { DARABONBA_PTR_GET_DEFAULT(intranetIp_, "") };
      inline Data& setIntranetIp(string intranetIp) { DARABONBA_PTR_SET_VALUE(intranetIp_, intranetIp) };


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


      // resourceGroup Field Functions 
      bool hasResourceGroup() const { return this->resourceGroup_ != nullptr;};
      void deleteResourceGroup() { this->resourceGroup_ = nullptr;};
      inline string getResourceGroup() const { DARABONBA_PTR_GET_DEFAULT(resourceGroup_, "") };
      inline Data& setResourceGroup(string resourceGroup) { DARABONBA_PTR_SET_VALUE(resourceGroup_, resourceGroup) };


      // resourceId Field Functions 
      bool hasResourceId() const { return this->resourceId_ != nullptr;};
      void deleteResourceId() { this->resourceId_ = nullptr;};
      inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
      inline Data& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


      // resourceName Field Functions 
      bool hasResourceName() const { return this->resourceName_ != nullptr;};
      void deleteResourceName() { this->resourceName_ = nullptr;};
      inline string getResourceName() const { DARABONBA_PTR_GET_DEFAULT(resourceName_, "") };
      inline Data& setResourceName(string resourceName) { DARABONBA_PTR_SET_VALUE(resourceName_, resourceName) };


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


      // resourceTag Field Functions 
      bool hasResourceTag() const { return this->resourceTag_ != nullptr;};
      void deleteResourceTag() { this->resourceTag_ = nullptr;};
      inline string getResourceTag() const { DARABONBA_PTR_GET_DEFAULT(resourceTag_, "") };
      inline Data& setResourceTag(string resourceTag) { DARABONBA_PTR_SET_VALUE(resourceTag_, resourceTag) };


      // serviceEntity Field Functions 
      bool hasServiceEntity() const { return this->serviceEntity_ != nullptr;};
      void deleteServiceEntity() { this->serviceEntity_ = nullptr;};
      inline string getServiceEntity() const { DARABONBA_PTR_GET_DEFAULT(serviceEntity_, "") };
      inline Data& setServiceEntity(string serviceEntity) { DARABONBA_PTR_SET_VALUE(serviceEntity_, serviceEntity) };


      // splitItemId Field Functions 
      bool hasSplitItemId() const { return this->splitItemId_ != nullptr;};
      void deleteSplitItemId() { this->splitItemId_ = nullptr;};
      inline string getSplitItemId() const { DARABONBA_PTR_GET_DEFAULT(splitItemId_, "") };
      inline Data& setSplitItemId(string splitItemId) { DARABONBA_PTR_SET_VALUE(splitItemId_, splitItemId) };


      // splitItemName Field Functions 
      bool hasSplitItemName() const { return this->splitItemName_ != nullptr;};
      void deleteSplitItemName() { this->splitItemName_ = nullptr;};
      inline string getSplitItemName() const { DARABONBA_PTR_GET_DEFAULT(splitItemName_, "") };
      inline Data& setSplitItemName(string splitItemName) { DARABONBA_PTR_SET_VALUE(splitItemName_, splitItemName) };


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


      // zone Field Functions 
      bool hasZone() const { return this->zone_ != nullptr;};
      void deleteZone() { this->zone_ = nullptr;};
      inline string getZone() const { DARABONBA_PTR_GET_DEFAULT(zone_, "") };
      inline Data& setZone(string zone) { DARABONBA_PTR_SET_VALUE(zone_, zone) };


    protected:
      // The amount after discount. The amount after deducting the subscription-covered portion and bill discounts, which still includes the portion that can be offset by coupons.
      // Amount after discount (AmountAfterDiscount) = Gross amount (GrossAmount) - Subscription deducted gross amount (SubscriptionDeductGrossAmount) - Discount amount (DiscountAmount).
      shared_ptr<string> amountAfterDiscount_ {};
      // The amount after subscription deduction. The remaining pay-as-you-go costs after deducting the gross amount of the subscription-covered portion from the total gross amount.
      // Amount after subscription deduction (AmountAfterSubscriptionDeduction) = Gross amount (GrossAmount) - Subscription deducted gross amount (SubscriptionDeductGrossAmount).
      // In the example, the 5 CNY pay-as-you-go costs are fully covered by the savings plan, leaving 0 CNY.
      shared_ptr<string> amountAfterSubscriptionDeduction_ {};
      // The billing date. The date when the customer incurred consumption by using cloud products. For daily summaries, this value is returned in the yyyy-MM-dd format. For example, August 6, 2025 is returned as 2025-08-06.
      shared_ptr<string> billingDate_ {};
      // The billing item code. Identifies the specific item within a commodity that incurred the cost. In the new version of bills, the billing item code for the instance type of the ecs commodity is instance_type.
      shared_ptr<string> billingItemCode_ {};
      // The billing item name. Indicates the specific charge item to which this cloud resource cost belongs, such as the instance type of ECS.
      shared_ptr<string> billingItemName_ {};
      // The billing month. The month to which the bill belongs as listed in the contract. The API returns this value in the yyyy-MM format. For example, August 2025 is returned as 2025-08.
      shared_ptr<string> billingMonth_ {};
      // The charge duration. The duration used for billing when purchasing or using a cloud product. If benefits such as reserved instances are used to offset the duration, the billed duration is equal to the original duration minus the offset duration.
      shared_ptr<string> chargeDuration_ {};
      // The charge duration unit. Used to interpret the value of ChargeDuration. For example, 1 hour corresponds to the value 1 and the unit Hour.
      shared_ptr<string> chargeDurationUnit_ {};
      // The commodity code. Identifies a specific commodity sold under a cloud product. For example, the Elastic Compute Service product also includes the snapshot commodity with the code snapshot.
      shared_ptr<string> commodityCode_ {};
      // The commodity name. The name of the commodity sold, corresponding to CommodityCode. For example, when the commodity code is snapshot, the commodity name is snapshot.
      shared_ptr<string> commodityName_ {};
      // The transaction type. Subscription orders can correspond to new purchases, renewals, downgrades, upgrades, unsubscriptions, or exchanges. Pay-as-you-go corresponds to postpayment. Increases or decreases to historical bills correspond to adjustments. Installment services can correspond to fixed-fee installments.
      shared_ptr<string> consumeType_ {};
      // The cost category. Records the name and value of the cost category that this cost hits, returned as a string. The example indicates that this cost is classified under the "Business line" category as "Retail".
      shared_ptr<string> costCategories_ {};
      // The financial unit. A cost classification unit maintained by the customer that can be used to aggregate split bill costs by department or project.
      shared_ptr<string> costCenter_ {};
      // The coupon deduction amount. The amount offset by coupons for this bill. This amount cannot be used for invoicing.
      shared_ptr<string> couponDeductionAmount_ {};
      // The currency. The currency used for the list price. CNY indicates Chinese Yuan.
      shared_ptr<string> currency_ {};
      // The discount amount. The total amount of discounts enjoyed by this bill, including website discounts and contract discounts. The coupon deduction amount is separately listed in CouponDeductionAmount.
      shared_ptr<string> discountAmount_ {};
      // The gross amount. The total cost calculated based on the list price of the resource configuration selected by the customer. In the savings plan example in the documentation, 5 instances run for 1 hour each, and the list price is 1 CNY per instance per hour, resulting in a total gross amount of 5 CNY.
      shared_ptr<string> grossAmount_ {};
      // The instance ID (billing granularity). The cloud product aggregates costs based on this object. The billing granularity varies across products. If the billing object is inconsistent with the resource granularity managed by the enterprise, costs can be further aggregated by attached resource.
      shared_ptr<string> instanceId_ {};
      // The instance specification. Indicates the cloud resource specification corresponding to this billing item. For example, ecs.g6.xlarge is an instance type of ECS.
      shared_ptr<string> instanceSpec_ {};
      // The public IP address. The public IP address of the cloud resource corresponding to the bill.
      shared_ptr<string> internetIp_ {};
      // The private IP address. The private IP address of the cloud resource corresponding to the bill.
      shared_ptr<string> intranetIp_ {};
      // The split bill summary record ID. Used to identify a record in the current daily or monthly summary results.
      shared_ptr<string> lineItemId_ {};
      // The line item type. Indicates the cause of the cost. Subscription prepaid costs are incurred when paying for subscription, resource plan, or savings plan orders. Subscription postpaid costs correspond to the postpaid portion of a subscription. Subscription unsubscription costs correspond to refunds for unsubscriptions. Pay-as-you-go costs for cloud resources are incurred based on the actual usage within a billing cycle. Other types include adjustment costs, rounding costs, guaranteed minimum and capped maximum costs, and commission costs.
      shared_ptr<string> lineItemType_ {};
      // The list price. The list unit price applicable to the commodity billing item. For example, when ECS is priced by instance and by hour, this field indicates the list unit price per instance per hour.
      shared_ptr<string> listPrice_ {};
      // The price unit. The pricing unit of the list price, corresponding to the usage and duration units of the billing item.
      shared_ptr<string> listPriceUnit_ {};
      // <props="china">The payable amount (tax-inclusive): The actual amount payable by the user after enjoying subscription deductions, discounts, and coupon deductions.
      // Payable amount = Gross amount (GrossAmount) - Subscription deducted gross amount (SubscriptionDeductGrossAmount) - Discount amount (DiscountAmount) - Coupon deduction amount (CouponDeductionAmount).
      // <props="intl">The payable amount: The actual amount payable by the user after enjoying subscription deductions, discounts, and coupon deductions. Taxes are listed separately as an independent line item type, so the payable amount in a single bill line is tax-exclusive.
      // Payable amount = Gross amount (GrossAmount) - Subscription deducted gross amount (SubscriptionDeductGrossAmount) - Discount amount (DiscountAmount) - Coupon deduction amount (CouponDeductionAmount).
      shared_ptr<string> payableAmount_ {};
      // The product code. Identifies the Alibaba Cloud product that incurred the cost. Under a product, costs can also be verified by specific commodity and billing item.
      shared_ptr<string> productCode_ {};
      // The product name. The name of the cloud product corresponding to ProductCode.
      shared_ptr<string> productName_ {};
      // The purchase configuration. Describes the configuration adopted for the current billing item, such as the vCPU and memory combination corresponding to the instance type.
      shared_ptr<string> purchaseConfiguration_ {};
      // The region. The region selected when placing an order for a product deployed across regions, corresponding to RegionCode.
      shared_ptr<string> region_ {};
      // The region code. The standard code of the logical region to which the cloud resource belongs. For example, cn-beijing indicates China (Beijing), and cn-shanghai indicates China (Shanghai).
      shared_ptr<string> regionCode_ {};
      // The resource group. The group specified by the customer for the cloud resource in the Resource Management console.
      shared_ptr<string> resourceGroup_ {};
      // The resource ID. The identifier used to uniquely identify the resource in the cloud product, allowing customers to verify costs by actual cloud resource.
      shared_ptr<string> resourceId_ {};
      // The resource name. The name set by the customer for the cloud resource, which can be used to identify the resource in the bill.
      shared_ptr<string> resourceName_ {};
      // The resource ownership account. The name of the account that actually uses the cloud resource instance, corresponding to ResourceOwnerAccountId.
      shared_ptr<string> resourceOwnerAccount_ {};
      // The ID of the resource ownership account. The identity of the account that actually uses the cloud resource instance, which can be different from the ID of the account that purchased the instance.
      shared_ptr<string> resourceOwnerAccountId_ {};
      // The account that purchased the resource. The name of the Alibaba Cloud account that purchased the cloud resource instance, corresponding to ResourcePurchaseAccountId.
      shared_ptr<string> resourcePurchaseAccount_ {};
      // The ID of the account that purchased the resource. Identifies the Alibaba Cloud account that purchased the cloud resource instance.
      shared_ptr<string> resourcePurchaseAccountId_ {};
      // The resource tag. The key-value pair added by the customer to the cloud resource. In the example, the tag key is department and the tag value is R&D.
      shared_ptr<string> resourceTag_ {};
      // The service entity. The company that provides the product or service listed in the bill. The service entity may vary for different products.
      shared_ptr<string> serviceEntity_ {};
      // The ID of the attached resource. The identity of the specific object to which the cost is split. When bills are split by OSS bucket, this field returns the identity of the corresponding bucket. When bills are split by elastic IP address (EIP) under an Internet Shared Bandwidth, this field returns the identity of the corresponding EIP.
      shared_ptr<string> splitItemId_ {};
      // The name of the attached resource. The name of the specific object to which this cost is split. For example, when Object Storage Service (OSS) splits bills by bucket, this field returns the name of the corresponding bucket.
      shared_ptr<string> splitItemName_ {};
      // The subscription deducted amount. The committed spend actually consumed by the savings plan to cover pay-as-you-go costs. In the example, the 5 CNY list price is offset at a 40% rate, consuming 2 CNY of the committed spend.
      shared_ptr<string> subscriptionDeductAmount_ {};
      // The subscription deducted gross amount. The pay-as-you-go resource costs covered by the savings plan are valued at the list price. In the documentation example, 5 instances run for 1 hour each, and the list price is 1 CNY per instance per hour, resulting in a total deducted gross amount of 5 CNY.
      shared_ptr<string> subscriptionDeductGrossAmount_ {};
      // The usage. The actual quantity entered into the billing formula after purchasing or using a cloud product. When resource plans or free quotas are used to offset the usage, the billed usage is equal to the original usage minus the offset usage.
      shared_ptr<string> usage_ {};
      // The usage unit. Used to interpret the value of Usage. The specific unit varies depending on the billing item.
      shared_ptr<string> usageUnit_ {};
      // The zone. The specific zone within the region where the cloud resource is deployed.
      shared_ptr<string> zone_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListSplitDetailSummaryResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListSplitDetailSummaryResponseBody::Data>) };
    inline vector<ListSplitDetailSummaryResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListSplitDetailSummaryResponseBody::Data>) };
    inline ListSplitDetailSummaryResponseBody& setData(const vector<ListSplitDetailSummaryResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListSplitDetailSummaryResponseBody& setData(vector<ListSplitDetailSummaryResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListSplitDetailSummaryResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListSplitDetailSummaryResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSplitDetailSummaryResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The split bill summary records on the current page. Each record corresponds to a split bill summary result at the selected daily or monthly granularity.
    shared_ptr<vector<ListSplitDetailSummaryResponseBody::Data>> data_ {};
    // The maximum number of records returned per page for this query.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination cursor for the next page. An empty value indicates that the last page has been reached.
    shared_ptr<string> nextToken_ {};
    // The unique identifier for this API request. You can provide this value when troubleshooting issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BssOpenApi20230930
#endif
