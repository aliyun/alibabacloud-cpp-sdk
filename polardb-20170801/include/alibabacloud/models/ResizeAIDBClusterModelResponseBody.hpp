// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RESIZEAIDBCLUSTERMODELRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_RESIZEAIDBCLUSTERMODELRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class ResizeAIDBClusterModelResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ResizeAIDBClusterModelResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CurrentCapacity, currentCapacity_);
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(PlannedCapacity, plannedCapacity_);
      DARABONBA_PTR_TO_JSON(PoolHitCapacity, poolHitCapacity_);
      DARABONBA_PTR_TO_JSON(PoolHitRatio, poolHitRatio_);
      DARABONBA_PTR_TO_JSON(PricingPreview, pricingPreview_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RequiredDelta, requiredDelta_);
      DARABONBA_PTR_TO_JSON(TargetCapacity, targetCapacity_);
    };
    friend void from_json(const Darabonba::Json& j, ResizeAIDBClusterModelResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CurrentCapacity, currentCapacity_);
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(PlannedCapacity, plannedCapacity_);
      DARABONBA_PTR_FROM_JSON(PoolHitCapacity, poolHitCapacity_);
      DARABONBA_PTR_FROM_JSON(PoolHitRatio, poolHitRatio_);
      DARABONBA_PTR_FROM_JSON(PricingPreview, pricingPreview_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RequiredDelta, requiredDelta_);
      DARABONBA_PTR_FROM_JSON(TargetCapacity, targetCapacity_);
    };
    ResizeAIDBClusterModelResponseBody() = default ;
    ResizeAIDBClusterModelResponseBody(const ResizeAIDBClusterModelResponseBody &) = default ;
    ResizeAIDBClusterModelResponseBody(ResizeAIDBClusterModelResponseBody &&) = default ;
    ResizeAIDBClusterModelResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ResizeAIDBClusterModelResponseBody() = default ;
    ResizeAIDBClusterModelResponseBody& operator=(const ResizeAIDBClusterModelResponseBody &) = default ;
    ResizeAIDBClusterModelResponseBody& operator=(ResizeAIDBClusterModelResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PricingPreview : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PricingPreview& obj) { 
        DARABONBA_PTR_TO_JSON(Currency, currency_);
        DARABONBA_PTR_TO_JSON(CurrentPrice, currentPrice_);
        DARABONBA_PTR_TO_JSON(PlannedPrice, plannedPrice_);
        DARABONBA_PTR_TO_JSON(PricingCycle, pricingCycle_);
      };
      friend void from_json(const Darabonba::Json& j, PricingPreview& obj) { 
        DARABONBA_PTR_FROM_JSON(Currency, currency_);
        DARABONBA_PTR_FROM_JSON(CurrentPrice, currentPrice_);
        DARABONBA_PTR_FROM_JSON(PlannedPrice, plannedPrice_);
        DARABONBA_PTR_FROM_JSON(PricingCycle, pricingCycle_);
      };
      PricingPreview() = default ;
      PricingPreview(const PricingPreview &) = default ;
      PricingPreview(PricingPreview &&) = default ;
      PricingPreview(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PricingPreview() = default ;
      PricingPreview& operator=(const PricingPreview &) = default ;
      PricingPreview& operator=(PricingPreview &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->currency_ == nullptr
        && this->currentPrice_ == nullptr && this->plannedPrice_ == nullptr && this->pricingCycle_ == nullptr; };
      // currency Field Functions 
      bool hasCurrency() const { return this->currency_ != nullptr;};
      void deleteCurrency() { this->currency_ = nullptr;};
      inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
      inline PricingPreview& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


      // currentPrice Field Functions 
      bool hasCurrentPrice() const { return this->currentPrice_ != nullptr;};
      void deleteCurrentPrice() { this->currentPrice_ = nullptr;};
      inline string getCurrentPrice() const { DARABONBA_PTR_GET_DEFAULT(currentPrice_, "") };
      inline PricingPreview& setCurrentPrice(string currentPrice) { DARABONBA_PTR_SET_VALUE(currentPrice_, currentPrice) };


      // plannedPrice Field Functions 
      bool hasPlannedPrice() const { return this->plannedPrice_ != nullptr;};
      void deletePlannedPrice() { this->plannedPrice_ = nullptr;};
      inline string getPlannedPrice() const { DARABONBA_PTR_GET_DEFAULT(plannedPrice_, "") };
      inline PricingPreview& setPlannedPrice(string plannedPrice) { DARABONBA_PTR_SET_VALUE(plannedPrice_, plannedPrice) };


      // pricingCycle Field Functions 
      bool hasPricingCycle() const { return this->pricingCycle_ != nullptr;};
      void deletePricingCycle() { this->pricingCycle_ = nullptr;};
      inline string getPricingCycle() const { DARABONBA_PTR_GET_DEFAULT(pricingCycle_, "") };
      inline PricingPreview& setPricingCycle(string pricingCycle) { DARABONBA_PTR_SET_VALUE(pricingCycle_, pricingCycle) };


    protected:
      // The currency of the quote.
      shared_ptr<string> currency_ {};
      // The discounted monthly price for the current capacity, in CNY.
      shared_ptr<string> currentPrice_ {};
      // The discounted monthly price for the planned capacity, in CNY.
      shared_ptr<string> plannedPrice_ {};
      // The pricing cycle.
      shared_ptr<string> pricingCycle_ {};
    };

    virtual bool empty() const override { return this->currentCapacity_ == nullptr
        && this->DBClusterId_ == nullptr && this->dryRun_ == nullptr && this->plannedCapacity_ == nullptr && this->poolHitCapacity_ == nullptr && this->poolHitRatio_ == nullptr
        && this->pricingPreview_ == nullptr && this->requestId_ == nullptr && this->requiredDelta_ == nullptr && this->targetCapacity_ == nullptr; };
    // currentCapacity Field Functions 
    bool hasCurrentCapacity() const { return this->currentCapacity_ != nullptr;};
    void deleteCurrentCapacity() { this->currentCapacity_ = nullptr;};
    inline int64_t getCurrentCapacity() const { DARABONBA_PTR_GET_DEFAULT(currentCapacity_, 0L) };
    inline ResizeAIDBClusterModelResponseBody& setCurrentCapacity(int64_t currentCapacity) { DARABONBA_PTR_SET_VALUE(currentCapacity_, currentCapacity) };


    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline ResizeAIDBClusterModelResponseBody& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline ResizeAIDBClusterModelResponseBody& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // plannedCapacity Field Functions 
    bool hasPlannedCapacity() const { return this->plannedCapacity_ != nullptr;};
    void deletePlannedCapacity() { this->plannedCapacity_ = nullptr;};
    inline int64_t getPlannedCapacity() const { DARABONBA_PTR_GET_DEFAULT(plannedCapacity_, 0L) };
    inline ResizeAIDBClusterModelResponseBody& setPlannedCapacity(int64_t plannedCapacity) { DARABONBA_PTR_SET_VALUE(plannedCapacity_, plannedCapacity) };


    // poolHitCapacity Field Functions 
    bool hasPoolHitCapacity() const { return this->poolHitCapacity_ != nullptr;};
    void deletePoolHitCapacity() { this->poolHitCapacity_ = nullptr;};
    inline int64_t getPoolHitCapacity() const { DARABONBA_PTR_GET_DEFAULT(poolHitCapacity_, 0L) };
    inline ResizeAIDBClusterModelResponseBody& setPoolHitCapacity(int64_t poolHitCapacity) { DARABONBA_PTR_SET_VALUE(poolHitCapacity_, poolHitCapacity) };


    // poolHitRatio Field Functions 
    bool hasPoolHitRatio() const { return this->poolHitRatio_ != nullptr;};
    void deletePoolHitRatio() { this->poolHitRatio_ = nullptr;};
    inline double getPoolHitRatio() const { DARABONBA_PTR_GET_DEFAULT(poolHitRatio_, 0.0) };
    inline ResizeAIDBClusterModelResponseBody& setPoolHitRatio(double poolHitRatio) { DARABONBA_PTR_SET_VALUE(poolHitRatio_, poolHitRatio) };


    // pricingPreview Field Functions 
    bool hasPricingPreview() const { return this->pricingPreview_ != nullptr;};
    void deletePricingPreview() { this->pricingPreview_ = nullptr;};
    inline const ResizeAIDBClusterModelResponseBody::PricingPreview & getPricingPreview() const { DARABONBA_PTR_GET_CONST(pricingPreview_, ResizeAIDBClusterModelResponseBody::PricingPreview) };
    inline ResizeAIDBClusterModelResponseBody::PricingPreview getPricingPreview() { DARABONBA_PTR_GET(pricingPreview_, ResizeAIDBClusterModelResponseBody::PricingPreview) };
    inline ResizeAIDBClusterModelResponseBody& setPricingPreview(const ResizeAIDBClusterModelResponseBody::PricingPreview & pricingPreview) { DARABONBA_PTR_SET_VALUE(pricingPreview_, pricingPreview) };
    inline ResizeAIDBClusterModelResponseBody& setPricingPreview(ResizeAIDBClusterModelResponseBody::PricingPreview && pricingPreview) { DARABONBA_PTR_SET_RVALUE(pricingPreview_, pricingPreview) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ResizeAIDBClusterModelResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // requiredDelta Field Functions 
    bool hasRequiredDelta() const { return this->requiredDelta_ != nullptr;};
    void deleteRequiredDelta() { this->requiredDelta_ = nullptr;};
    inline int64_t getRequiredDelta() const { DARABONBA_PTR_GET_DEFAULT(requiredDelta_, 0L) };
    inline ResizeAIDBClusterModelResponseBody& setRequiredDelta(int64_t requiredDelta) { DARABONBA_PTR_SET_VALUE(requiredDelta_, requiredDelta) };


    // targetCapacity Field Functions 
    bool hasTargetCapacity() const { return this->targetCapacity_ != nullptr;};
    void deleteTargetCapacity() { this->targetCapacity_ = nullptr;};
    inline int64_t getTargetCapacity() const { DARABONBA_PTR_GET_DEFAULT(targetCapacity_, 0L) };
    inline ResizeAIDBClusterModelResponseBody& setTargetCapacity(int64_t targetCapacity) { DARABONBA_PTR_SET_VALUE(targetCapacity_, targetCapacity) };


  protected:
    // The current measured capacity of the instance. This parameter is returned only when DryRun is set to true.
    shared_ptr<int64_t> currentCapacity_ {};
    // The ID of the PolarDB AI 3.0 logical instance.
    shared_ptr<string> DBClusterId_ {};
    // Indicates whether the current request performs a capacity trial run only.
    shared_ptr<bool> dryRun_ {};
    // The total planned capacity. This parameter may be returned for both trial runs and formal submissions. A null value indicates that planning is unavailable.
    shared_ptr<int64_t> plannedCapacity_ {};
    // The capacity that can be directly borrowed from the resource pool without reshaping. This parameter is returned only when DryRun is set to true.
    shared_ptr<int64_t> poolHitCapacity_ {};
    // The direct hit ratio of the resource pool. Valid values: 0 to 1. This parameter is returned only when DryRun is set to true.
    shared_ptr<double> poolHitRatio_ {};
    // The monthly pricing preview for the current and planned capacities. This parameter is returned only when DryRun is set to true and a reliable quote is available.
    shared_ptr<ResizeAIDBClusterModelResponseBody::PricingPreview> pricingPreview_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The positive difference between the target capacity and the current capacity. This parameter is returned only when DryRun is set to true.
    shared_ptr<int64_t> requiredDelta_ {};
    // The target total capacity.
    shared_ptr<int64_t> targetCapacity_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
