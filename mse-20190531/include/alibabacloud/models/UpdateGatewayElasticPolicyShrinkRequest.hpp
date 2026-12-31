// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEGATEWAYELASTICPOLICYSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEGATEWAYELASTICPOLICYSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mse20190531
{
namespace Models
{
  class UpdateGatewayElasticPolicyShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateGatewayElasticPolicyShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_TO_JSON(Elastic, elastic_);
      DARABONBA_PTR_TO_JSON(ElasticType, elasticType_);
      DARABONBA_PTR_TO_JSON(EnableScaleTimePolicyList, enableScaleTimePolicyListShrink_);
      DARABONBA_PTR_TO_JSON(GatewayUniqueId, gatewayUniqueId_);
      DARABONBA_PTR_TO_JSON(LoadWarningThreshold, loadWarningThreshold_);
      DARABONBA_PTR_TO_JSON(MaxReplica, maxReplica_);
      DARABONBA_PTR_TO_JSON(TimePolicyList, timePolicyListShrink_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateGatewayElasticPolicyShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_FROM_JSON(Elastic, elastic_);
      DARABONBA_PTR_FROM_JSON(ElasticType, elasticType_);
      DARABONBA_PTR_FROM_JSON(EnableScaleTimePolicyList, enableScaleTimePolicyListShrink_);
      DARABONBA_PTR_FROM_JSON(GatewayUniqueId, gatewayUniqueId_);
      DARABONBA_PTR_FROM_JSON(LoadWarningThreshold, loadWarningThreshold_);
      DARABONBA_PTR_FROM_JSON(MaxReplica, maxReplica_);
      DARABONBA_PTR_FROM_JSON(TimePolicyList, timePolicyListShrink_);
    };
    UpdateGatewayElasticPolicyShrinkRequest() = default ;
    UpdateGatewayElasticPolicyShrinkRequest(const UpdateGatewayElasticPolicyShrinkRequest &) = default ;
    UpdateGatewayElasticPolicyShrinkRequest(UpdateGatewayElasticPolicyShrinkRequest &&) = default ;
    UpdateGatewayElasticPolicyShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateGatewayElasticPolicyShrinkRequest() = default ;
    UpdateGatewayElasticPolicyShrinkRequest& operator=(const UpdateGatewayElasticPolicyShrinkRequest &) = default ;
    UpdateGatewayElasticPolicyShrinkRequest& operator=(UpdateGatewayElasticPolicyShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->acceptLanguage_ == nullptr
        && this->elastic_ == nullptr && this->elasticType_ == nullptr && this->enableScaleTimePolicyListShrink_ == nullptr && this->gatewayUniqueId_ == nullptr && this->loadWarningThreshold_ == nullptr
        && this->maxReplica_ == nullptr && this->timePolicyListShrink_ == nullptr; };
    // acceptLanguage Field Functions 
    bool hasAcceptLanguage() const { return this->acceptLanguage_ != nullptr;};
    void deleteAcceptLanguage() { this->acceptLanguage_ = nullptr;};
    inline string getAcceptLanguage() const { DARABONBA_PTR_GET_DEFAULT(acceptLanguage_, "") };
    inline UpdateGatewayElasticPolicyShrinkRequest& setAcceptLanguage(string acceptLanguage) { DARABONBA_PTR_SET_VALUE(acceptLanguage_, acceptLanguage) };


    // elastic Field Functions 
    bool hasElastic() const { return this->elastic_ != nullptr;};
    void deleteElastic() { this->elastic_ = nullptr;};
    inline bool getElastic() const { DARABONBA_PTR_GET_DEFAULT(elastic_, false) };
    inline UpdateGatewayElasticPolicyShrinkRequest& setElastic(bool elastic) { DARABONBA_PTR_SET_VALUE(elastic_, elastic) };


    // elasticType Field Functions 
    bool hasElasticType() const { return this->elasticType_ != nullptr;};
    void deleteElasticType() { this->elasticType_ = nullptr;};
    inline string getElasticType() const { DARABONBA_PTR_GET_DEFAULT(elasticType_, "") };
    inline UpdateGatewayElasticPolicyShrinkRequest& setElasticType(string elasticType) { DARABONBA_PTR_SET_VALUE(elasticType_, elasticType) };


    // enableScaleTimePolicyListShrink Field Functions 
    bool hasEnableScaleTimePolicyListShrink() const { return this->enableScaleTimePolicyListShrink_ != nullptr;};
    void deleteEnableScaleTimePolicyListShrink() { this->enableScaleTimePolicyListShrink_ = nullptr;};
    inline string getEnableScaleTimePolicyListShrink() const { DARABONBA_PTR_GET_DEFAULT(enableScaleTimePolicyListShrink_, "") };
    inline UpdateGatewayElasticPolicyShrinkRequest& setEnableScaleTimePolicyListShrink(string enableScaleTimePolicyListShrink) { DARABONBA_PTR_SET_VALUE(enableScaleTimePolicyListShrink_, enableScaleTimePolicyListShrink) };


    // gatewayUniqueId Field Functions 
    bool hasGatewayUniqueId() const { return this->gatewayUniqueId_ != nullptr;};
    void deleteGatewayUniqueId() { this->gatewayUniqueId_ = nullptr;};
    inline string getGatewayUniqueId() const { DARABONBA_PTR_GET_DEFAULT(gatewayUniqueId_, "") };
    inline UpdateGatewayElasticPolicyShrinkRequest& setGatewayUniqueId(string gatewayUniqueId) { DARABONBA_PTR_SET_VALUE(gatewayUniqueId_, gatewayUniqueId) };


    // loadWarningThreshold Field Functions 
    bool hasLoadWarningThreshold() const { return this->loadWarningThreshold_ != nullptr;};
    void deleteLoadWarningThreshold() { this->loadWarningThreshold_ = nullptr;};
    inline bool getLoadWarningThreshold() const { DARABONBA_PTR_GET_DEFAULT(loadWarningThreshold_, false) };
    inline UpdateGatewayElasticPolicyShrinkRequest& setLoadWarningThreshold(bool loadWarningThreshold) { DARABONBA_PTR_SET_VALUE(loadWarningThreshold_, loadWarningThreshold) };


    // maxReplica Field Functions 
    bool hasMaxReplica() const { return this->maxReplica_ != nullptr;};
    void deleteMaxReplica() { this->maxReplica_ = nullptr;};
    inline int32_t getMaxReplica() const { DARABONBA_PTR_GET_DEFAULT(maxReplica_, 0) };
    inline UpdateGatewayElasticPolicyShrinkRequest& setMaxReplica(int32_t maxReplica) { DARABONBA_PTR_SET_VALUE(maxReplica_, maxReplica) };


    // timePolicyListShrink Field Functions 
    bool hasTimePolicyListShrink() const { return this->timePolicyListShrink_ != nullptr;};
    void deleteTimePolicyListShrink() { this->timePolicyListShrink_ = nullptr;};
    inline string getTimePolicyListShrink() const { DARABONBA_PTR_GET_DEFAULT(timePolicyListShrink_, "") };
    inline UpdateGatewayElasticPolicyShrinkRequest& setTimePolicyListShrink(string timePolicyListShrink) { DARABONBA_PTR_SET_VALUE(timePolicyListShrink_, timePolicyListShrink) };


  protected:
    // The language of the response. A value of zh indicates Chinese, and a value of en indicates English. Default value: zh.
    shared_ptr<string> acceptLanguage_ {};
    // Specifies whether to enable auto scaling. This parameter is required. A value of true indicates that auto scaling is enabled or the policy is updated. A value of false indicates shutdown. After auto scaling is disabled, no automatic release is performed on existing elastic nodes, and they continue to incur charges.
    shared_ptr<bool> elastic_ {};
    // The scaling method. This parameter is required when auto scaling is enabled. CronHPA indicates time-based scaling, and AutoHPA indicates load-based scaling.
    shared_ptr<string> elasticType_ {};
    // The time periods during which automatic scale-in is allowed daily. This parameter is required when you use AutoHPA. You can configure 1 to 3 non-overlapping time periods, which cannot cover the entire day. Automatic scale-out is still allowed outside these time periods.
    shared_ptr<string> enableScaleTimePolicyListShrink_ {};
    // The unique ID of the target gateway. This parameter is required. You can view the ID in the cloud-native gateway list in the MSE console.
    shared_ptr<string> gatewayUniqueId_ {};
    // Specifies the load watermark for scaling when you use AutoHPA. A value of true indicates that the warning watermark is used. A value of false indicates that the safe watermark is used.
    shared_ptr<bool> loadWarningThreshold_ {};
    // The maximum total number of nodes for the gateway when scaling based on load watermarks, including fixed nodes. This parameter is required when you use AutoHPA. The value must be greater than the number of fixed nodes. The default upper limit is twice the number of fixed nodes.
    shared_ptr<int32_t> maxReplica_ {};
    // The scheduled scaling policy executed daily based on UTC+8. This parameter is required when you use CronHPA. You can configure Settings for 1 to 3 time periods. Each period must be at least 2 hours long and can span across days. Time periods cannot overlap, and the start and end times cannot be duplicated. Commit the complete list of time periods when you update the policy.
    shared_ptr<string> timePolicyListShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mse20190531
#endif
