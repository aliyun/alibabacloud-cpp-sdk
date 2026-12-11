// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMISSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETMISSIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
#include <alibabacloud/models/MissionConnectorTarget.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace STAROps20260428
{
namespace Models
{
  class GetMissionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMissionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(blueprint, blueprint_);
      DARABONBA_PTR_TO_JSON(configuration, configuration_);
      DARABONBA_PTR_TO_JSON(createTime, createTime_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(digitalEmployeeName, digitalEmployeeName_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(enabled, enabled_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(notification, notification_);
      DARABONBA_PTR_TO_JSON(notificationPolicy, notificationPolicy_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
      DARABONBA_ANY_TO_JSON(variables, variables_);
    };
    friend void from_json(const Darabonba::Json& j, GetMissionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(blueprint, blueprint_);
      DARABONBA_PTR_FROM_JSON(configuration, configuration_);
      DARABONBA_PTR_FROM_JSON(createTime, createTime_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(digitalEmployeeName, digitalEmployeeName_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(enabled, enabled_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(notification, notification_);
      DARABONBA_PTR_FROM_JSON(notificationPolicy, notificationPolicy_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
      DARABONBA_ANY_FROM_JSON(variables, variables_);
    };
    GetMissionResponseBody() = default ;
    GetMissionResponseBody(const GetMissionResponseBody &) = default ;
    GetMissionResponseBody(GetMissionResponseBody &&) = default ;
    GetMissionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMissionResponseBody() = default ;
    GetMissionResponseBody& operator=(const GetMissionResponseBody &) = default ;
    GetMissionResponseBody& operator=(GetMissionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class NotificationPolicy : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const NotificationPolicy& obj) { 
        DARABONBA_PTR_TO_JSON(hilChannels, hilChannels_);
        DARABONBA_PTR_TO_JSON(region, region_);
        DARABONBA_PTR_TO_JSON(workspace, workspace_);
      };
      friend void from_json(const Darabonba::Json& j, NotificationPolicy& obj) { 
        DARABONBA_PTR_FROM_JSON(hilChannels, hilChannels_);
        DARABONBA_PTR_FROM_JSON(region, region_);
        DARABONBA_PTR_FROM_JSON(workspace, workspace_);
      };
      NotificationPolicy() = default ;
      NotificationPolicy(const NotificationPolicy &) = default ;
      NotificationPolicy(NotificationPolicy &&) = default ;
      NotificationPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~NotificationPolicy() = default ;
      NotificationPolicy& operator=(const NotificationPolicy &) = default ;
      NotificationPolicy& operator=(NotificationPolicy &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->hilChannels_ == nullptr
        && this->region_ == nullptr && this->workspace_ == nullptr; };
      // hilChannels Field Functions 
      bool hasHilChannels() const { return this->hilChannels_ != nullptr;};
      void deleteHilChannels() { this->hilChannels_ = nullptr;};
      inline const map<string, vector<MissionConnectorTarget>> & getHilChannels() const { DARABONBA_PTR_GET_CONST(hilChannels_, map<string, vector<MissionConnectorTarget>>) };
      inline map<string, vector<MissionConnectorTarget>> getHilChannels() { DARABONBA_PTR_GET(hilChannels_, map<string, vector<MissionConnectorTarget>>) };
      inline NotificationPolicy& setHilChannels(const map<string, vector<MissionConnectorTarget>> & hilChannels) { DARABONBA_PTR_SET_VALUE(hilChannels_, hilChannels) };
      inline NotificationPolicy& setHilChannels(map<string, vector<MissionConnectorTarget>> && hilChannels) { DARABONBA_PTR_SET_RVALUE(hilChannels_, hilChannels) };


      // region Field Functions 
      bool hasRegion() const { return this->region_ != nullptr;};
      void deleteRegion() { this->region_ = nullptr;};
      inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
      inline NotificationPolicy& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


      // workspace Field Functions 
      bool hasWorkspace() const { return this->workspace_ != nullptr;};
      void deleteWorkspace() { this->workspace_ = nullptr;};
      inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
      inline NotificationPolicy& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


    protected:
      // The mapping of human-in-the-loop (HIL) interactive card recipients grouped by IM platform identifier. The identifiers are in lowercase and support dingtalk, feishu, lark, wecom, slack, and msteams.
      shared_ptr<map<string, vector<MissionConnectorTarget>>> hilChannels_ {};
      // The ID of the region associated with the notification policy. You must specify this parameter together with workspace.
      shared_ptr<string> region_ {};
      // The name of the observability workspace associated with the notification policy. You must specify this parameter together with region.
      shared_ptr<string> workspace_ {};
    };

    class Notification : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Notification& obj) { 
        DARABONBA_PTR_TO_JSON(call, call_);
        DARABONBA_PTR_TO_JSON(connector, connector_);
        DARABONBA_PTR_TO_JSON(contactGroup, contactGroup_);
        DARABONBA_PTR_TO_JSON(dingtalk, dingtalk_);
        DARABONBA_PTR_TO_JSON(email, email_);
        DARABONBA_PTR_TO_JSON(feishu, feishu_);
        DARABONBA_PTR_TO_JSON(slack, slack_);
        DARABONBA_PTR_TO_JSON(sms, sms_);
        DARABONBA_PTR_TO_JSON(webhook, webhook_);
        DARABONBA_PTR_TO_JSON(wechat, wechat_);
      };
      friend void from_json(const Darabonba::Json& j, Notification& obj) { 
        DARABONBA_PTR_FROM_JSON(call, call_);
        DARABONBA_PTR_FROM_JSON(connector, connector_);
        DARABONBA_PTR_FROM_JSON(contactGroup, contactGroup_);
        DARABONBA_PTR_FROM_JSON(dingtalk, dingtalk_);
        DARABONBA_PTR_FROM_JSON(email, email_);
        DARABONBA_PTR_FROM_JSON(feishu, feishu_);
        DARABONBA_PTR_FROM_JSON(slack, slack_);
        DARABONBA_PTR_FROM_JSON(sms, sms_);
        DARABONBA_PTR_FROM_JSON(webhook, webhook_);
        DARABONBA_PTR_FROM_JSON(wechat, wechat_);
      };
      Notification() = default ;
      Notification(const Notification &) = default ;
      Notification(Notification &&) = default ;
      Notification(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Notification() = default ;
      Notification& operator=(const Notification &) = default ;
      Notification& operator=(Notification &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->call_ == nullptr
        && this->connector_ == nullptr && this->contactGroup_ == nullptr && this->dingtalk_ == nullptr && this->email_ == nullptr && this->feishu_ == nullptr
        && this->slack_ == nullptr && this->sms_ == nullptr && this->webhook_ == nullptr && this->wechat_ == nullptr; };
      // call Field Functions 
      bool hasCall() const { return this->call_ != nullptr;};
      void deleteCall() { this->call_ = nullptr;};
      inline const vector<string> & getCall() const { DARABONBA_PTR_GET_CONST(call_, vector<string>) };
      inline vector<string> getCall() { DARABONBA_PTR_GET(call_, vector<string>) };
      inline Notification& setCall(const vector<string> & call) { DARABONBA_PTR_SET_VALUE(call_, call) };
      inline Notification& setCall(vector<string> && call) { DARABONBA_PTR_SET_RVALUE(call_, call) };


      // connector Field Functions 
      bool hasConnector() const { return this->connector_ != nullptr;};
      void deleteConnector() { this->connector_ = nullptr;};
      inline const map<string, vector<MissionConnectorTarget>> & getConnector() const { DARABONBA_PTR_GET_CONST(connector_, map<string, vector<MissionConnectorTarget>>) };
      inline map<string, vector<MissionConnectorTarget>> getConnector() { DARABONBA_PTR_GET(connector_, map<string, vector<MissionConnectorTarget>>) };
      inline Notification& setConnector(const map<string, vector<MissionConnectorTarget>> & connector) { DARABONBA_PTR_SET_VALUE(connector_, connector) };
      inline Notification& setConnector(map<string, vector<MissionConnectorTarget>> && connector) { DARABONBA_PTR_SET_RVALUE(connector_, connector) };


      // contactGroup Field Functions 
      bool hasContactGroup() const { return this->contactGroup_ != nullptr;};
      void deleteContactGroup() { this->contactGroup_ = nullptr;};
      inline const vector<string> & getContactGroup() const { DARABONBA_PTR_GET_CONST(contactGroup_, vector<string>) };
      inline vector<string> getContactGroup() { DARABONBA_PTR_GET(contactGroup_, vector<string>) };
      inline Notification& setContactGroup(const vector<string> & contactGroup) { DARABONBA_PTR_SET_VALUE(contactGroup_, contactGroup) };
      inline Notification& setContactGroup(vector<string> && contactGroup) { DARABONBA_PTR_SET_RVALUE(contactGroup_, contactGroup) };


      // dingtalk Field Functions 
      bool hasDingtalk() const { return this->dingtalk_ != nullptr;};
      void deleteDingtalk() { this->dingtalk_ = nullptr;};
      inline const vector<string> & getDingtalk() const { DARABONBA_PTR_GET_CONST(dingtalk_, vector<string>) };
      inline vector<string> getDingtalk() { DARABONBA_PTR_GET(dingtalk_, vector<string>) };
      inline Notification& setDingtalk(const vector<string> & dingtalk) { DARABONBA_PTR_SET_VALUE(dingtalk_, dingtalk) };
      inline Notification& setDingtalk(vector<string> && dingtalk) { DARABONBA_PTR_SET_RVALUE(dingtalk_, dingtalk) };


      // email Field Functions 
      bool hasEmail() const { return this->email_ != nullptr;};
      void deleteEmail() { this->email_ = nullptr;};
      inline const vector<string> & getEmail() const { DARABONBA_PTR_GET_CONST(email_, vector<string>) };
      inline vector<string> getEmail() { DARABONBA_PTR_GET(email_, vector<string>) };
      inline Notification& setEmail(const vector<string> & email) { DARABONBA_PTR_SET_VALUE(email_, email) };
      inline Notification& setEmail(vector<string> && email) { DARABONBA_PTR_SET_RVALUE(email_, email) };


      // feishu Field Functions 
      bool hasFeishu() const { return this->feishu_ != nullptr;};
      void deleteFeishu() { this->feishu_ = nullptr;};
      inline const vector<string> & getFeishu() const { DARABONBA_PTR_GET_CONST(feishu_, vector<string>) };
      inline vector<string> getFeishu() { DARABONBA_PTR_GET(feishu_, vector<string>) };
      inline Notification& setFeishu(const vector<string> & feishu) { DARABONBA_PTR_SET_VALUE(feishu_, feishu) };
      inline Notification& setFeishu(vector<string> && feishu) { DARABONBA_PTR_SET_RVALUE(feishu_, feishu) };


      // slack Field Functions 
      bool hasSlack() const { return this->slack_ != nullptr;};
      void deleteSlack() { this->slack_ = nullptr;};
      inline const vector<string> & getSlack() const { DARABONBA_PTR_GET_CONST(slack_, vector<string>) };
      inline vector<string> getSlack() { DARABONBA_PTR_GET(slack_, vector<string>) };
      inline Notification& setSlack(const vector<string> & slack) { DARABONBA_PTR_SET_VALUE(slack_, slack) };
      inline Notification& setSlack(vector<string> && slack) { DARABONBA_PTR_SET_RVALUE(slack_, slack) };


      // sms Field Functions 
      bool hasSms() const { return this->sms_ != nullptr;};
      void deleteSms() { this->sms_ = nullptr;};
      inline const vector<string> & getSms() const { DARABONBA_PTR_GET_CONST(sms_, vector<string>) };
      inline vector<string> getSms() { DARABONBA_PTR_GET(sms_, vector<string>) };
      inline Notification& setSms(const vector<string> & sms) { DARABONBA_PTR_SET_VALUE(sms_, sms) };
      inline Notification& setSms(vector<string> && sms) { DARABONBA_PTR_SET_RVALUE(sms_, sms) };


      // webhook Field Functions 
      bool hasWebhook() const { return this->webhook_ != nullptr;};
      void deleteWebhook() { this->webhook_ = nullptr;};
      inline const vector<string> & getWebhook() const { DARABONBA_PTR_GET_CONST(webhook_, vector<string>) };
      inline vector<string> getWebhook() { DARABONBA_PTR_GET(webhook_, vector<string>) };
      inline Notification& setWebhook(const vector<string> & webhook) { DARABONBA_PTR_SET_VALUE(webhook_, webhook) };
      inline Notification& setWebhook(vector<string> && webhook) { DARABONBA_PTR_SET_RVALUE(webhook_, webhook) };


      // wechat Field Functions 
      bool hasWechat() const { return this->wechat_ != nullptr;};
      void deleteWechat() { this->wechat_ = nullptr;};
      inline const vector<string> & getWechat() const { DARABONBA_PTR_GET_CONST(wechat_, vector<string>) };
      inline vector<string> getWechat() { DARABONBA_PTR_GET(wechat_, vector<string>) };
      inline Notification& setWechat(const vector<string> & wechat) { DARABONBA_PTR_SET_VALUE(wechat_, wechat) };
      inline Notification& setWechat(vector<string> && wechat) { DARABONBA_PTR_SET_RVALUE(wechat_, wechat) };


    protected:
      // Reserved field. This field is not currently supported. The voice call notification channel is disabled. Do not use this field.
      shared_ptr<vector<string>> call_ {};
      // The notification receiving target mapping grouped by IM platform identifier. The identifier is in lowercase and supports dingtalk, feishu, lark, wecom, slack, and msteams.
      shared_ptr<map<string, vector<MissionConnectorTarget>>> connector_ {};
      // Reserved field. This field is not currently supported. The contact group notification channel is not active. Do not use this field.
      shared_ptr<vector<string>> contactGroup_ {};
      // The list of CloudMonitor DingTalk chatbot IDs.
      shared_ptr<vector<string>> dingtalk_ {};
      // The list of CloudMonitor contact IDs. Each contact must have an email address configured.
      shared_ptr<vector<string>> email_ {};
      // The list of CloudMonitor Lark chatbot IDs.
      shared_ptr<vector<string>> feishu_ {};
      // The list of CloudMonitor Slack chatbot IDs.
      shared_ptr<vector<string>> slack_ {};
      // The list of CloudMonitor contact IDs. Each contact must have a phone number configured.
      shared_ptr<vector<string>> sms_ {};
      // The list of CloudMonitor custom alert webhook IDs.
      shared_ptr<vector<string>> webhook_ {};
      // The list of CloudMonitor WeCom chatbot IDs.
      shared_ptr<vector<string>> wechat_ {};
    };

    class Configuration : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Configuration& obj) { 
        DARABONBA_PTR_TO_JSON(credits, credits_);
        DARABONBA_ANY_TO_JSON(customConfig, customConfig_);
        DARABONBA_PTR_TO_JSON(enableShareToken, enableShareToken_);
        DARABONBA_PTR_TO_JSON(modelConfig, modelConfig_);
        DARABONBA_PTR_TO_JSON(plan, plan_);
      };
      friend void from_json(const Darabonba::Json& j, Configuration& obj) { 
        DARABONBA_PTR_FROM_JSON(credits, credits_);
        DARABONBA_ANY_FROM_JSON(customConfig, customConfig_);
        DARABONBA_PTR_FROM_JSON(enableShareToken, enableShareToken_);
        DARABONBA_PTR_FROM_JSON(modelConfig, modelConfig_);
        DARABONBA_PTR_FROM_JSON(plan, plan_);
      };
      Configuration() = default ;
      Configuration(const Configuration &) = default ;
      Configuration(Configuration &&) = default ;
      Configuration(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Configuration() = default ;
      Configuration& operator=(const Configuration &) = default ;
      Configuration& operator=(Configuration &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->credits_ == nullptr
        && this->customConfig_ == nullptr && this->enableShareToken_ == nullptr && this->modelConfig_ == nullptr && this->plan_ == nullptr; };
      // credits Field Functions 
      bool hasCredits() const { return this->credits_ != nullptr;};
      void deleteCredits() { this->credits_ = nullptr;};
      inline int32_t getCredits() const { DARABONBA_PTR_GET_DEFAULT(credits_, 0) };
      inline Configuration& setCredits(int32_t credits) { DARABONBA_PTR_SET_VALUE(credits_, credits) };


      // customConfig Field Functions 
      bool hasCustomConfig() const { return this->customConfig_ != nullptr;};
      void deleteCustomConfig() { this->customConfig_ = nullptr;};
      inline       const Darabonba::Json & getCustomConfig() const { DARABONBA_GET(customConfig_) };
      Darabonba::Json & getCustomConfig() { DARABONBA_GET(customConfig_) };
      inline Configuration& setCustomConfig(const Darabonba::Json & customConfig) { DARABONBA_SET_VALUE(customConfig_, customConfig) };
      inline Configuration& setCustomConfig(Darabonba::Json && customConfig) { DARABONBA_SET_RVALUE(customConfig_, customConfig) };


      // enableShareToken Field Functions 
      bool hasEnableShareToken() const { return this->enableShareToken_ != nullptr;};
      void deleteEnableShareToken() { this->enableShareToken_ = nullptr;};
      inline bool getEnableShareToken() const { DARABONBA_PTR_GET_DEFAULT(enableShareToken_, false) };
      inline Configuration& setEnableShareToken(bool enableShareToken) { DARABONBA_PTR_SET_VALUE(enableShareToken_, enableShareToken) };


      // modelConfig Field Functions 
      bool hasModelConfig() const { return this->modelConfig_ != nullptr;};
      void deleteModelConfig() { this->modelConfig_ = nullptr;};
      inline string getModelConfig() const { DARABONBA_PTR_GET_DEFAULT(modelConfig_, "") };
      inline Configuration& setModelConfig(string modelConfig) { DARABONBA_PTR_SET_VALUE(modelConfig_, modelConfig) };


      // plan Field Functions 
      bool hasPlan() const { return this->plan_ != nullptr;};
      void deletePlan() { this->plan_ = nullptr;};
      inline string getPlan() const { DARABONBA_PTR_GET_DEFAULT(plan_, "") };
      inline Configuration& setPlan(string plan) { DARABONBA_PTR_SET_VALUE(plan_, plan) };


    protected:
      // Reserved field. Not currently supported. The maximum credit quota for the mission. Currently, this value is only saved and echoed back, and does not trigger quota interception. Do not rely on this field.
      shared_ptr<int32_t> credits_ {};
      // The user-defined extended configuration key-value pairs. The value is a JSON object where values only support strings. The platform only persistently saves and echoes back the configuration without parsing the specific content.
      Darabonba::Json customConfig_ {};
      // Specifies whether to enable login-free share links for task report artifacts.
      shared_ptr<bool> enableShareToken_ {};
      // The JSON string for model configuration. It supports specifying provider and modelId (which must be provided in pairs), as well as inference parameters such as temperature, maxTokens, contextWindow, enableThinking, thinkingBudget, preserveThinking, and reasoningEffort.
      shared_ptr<string> modelConfig_ {};
      // The execution plan description of the mission in Markdown text. This parameter is optional and is used to guide task execution after configuration. If it is not empty, the length must be 256 to 40,960 bytes.
      shared_ptr<string> plan_ {};
    };

    class Blueprint : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Blueprint& obj) { 
        DARABONBA_PTR_TO_JSON(calendar, calendar_);
        DARABONBA_PTR_TO_JSON(cron, cron_);
        DARABONBA_PTR_TO_JSON(event, event_);
      };
      friend void from_json(const Darabonba::Json& j, Blueprint& obj) { 
        DARABONBA_PTR_FROM_JSON(calendar, calendar_);
        DARABONBA_PTR_FROM_JSON(cron, cron_);
        DARABONBA_PTR_FROM_JSON(event, event_);
      };
      Blueprint() = default ;
      Blueprint(const Blueprint &) = default ;
      Blueprint(Blueprint &&) = default ;
      Blueprint(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Blueprint() = default ;
      Blueprint& operator=(const Blueprint &) = default ;
      Blueprint& operator=(Blueprint &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Event : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Event& obj) { 
          DARABONBA_PTR_TO_JSON(concurrencyPolicy, concurrencyPolicy_);
          DARABONBA_PTR_TO_JSON(debounceSeconds, debounceSeconds_);
          DARABONBA_PTR_TO_JSON(description, description_);
          DARABONBA_PTR_TO_JSON(displayName, displayName_);
          DARABONBA_PTR_TO_JSON(enabled, enabled_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(logstore, logstore_);
          DARABONBA_PTR_TO_JSON(maxConcurrency, maxConcurrency_);
          DARABONBA_PTR_TO_JSON(priority, priority_);
          DARABONBA_PTR_TO_JSON(project, project_);
          DARABONBA_PTR_TO_JSON(prompt, prompt_);
          DARABONBA_PTR_TO_JSON(spl, spl_);
          DARABONBA_PTR_TO_JSON(timeoutSeconds, timeoutSeconds_);
          DARABONBA_ANY_TO_JSON(variables, variables_);
          DARABONBA_PTR_TO_JSON(workspace, workspace_);
        };
        friend void from_json(const Darabonba::Json& j, Event& obj) { 
          DARABONBA_PTR_FROM_JSON(concurrencyPolicy, concurrencyPolicy_);
          DARABONBA_PTR_FROM_JSON(debounceSeconds, debounceSeconds_);
          DARABONBA_PTR_FROM_JSON(description, description_);
          DARABONBA_PTR_FROM_JSON(displayName, displayName_);
          DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(logstore, logstore_);
          DARABONBA_PTR_FROM_JSON(maxConcurrency, maxConcurrency_);
          DARABONBA_PTR_FROM_JSON(priority, priority_);
          DARABONBA_PTR_FROM_JSON(project, project_);
          DARABONBA_PTR_FROM_JSON(prompt, prompt_);
          DARABONBA_PTR_FROM_JSON(spl, spl_);
          DARABONBA_PTR_FROM_JSON(timeoutSeconds, timeoutSeconds_);
          DARABONBA_ANY_FROM_JSON(variables, variables_);
          DARABONBA_PTR_FROM_JSON(workspace, workspace_);
        };
        Event() = default ;
        Event(const Event &) = default ;
        Event(Event &&) = default ;
        Event(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Event() = default ;
        Event& operator=(const Event &) = default ;
        Event& operator=(Event &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->concurrencyPolicy_ == nullptr
        && this->debounceSeconds_ == nullptr && this->description_ == nullptr && this->displayName_ == nullptr && this->enabled_ == nullptr && this->id_ == nullptr
        && this->logstore_ == nullptr && this->maxConcurrency_ == nullptr && this->priority_ == nullptr && this->project_ == nullptr && this->prompt_ == nullptr
        && this->spl_ == nullptr && this->timeoutSeconds_ == nullptr && this->variables_ == nullptr && this->workspace_ == nullptr; };
        // concurrencyPolicy Field Functions 
        bool hasConcurrencyPolicy() const { return this->concurrencyPolicy_ != nullptr;};
        void deleteConcurrencyPolicy() { this->concurrencyPolicy_ = nullptr;};
        inline string getConcurrencyPolicy() const { DARABONBA_PTR_GET_DEFAULT(concurrencyPolicy_, "") };
        inline Event& setConcurrencyPolicy(string concurrencyPolicy) { DARABONBA_PTR_SET_VALUE(concurrencyPolicy_, concurrencyPolicy) };


        // debounceSeconds Field Functions 
        bool hasDebounceSeconds() const { return this->debounceSeconds_ != nullptr;};
        void deleteDebounceSeconds() { this->debounceSeconds_ = nullptr;};
        inline int32_t getDebounceSeconds() const { DARABONBA_PTR_GET_DEFAULT(debounceSeconds_, 0) };
        inline Event& setDebounceSeconds(int32_t debounceSeconds) { DARABONBA_PTR_SET_VALUE(debounceSeconds_, debounceSeconds) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Event& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // displayName Field Functions 
        bool hasDisplayName() const { return this->displayName_ != nullptr;};
        void deleteDisplayName() { this->displayName_ = nullptr;};
        inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
        inline Event& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline Event& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline Event& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // logstore Field Functions 
        bool hasLogstore() const { return this->logstore_ != nullptr;};
        void deleteLogstore() { this->logstore_ = nullptr;};
        inline string getLogstore() const { DARABONBA_PTR_GET_DEFAULT(logstore_, "") };
        inline Event& setLogstore(string logstore) { DARABONBA_PTR_SET_VALUE(logstore_, logstore) };


        // maxConcurrency Field Functions 
        bool hasMaxConcurrency() const { return this->maxConcurrency_ != nullptr;};
        void deleteMaxConcurrency() { this->maxConcurrency_ = nullptr;};
        inline int32_t getMaxConcurrency() const { DARABONBA_PTR_GET_DEFAULT(maxConcurrency_, 0) };
        inline Event& setMaxConcurrency(int32_t maxConcurrency) { DARABONBA_PTR_SET_VALUE(maxConcurrency_, maxConcurrency) };


        // priority Field Functions 
        bool hasPriority() const { return this->priority_ != nullptr;};
        void deletePriority() { this->priority_ = nullptr;};
        inline int32_t getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, 0) };
        inline Event& setPriority(int32_t priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline Event& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


        // prompt Field Functions 
        bool hasPrompt() const { return this->prompt_ != nullptr;};
        void deletePrompt() { this->prompt_ = nullptr;};
        inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
        inline Event& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


        // spl Field Functions 
        bool hasSpl() const { return this->spl_ != nullptr;};
        void deleteSpl() { this->spl_ = nullptr;};
        inline string getSpl() const { DARABONBA_PTR_GET_DEFAULT(spl_, "") };
        inline Event& setSpl(string spl) { DARABONBA_PTR_SET_VALUE(spl_, spl) };


        // timeoutSeconds Field Functions 
        bool hasTimeoutSeconds() const { return this->timeoutSeconds_ != nullptr;};
        void deleteTimeoutSeconds() { this->timeoutSeconds_ = nullptr;};
        inline int32_t getTimeoutSeconds() const { DARABONBA_PTR_GET_DEFAULT(timeoutSeconds_, 0) };
        inline Event& setTimeoutSeconds(int32_t timeoutSeconds) { DARABONBA_PTR_SET_VALUE(timeoutSeconds_, timeoutSeconds) };


        // variables Field Functions 
        bool hasVariables() const { return this->variables_ != nullptr;};
        void deleteVariables() { this->variables_ = nullptr;};
        inline         const Darabonba::Json & getVariables() const { DARABONBA_GET(variables_) };
        Darabonba::Json & getVariables() { DARABONBA_GET(variables_) };
        inline Event& setVariables(const Darabonba::Json & variables) { DARABONBA_SET_VALUE(variables_, variables) };
        inline Event& setVariables(Darabonba::Json && variables) { DARABONBA_SET_RVALUE(variables_, variables) };


        // workspace Field Functions 
        bool hasWorkspace() const { return this->workspace_ != nullptr;};
        void deleteWorkspace() { this->workspace_ = nullptr;};
        inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
        inline Event& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


      protected:
        // The concurrent execution control policy for event triggers. Settings:
        // - skip: skips the current trigger if the number of nodes in concurrent execution reaches maxConcurrency.
        // - queue: does not queue the node currently and will execute as a direct trigger.
        // Default value: skip.
        shared_ptr<string> concurrencyPolicy_ {};
        // The event aggregation debounce time window in seconds. Valid values: 60 to 3600. Default value: 300.
        shared_ptr<int32_t> debounceSeconds_ {};
        // The description of the blueprint. The length cannot exceed 512 characters.
        shared_ptr<string> description_ {};
        // The display name of the blueprint. The length cannot exceed 255 characters.
        shared_ptr<string> displayName_ {};
        // Specifies whether the blueprint is enabled.
        shared_ptr<bool> enabled_ {};
        // The unique identifier of the blueprint. It must be unique within the current mission and be 1 to 64 characters in length.
        shared_ptr<string> id_ {};
        // The name of the Simple Log Service (SLS) Logstore to which the event source belongs. This parameter must be specified together with project.
        shared_ptr<string> logstore_ {};
        // The maximum number of concurrent event-triggered tasks. Valid values: 1 to 100. Default value: 1.
        shared_ptr<int32_t> maxConcurrency_ {};
        // The task scheduling priority. Valid values: 1 to 10. A larger value indicates a higher priority. Default value: 1.
        shared_ptr<int32_t> priority_ {};
        // The name of the Simple Log Service (SLS) project to which the event source belongs. This parameter must be specified together with logstore.
        shared_ptr<string> project_ {};
        // The execution instruction (prompt) passed to the digital employee when the task is triggered. The length cannot exceed 65,536 characters.
        shared_ptr<string> prompt_ {};
        // The SPL statement for event filtering. It must start with an asterisk (*) and use pipe filtering (for example, * | where level = \"ERROR\"). If this parameter is left empty, all events are forwarded.
        shared_ptr<string> spl_ {};
        // The task timeout period in seconds. Valid values: 60 to 7200. Default value: 3600. Automatic event triggers do not currently enforce timeout cancellation based on this value. It is only used to check the time window for incomplete tasks when manually triggered through RunMissionTask.
        shared_ptr<int32_t> timeoutSeconds_ {};
        // The custom variable key-value pairs passed to the blueprint task. The value is a JSON object where values are strings.
        Darabonba::Json variables_ {};
        // The name of the observable workspace to which the listened events belong. You can specify this parameter alone or in combination with project or logstore.
        shared_ptr<string> workspace_ {};
      };

      class Cron : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Cron& obj) { 
          DARABONBA_PTR_TO_JSON(concurrencyPolicy, concurrencyPolicy_);
          DARABONBA_PTR_TO_JSON(cronExpression, cronExpression_);
          DARABONBA_PTR_TO_JSON(delay, delay_);
          DARABONBA_PTR_TO_JSON(description, description_);
          DARABONBA_PTR_TO_JSON(displayName, displayName_);
          DARABONBA_PTR_TO_JSON(enabled, enabled_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(priority, priority_);
          DARABONBA_PTR_TO_JSON(prompt, prompt_);
          DARABONBA_PTR_TO_JSON(runImmediately, runImmediately_);
          DARABONBA_PTR_TO_JSON(timeZone, timeZone_);
          DARABONBA_PTR_TO_JSON(timeoutSeconds, timeoutSeconds_);
          DARABONBA_ANY_TO_JSON(variables, variables_);
        };
        friend void from_json(const Darabonba::Json& j, Cron& obj) { 
          DARABONBA_PTR_FROM_JSON(concurrencyPolicy, concurrencyPolicy_);
          DARABONBA_PTR_FROM_JSON(cronExpression, cronExpression_);
          DARABONBA_PTR_FROM_JSON(delay, delay_);
          DARABONBA_PTR_FROM_JSON(description, description_);
          DARABONBA_PTR_FROM_JSON(displayName, displayName_);
          DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(priority, priority_);
          DARABONBA_PTR_FROM_JSON(prompt, prompt_);
          DARABONBA_PTR_FROM_JSON(runImmediately, runImmediately_);
          DARABONBA_PTR_FROM_JSON(timeZone, timeZone_);
          DARABONBA_PTR_FROM_JSON(timeoutSeconds, timeoutSeconds_);
          DARABONBA_ANY_FROM_JSON(variables, variables_);
        };
        Cron() = default ;
        Cron(const Cron &) = default ;
        Cron(Cron &&) = default ;
        Cron(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Cron() = default ;
        Cron& operator=(const Cron &) = default ;
        Cron& operator=(Cron &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->concurrencyPolicy_ == nullptr
        && this->cronExpression_ == nullptr && this->delay_ == nullptr && this->description_ == nullptr && this->displayName_ == nullptr && this->enabled_ == nullptr
        && this->id_ == nullptr && this->priority_ == nullptr && this->prompt_ == nullptr && this->runImmediately_ == nullptr && this->timeZone_ == nullptr
        && this->timeoutSeconds_ == nullptr && this->variables_ == nullptr; };
        // concurrencyPolicy Field Functions 
        bool hasConcurrencyPolicy() const { return this->concurrencyPolicy_ != nullptr;};
        void deleteConcurrencyPolicy() { this->concurrencyPolicy_ = nullptr;};
        inline string getConcurrencyPolicy() const { DARABONBA_PTR_GET_DEFAULT(concurrencyPolicy_, "") };
        inline Cron& setConcurrencyPolicy(string concurrencyPolicy) { DARABONBA_PTR_SET_VALUE(concurrencyPolicy_, concurrencyPolicy) };


        // cronExpression Field Functions 
        bool hasCronExpression() const { return this->cronExpression_ != nullptr;};
        void deleteCronExpression() { this->cronExpression_ = nullptr;};
        inline string getCronExpression() const { DARABONBA_PTR_GET_DEFAULT(cronExpression_, "") };
        inline Cron& setCronExpression(string cronExpression) { DARABONBA_PTR_SET_VALUE(cronExpression_, cronExpression) };


        // delay Field Functions 
        bool hasDelay() const { return this->delay_ != nullptr;};
        void deleteDelay() { this->delay_ = nullptr;};
        inline int32_t getDelay() const { DARABONBA_PTR_GET_DEFAULT(delay_, 0) };
        inline Cron& setDelay(int32_t delay) { DARABONBA_PTR_SET_VALUE(delay_, delay) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Cron& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // displayName Field Functions 
        bool hasDisplayName() const { return this->displayName_ != nullptr;};
        void deleteDisplayName() { this->displayName_ = nullptr;};
        inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
        inline Cron& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline Cron& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline Cron& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // priority Field Functions 
        bool hasPriority() const { return this->priority_ != nullptr;};
        void deletePriority() { this->priority_ = nullptr;};
        inline int32_t getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, 0) };
        inline Cron& setPriority(int32_t priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


        // prompt Field Functions 
        bool hasPrompt() const { return this->prompt_ != nullptr;};
        void deletePrompt() { this->prompt_ = nullptr;};
        inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
        inline Cron& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


        // runImmediately Field Functions 
        bool hasRunImmediately() const { return this->runImmediately_ != nullptr;};
        void deleteRunImmediately() { this->runImmediately_ = nullptr;};
        inline bool getRunImmediately() const { DARABONBA_PTR_GET_DEFAULT(runImmediately_, false) };
        inline Cron& setRunImmediately(bool runImmediately) { DARABONBA_PTR_SET_VALUE(runImmediately_, runImmediately) };


        // timeZone Field Functions 
        bool hasTimeZone() const { return this->timeZone_ != nullptr;};
        void deleteTimeZone() { this->timeZone_ = nullptr;};
        inline string getTimeZone() const { DARABONBA_PTR_GET_DEFAULT(timeZone_, "") };
        inline Cron& setTimeZone(string timeZone) { DARABONBA_PTR_SET_VALUE(timeZone_, timeZone) };


        // timeoutSeconds Field Functions 
        bool hasTimeoutSeconds() const { return this->timeoutSeconds_ != nullptr;};
        void deleteTimeoutSeconds() { this->timeoutSeconds_ = nullptr;};
        inline int32_t getTimeoutSeconds() const { DARABONBA_PTR_GET_DEFAULT(timeoutSeconds_, 0) };
        inline Cron& setTimeoutSeconds(int32_t timeoutSeconds) { DARABONBA_PTR_SET_VALUE(timeoutSeconds_, timeoutSeconds) };


        // variables Field Functions 
        bool hasVariables() const { return this->variables_ != nullptr;};
        void deleteVariables() { this->variables_ = nullptr;};
        inline         const Darabonba::Json & getVariables() const { DARABONBA_GET(variables_) };
        Darabonba::Json & getVariables() { DARABONBA_GET(variables_) };
        inline Cron& setVariables(const Darabonba::Json & variables) { DARABONBA_SET_VALUE(variables_, variables) };
        inline Cron& setVariables(Darabonba::Json && variables) { DARABONBA_SET_RVALUE(variables_, variables) };


      protected:
        // The concurrent execution policy. Valid values:
        // - skip: Skips the current trigger if the previous task is not completed.
        // - queue: Queues the task for execution.
        // Default value: skip.
        shared_ptr<string> concurrencyPolicy_ {};
        // The standard cron expression. The minimum trigger interval is 5 minutes, and the length cannot exceed 256 characters.
        shared_ptr<string> cronExpression_ {};
        // The trigger delay time in seconds. Valid values: 0 to 86400. Default value: 0.
        shared_ptr<int32_t> delay_ {};
        // The description of the blueprint. The length cannot exceed 512 characters.
        shared_ptr<string> description_ {};
        // The display name of the blueprint. The length cannot exceed 255 characters.
        shared_ptr<string> displayName_ {};
        // Specifies whether the blueprint is enabled.
        shared_ptr<bool> enabled_ {};
        // The unique identifier of the blueprint. It must be unique within the current mission and be 1 to 64 characters in length.
        shared_ptr<string> id_ {};
        // The task scheduling priority. Valid values: 1 to 10. A larger value indicates a higher priority. Default value: 1.
        shared_ptr<int32_t> priority_ {};
        // The execution instruction (prompt) passed to the digital employee when the task is triggered. The length cannot exceed 65,536 characters.
        shared_ptr<string> prompt_ {};
        // Reserved field. Not currently supported. Specifies whether to trigger execution immediately after creation or enabling. Do not use this field.
        shared_ptr<bool> runImmediately_ {};
        // The scheduling time zone in the ±HHMM format. Default value: +0800.
        shared_ptr<string> timeZone_ {};
        // The timeout period for a single task execution in seconds. Valid values: 60 to 7200. Default value: 3600.
        shared_ptr<int32_t> timeoutSeconds_ {};
        // The custom variable key-value pairs passed to the blueprint task. The value is a JSON object where values are strings.
        Darabonba::Json variables_ {};
      };

      class Calendar : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Calendar& obj) { 
          DARABONBA_PTR_TO_JSON(concurrencyPolicy, concurrencyPolicy_);
          DARABONBA_PTR_TO_JSON(delay, delay_);
          DARABONBA_PTR_TO_JSON(description, description_);
          DARABONBA_PTR_TO_JSON(displayName, displayName_);
          DARABONBA_PTR_TO_JSON(enabled, enabled_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(priority, priority_);
          DARABONBA_PTR_TO_JSON(prompt, prompt_);
          DARABONBA_PTR_TO_JSON(rrule, rrule_);
          DARABONBA_PTR_TO_JSON(runImmediately, runImmediately_);
          DARABONBA_PTR_TO_JSON(timeZone, timeZone_);
          DARABONBA_PTR_TO_JSON(timeoutSeconds, timeoutSeconds_);
          DARABONBA_ANY_TO_JSON(variables, variables_);
        };
        friend void from_json(const Darabonba::Json& j, Calendar& obj) { 
          DARABONBA_PTR_FROM_JSON(concurrencyPolicy, concurrencyPolicy_);
          DARABONBA_PTR_FROM_JSON(delay, delay_);
          DARABONBA_PTR_FROM_JSON(description, description_);
          DARABONBA_PTR_FROM_JSON(displayName, displayName_);
          DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(priority, priority_);
          DARABONBA_PTR_FROM_JSON(prompt, prompt_);
          DARABONBA_PTR_FROM_JSON(rrule, rrule_);
          DARABONBA_PTR_FROM_JSON(runImmediately, runImmediately_);
          DARABONBA_PTR_FROM_JSON(timeZone, timeZone_);
          DARABONBA_PTR_FROM_JSON(timeoutSeconds, timeoutSeconds_);
          DARABONBA_ANY_FROM_JSON(variables, variables_);
        };
        Calendar() = default ;
        Calendar(const Calendar &) = default ;
        Calendar(Calendar &&) = default ;
        Calendar(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Calendar() = default ;
        Calendar& operator=(const Calendar &) = default ;
        Calendar& operator=(Calendar &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->concurrencyPolicy_ == nullptr
        && this->delay_ == nullptr && this->description_ == nullptr && this->displayName_ == nullptr && this->enabled_ == nullptr && this->id_ == nullptr
        && this->priority_ == nullptr && this->prompt_ == nullptr && this->rrule_ == nullptr && this->runImmediately_ == nullptr && this->timeZone_ == nullptr
        && this->timeoutSeconds_ == nullptr && this->variables_ == nullptr; };
        // concurrencyPolicy Field Functions 
        bool hasConcurrencyPolicy() const { return this->concurrencyPolicy_ != nullptr;};
        void deleteConcurrencyPolicy() { this->concurrencyPolicy_ = nullptr;};
        inline string getConcurrencyPolicy() const { DARABONBA_PTR_GET_DEFAULT(concurrencyPolicy_, "") };
        inline Calendar& setConcurrencyPolicy(string concurrencyPolicy) { DARABONBA_PTR_SET_VALUE(concurrencyPolicy_, concurrencyPolicy) };


        // delay Field Functions 
        bool hasDelay() const { return this->delay_ != nullptr;};
        void deleteDelay() { this->delay_ = nullptr;};
        inline int32_t getDelay() const { DARABONBA_PTR_GET_DEFAULT(delay_, 0) };
        inline Calendar& setDelay(int32_t delay) { DARABONBA_PTR_SET_VALUE(delay_, delay) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Calendar& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // displayName Field Functions 
        bool hasDisplayName() const { return this->displayName_ != nullptr;};
        void deleteDisplayName() { this->displayName_ = nullptr;};
        inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
        inline Calendar& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline Calendar& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline Calendar& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // priority Field Functions 
        bool hasPriority() const { return this->priority_ != nullptr;};
        void deletePriority() { this->priority_ = nullptr;};
        inline int32_t getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, 0) };
        inline Calendar& setPriority(int32_t priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


        // prompt Field Functions 
        bool hasPrompt() const { return this->prompt_ != nullptr;};
        void deletePrompt() { this->prompt_ = nullptr;};
        inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
        inline Calendar& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


        // rrule Field Functions 
        bool hasRrule() const { return this->rrule_ != nullptr;};
        void deleteRrule() { this->rrule_ = nullptr;};
        inline string getRrule() const { DARABONBA_PTR_GET_DEFAULT(rrule_, "") };
        inline Calendar& setRrule(string rrule) { DARABONBA_PTR_SET_VALUE(rrule_, rrule) };


        // runImmediately Field Functions 
        bool hasRunImmediately() const { return this->runImmediately_ != nullptr;};
        void deleteRunImmediately() { this->runImmediately_ = nullptr;};
        inline bool getRunImmediately() const { DARABONBA_PTR_GET_DEFAULT(runImmediately_, false) };
        inline Calendar& setRunImmediately(bool runImmediately) { DARABONBA_PTR_SET_VALUE(runImmediately_, runImmediately) };


        // timeZone Field Functions 
        bool hasTimeZone() const { return this->timeZone_ != nullptr;};
        void deleteTimeZone() { this->timeZone_ = nullptr;};
        inline string getTimeZone() const { DARABONBA_PTR_GET_DEFAULT(timeZone_, "") };
        inline Calendar& setTimeZone(string timeZone) { DARABONBA_PTR_SET_VALUE(timeZone_, timeZone) };


        // timeoutSeconds Field Functions 
        bool hasTimeoutSeconds() const { return this->timeoutSeconds_ != nullptr;};
        void deleteTimeoutSeconds() { this->timeoutSeconds_ = nullptr;};
        inline int32_t getTimeoutSeconds() const { DARABONBA_PTR_GET_DEFAULT(timeoutSeconds_, 0) };
        inline Calendar& setTimeoutSeconds(int32_t timeoutSeconds) { DARABONBA_PTR_SET_VALUE(timeoutSeconds_, timeoutSeconds) };


        // variables Field Functions 
        bool hasVariables() const { return this->variables_ != nullptr;};
        void deleteVariables() { this->variables_ = nullptr;};
        inline         const Darabonba::Json & getVariables() const { DARABONBA_GET(variables_) };
        Darabonba::Json & getVariables() { DARABONBA_GET(variables_) };
        inline Calendar& setVariables(const Darabonba::Json & variables) { DARABONBA_SET_VALUE(variables_, variables) };
        inline Calendar& setVariables(Darabonba::Json && variables) { DARABONBA_SET_RVALUE(variables_, variables) };


      protected:
        // (Reserved field. Not currently supported.) The concurrent execution policy. Valid values:
        // - skip: Skips the current trigger if the previous task is not completed.
        // - queue: Queues the task for execution.
        // Default value: skip.
        shared_ptr<string> concurrencyPolicy_ {};
        // (Reserved field. Not currently supported.) The trigger delay time in seconds. Valid values: 0 to 86400. Default value: 0.
        shared_ptr<int32_t> delay_ {};
        // (Reserved field. Not currently supported.) The description of the blueprint. The length cannot exceed 512 characters.
        shared_ptr<string> description_ {};
        // (Reserved field. Not currently supported.) The display name of the blueprint. The length cannot exceed 255 characters.
        shared_ptr<string> displayName_ {};
        // (Reserved field. Not currently supported.) Specifies whether the blueprint is enabled.
        shared_ptr<bool> enabled_ {};
        // (Reserved field. Not currently supported.) The unique identifier of the blueprint. It must be unique within the current mission and be 1 to 64 characters in length.
        shared_ptr<string> id_ {};
        // (Reserved field. Not currently supported.) The task scheduling priority. Valid values: 1 to 10. A larger value indicates a higher priority. Default value: 1.
        shared_ptr<int32_t> priority_ {};
        // (Reserved field. Not currently supported.) The execution instruction (prompt) passed to the digital employee when the task is triggered. The length cannot exceed 65,536 characters.
        shared_ptr<string> prompt_ {};
        // (Reserved field. Not currently supported.) The iCalendar RRULE recurrence rule expression that complies with RFC 5545. The length cannot exceed 1,024 characters.
        shared_ptr<string> rrule_ {};
        // (Reserved field. Not currently supported.) Specifies whether to trigger execution immediately after creation or enabling. Do not use this field.
        shared_ptr<bool> runImmediately_ {};
        // (Reserved field. Not currently supported.) The scheduling time zone in the ±HHMM format. Default value: +0800.
        shared_ptr<string> timeZone_ {};
        // (Reserved field. Not currently supported.) The timeout period for a single task execution in seconds. Valid values: 60 to 7200. Default value: 3600.
        shared_ptr<int32_t> timeoutSeconds_ {};
        // (Reserved field. Not currently supported.) The custom variable key-value pairs passed to the blueprint task. The value is a JSON object where values are strings.
        Darabonba::Json variables_ {};
      };

      virtual bool empty() const override { return this->calendar_ == nullptr
        && this->cron_ == nullptr && this->event_ == nullptr; };
      // calendar Field Functions 
      bool hasCalendar() const { return this->calendar_ != nullptr;};
      void deleteCalendar() { this->calendar_ = nullptr;};
      inline const vector<Blueprint::Calendar> & getCalendar() const { DARABONBA_PTR_GET_CONST(calendar_, vector<Blueprint::Calendar>) };
      inline vector<Blueprint::Calendar> getCalendar() { DARABONBA_PTR_GET(calendar_, vector<Blueprint::Calendar>) };
      inline Blueprint& setCalendar(const vector<Blueprint::Calendar> & calendar) { DARABONBA_PTR_SET_VALUE(calendar_, calendar) };
      inline Blueprint& setCalendar(vector<Blueprint::Calendar> && calendar) { DARABONBA_PTR_SET_RVALUE(calendar_, calendar) };


      // cron Field Functions 
      bool hasCron() const { return this->cron_ != nullptr;};
      void deleteCron() { this->cron_ = nullptr;};
      inline const vector<Blueprint::Cron> & getCron() const { DARABONBA_PTR_GET_CONST(cron_, vector<Blueprint::Cron>) };
      inline vector<Blueprint::Cron> getCron() { DARABONBA_PTR_GET(cron_, vector<Blueprint::Cron>) };
      inline Blueprint& setCron(const vector<Blueprint::Cron> & cron) { DARABONBA_PTR_SET_VALUE(cron_, cron) };
      inline Blueprint& setCron(vector<Blueprint::Cron> && cron) { DARABONBA_PTR_SET_RVALUE(cron_, cron) };


      // event Field Functions 
      bool hasEvent() const { return this->event_ != nullptr;};
      void deleteEvent() { this->event_ = nullptr;};
      inline const vector<Blueprint::Event> & getEvent() const { DARABONBA_PTR_GET_CONST(event_, vector<Blueprint::Event>) };
      inline vector<Blueprint::Event> getEvent() { DARABONBA_PTR_GET(event_, vector<Blueprint::Event>) };
      inline Blueprint& setEvent(const vector<Blueprint::Event> & event) { DARABONBA_PTR_SET_VALUE(event_, event) };
      inline Blueprint& setEvent(vector<Blueprint::Event> && event) { DARABONBA_PTR_SET_RVALUE(event_, event) };


    protected:
      // Reserved field. Not currently supported. The list of calendar-based scheduled blueprints. Do not use this field.
      shared_ptr<vector<Blueprint::Calendar>> calendar_ {};
      // The list of cron timed scheduling blueprints.
      shared_ptr<vector<Blueprint::Cron>> cron_ {};
      // The list of event-triggered blueprints based on log or workspace events.
      shared_ptr<vector<Blueprint::Event>> event_ {};
    };

    virtual bool empty() const override { return this->blueprint_ == nullptr
        && this->configuration_ == nullptr && this->createTime_ == nullptr && this->description_ == nullptr && this->digitalEmployeeName_ == nullptr && this->displayName_ == nullptr
        && this->enabled_ == nullptr && this->name_ == nullptr && this->notification_ == nullptr && this->notificationPolicy_ == nullptr && this->requestId_ == nullptr
        && this->updateTime_ == nullptr && this->variables_ == nullptr; };
    // blueprint Field Functions 
    bool hasBlueprint() const { return this->blueprint_ != nullptr;};
    void deleteBlueprint() { this->blueprint_ = nullptr;};
    inline const GetMissionResponseBody::Blueprint & getBlueprint() const { DARABONBA_PTR_GET_CONST(blueprint_, GetMissionResponseBody::Blueprint) };
    inline GetMissionResponseBody::Blueprint getBlueprint() { DARABONBA_PTR_GET(blueprint_, GetMissionResponseBody::Blueprint) };
    inline GetMissionResponseBody& setBlueprint(const GetMissionResponseBody::Blueprint & blueprint) { DARABONBA_PTR_SET_VALUE(blueprint_, blueprint) };
    inline GetMissionResponseBody& setBlueprint(GetMissionResponseBody::Blueprint && blueprint) { DARABONBA_PTR_SET_RVALUE(blueprint_, blueprint) };


    // configuration Field Functions 
    bool hasConfiguration() const { return this->configuration_ != nullptr;};
    void deleteConfiguration() { this->configuration_ = nullptr;};
    inline const GetMissionResponseBody::Configuration & getConfiguration() const { DARABONBA_PTR_GET_CONST(configuration_, GetMissionResponseBody::Configuration) };
    inline GetMissionResponseBody::Configuration getConfiguration() { DARABONBA_PTR_GET(configuration_, GetMissionResponseBody::Configuration) };
    inline GetMissionResponseBody& setConfiguration(const GetMissionResponseBody::Configuration & configuration) { DARABONBA_PTR_SET_VALUE(configuration_, configuration) };
    inline GetMissionResponseBody& setConfiguration(GetMissionResponseBody::Configuration && configuration) { DARABONBA_PTR_SET_RVALUE(configuration_, configuration) };


    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
    inline GetMissionResponseBody& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline GetMissionResponseBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // digitalEmployeeName Field Functions 
    bool hasDigitalEmployeeName() const { return this->digitalEmployeeName_ != nullptr;};
    void deleteDigitalEmployeeName() { this->digitalEmployeeName_ = nullptr;};
    inline string getDigitalEmployeeName() const { DARABONBA_PTR_GET_DEFAULT(digitalEmployeeName_, "") };
    inline GetMissionResponseBody& setDigitalEmployeeName(string digitalEmployeeName) { DARABONBA_PTR_SET_VALUE(digitalEmployeeName_, digitalEmployeeName) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline GetMissionResponseBody& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline GetMissionResponseBody& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline GetMissionResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // notification Field Functions 
    bool hasNotification() const { return this->notification_ != nullptr;};
    void deleteNotification() { this->notification_ = nullptr;};
    inline const GetMissionResponseBody::Notification & getNotification() const { DARABONBA_PTR_GET_CONST(notification_, GetMissionResponseBody::Notification) };
    inline GetMissionResponseBody::Notification getNotification() { DARABONBA_PTR_GET(notification_, GetMissionResponseBody::Notification) };
    inline GetMissionResponseBody& setNotification(const GetMissionResponseBody::Notification & notification) { DARABONBA_PTR_SET_VALUE(notification_, notification) };
    inline GetMissionResponseBody& setNotification(GetMissionResponseBody::Notification && notification) { DARABONBA_PTR_SET_RVALUE(notification_, notification) };


    // notificationPolicy Field Functions 
    bool hasNotificationPolicy() const { return this->notificationPolicy_ != nullptr;};
    void deleteNotificationPolicy() { this->notificationPolicy_ = nullptr;};
    inline const GetMissionResponseBody::NotificationPolicy & getNotificationPolicy() const { DARABONBA_PTR_GET_CONST(notificationPolicy_, GetMissionResponseBody::NotificationPolicy) };
    inline GetMissionResponseBody::NotificationPolicy getNotificationPolicy() { DARABONBA_PTR_GET(notificationPolicy_, GetMissionResponseBody::NotificationPolicy) };
    inline GetMissionResponseBody& setNotificationPolicy(const GetMissionResponseBody::NotificationPolicy & notificationPolicy) { DARABONBA_PTR_SET_VALUE(notificationPolicy_, notificationPolicy) };
    inline GetMissionResponseBody& setNotificationPolicy(GetMissionResponseBody::NotificationPolicy && notificationPolicy) { DARABONBA_PTR_SET_RVALUE(notificationPolicy_, notificationPolicy) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetMissionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // updateTime Field Functions 
    bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
    void deleteUpdateTime() { this->updateTime_ = nullptr;};
    inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
    inline GetMissionResponseBody& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


    // variables Field Functions 
    bool hasVariables() const { return this->variables_ != nullptr;};
    void deleteVariables() { this->variables_ = nullptr;};
    inline     const Darabonba::Json & getVariables() const { DARABONBA_GET(variables_) };
    Darabonba::Json & getVariables() { DARABONBA_GET(variables_) };
    inline GetMissionResponseBody& setVariables(const Darabonba::Json & variables) { DARABONBA_SET_VALUE(variables_, variables) };
    inline GetMissionResponseBody& setVariables(Darabonba::Json && variables) { DARABONBA_SET_RVALUE(variables_, variables) };


  protected:
    // The blueprint scheduling configuration of the mission. Currently, cron (scheduled) and event (event-triggered) types are supported. The calendar type is not supported. The total number of blueprints under a single mission cannot exceed 10.
    shared_ptr<GetMissionResponseBody::Blueprint> blueprint_ {};
    // The runtime configuration of the mission.
    shared_ptr<GetMissionResponseBody::Configuration> configuration_ {};
    // The creation time of the mission in ISO 8601 UTC format (YYYY-MM-DDTHH:mm:ssZ).
    // 
    // Use the UTC time format: yyyy-MM-ddTHH:mmZ
    shared_ptr<string> createTime_ {};
    // The description of the mission.
    shared_ptr<string> description_ {};
    // The name of the associated digital employee.
    shared_ptr<string> digitalEmployeeName_ {};
    // The display name of the mission.
    shared_ptr<string> displayName_ {};
    // Indicates whether the mission is enabled.
    shared_ptr<bool> enabled_ {};
    // The name of the mission. The name can contain lowercase letters, digits, hyphens (-), and underscores (_). It must start with a lowercase letter or a digit and cannot exceed 64 characters in length.
    shared_ptr<string> name_ {};
    // The task notification configuration of the mission, including the list of CloudMonitor notification recipient IDs (the total number of recipients excluding connectors cannot exceed 10) and the IM connector receiving targets.
    shared_ptr<GetMissionResponseBody::Notification> notification_ {};
    // The notification policy configuration for the mission, including the event routing region, workspace, and human-in-the-loop (HIL) notification channels.
    shared_ptr<GetMissionResponseBody::NotificationPolicy> notificationPolicy_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The last update time of the mission in ISO 8601 UTC format (YYYY-MM-DDTHH:mm:ssZ).
    // 
    // Use the UTC time format: yyyy-MM-ddTHH:mmZ
    shared_ptr<string> updateTime_ {};
    // The custom variable key-value pairs at the mission level. This is a JSON object where the values are strings.
    Darabonba::Json variables_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
