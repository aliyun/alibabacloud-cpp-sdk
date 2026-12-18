// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESEARCHSERVERLESSCONFRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESEARCHSERVERLESSCONFRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class DescribeSearchServerlessConfResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSearchServerlessConfResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(DBSearchClusterId, DBSearchClusterId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ScaleMax, scaleMax_);
      DARABONBA_PTR_TO_JSON(ScaleMin, scaleMin_);
      DARABONBA_PTR_TO_JSON(ServerlessRuleCpuEnlargeThreshold, serverlessRuleCpuEnlargeThreshold_);
      DARABONBA_PTR_TO_JSON(ServerlessRuleCpuShrinkThreshold, serverlessRuleCpuShrinkThreshold_);
      DARABONBA_PTR_TO_JSON(ServerlessRuleMode, serverlessRuleMode_);
      DARABONBA_PTR_TO_JSON(Switchs, switchs_);
      DARABONBA_PTR_TO_JSON(TraditionalScaleMaxThreshold, traditionalScaleMaxThreshold_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSearchServerlessConfResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(DBSearchClusterId, DBSearchClusterId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ScaleMax, scaleMax_);
      DARABONBA_PTR_FROM_JSON(ScaleMin, scaleMin_);
      DARABONBA_PTR_FROM_JSON(ServerlessRuleCpuEnlargeThreshold, serverlessRuleCpuEnlargeThreshold_);
      DARABONBA_PTR_FROM_JSON(ServerlessRuleCpuShrinkThreshold, serverlessRuleCpuShrinkThreshold_);
      DARABONBA_PTR_FROM_JSON(ServerlessRuleMode, serverlessRuleMode_);
      DARABONBA_PTR_FROM_JSON(Switchs, switchs_);
      DARABONBA_PTR_FROM_JSON(TraditionalScaleMaxThreshold, traditionalScaleMaxThreshold_);
    };
    DescribeSearchServerlessConfResponseBody() = default ;
    DescribeSearchServerlessConfResponseBody(const DescribeSearchServerlessConfResponseBody &) = default ;
    DescribeSearchServerlessConfResponseBody(DescribeSearchServerlessConfResponseBody &&) = default ;
    DescribeSearchServerlessConfResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSearchServerlessConfResponseBody() = default ;
    DescribeSearchServerlessConfResponseBody& operator=(const DescribeSearchServerlessConfResponseBody &) = default ;
    DescribeSearchServerlessConfResponseBody& operator=(DescribeSearchServerlessConfResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBClusterId_ == nullptr
        && this->DBSearchClusterId_ == nullptr && this->requestId_ == nullptr && this->scaleMax_ == nullptr && this->scaleMin_ == nullptr && this->serverlessRuleCpuEnlargeThreshold_ == nullptr
        && this->serverlessRuleCpuShrinkThreshold_ == nullptr && this->serverlessRuleMode_ == nullptr && this->switchs_ == nullptr && this->traditionalScaleMaxThreshold_ == nullptr; };
    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline DescribeSearchServerlessConfResponseBody& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // DBSearchClusterId Field Functions 
    bool hasDBSearchClusterId() const { return this->DBSearchClusterId_ != nullptr;};
    void deleteDBSearchClusterId() { this->DBSearchClusterId_ = nullptr;};
    inline string getDBSearchClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBSearchClusterId_, "") };
    inline DescribeSearchServerlessConfResponseBody& setDBSearchClusterId(string DBSearchClusterId) { DARABONBA_PTR_SET_VALUE(DBSearchClusterId_, DBSearchClusterId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSearchServerlessConfResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // scaleMax Field Functions 
    bool hasScaleMax() const { return this->scaleMax_ != nullptr;};
    void deleteScaleMax() { this->scaleMax_ = nullptr;};
    inline string getScaleMax() const { DARABONBA_PTR_GET_DEFAULT(scaleMax_, "") };
    inline DescribeSearchServerlessConfResponseBody& setScaleMax(string scaleMax) { DARABONBA_PTR_SET_VALUE(scaleMax_, scaleMax) };


    // scaleMin Field Functions 
    bool hasScaleMin() const { return this->scaleMin_ != nullptr;};
    void deleteScaleMin() { this->scaleMin_ = nullptr;};
    inline string getScaleMin() const { DARABONBA_PTR_GET_DEFAULT(scaleMin_, "") };
    inline DescribeSearchServerlessConfResponseBody& setScaleMin(string scaleMin) { DARABONBA_PTR_SET_VALUE(scaleMin_, scaleMin) };


    // serverlessRuleCpuEnlargeThreshold Field Functions 
    bool hasServerlessRuleCpuEnlargeThreshold() const { return this->serverlessRuleCpuEnlargeThreshold_ != nullptr;};
    void deleteServerlessRuleCpuEnlargeThreshold() { this->serverlessRuleCpuEnlargeThreshold_ = nullptr;};
    inline int32_t getServerlessRuleCpuEnlargeThreshold() const { DARABONBA_PTR_GET_DEFAULT(serverlessRuleCpuEnlargeThreshold_, 0) };
    inline DescribeSearchServerlessConfResponseBody& setServerlessRuleCpuEnlargeThreshold(int32_t serverlessRuleCpuEnlargeThreshold) { DARABONBA_PTR_SET_VALUE(serverlessRuleCpuEnlargeThreshold_, serverlessRuleCpuEnlargeThreshold) };


    // serverlessRuleCpuShrinkThreshold Field Functions 
    bool hasServerlessRuleCpuShrinkThreshold() const { return this->serverlessRuleCpuShrinkThreshold_ != nullptr;};
    void deleteServerlessRuleCpuShrinkThreshold() { this->serverlessRuleCpuShrinkThreshold_ = nullptr;};
    inline int32_t getServerlessRuleCpuShrinkThreshold() const { DARABONBA_PTR_GET_DEFAULT(serverlessRuleCpuShrinkThreshold_, 0) };
    inline DescribeSearchServerlessConfResponseBody& setServerlessRuleCpuShrinkThreshold(int32_t serverlessRuleCpuShrinkThreshold) { DARABONBA_PTR_SET_VALUE(serverlessRuleCpuShrinkThreshold_, serverlessRuleCpuShrinkThreshold) };


    // serverlessRuleMode Field Functions 
    bool hasServerlessRuleMode() const { return this->serverlessRuleMode_ != nullptr;};
    void deleteServerlessRuleMode() { this->serverlessRuleMode_ = nullptr;};
    inline string getServerlessRuleMode() const { DARABONBA_PTR_GET_DEFAULT(serverlessRuleMode_, "") };
    inline DescribeSearchServerlessConfResponseBody& setServerlessRuleMode(string serverlessRuleMode) { DARABONBA_PTR_SET_VALUE(serverlessRuleMode_, serverlessRuleMode) };


    // switchs Field Functions 
    bool hasSwitchs() const { return this->switchs_ != nullptr;};
    void deleteSwitchs() { this->switchs_ = nullptr;};
    inline string getSwitchs() const { DARABONBA_PTR_GET_DEFAULT(switchs_, "") };
    inline DescribeSearchServerlessConfResponseBody& setSwitchs(string switchs) { DARABONBA_PTR_SET_VALUE(switchs_, switchs) };


    // traditionalScaleMaxThreshold Field Functions 
    bool hasTraditionalScaleMaxThreshold() const { return this->traditionalScaleMaxThreshold_ != nullptr;};
    void deleteTraditionalScaleMaxThreshold() { this->traditionalScaleMaxThreshold_ = nullptr;};
    inline string getTraditionalScaleMaxThreshold() const { DARABONBA_PTR_GET_DEFAULT(traditionalScaleMaxThreshold_, "") };
    inline DescribeSearchServerlessConfResponseBody& setTraditionalScaleMaxThreshold(string traditionalScaleMaxThreshold) { DARABONBA_PTR_SET_VALUE(traditionalScaleMaxThreshold_, traditionalScaleMaxThreshold) };


  protected:
    // The ID of the PolarDB primary cluster to which the Search cluster belongs. This corresponds to the DBClusterId parameter in the request.
    shared_ptr<string> DBClusterId_ {};
    // The ID of the Search cluster queried through the association with the PolarDB primary cluster.
    shared_ptr<string> DBSearchClusterId_ {};
    // The unique identifier of the request, which is used to locate the request. This is not a background task ID.
    shared_ptr<string> requestId_ {};
    // The upper limit of additional elastic PCUs per node, in PCUs. This value does not include defined specifications. If the feature is enabled, this value indicates the current saved upper limit of additional elastic PCUs. If the feature is disabled, this value indicates the maximum allowed additional elastic PCUs for the instance, which serves as a reference for enabling the feature. A non-zero value does not indicate that the feature is enabled. Use TraditionalScaleMaxThreshold to validate the upper limit setting during modification.
    shared_ptr<string> scaleMax_ {};
    // The lower limit of additional elastic PCUs per node, in PCUs. This value does not include defined specifications. If the feature is enabled, this value indicates the current saved lower limit of additional elastic PCUs. If the feature is disabled, this value is 0. You cannot determine whether the feature is enabled based solely on this value.
    shared_ptr<string> scaleMin_ {};
    // The current saved CPU scale-up threshold of Search, in percentage. This field may not be returned if the feature is disabled.
    shared_ptr<int32_t> serverlessRuleCpuEnlargeThreshold_ {};
    // The current saved CPU scale-down threshold of Search, in percentage. This field may not be returned if the feature is disabled.
    shared_ptr<int32_t> serverlessRuleCpuShrinkThreshold_ {};
    // The current saved elastic sensitivity of Search. Valid values: normal: Standard. flexible: Sensitive. This field may not be returned if the feature is disabled.
    shared_ptr<string> serverlessRuleMode_ {};
    // The enabling status of Search Serverless. A value of 1 indicates that the feature is enabled. A value of 0 indicates that the feature is disabled or not enabled. This field does not indicate the current PCU usage or the execution status of background tasks.
    shared_ptr<string> switchs_ {};
    // The maximum allowed additional elastic PCUs for the current instance, in PCUs. This value does not include defined specifications. This value is returned regardless of whether the feature is enabled or disabled. It is used to validate ScaleMax and does not represent the current configuration value or actual usage. The value is dynamically determined based on global configurations, customer UID policies, and instance configurations. Instance configurations have the highest priority.
    shared_ptr<string> traditionalScaleMaxThreshold_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
