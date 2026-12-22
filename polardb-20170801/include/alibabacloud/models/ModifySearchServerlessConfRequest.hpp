// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYSEARCHSERVERLESSCONFREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYSEARCHSERVERLESSCONFREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class ModifySearchServerlessConfRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifySearchServerlessConfRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(ScaleMax, scaleMax_);
      DARABONBA_PTR_TO_JSON(ScaleMin, scaleMin_);
      DARABONBA_PTR_TO_JSON(ServerlessRuleCpuEnlargeThreshold, serverlessRuleCpuEnlargeThreshold_);
      DARABONBA_PTR_TO_JSON(ServerlessRuleCpuShrinkThreshold, serverlessRuleCpuShrinkThreshold_);
      DARABONBA_PTR_TO_JSON(ServerlessRuleMode, serverlessRuleMode_);
    };
    friend void from_json(const Darabonba::Json& j, ModifySearchServerlessConfRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(ScaleMax, scaleMax_);
      DARABONBA_PTR_FROM_JSON(ScaleMin, scaleMin_);
      DARABONBA_PTR_FROM_JSON(ServerlessRuleCpuEnlargeThreshold, serverlessRuleCpuEnlargeThreshold_);
      DARABONBA_PTR_FROM_JSON(ServerlessRuleCpuShrinkThreshold, serverlessRuleCpuShrinkThreshold_);
      DARABONBA_PTR_FROM_JSON(ServerlessRuleMode, serverlessRuleMode_);
    };
    ModifySearchServerlessConfRequest() = default ;
    ModifySearchServerlessConfRequest(const ModifySearchServerlessConfRequest &) = default ;
    ModifySearchServerlessConfRequest(ModifySearchServerlessConfRequest &&) = default ;
    ModifySearchServerlessConfRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifySearchServerlessConfRequest() = default ;
    ModifySearchServerlessConfRequest& operator=(const ModifySearchServerlessConfRequest &) = default ;
    ModifySearchServerlessConfRequest& operator=(ModifySearchServerlessConfRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBClusterId_ == nullptr
        && this->scaleMax_ == nullptr && this->scaleMin_ == nullptr && this->serverlessRuleCpuEnlargeThreshold_ == nullptr && this->serverlessRuleCpuShrinkThreshold_ == nullptr && this->serverlessRuleMode_ == nullptr; };
    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline ModifySearchServerlessConfRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // scaleMax Field Functions 
    bool hasScaleMax() const { return this->scaleMax_ != nullptr;};
    void deleteScaleMax() { this->scaleMax_ = nullptr;};
    inline string getScaleMax() const { DARABONBA_PTR_GET_DEFAULT(scaleMax_, "") };
    inline ModifySearchServerlessConfRequest& setScaleMax(string scaleMax) { DARABONBA_PTR_SET_VALUE(scaleMax_, scaleMax) };


    // scaleMin Field Functions 
    bool hasScaleMin() const { return this->scaleMin_ != nullptr;};
    void deleteScaleMin() { this->scaleMin_ = nullptr;};
    inline string getScaleMin() const { DARABONBA_PTR_GET_DEFAULT(scaleMin_, "") };
    inline ModifySearchServerlessConfRequest& setScaleMin(string scaleMin) { DARABONBA_PTR_SET_VALUE(scaleMin_, scaleMin) };


    // serverlessRuleCpuEnlargeThreshold Field Functions 
    bool hasServerlessRuleCpuEnlargeThreshold() const { return this->serverlessRuleCpuEnlargeThreshold_ != nullptr;};
    void deleteServerlessRuleCpuEnlargeThreshold() { this->serverlessRuleCpuEnlargeThreshold_ = nullptr;};
    inline int32_t getServerlessRuleCpuEnlargeThreshold() const { DARABONBA_PTR_GET_DEFAULT(serverlessRuleCpuEnlargeThreshold_, 0) };
    inline ModifySearchServerlessConfRequest& setServerlessRuleCpuEnlargeThreshold(int32_t serverlessRuleCpuEnlargeThreshold) { DARABONBA_PTR_SET_VALUE(serverlessRuleCpuEnlargeThreshold_, serverlessRuleCpuEnlargeThreshold) };


    // serverlessRuleCpuShrinkThreshold Field Functions 
    bool hasServerlessRuleCpuShrinkThreshold() const { return this->serverlessRuleCpuShrinkThreshold_ != nullptr;};
    void deleteServerlessRuleCpuShrinkThreshold() { this->serverlessRuleCpuShrinkThreshold_ = nullptr;};
    inline int32_t getServerlessRuleCpuShrinkThreshold() const { DARABONBA_PTR_GET_DEFAULT(serverlessRuleCpuShrinkThreshold_, 0) };
    inline ModifySearchServerlessConfRequest& setServerlessRuleCpuShrinkThreshold(int32_t serverlessRuleCpuShrinkThreshold) { DARABONBA_PTR_SET_VALUE(serverlessRuleCpuShrinkThreshold_, serverlessRuleCpuShrinkThreshold) };


    // serverlessRuleMode Field Functions 
    bool hasServerlessRuleMode() const { return this->serverlessRuleMode_ != nullptr;};
    void deleteServerlessRuleMode() { this->serverlessRuleMode_ = nullptr;};
    inline string getServerlessRuleMode() const { DARABONBA_PTR_GET_DEFAULT(serverlessRuleMode_, "") };
    inline ModifySearchServerlessConfRequest& setServerlessRuleMode(string serverlessRuleMode) { DARABONBA_PTR_SET_VALUE(serverlessRuleMode_, serverlessRuleMode) };


  protected:
    // The ID of the parent PolarDB primary cluster, which is used to locate the associated Search cluster. This is not the Search cluster ID. This operation only manages Search and does not synchronize with DB serverless.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // The upper limit of additional elastic resources per Search node, in PCUs. This limit does not include the defined specifications. The value must be a non-negative number and a multiple of 0.5, cannot be less than the value of ScaleMin, and cannot exceed the TraditionalScaleMaxThreshold value returned by DescribeSearchServerlessConf. If the feature is enabled and this parameter is not specified, the original value is retained. If the feature is disabled and you want to enable it, you must specify this parameter together with ScaleMin. If you explicitly specify 0 for both ScaleMin and ScaleMax, the feature is disabled if it is enabled, or remains disabled if it is already disabled.
    shared_ptr<string> scaleMax_ {};
    // The lower limit of additional elastic resources per Search node, in PCUs. This limit does not include the defined specifications. The value must be a non-negative number and a multiple of 0.5, and cannot be greater than the value of ScaleMax. If the feature is enabled and this parameter is not specified, the original value is retained. If the feature is disabled and you want to enable it, you must specify this parameter together with ScaleMax. If you explicitly specify 0 for both ScaleMin and ScaleMax, the feature is disabled if it is enabled, or remains disabled if it is already disabled.
    shared_ptr<string> scaleMin_ {};
    // The CPU scale-up threshold, in percentage. The value must be an integer from 0 to 100. The value must be at least 30 percentage points higher than the CPU scale-down threshold. If the feature is enabled and this parameter is not specified, the original value is retained. If the feature is being enabled and this parameter is not specified, the default configurations of the Search enabling flow are used, and the default value is 80. The threshold is evaluated based on the elastic rule window, which does not mean that the scale-up is completed immediately after the threshold is reached.
    shared_ptr<int32_t> serverlessRuleCpuEnlargeThreshold_ {};
    // The CPU scale-down threshold, in percentage. The value must be an integer from 0 to 100. The value must be at least 30 percentage points lower than the CPU scale-up threshold. If the feature is enabled and this parameter is not specified, the original value is retained. If the feature is being enabled and this parameter is not specified, the default configurations of the Search enabling flow are used, and the default value is 50. The threshold is evaluated based on the elastic rule window, which does not mean that the scale-down is completed immediately after the threshold is reached.
    shared_ptr<int32_t> serverlessRuleCpuShrinkThreshold_ {};
    // The elastic sensitivity of Search. Valid values: normal (standard) and flexible (sensitive). If the feature is enabled and this parameter is not specified, the original value is retained. If the feature is being enabled and this parameter is not specified, the default configurations of the Search enabling flow are used. This value is saved independently of the database and does not perform automatic synchronization with the database.
    shared_ptr<string> serverlessRuleMode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
