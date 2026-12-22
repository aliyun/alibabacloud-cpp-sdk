// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INCREASENODESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INCREASENODESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/ApplicationConfig.hpp>
#include <alibabacloud/models/Promotion.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Emr20210320
{
namespace Models
{
  class IncreaseNodesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const IncreaseNodesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ApplicationConfigs, applicationConfigs_);
      DARABONBA_PTR_TO_JSON(AutoPayOrder, autoPayOrder_);
      DARABONBA_PTR_TO_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(IncreaseNodeCount, increaseNodeCount_);
      DARABONBA_PTR_TO_JSON(MinIncreaseNodeCount, minIncreaseNodeCount_);
      DARABONBA_PTR_TO_JSON(NodeGroupId, nodeGroupId_);
      DARABONBA_PTR_TO_JSON(PaymentDuration, paymentDuration_);
      DARABONBA_PTR_TO_JSON(PaymentDurationUnit, paymentDurationUnit_);
      DARABONBA_PTR_TO_JSON(Promotions, promotions_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, IncreaseNodesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ApplicationConfigs, applicationConfigs_);
      DARABONBA_PTR_FROM_JSON(AutoPayOrder, autoPayOrder_);
      DARABONBA_PTR_FROM_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(IncreaseNodeCount, increaseNodeCount_);
      DARABONBA_PTR_FROM_JSON(MinIncreaseNodeCount, minIncreaseNodeCount_);
      DARABONBA_PTR_FROM_JSON(NodeGroupId, nodeGroupId_);
      DARABONBA_PTR_FROM_JSON(PaymentDuration, paymentDuration_);
      DARABONBA_PTR_FROM_JSON(PaymentDurationUnit, paymentDurationUnit_);
      DARABONBA_PTR_FROM_JSON(Promotions, promotions_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    IncreaseNodesRequest() = default ;
    IncreaseNodesRequest(const IncreaseNodesRequest &) = default ;
    IncreaseNodesRequest(IncreaseNodesRequest &&) = default ;
    IncreaseNodesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~IncreaseNodesRequest() = default ;
    IncreaseNodesRequest& operator=(const IncreaseNodesRequest &) = default ;
    IncreaseNodesRequest& operator=(IncreaseNodesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->applicationConfigs_ == nullptr
        && this->autoPayOrder_ == nullptr && this->autoRenew_ == nullptr && this->clusterId_ == nullptr && this->increaseNodeCount_ == nullptr && this->minIncreaseNodeCount_ == nullptr
        && this->nodeGroupId_ == nullptr && this->paymentDuration_ == nullptr && this->paymentDurationUnit_ == nullptr && this->promotions_ == nullptr && this->regionId_ == nullptr; };
    // applicationConfigs Field Functions 
    bool hasApplicationConfigs() const { return this->applicationConfigs_ != nullptr;};
    void deleteApplicationConfigs() { this->applicationConfigs_ = nullptr;};
    inline const vector<ApplicationConfig> & getApplicationConfigs() const { DARABONBA_PTR_GET_CONST(applicationConfigs_, vector<ApplicationConfig>) };
    inline vector<ApplicationConfig> getApplicationConfigs() { DARABONBA_PTR_GET(applicationConfigs_, vector<ApplicationConfig>) };
    inline IncreaseNodesRequest& setApplicationConfigs(const vector<ApplicationConfig> & applicationConfigs) { DARABONBA_PTR_SET_VALUE(applicationConfigs_, applicationConfigs) };
    inline IncreaseNodesRequest& setApplicationConfigs(vector<ApplicationConfig> && applicationConfigs) { DARABONBA_PTR_SET_RVALUE(applicationConfigs_, applicationConfigs) };


    // autoPayOrder Field Functions 
    bool hasAutoPayOrder() const { return this->autoPayOrder_ != nullptr;};
    void deleteAutoPayOrder() { this->autoPayOrder_ = nullptr;};
    inline bool getAutoPayOrder() const { DARABONBA_PTR_GET_DEFAULT(autoPayOrder_, false) };
    inline IncreaseNodesRequest& setAutoPayOrder(bool autoPayOrder) { DARABONBA_PTR_SET_VALUE(autoPayOrder_, autoPayOrder) };


    // autoRenew Field Functions 
    bool hasAutoRenew() const { return this->autoRenew_ != nullptr;};
    void deleteAutoRenew() { this->autoRenew_ = nullptr;};
    inline bool getAutoRenew() const { DARABONBA_PTR_GET_DEFAULT(autoRenew_, false) };
    inline IncreaseNodesRequest& setAutoRenew(bool autoRenew) { DARABONBA_PTR_SET_VALUE(autoRenew_, autoRenew) };


    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline IncreaseNodesRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // increaseNodeCount Field Functions 
    bool hasIncreaseNodeCount() const { return this->increaseNodeCount_ != nullptr;};
    void deleteIncreaseNodeCount() { this->increaseNodeCount_ = nullptr;};
    inline int32_t getIncreaseNodeCount() const { DARABONBA_PTR_GET_DEFAULT(increaseNodeCount_, 0) };
    inline IncreaseNodesRequest& setIncreaseNodeCount(int32_t increaseNodeCount) { DARABONBA_PTR_SET_VALUE(increaseNodeCount_, increaseNodeCount) };


    // minIncreaseNodeCount Field Functions 
    bool hasMinIncreaseNodeCount() const { return this->minIncreaseNodeCount_ != nullptr;};
    void deleteMinIncreaseNodeCount() { this->minIncreaseNodeCount_ = nullptr;};
    inline int32_t getMinIncreaseNodeCount() const { DARABONBA_PTR_GET_DEFAULT(minIncreaseNodeCount_, 0) };
    inline IncreaseNodesRequest& setMinIncreaseNodeCount(int32_t minIncreaseNodeCount) { DARABONBA_PTR_SET_VALUE(minIncreaseNodeCount_, minIncreaseNodeCount) };


    // nodeGroupId Field Functions 
    bool hasNodeGroupId() const { return this->nodeGroupId_ != nullptr;};
    void deleteNodeGroupId() { this->nodeGroupId_ = nullptr;};
    inline string getNodeGroupId() const { DARABONBA_PTR_GET_DEFAULT(nodeGroupId_, "") };
    inline IncreaseNodesRequest& setNodeGroupId(string nodeGroupId) { DARABONBA_PTR_SET_VALUE(nodeGroupId_, nodeGroupId) };


    // paymentDuration Field Functions 
    bool hasPaymentDuration() const { return this->paymentDuration_ != nullptr;};
    void deletePaymentDuration() { this->paymentDuration_ = nullptr;};
    inline int32_t getPaymentDuration() const { DARABONBA_PTR_GET_DEFAULT(paymentDuration_, 0) };
    inline IncreaseNodesRequest& setPaymentDuration(int32_t paymentDuration) { DARABONBA_PTR_SET_VALUE(paymentDuration_, paymentDuration) };


    // paymentDurationUnit Field Functions 
    bool hasPaymentDurationUnit() const { return this->paymentDurationUnit_ != nullptr;};
    void deletePaymentDurationUnit() { this->paymentDurationUnit_ = nullptr;};
    inline string getPaymentDurationUnit() const { DARABONBA_PTR_GET_DEFAULT(paymentDurationUnit_, "") };
    inline IncreaseNodesRequest& setPaymentDurationUnit(string paymentDurationUnit) { DARABONBA_PTR_SET_VALUE(paymentDurationUnit_, paymentDurationUnit) };


    // promotions Field Functions 
    bool hasPromotions() const { return this->promotions_ != nullptr;};
    void deletePromotions() { this->promotions_ = nullptr;};
    inline const vector<Promotion> & getPromotions() const { DARABONBA_PTR_GET_CONST(promotions_, vector<Promotion>) };
    inline vector<Promotion> getPromotions() { DARABONBA_PTR_GET(promotions_, vector<Promotion>) };
    inline IncreaseNodesRequest& setPromotions(const vector<Promotion> & promotions) { DARABONBA_PTR_SET_VALUE(promotions_, promotions) };
    inline IncreaseNodesRequest& setPromotions(vector<Promotion> && promotions) { DARABONBA_PTR_SET_RVALUE(promotions_, promotions) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline IncreaseNodesRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The application configurations. The value of N (the number of array elements) ranges from 1 to 1000.
    shared_ptr<vector<ApplicationConfig>> applicationConfigs_ {};
    // Specifies whether to enable automatic payment for the order involved in this scale-out operation. This parameter takes effect only when the PaymentType parameter of the node group is set to Subscription. Valid values:
    // - true: Enables automatic payment for the order involved in this operation.
    // - false: Disables automatic payment for the order involved in this operation.
    // 
    // Default value: false.
    shared_ptr<bool> autoPayOrder_ {};
    // Specifies whether to enable auto-renewal for the nodes added in this scale-out operation. Default value: false. Valid values:
    // - true: Enables auto-renewal.
    // - false: Disables auto-renewal.
    shared_ptr<bool> autoRenew_ {};
    // The cluster ID.
    // 
    // This parameter is required.
    shared_ptr<string> clusterId_ {};
    // The number of nodes. The number of incremental nodes for this scale-out operation. Valid values: 1 to 500.
    // 
    // This parameter is required.
    shared_ptr<int32_t> increaseNodeCount_ {};
    // The minimum number of nodes accepted for this scale-out operation. Valid values: 1 to 500.
    // 
    // - If this parameter is specified and the ECS inventory is less than the value of IncreaseNodeCount, the scale-out process attempts to create the number of nodes specified by MinIncreaseNodeCount, and the process status is displayed as partially successful PARTIAL_COMPLETED.
    // - If this parameter is not specified and the ECS inventory is less than the value of IncreaseNodeCount, the scale-out process fails and the status is displayed as failed FAILED.
    shared_ptr<int32_t> minIncreaseNodeCount_ {};
    // The node group ID. The target node group to scale out.
    // 
    // This parameter is required.
    shared_ptr<string> nodeGroupId_ {};
    // The payment duration. When the PaymentDurationUnit parameter is set to Month, valid values are 1, 2, 3, 4, 5, 6, 7, 8, 9, 12, 24, 36, 48, and 60.
    shared_ptr<int32_t> paymentDuration_ {};
    // The unit of the payment duration. Valid values:
    // - Month: Month.
    shared_ptr<string> paymentDurationUnit_ {};
    // The list of coupons.
    shared_ptr<vector<Promotion>> promotions_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Emr20210320
#endif
