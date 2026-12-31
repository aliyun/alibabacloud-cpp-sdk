// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEGATEWAYELASTICPOLICYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEGATEWAYELASTICPOLICYREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mse20190531
{
namespace Models
{
  class UpdateGatewayElasticPolicyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateGatewayElasticPolicyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_TO_JSON(Elastic, elastic_);
      DARABONBA_PTR_TO_JSON(ElasticType, elasticType_);
      DARABONBA_PTR_TO_JSON(EnableScaleTimePolicyList, enableScaleTimePolicyList_);
      DARABONBA_PTR_TO_JSON(GatewayUniqueId, gatewayUniqueId_);
      DARABONBA_PTR_TO_JSON(LoadWarningThreshold, loadWarningThreshold_);
      DARABONBA_PTR_TO_JSON(MaxReplica, maxReplica_);
      DARABONBA_PTR_TO_JSON(TimePolicyList, timePolicyList_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateGatewayElasticPolicyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_FROM_JSON(Elastic, elastic_);
      DARABONBA_PTR_FROM_JSON(ElasticType, elasticType_);
      DARABONBA_PTR_FROM_JSON(EnableScaleTimePolicyList, enableScaleTimePolicyList_);
      DARABONBA_PTR_FROM_JSON(GatewayUniqueId, gatewayUniqueId_);
      DARABONBA_PTR_FROM_JSON(LoadWarningThreshold, loadWarningThreshold_);
      DARABONBA_PTR_FROM_JSON(MaxReplica, maxReplica_);
      DARABONBA_PTR_FROM_JSON(TimePolicyList, timePolicyList_);
    };
    UpdateGatewayElasticPolicyRequest() = default ;
    UpdateGatewayElasticPolicyRequest(const UpdateGatewayElasticPolicyRequest &) = default ;
    UpdateGatewayElasticPolicyRequest(UpdateGatewayElasticPolicyRequest &&) = default ;
    UpdateGatewayElasticPolicyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateGatewayElasticPolicyRequest() = default ;
    UpdateGatewayElasticPolicyRequest& operator=(const UpdateGatewayElasticPolicyRequest &) = default ;
    UpdateGatewayElasticPolicyRequest& operator=(UpdateGatewayElasticPolicyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TimePolicyList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TimePolicyList& obj) { 
        DARABONBA_PTR_TO_JSON(DesiredReplica, desiredReplica_);
        DARABONBA_PTR_TO_JSON(EndTime, endTime_);
        DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      };
      friend void from_json(const Darabonba::Json& j, TimePolicyList& obj) { 
        DARABONBA_PTR_FROM_JSON(DesiredReplica, desiredReplica_);
        DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
        DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      };
      TimePolicyList() = default ;
      TimePolicyList(const TimePolicyList &) = default ;
      TimePolicyList(TimePolicyList &&) = default ;
      TimePolicyList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TimePolicyList() = default ;
      TimePolicyList& operator=(const TimePolicyList &) = default ;
      TimePolicyList& operator=(TimePolicyList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->desiredReplica_ == nullptr
        && this->endTime_ == nullptr && this->startTime_ == nullptr; };
      // desiredReplica Field Functions 
      bool hasDesiredReplica() const { return this->desiredReplica_ != nullptr;};
      void deleteDesiredReplica() { this->desiredReplica_ = nullptr;};
      inline int32_t getDesiredReplica() const { DARABONBA_PTR_GET_DEFAULT(desiredReplica_, 0) };
      inline TimePolicyList& setDesiredReplica(int32_t desiredReplica) { DARABONBA_PTR_SET_VALUE(desiredReplica_, desiredReplica) };


      // endTime Field Functions 
      bool hasEndTime() const { return this->endTime_ != nullptr;};
      void deleteEndTime() { this->endTime_ = nullptr;};
      inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
      inline TimePolicyList& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


      // startTime Field Functions 
      bool hasStartTime() const { return this->startTime_ != nullptr;};
      void deleteStartTime() { this->startTime_ = nullptr;};
      inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
      inline TimePolicyList& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    protected:
      // The target total number of nodes for the gateway during the time period, including fixed nodes. The value must be greater than the number of fixed nodes. The default upper limit is twice the number of fixed nodes. For example, if the gateway has 10 fixed nodes, setting this parameter to 20 indicates that 10 elastic nodes are added.
      shared_ptr<int32_t> desiredReplica_ {};
      // The end time for scheduled scale-out, based on UTC+8. The format is HH:mm in the 24-hour clock system. If the end time is earlier than the start time, it indicates that the period ends on the next day. After the time period ends, the gateway is scaled in to the fixed number of nodes.
      shared_ptr<string> endTime_ {};
      // The start time for scheduled scale-out, based on UTC+8. The format is HH:mm in the 24-hour clock system.
      shared_ptr<string> startTime_ {};
    };

    class EnableScaleTimePolicyList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const EnableScaleTimePolicyList& obj) { 
        DARABONBA_PTR_TO_JSON(EndTime, endTime_);
        DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      };
      friend void from_json(const Darabonba::Json& j, EnableScaleTimePolicyList& obj) { 
        DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
        DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      };
      EnableScaleTimePolicyList() = default ;
      EnableScaleTimePolicyList(const EnableScaleTimePolicyList &) = default ;
      EnableScaleTimePolicyList(EnableScaleTimePolicyList &&) = default ;
      EnableScaleTimePolicyList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~EnableScaleTimePolicyList() = default ;
      EnableScaleTimePolicyList& operator=(const EnableScaleTimePolicyList &) = default ;
      EnableScaleTimePolicyList& operator=(EnableScaleTimePolicyList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->endTime_ == nullptr
        && this->startTime_ == nullptr; };
      // endTime Field Functions 
      bool hasEndTime() const { return this->endTime_ != nullptr;};
      void deleteEndTime() { this->endTime_ = nullptr;};
      inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
      inline EnableScaleTimePolicyList& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


      // startTime Field Functions 
      bool hasStartTime() const { return this->startTime_ != nullptr;};
      void deleteStartTime() { this->startTime_ = nullptr;};
      inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
      inline EnableScaleTimePolicyList& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    protected:
      // The end time for allowed automatic scale-in, based on UTC+8. The format is HH:mm in the 24-hour clock system. If the end time is earlier than the start time, it indicates that the period ends on the next day.
      shared_ptr<string> endTime_ {};
      // The start time for allowed automatic scale-in, based on UTC+8. The format is HH:mm in the 24-hour clock system.
      shared_ptr<string> startTime_ {};
    };

    virtual bool empty() const override { return this->acceptLanguage_ == nullptr
        && this->elastic_ == nullptr && this->elasticType_ == nullptr && this->enableScaleTimePolicyList_ == nullptr && this->gatewayUniqueId_ == nullptr && this->loadWarningThreshold_ == nullptr
        && this->maxReplica_ == nullptr && this->timePolicyList_ == nullptr; };
    // acceptLanguage Field Functions 
    bool hasAcceptLanguage() const { return this->acceptLanguage_ != nullptr;};
    void deleteAcceptLanguage() { this->acceptLanguage_ = nullptr;};
    inline string getAcceptLanguage() const { DARABONBA_PTR_GET_DEFAULT(acceptLanguage_, "") };
    inline UpdateGatewayElasticPolicyRequest& setAcceptLanguage(string acceptLanguage) { DARABONBA_PTR_SET_VALUE(acceptLanguage_, acceptLanguage) };


    // elastic Field Functions 
    bool hasElastic() const { return this->elastic_ != nullptr;};
    void deleteElastic() { this->elastic_ = nullptr;};
    inline bool getElastic() const { DARABONBA_PTR_GET_DEFAULT(elastic_, false) };
    inline UpdateGatewayElasticPolicyRequest& setElastic(bool elastic) { DARABONBA_PTR_SET_VALUE(elastic_, elastic) };


    // elasticType Field Functions 
    bool hasElasticType() const { return this->elasticType_ != nullptr;};
    void deleteElasticType() { this->elasticType_ = nullptr;};
    inline string getElasticType() const { DARABONBA_PTR_GET_DEFAULT(elasticType_, "") };
    inline UpdateGatewayElasticPolicyRequest& setElasticType(string elasticType) { DARABONBA_PTR_SET_VALUE(elasticType_, elasticType) };


    // enableScaleTimePolicyList Field Functions 
    bool hasEnableScaleTimePolicyList() const { return this->enableScaleTimePolicyList_ != nullptr;};
    void deleteEnableScaleTimePolicyList() { this->enableScaleTimePolicyList_ = nullptr;};
    inline const vector<UpdateGatewayElasticPolicyRequest::EnableScaleTimePolicyList> & getEnableScaleTimePolicyList() const { DARABONBA_PTR_GET_CONST(enableScaleTimePolicyList_, vector<UpdateGatewayElasticPolicyRequest::EnableScaleTimePolicyList>) };
    inline vector<UpdateGatewayElasticPolicyRequest::EnableScaleTimePolicyList> getEnableScaleTimePolicyList() { DARABONBA_PTR_GET(enableScaleTimePolicyList_, vector<UpdateGatewayElasticPolicyRequest::EnableScaleTimePolicyList>) };
    inline UpdateGatewayElasticPolicyRequest& setEnableScaleTimePolicyList(const vector<UpdateGatewayElasticPolicyRequest::EnableScaleTimePolicyList> & enableScaleTimePolicyList) { DARABONBA_PTR_SET_VALUE(enableScaleTimePolicyList_, enableScaleTimePolicyList) };
    inline UpdateGatewayElasticPolicyRequest& setEnableScaleTimePolicyList(vector<UpdateGatewayElasticPolicyRequest::EnableScaleTimePolicyList> && enableScaleTimePolicyList) { DARABONBA_PTR_SET_RVALUE(enableScaleTimePolicyList_, enableScaleTimePolicyList) };


    // gatewayUniqueId Field Functions 
    bool hasGatewayUniqueId() const { return this->gatewayUniqueId_ != nullptr;};
    void deleteGatewayUniqueId() { this->gatewayUniqueId_ = nullptr;};
    inline string getGatewayUniqueId() const { DARABONBA_PTR_GET_DEFAULT(gatewayUniqueId_, "") };
    inline UpdateGatewayElasticPolicyRequest& setGatewayUniqueId(string gatewayUniqueId) { DARABONBA_PTR_SET_VALUE(gatewayUniqueId_, gatewayUniqueId) };


    // loadWarningThreshold Field Functions 
    bool hasLoadWarningThreshold() const { return this->loadWarningThreshold_ != nullptr;};
    void deleteLoadWarningThreshold() { this->loadWarningThreshold_ = nullptr;};
    inline bool getLoadWarningThreshold() const { DARABONBA_PTR_GET_DEFAULT(loadWarningThreshold_, false) };
    inline UpdateGatewayElasticPolicyRequest& setLoadWarningThreshold(bool loadWarningThreshold) { DARABONBA_PTR_SET_VALUE(loadWarningThreshold_, loadWarningThreshold) };


    // maxReplica Field Functions 
    bool hasMaxReplica() const { return this->maxReplica_ != nullptr;};
    void deleteMaxReplica() { this->maxReplica_ = nullptr;};
    inline int32_t getMaxReplica() const { DARABONBA_PTR_GET_DEFAULT(maxReplica_, 0) };
    inline UpdateGatewayElasticPolicyRequest& setMaxReplica(int32_t maxReplica) { DARABONBA_PTR_SET_VALUE(maxReplica_, maxReplica) };


    // timePolicyList Field Functions 
    bool hasTimePolicyList() const { return this->timePolicyList_ != nullptr;};
    void deleteTimePolicyList() { this->timePolicyList_ = nullptr;};
    inline const vector<UpdateGatewayElasticPolicyRequest::TimePolicyList> & getTimePolicyList() const { DARABONBA_PTR_GET_CONST(timePolicyList_, vector<UpdateGatewayElasticPolicyRequest::TimePolicyList>) };
    inline vector<UpdateGatewayElasticPolicyRequest::TimePolicyList> getTimePolicyList() { DARABONBA_PTR_GET(timePolicyList_, vector<UpdateGatewayElasticPolicyRequest::TimePolicyList>) };
    inline UpdateGatewayElasticPolicyRequest& setTimePolicyList(const vector<UpdateGatewayElasticPolicyRequest::TimePolicyList> & timePolicyList) { DARABONBA_PTR_SET_VALUE(timePolicyList_, timePolicyList) };
    inline UpdateGatewayElasticPolicyRequest& setTimePolicyList(vector<UpdateGatewayElasticPolicyRequest::TimePolicyList> && timePolicyList) { DARABONBA_PTR_SET_RVALUE(timePolicyList_, timePolicyList) };


  protected:
    // The language of the response. A value of zh indicates Chinese, and a value of en indicates English. Default value: zh.
    shared_ptr<string> acceptLanguage_ {};
    // Specifies whether to enable auto scaling. This parameter is required. A value of true indicates that auto scaling is enabled or the policy is updated. A value of false indicates shutdown. After auto scaling is disabled, no automatic release is performed on existing elastic nodes, and they continue to incur charges.
    shared_ptr<bool> elastic_ {};
    // The scaling method. This parameter is required when auto scaling is enabled. CronHPA indicates time-based scaling, and AutoHPA indicates load-based scaling.
    shared_ptr<string> elasticType_ {};
    // The time periods during which automatic scale-in is allowed daily. This parameter is required when you use AutoHPA. You can configure 1 to 3 non-overlapping time periods, which cannot cover the entire day. Automatic scale-out is still allowed outside these time periods.
    shared_ptr<vector<UpdateGatewayElasticPolicyRequest::EnableScaleTimePolicyList>> enableScaleTimePolicyList_ {};
    // The unique ID of the target gateway. This parameter is required. You can view the ID in the cloud-native gateway list in the MSE console.
    shared_ptr<string> gatewayUniqueId_ {};
    // Specifies the load watermark for scaling when you use AutoHPA. A value of true indicates that the warning watermark is used. A value of false indicates that the safe watermark is used.
    shared_ptr<bool> loadWarningThreshold_ {};
    // The maximum total number of nodes for the gateway when scaling based on load watermarks, including fixed nodes. This parameter is required when you use AutoHPA. The value must be greater than the number of fixed nodes. The default upper limit is twice the number of fixed nodes.
    shared_ptr<int32_t> maxReplica_ {};
    // The scheduled scaling policy executed daily based on UTC+8. This parameter is required when you use CronHPA. You can configure Settings for 1 to 3 time periods. Each period must be at least 2 hours long and can span across days. Time periods cannot overlap, and the start and end times cannot be duplicated. Commit the complete list of time periods when you update the policy.
    shared_ptr<vector<UpdateGatewayElasticPolicyRequest::TimePolicyList>> timePolicyList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mse20190531
#endif
