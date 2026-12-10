// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEHOSTAVAILABILITYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEHOSTAVAILABILITYREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class CreateHostAvailabilityRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateHostAvailabilityRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AlertConfig, alertConfig_);
      DARABONBA_PTR_TO_JSON(TaskOption, taskOption_);
      DARABONBA_PTR_TO_JSON(AlertConfigEscalationList, alertConfigEscalationList_);
      DARABONBA_PTR_TO_JSON(AlertConfigTargetList, alertConfigTargetList_);
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
      DARABONBA_PTR_TO_JSON(InstanceList, instanceList_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(TaskName, taskName_);
      DARABONBA_PTR_TO_JSON(TaskScope, taskScope_);
      DARABONBA_PTR_TO_JSON(TaskType, taskType_);
    };
    friend void from_json(const Darabonba::Json& j, CreateHostAvailabilityRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AlertConfig, alertConfig_);
      DARABONBA_PTR_FROM_JSON(TaskOption, taskOption_);
      DARABONBA_PTR_FROM_JSON(AlertConfigEscalationList, alertConfigEscalationList_);
      DARABONBA_PTR_FROM_JSON(AlertConfigTargetList, alertConfigTargetList_);
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
      DARABONBA_PTR_FROM_JSON(InstanceList, instanceList_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(TaskName, taskName_);
      DARABONBA_PTR_FROM_JSON(TaskScope, taskScope_);
      DARABONBA_PTR_FROM_JSON(TaskType, taskType_);
    };
    CreateHostAvailabilityRequest() = default ;
    CreateHostAvailabilityRequest(const CreateHostAvailabilityRequest &) = default ;
    CreateHostAvailabilityRequest(CreateHostAvailabilityRequest &&) = default ;
    CreateHostAvailabilityRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateHostAvailabilityRequest() = default ;
    CreateHostAvailabilityRequest& operator=(const CreateHostAvailabilityRequest &) = default ;
    CreateHostAvailabilityRequest& operator=(CreateHostAvailabilityRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AlertConfigTargetList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AlertConfigTargetList& obj) { 
        DARABONBA_PTR_TO_JSON(Arn, arn_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(JsonParams, jsonParams_);
        DARABONBA_PTR_TO_JSON(Level, level_);
      };
      friend void from_json(const Darabonba::Json& j, AlertConfigTargetList& obj) { 
        DARABONBA_PTR_FROM_JSON(Arn, arn_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(JsonParams, jsonParams_);
        DARABONBA_PTR_FROM_JSON(Level, level_);
      };
      AlertConfigTargetList() = default ;
      AlertConfigTargetList(const AlertConfigTargetList &) = default ;
      AlertConfigTargetList(AlertConfigTargetList &&) = default ;
      AlertConfigTargetList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AlertConfigTargetList() = default ;
      AlertConfigTargetList& operator=(const AlertConfigTargetList &) = default ;
      AlertConfigTargetList& operator=(AlertConfigTargetList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->arn_ == nullptr
        && this->id_ == nullptr && this->jsonParams_ == nullptr && this->level_ == nullptr; };
      // arn Field Functions 
      bool hasArn() const { return this->arn_ != nullptr;};
      void deleteArn() { this->arn_ = nullptr;};
      inline string getArn() const { DARABONBA_PTR_GET_DEFAULT(arn_, "") };
      inline AlertConfigTargetList& setArn(string arn) { DARABONBA_PTR_SET_VALUE(arn_, arn) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline AlertConfigTargetList& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // jsonParams Field Functions 
      bool hasJsonParams() const { return this->jsonParams_ != nullptr;};
      void deleteJsonParams() { this->jsonParams_ = nullptr;};
      inline string getJsonParams() const { DARABONBA_PTR_GET_DEFAULT(jsonParams_, "") };
      inline AlertConfigTargetList& setJsonParams(string jsonParams) { DARABONBA_PTR_SET_VALUE(jsonParams_, jsonParams) };


      // level Field Functions 
      bool hasLevel() const { return this->level_ != nullptr;};
      void deleteLevel() { this->level_ = nullptr;};
      inline string getLevel() const { DARABONBA_PTR_GET_DEFAULT(level_, "") };
      inline AlertConfigTargetList& setLevel(string level) { DARABONBA_PTR_SET_VALUE(level_, level) };


    protected:
      // The Alibaba Cloud Resource Name (ARN) of the resource. Format: `acs:{service abbreviation}:{regionId}:{userId}:/{resource type}/{resource name}/message`. Example: `acs:mns:cn-hangzhou:120886317861****:/queues/test123/message`. Parameter description:
      // 
      // - {service abbreviation}: The abbreviation of the Alibaba Cloud service. Only Simple Message Queue (formerly MNS) is supported.
      // 
      // - {userId}: The Alibaba Cloud account ID.
      // 
      // - {regionId}: The region where the Simple Message Queue (formerly MNS) queue or topic resides.
      // 
      // - {resource type}: The type of the resource that accepts alerts. Valid values:
      // 
      //   - **queues**: queue.
      //   - **topics**: topic.
      // 
      // - {resource name}: The name of the resource.
      // 
      //   - If the resource type is **queues**, the resource name is the queue name.
      //   - If the resource type is **topics**, the resource name is the topic name.
      shared_ptr<string> arn_ {};
      // The ID of the alert target.
      shared_ptr<string> id_ {};
      // The JSON-formatted parameters for the alert callback.
      shared_ptr<string> jsonParams_ {};
      // The alert level. Valid values:
      // 
      // - INFO: Information.
      // - WARN: Warning.
      // - CRITICAL: Critical.
      shared_ptr<string> level_ {};
    };

    class AlertConfigEscalationList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AlertConfigEscalationList& obj) { 
        DARABONBA_PTR_TO_JSON(Aggregate, aggregate_);
        DARABONBA_PTR_TO_JSON(MetricName, metricName_);
        DARABONBA_PTR_TO_JSON(Operator, operator_);
        DARABONBA_PTR_TO_JSON(Times, times_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, AlertConfigEscalationList& obj) { 
        DARABONBA_PTR_FROM_JSON(Aggregate, aggregate_);
        DARABONBA_PTR_FROM_JSON(MetricName, metricName_);
        DARABONBA_PTR_FROM_JSON(Operator, operator_);
        DARABONBA_PTR_FROM_JSON(Times, times_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      AlertConfigEscalationList() = default ;
      AlertConfigEscalationList(const AlertConfigEscalationList &) = default ;
      AlertConfigEscalationList(AlertConfigEscalationList &&) = default ;
      AlertConfigEscalationList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AlertConfigEscalationList() = default ;
      AlertConfigEscalationList& operator=(const AlertConfigEscalationList &) = default ;
      AlertConfigEscalationList& operator=(AlertConfigEscalationList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->aggregate_ == nullptr
        && this->metricName_ == nullptr && this->operator_ == nullptr && this->times_ == nullptr && this->value_ == nullptr; };
      // aggregate Field Functions 
      bool hasAggregate() const { return this->aggregate_ != nullptr;};
      void deleteAggregate() { this->aggregate_ = nullptr;};
      inline string getAggregate() const { DARABONBA_PTR_GET_DEFAULT(aggregate_, "") };
      inline AlertConfigEscalationList& setAggregate(string aggregate) { DARABONBA_PTR_SET_VALUE(aggregate_, aggregate) };


      // metricName Field Functions 
      bool hasMetricName() const { return this->metricName_ != nullptr;};
      void deleteMetricName() { this->metricName_ = nullptr;};
      inline string getMetricName() const { DARABONBA_PTR_GET_DEFAULT(metricName_, "") };
      inline AlertConfigEscalationList& setMetricName(string metricName) { DARABONBA_PTR_SET_VALUE(metricName_, metricName) };


      // operator Field Functions 
      bool hasOperator() const { return this->operator_ != nullptr;};
      void deleteOperator() { this->operator_ = nullptr;};
      inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
      inline AlertConfigEscalationList& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


      // times Field Functions 
      bool hasTimes() const { return this->times_ != nullptr;};
      void deleteTimes() { this->times_ = nullptr;};
      inline int32_t getTimes() const { DARABONBA_PTR_GET_DEFAULT(times_, 0) };
      inline AlertConfigEscalationList& setTimes(int32_t times) { DARABONBA_PTR_SET_VALUE(times_, times) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline AlertConfigEscalationList& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The statistical method for the alert. Valid values of N: 1 to 21. Valid values for different metrics:
      // 
      // - HttpStatus: Value.
      // - HttpLatency: Average.
      // - TelnetStatus: Value.
      // - TelnetLatency: Average.
      // - PingLostRate: Average.
      // 
      // > The statistical method for status codes is the original value (Value), and the statistical method for response time or packet loss rate is the average value (Average).
      shared_ptr<string> aggregate_ {};
      // The metric for the alert. Valid values of N: 1 to 21. Valid values:
      // 
      // - HttpStatus: HTTP status code.
      // - HttpLatency: HTTP response time.
      // - TelnetStatus: Telnet status code.
      // - TelnetLatency: Telnet response time.
      // - PingLostRate: Ping packet loss rate.
      // 
      // This parameter is required.
      shared_ptr<string> metricName_ {};
      // The comparison operator for the alert rule. Valid values of N: 1 to 21. Valid values:
      // 
      // - `>`
      // - `>=`
      // - `<`
      // - `<=`
      // - `=`
      shared_ptr<string> operator_ {};
      // The number of alert retries. Valid values of N: 1 to 21.
      shared_ptr<int32_t> times_ {};
      // The alert threshold. Valid values of N: 1 to 21.
      shared_ptr<string> value_ {};
    };

    class TaskOption : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TaskOption& obj) { 
        DARABONBA_PTR_TO_JSON(HttpHeader, httpHeader_);
        DARABONBA_PTR_TO_JSON(HttpMethod, httpMethod_);
        DARABONBA_PTR_TO_JSON(HttpNegative, httpNegative_);
        DARABONBA_PTR_TO_JSON(HttpPostContent, httpPostContent_);
        DARABONBA_PTR_TO_JSON(HttpResponseCharset, httpResponseCharset_);
        DARABONBA_PTR_TO_JSON(HttpResponseMatchContent, httpResponseMatchContent_);
        DARABONBA_PTR_TO_JSON(HttpURI, httpURI_);
        DARABONBA_PTR_TO_JSON(Interval, interval_);
        DARABONBA_PTR_TO_JSON(TelnetOrPingHost, telnetOrPingHost_);
      };
      friend void from_json(const Darabonba::Json& j, TaskOption& obj) { 
        DARABONBA_PTR_FROM_JSON(HttpHeader, httpHeader_);
        DARABONBA_PTR_FROM_JSON(HttpMethod, httpMethod_);
        DARABONBA_PTR_FROM_JSON(HttpNegative, httpNegative_);
        DARABONBA_PTR_FROM_JSON(HttpPostContent, httpPostContent_);
        DARABONBA_PTR_FROM_JSON(HttpResponseCharset, httpResponseCharset_);
        DARABONBA_PTR_FROM_JSON(HttpResponseMatchContent, httpResponseMatchContent_);
        DARABONBA_PTR_FROM_JSON(HttpURI, httpURI_);
        DARABONBA_PTR_FROM_JSON(Interval, interval_);
        DARABONBA_PTR_FROM_JSON(TelnetOrPingHost, telnetOrPingHost_);
      };
      TaskOption() = default ;
      TaskOption(const TaskOption &) = default ;
      TaskOption(TaskOption &&) = default ;
      TaskOption(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TaskOption() = default ;
      TaskOption& operator=(const TaskOption &) = default ;
      TaskOption& operator=(TaskOption &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->httpHeader_ == nullptr
        && this->httpMethod_ == nullptr && this->httpNegative_ == nullptr && this->httpPostContent_ == nullptr && this->httpResponseCharset_ == nullptr && this->httpResponseMatchContent_ == nullptr
        && this->httpURI_ == nullptr && this->interval_ == nullptr && this->telnetOrPingHost_ == nullptr; };
      // httpHeader Field Functions 
      bool hasHttpHeader() const { return this->httpHeader_ != nullptr;};
      void deleteHttpHeader() { this->httpHeader_ = nullptr;};
      inline string getHttpHeader() const { DARABONBA_PTR_GET_DEFAULT(httpHeader_, "") };
      inline TaskOption& setHttpHeader(string httpHeader) { DARABONBA_PTR_SET_VALUE(httpHeader_, httpHeader) };


      // httpMethod Field Functions 
      bool hasHttpMethod() const { return this->httpMethod_ != nullptr;};
      void deleteHttpMethod() { this->httpMethod_ = nullptr;};
      inline string getHttpMethod() const { DARABONBA_PTR_GET_DEFAULT(httpMethod_, "") };
      inline TaskOption& setHttpMethod(string httpMethod) { DARABONBA_PTR_SET_VALUE(httpMethod_, httpMethod) };


      // httpNegative Field Functions 
      bool hasHttpNegative() const { return this->httpNegative_ != nullptr;};
      void deleteHttpNegative() { this->httpNegative_ = nullptr;};
      inline bool getHttpNegative() const { DARABONBA_PTR_GET_DEFAULT(httpNegative_, false) };
      inline TaskOption& setHttpNegative(bool httpNegative) { DARABONBA_PTR_SET_VALUE(httpNegative_, httpNegative) };


      // httpPostContent Field Functions 
      bool hasHttpPostContent() const { return this->httpPostContent_ != nullptr;};
      void deleteHttpPostContent() { this->httpPostContent_ = nullptr;};
      inline string getHttpPostContent() const { DARABONBA_PTR_GET_DEFAULT(httpPostContent_, "") };
      inline TaskOption& setHttpPostContent(string httpPostContent) { DARABONBA_PTR_SET_VALUE(httpPostContent_, httpPostContent) };


      // httpResponseCharset Field Functions 
      bool hasHttpResponseCharset() const { return this->httpResponseCharset_ != nullptr;};
      void deleteHttpResponseCharset() { this->httpResponseCharset_ = nullptr;};
      inline string getHttpResponseCharset() const { DARABONBA_PTR_GET_DEFAULT(httpResponseCharset_, "") };
      inline TaskOption& setHttpResponseCharset(string httpResponseCharset) { DARABONBA_PTR_SET_VALUE(httpResponseCharset_, httpResponseCharset) };


      // httpResponseMatchContent Field Functions 
      bool hasHttpResponseMatchContent() const { return this->httpResponseMatchContent_ != nullptr;};
      void deleteHttpResponseMatchContent() { this->httpResponseMatchContent_ = nullptr;};
      inline string getHttpResponseMatchContent() const { DARABONBA_PTR_GET_DEFAULT(httpResponseMatchContent_, "") };
      inline TaskOption& setHttpResponseMatchContent(string httpResponseMatchContent) { DARABONBA_PTR_SET_VALUE(httpResponseMatchContent_, httpResponseMatchContent) };


      // httpURI Field Functions 
      bool hasHttpURI() const { return this->httpURI_ != nullptr;};
      void deleteHttpURI() { this->httpURI_ = nullptr;};
      inline string getHttpURI() const { DARABONBA_PTR_GET_DEFAULT(httpURI_, "") };
      inline TaskOption& setHttpURI(string httpURI) { DARABONBA_PTR_SET_VALUE(httpURI_, httpURI) };


      // interval Field Functions 
      bool hasInterval() const { return this->interval_ != nullptr;};
      void deleteInterval() { this->interval_ = nullptr;};
      inline int32_t getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, 0) };
      inline TaskOption& setInterval(int32_t interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


      // telnetOrPingHost Field Functions 
      bool hasTelnetOrPingHost() const { return this->telnetOrPingHost_ != nullptr;};
      void deleteTelnetOrPingHost() { this->telnetOrPingHost_ = nullptr;};
      inline string getTelnetOrPingHost() const { DARABONBA_PTR_GET_DEFAULT(telnetOrPingHost_, "") };
      inline TaskOption& setTelnetOrPingHost(string telnetOrPingHost) { DARABONBA_PTR_SET_VALUE(telnetOrPingHost_, telnetOrPingHost) };


    protected:
      // The header of the HTTP request. The format is `Parameter name:Parameter value`. Separate multiple parameters with carriage returns. Example:
      // ```
      // params1:value1
      // params2:value2
      // ```
      shared_ptr<string> httpHeader_ {};
      // The HTTP method for the probe. Valid values:
      // 
      // - GET
      // - POST
      // - HEAD
      // 
      // > If the probe type is HTTP, you must set this parameter.
      shared_ptr<string> httpMethod_ {};
      // The alert rule for matching the HTTP response content. Valid values:
      // - true: An alert is triggered if the HTTP response content contains the specified alert rule.
      // - false: An alert is triggered if the HTTP response content does not contain the specified alert rule.
      // 
      // > This parameter takes effect only when the probe type is HTTP.
      shared_ptr<bool> httpNegative_ {};
      // The POST content of the HTTP probe request.
      shared_ptr<string> httpPostContent_ {};
      // The response character set for HTTP probes.
      // 
      // > Only UTF-8 is supported.
      shared_ptr<string> httpResponseCharset_ {};
      // The content to match in the response.
      shared_ptr<string> httpResponseMatchContent_ {};
      // The URI for HTTP or Telnet probes.
      shared_ptr<string> httpURI_ {};
      // The probe interval. Unit: seconds. Valid values: 15, 30, 60, 120, 300, 900, 1800, and 3600.
      // 
      // > This parameter is supported only by CloudMonitor agent V3.5.1 or later.
      shared_ptr<int32_t> interval_ {};
      // The domain name or IP address to be probed.
      // > If the probe type is PING, you must set this parameter.
      shared_ptr<string> telnetOrPingHost_ {};
    };

    class AlertConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AlertConfig& obj) { 
        DARABONBA_PTR_TO_JSON(EndTime, endTime_);
        DARABONBA_PTR_TO_JSON(NotifyType, notifyType_);
        DARABONBA_PTR_TO_JSON(SilenceTime, silenceTime_);
        DARABONBA_PTR_TO_JSON(StartTime, startTime_);
        DARABONBA_PTR_TO_JSON(WebHook, webHook_);
      };
      friend void from_json(const Darabonba::Json& j, AlertConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
        DARABONBA_PTR_FROM_JSON(NotifyType, notifyType_);
        DARABONBA_PTR_FROM_JSON(SilenceTime, silenceTime_);
        DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
        DARABONBA_PTR_FROM_JSON(WebHook, webHook_);
      };
      AlertConfig() = default ;
      AlertConfig(const AlertConfig &) = default ;
      AlertConfig(AlertConfig &&) = default ;
      AlertConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AlertConfig() = default ;
      AlertConfig& operator=(const AlertConfig &) = default ;
      AlertConfig& operator=(AlertConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->endTime_ == nullptr
        && this->notifyType_ == nullptr && this->silenceTime_ == nullptr && this->startTime_ == nullptr && this->webHook_ == nullptr; };
      // endTime Field Functions 
      bool hasEndTime() const { return this->endTime_ != nullptr;};
      void deleteEndTime() { this->endTime_ = nullptr;};
      inline int32_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0) };
      inline AlertConfig& setEndTime(int32_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


      // notifyType Field Functions 
      bool hasNotifyType() const { return this->notifyType_ != nullptr;};
      void deleteNotifyType() { this->notifyType_ = nullptr;};
      inline int32_t getNotifyType() const { DARABONBA_PTR_GET_DEFAULT(notifyType_, 0) };
      inline AlertConfig& setNotifyType(int32_t notifyType) { DARABONBA_PTR_SET_VALUE(notifyType_, notifyType) };


      // silenceTime Field Functions 
      bool hasSilenceTime() const { return this->silenceTime_ != nullptr;};
      void deleteSilenceTime() { this->silenceTime_ = nullptr;};
      inline int32_t getSilenceTime() const { DARABONBA_PTR_GET_DEFAULT(silenceTime_, 0) };
      inline AlertConfig& setSilenceTime(int32_t silenceTime) { DARABONBA_PTR_SET_VALUE(silenceTime_, silenceTime) };


      // startTime Field Functions 
      bool hasStartTime() const { return this->startTime_ != nullptr;};
      void deleteStartTime() { this->startTime_ = nullptr;};
      inline int32_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0) };
      inline AlertConfig& setStartTime(int32_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


      // webHook Field Functions 
      bool hasWebHook() const { return this->webHook_ != nullptr;};
      void deleteWebHook() { this->webHook_ = nullptr;};
      inline string getWebHook() const { DARABONBA_PTR_GET_DEFAULT(webHook_, "") };
      inline AlertConfig& setWebHook(string webHook) { DARABONBA_PTR_SET_VALUE(webHook_, webHook) };


    protected:
      // The end time of the effective period for alert notifications.
      // 
      // The value is an integer ranging from 0 to 23. Unit: hours. The value indicates the hour when the effective period ends. The actual end time is 00:00:00 of the specified hour. For example, if you set this parameter to 22, the effective period ends at 22:00:00. The time zone is UTC+8 (Beijing time).
      // 
      // > Note: If the current time is not within the effective time window, the system does not send alert notifications even if the threshold is exceeded.
      shared_ptr<int32_t> endTime_ {};
      // The alert notification method. Valid values:
      // 
      // <props="china">- 2: Phone call + text message + email + DingTalk chatbot.
      // 
      // <props="china">- 1: Text message + email + DingTalk chatbot.
      // 
      // <props="china">- 0: Email + DingTalk chatbot.
      // 
      // 
      // <props="intl">0: Email + DingTalk chatbot.
      // 
      // <props="partner">0: Email + DingTalk chatbot.
      // 
      // This parameter is required.
      shared_ptr<int32_t> notifyType_ {};
      // The mute period. Unit: seconds. Default value: 86400 (1 day).
      shared_ptr<int32_t> silenceTime_ {};
      // The start time of the effective period for alert notifications.
      // 
      // The value is an integer ranging from 0 to 23. Unit: hours. The value indicates the hour when the effective period starts. The actual start time is 00:00:00 of the specified hour. For example, if you set this parameter to 0, the effective period starts at 00:00:00. The time zone is UTC+8 (Beijing time).
      // 
      // > Note: If the current time is not within the effective time window, the system does not send alert notifications even if the threshold is exceeded.
      shared_ptr<int32_t> startTime_ {};
      // The webhook address.
      shared_ptr<string> webHook_ {};
    };

    virtual bool empty() const override { return this->alertConfig_ == nullptr
        && this->taskOption_ == nullptr && this->alertConfigEscalationList_ == nullptr && this->alertConfigTargetList_ == nullptr && this->groupId_ == nullptr && this->instanceList_ == nullptr
        && this->regionId_ == nullptr && this->taskName_ == nullptr && this->taskScope_ == nullptr && this->taskType_ == nullptr; };
    // alertConfig Field Functions 
    bool hasAlertConfig() const { return this->alertConfig_ != nullptr;};
    void deleteAlertConfig() { this->alertConfig_ = nullptr;};
    inline const CreateHostAvailabilityRequest::AlertConfig & getAlertConfig() const { DARABONBA_PTR_GET_CONST(alertConfig_, CreateHostAvailabilityRequest::AlertConfig) };
    inline CreateHostAvailabilityRequest::AlertConfig getAlertConfig() { DARABONBA_PTR_GET(alertConfig_, CreateHostAvailabilityRequest::AlertConfig) };
    inline CreateHostAvailabilityRequest& setAlertConfig(const CreateHostAvailabilityRequest::AlertConfig & alertConfig) { DARABONBA_PTR_SET_VALUE(alertConfig_, alertConfig) };
    inline CreateHostAvailabilityRequest& setAlertConfig(CreateHostAvailabilityRequest::AlertConfig && alertConfig) { DARABONBA_PTR_SET_RVALUE(alertConfig_, alertConfig) };


    // taskOption Field Functions 
    bool hasTaskOption() const { return this->taskOption_ != nullptr;};
    void deleteTaskOption() { this->taskOption_ = nullptr;};
    inline const CreateHostAvailabilityRequest::TaskOption & getTaskOption() const { DARABONBA_PTR_GET_CONST(taskOption_, CreateHostAvailabilityRequest::TaskOption) };
    inline CreateHostAvailabilityRequest::TaskOption getTaskOption() { DARABONBA_PTR_GET(taskOption_, CreateHostAvailabilityRequest::TaskOption) };
    inline CreateHostAvailabilityRequest& setTaskOption(const CreateHostAvailabilityRequest::TaskOption & taskOption) { DARABONBA_PTR_SET_VALUE(taskOption_, taskOption) };
    inline CreateHostAvailabilityRequest& setTaskOption(CreateHostAvailabilityRequest::TaskOption && taskOption) { DARABONBA_PTR_SET_RVALUE(taskOption_, taskOption) };


    // alertConfigEscalationList Field Functions 
    bool hasAlertConfigEscalationList() const { return this->alertConfigEscalationList_ != nullptr;};
    void deleteAlertConfigEscalationList() { this->alertConfigEscalationList_ = nullptr;};
    inline const vector<CreateHostAvailabilityRequest::AlertConfigEscalationList> & getAlertConfigEscalationList() const { DARABONBA_PTR_GET_CONST(alertConfigEscalationList_, vector<CreateHostAvailabilityRequest::AlertConfigEscalationList>) };
    inline vector<CreateHostAvailabilityRequest::AlertConfigEscalationList> getAlertConfigEscalationList() { DARABONBA_PTR_GET(alertConfigEscalationList_, vector<CreateHostAvailabilityRequest::AlertConfigEscalationList>) };
    inline CreateHostAvailabilityRequest& setAlertConfigEscalationList(const vector<CreateHostAvailabilityRequest::AlertConfigEscalationList> & alertConfigEscalationList) { DARABONBA_PTR_SET_VALUE(alertConfigEscalationList_, alertConfigEscalationList) };
    inline CreateHostAvailabilityRequest& setAlertConfigEscalationList(vector<CreateHostAvailabilityRequest::AlertConfigEscalationList> && alertConfigEscalationList) { DARABONBA_PTR_SET_RVALUE(alertConfigEscalationList_, alertConfigEscalationList) };


    // alertConfigTargetList Field Functions 
    bool hasAlertConfigTargetList() const { return this->alertConfigTargetList_ != nullptr;};
    void deleteAlertConfigTargetList() { this->alertConfigTargetList_ = nullptr;};
    inline const vector<CreateHostAvailabilityRequest::AlertConfigTargetList> & getAlertConfigTargetList() const { DARABONBA_PTR_GET_CONST(alertConfigTargetList_, vector<CreateHostAvailabilityRequest::AlertConfigTargetList>) };
    inline vector<CreateHostAvailabilityRequest::AlertConfigTargetList> getAlertConfigTargetList() { DARABONBA_PTR_GET(alertConfigTargetList_, vector<CreateHostAvailabilityRequest::AlertConfigTargetList>) };
    inline CreateHostAvailabilityRequest& setAlertConfigTargetList(const vector<CreateHostAvailabilityRequest::AlertConfigTargetList> & alertConfigTargetList) { DARABONBA_PTR_SET_VALUE(alertConfigTargetList_, alertConfigTargetList) };
    inline CreateHostAvailabilityRequest& setAlertConfigTargetList(vector<CreateHostAvailabilityRequest::AlertConfigTargetList> && alertConfigTargetList) { DARABONBA_PTR_SET_RVALUE(alertConfigTargetList_, alertConfigTargetList) };


    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline int64_t getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, 0L) };
    inline CreateHostAvailabilityRequest& setGroupId(int64_t groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


    // instanceList Field Functions 
    bool hasInstanceList() const { return this->instanceList_ != nullptr;};
    void deleteInstanceList() { this->instanceList_ = nullptr;};
    inline const vector<string> & getInstanceList() const { DARABONBA_PTR_GET_CONST(instanceList_, vector<string>) };
    inline vector<string> getInstanceList() { DARABONBA_PTR_GET(instanceList_, vector<string>) };
    inline CreateHostAvailabilityRequest& setInstanceList(const vector<string> & instanceList) { DARABONBA_PTR_SET_VALUE(instanceList_, instanceList) };
    inline CreateHostAvailabilityRequest& setInstanceList(vector<string> && instanceList) { DARABONBA_PTR_SET_RVALUE(instanceList_, instanceList) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateHostAvailabilityRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // taskName Field Functions 
    bool hasTaskName() const { return this->taskName_ != nullptr;};
    void deleteTaskName() { this->taskName_ = nullptr;};
    inline string getTaskName() const { DARABONBA_PTR_GET_DEFAULT(taskName_, "") };
    inline CreateHostAvailabilityRequest& setTaskName(string taskName) { DARABONBA_PTR_SET_VALUE(taskName_, taskName) };


    // taskScope Field Functions 
    bool hasTaskScope() const { return this->taskScope_ != nullptr;};
    void deleteTaskScope() { this->taskScope_ = nullptr;};
    inline string getTaskScope() const { DARABONBA_PTR_GET_DEFAULT(taskScope_, "") };
    inline CreateHostAvailabilityRequest& setTaskScope(string taskScope) { DARABONBA_PTR_SET_VALUE(taskScope_, taskScope) };


    // taskType Field Functions 
    bool hasTaskType() const { return this->taskType_ != nullptr;};
    void deleteTaskType() { this->taskType_ = nullptr;};
    inline string getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, "") };
    inline CreateHostAvailabilityRequest& setTaskType(string taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


  protected:
    shared_ptr<CreateHostAvailabilityRequest::AlertConfig> alertConfig_ {};
    shared_ptr<CreateHostAvailabilityRequest::TaskOption> taskOption_ {};
    // None.
    // 
    // This parameter is required.
    shared_ptr<vector<CreateHostAvailabilityRequest::AlertConfigEscalationList>> alertConfigEscalationList_ {};
    // The alert targets.
    shared_ptr<vector<CreateHostAvailabilityRequest::AlertConfigTargetList>> alertConfigTargetList_ {};
    // The ID of the application group.
    // 
    // This parameter is required.
    shared_ptr<int64_t> groupId_ {};
    // The list of ECS instances that initiate the probes. Valid values of N: 1 to 21.
    // 
    // > You must set this parameter when `TaskScope` is set to `GROUP_SPEC_INSTANCE`.
    shared_ptr<vector<string>> instanceList_ {};
    shared_ptr<string> regionId_ {};
    // The name of the availability monitoring task. The name must be 4 to 100 characters in length and can contain letters, digits, underscores (_), and Chinese characters.
    // 
    // This parameter is required.
    shared_ptr<string> taskName_ {};
    // The probe scope of the availability monitoring task. Valid values:
    // 
    // - GROUP: All Elastic Compute Service (ECS) instances in the current application group are used as probes for the monitoring task.
    // - GROUP_SPEC_INSTANCE: Specified ECS instances in the current application group are used as probes for the monitoring task. If you set this parameter to GROUP_SPEC_INSTANCE, you must also set the InstanceList parameter, which specifies the list of ECS instances that initiate the probes.
    shared_ptr<string> taskScope_ {};
    // The probe type of the availability monitoring task. Valid values:
    // 
    // - PING
    // - TELNET
    // - HTTP
    // 
    // This parameter is required.
    shared_ptr<string> taskType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
