// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSESSIONSCANTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSESSIONSCANTASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class GetSessionScanTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSessionScanTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(agents, agents_);
      DARABONBA_PTR_TO_JSON(allPositions, allPositions_);
      DARABONBA_PTR_TO_JSON(analysis, analysis_);
      DARABONBA_PTR_TO_JSON(analysisType, analysisType_);
      DARABONBA_PTR_TO_JSON(blockedReason, blockedReason_);
      DARABONBA_PTR_TO_JSON(canEdit, canEdit_);
      DARABONBA_PTR_TO_JSON(canRun, canRun_);
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(definitionId, definitionId_);
      DARABONBA_PTR_TO_JSON(executionMode, executionMode_);
      DARABONBA_PTR_TO_JSON(fixedWindow, fixedWindow_);
      DARABONBA_PTR_TO_JSON(graphName, graphName_);
      DARABONBA_PTR_TO_JSON(includeCollaboration, includeCollaboration_);
      DARABONBA_PTR_TO_JSON(maxRetryCount, maxRetryCount_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(nextRunAt, nextRunAt_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(requiresScopeConfirmation, requiresScopeConfirmation_);
      DARABONBA_PTR_TO_JSON(scenario, scenario_);
      DARABONBA_PTR_TO_JSON(schedule, schedule_);
      DARABONBA_PTR_TO_JSON(scheduleEnabled, scheduleEnabled_);
      DARABONBA_PTR_TO_JSON(scope, scope_);
      DARABONBA_PTR_TO_JSON(scopeSemantics, scopeSemantics_);
      DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_TO_JSON(version, version_);
    };
    friend void from_json(const Darabonba::Json& j, GetSessionScanTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(agents, agents_);
      DARABONBA_PTR_FROM_JSON(allPositions, allPositions_);
      DARABONBA_PTR_FROM_JSON(analysis, analysis_);
      DARABONBA_PTR_FROM_JSON(analysisType, analysisType_);
      DARABONBA_PTR_FROM_JSON(blockedReason, blockedReason_);
      DARABONBA_PTR_FROM_JSON(canEdit, canEdit_);
      DARABONBA_PTR_FROM_JSON(canRun, canRun_);
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(definitionId, definitionId_);
      DARABONBA_PTR_FROM_JSON(executionMode, executionMode_);
      DARABONBA_PTR_FROM_JSON(fixedWindow, fixedWindow_);
      DARABONBA_PTR_FROM_JSON(graphName, graphName_);
      DARABONBA_PTR_FROM_JSON(includeCollaboration, includeCollaboration_);
      DARABONBA_PTR_FROM_JSON(maxRetryCount, maxRetryCount_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(nextRunAt, nextRunAt_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(requiresScopeConfirmation, requiresScopeConfirmation_);
      DARABONBA_PTR_FROM_JSON(scenario, scenario_);
      DARABONBA_PTR_FROM_JSON(schedule, schedule_);
      DARABONBA_PTR_FROM_JSON(scheduleEnabled, scheduleEnabled_);
      DARABONBA_PTR_FROM_JSON(scope, scope_);
      DARABONBA_PTR_FROM_JSON(scopeSemantics, scopeSemantics_);
      DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_FROM_JSON(version, version_);
    };
    GetSessionScanTaskResponseBody() = default ;
    GetSessionScanTaskResponseBody(const GetSessionScanTaskResponseBody &) = default ;
    GetSessionScanTaskResponseBody(GetSessionScanTaskResponseBody &&) = default ;
    GetSessionScanTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSessionScanTaskResponseBody() = default ;
    GetSessionScanTaskResponseBody& operator=(const GetSessionScanTaskResponseBody &) = default ;
    GetSessionScanTaskResponseBody& operator=(GetSessionScanTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Scope : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Scope& obj) { 
        DARABONBA_PTR_TO_JSON(group, group_);
        DARABONBA_PTR_TO_JSON(personal, personal_);
      };
      friend void from_json(const Darabonba::Json& j, Scope& obj) { 
        DARABONBA_PTR_FROM_JSON(group, group_);
        DARABONBA_PTR_FROM_JSON(personal, personal_);
      };
      Scope() = default ;
      Scope(const Scope &) = default ;
      Scope(Scope &&) = default ;
      Scope(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Scope() = default ;
      Scope& operator=(const Scope &) = default ;
      Scope& operator=(Scope &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Personal : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Personal& obj) { 
          DARABONBA_PTR_TO_JSON(conversationTypes, conversationTypes_);
          DARABONBA_PTR_TO_JSON(enabled, enabled_);
          DARABONBA_PTR_TO_JSON(feedbackUsers, feedbackUsers_);
          DARABONBA_PTR_TO_JSON(initiators, initiators_);
        };
        friend void from_json(const Darabonba::Json& j, Personal& obj) { 
          DARABONBA_PTR_FROM_JSON(conversationTypes, conversationTypes_);
          DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          DARABONBA_PTR_FROM_JSON(feedbackUsers, feedbackUsers_);
          DARABONBA_PTR_FROM_JSON(initiators, initiators_);
        };
        Personal() = default ;
        Personal(const Personal &) = default ;
        Personal(Personal &&) = default ;
        Personal(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Personal() = default ;
        Personal& operator=(const Personal &) = default ;
        Personal& operator=(Personal &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class FeedbackUsers : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const FeedbackUsers& obj) { 
            DARABONBA_PTR_TO_JSON(channel, channel_);
            DARABONBA_PTR_TO_JSON(userId, userId_);
          };
          friend void from_json(const Darabonba::Json& j, FeedbackUsers& obj) { 
            DARABONBA_PTR_FROM_JSON(channel, channel_);
            DARABONBA_PTR_FROM_JSON(userId, userId_);
          };
          FeedbackUsers() = default ;
          FeedbackUsers(const FeedbackUsers &) = default ;
          FeedbackUsers(FeedbackUsers &&) = default ;
          FeedbackUsers(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~FeedbackUsers() = default ;
          FeedbackUsers& operator=(const FeedbackUsers &) = default ;
          FeedbackUsers& operator=(FeedbackUsers &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->channel_ == nullptr
        && this->userId_ == nullptr; };
          // channel Field Functions 
          bool hasChannel() const { return this->channel_ != nullptr;};
          void deleteChannel() { this->channel_ = nullptr;};
          inline string getChannel() const { DARABONBA_PTR_GET_DEFAULT(channel_, "") };
          inline FeedbackUsers& setChannel(string channel) { DARABONBA_PTR_SET_VALUE(channel_, channel) };


          // userId Field Functions 
          bool hasUserId() const { return this->userId_ != nullptr;};
          void deleteUserId() { this->userId_ = nullptr;};
          inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
          inline FeedbackUsers& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


        protected:
          // The feedback channel. Valid values:
          // - PC: platform user
          // - DINGTALK: DingTalk user
          shared_ptr<string> channel_ {};
          // The identifier of the feedback user within the channel.
          shared_ptr<string> userId_ {};
        };

        virtual bool empty() const override { return this->conversationTypes_ == nullptr
        && this->enabled_ == nullptr && this->feedbackUsers_ == nullptr && this->initiators_ == nullptr; };
        // conversationTypes Field Functions 
        bool hasConversationTypes() const { return this->conversationTypes_ != nullptr;};
        void deleteConversationTypes() { this->conversationTypes_ = nullptr;};
        inline const vector<string> & getConversationTypes() const { DARABONBA_PTR_GET_CONST(conversationTypes_, vector<string>) };
        inline vector<string> getConversationTypes() { DARABONBA_PTR_GET(conversationTypes_, vector<string>) };
        inline Personal& setConversationTypes(const vector<string> & conversationTypes) { DARABONBA_PTR_SET_VALUE(conversationTypes_, conversationTypes) };
        inline Personal& setConversationTypes(vector<string> && conversationTypes) { DARABONBA_PTR_SET_RVALUE(conversationTypes_, conversationTypes) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline Personal& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        // feedbackUsers Field Functions 
        bool hasFeedbackUsers() const { return this->feedbackUsers_ != nullptr;};
        void deleteFeedbackUsers() { this->feedbackUsers_ = nullptr;};
        inline const vector<Personal::FeedbackUsers> & getFeedbackUsers() const { DARABONBA_PTR_GET_CONST(feedbackUsers_, vector<Personal::FeedbackUsers>) };
        inline vector<Personal::FeedbackUsers> getFeedbackUsers() { DARABONBA_PTR_GET(feedbackUsers_, vector<Personal::FeedbackUsers>) };
        inline Personal& setFeedbackUsers(const vector<Personal::FeedbackUsers> & feedbackUsers) { DARABONBA_PTR_SET_VALUE(feedbackUsers_, feedbackUsers) };
        inline Personal& setFeedbackUsers(vector<Personal::FeedbackUsers> && feedbackUsers) { DARABONBA_PTR_SET_RVALUE(feedbackUsers_, feedbackUsers) };


        // initiators Field Functions 
        bool hasInitiators() const { return this->initiators_ != nullptr;};
        void deleteInitiators() { this->initiators_ = nullptr;};
        inline const vector<string> & getInitiators() const { DARABONBA_PTR_GET_CONST(initiators_, vector<string>) };
        inline vector<string> getInitiators() { DARABONBA_PTR_GET(initiators_, vector<string>) };
        inline Personal& setInitiators(const vector<string> & initiators) { DARABONBA_PTR_SET_VALUE(initiators_, initiators) };
        inline Personal& setInitiators(vector<string> && initiators) { DARABONBA_PTR_SET_RVALUE(initiators_, initiators) };


      protected:
        // The conversation types. Valid values:
        // - CHAT: regular conversation
        // - SKILL: skill conversation
        // - AUTOMATION: automation conversation
        // If you leave this field empty, all conversation types are included.
        shared_ptr<vector<string>> conversationTypes_ {};
        // Specifies whether to enable the personal scope. Default value: false.
        shared_ptr<bool> enabled_ {};
        // The users who provide feedback for thumbs-up and thumbs-down analysis. You can specify up to 200 users. If you leave this field empty, all feedback users are included.
        shared_ptr<vector<Personal::FeedbackUsers>> feedbackUsers_ {};
        // The initiator identifiers. If you leave this field empty, all initiators are included. This field is disabled for thumbs-up and thumbs-down analysis.
        shared_ptr<vector<string>> initiators_ {};
      };

      class Group : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Group& obj) { 
          DARABONBA_PTR_TO_JSON(conversationTypes, conversationTypes_);
          DARABONBA_PTR_TO_JSON(enabled, enabled_);
          DARABONBA_PTR_TO_JSON(feedbackUsers, feedbackUsers_);
          DARABONBA_PTR_TO_JSON(initiators, initiators_);
        };
        friend void from_json(const Darabonba::Json& j, Group& obj) { 
          DARABONBA_PTR_FROM_JSON(conversationTypes, conversationTypes_);
          DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          DARABONBA_PTR_FROM_JSON(feedbackUsers, feedbackUsers_);
          DARABONBA_PTR_FROM_JSON(initiators, initiators_);
        };
        Group() = default ;
        Group(const Group &) = default ;
        Group(Group &&) = default ;
        Group(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Group() = default ;
        Group& operator=(const Group &) = default ;
        Group& operator=(Group &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class FeedbackUsers : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const FeedbackUsers& obj) { 
            DARABONBA_PTR_TO_JSON(channel, channel_);
            DARABONBA_PTR_TO_JSON(userId, userId_);
          };
          friend void from_json(const Darabonba::Json& j, FeedbackUsers& obj) { 
            DARABONBA_PTR_FROM_JSON(channel, channel_);
            DARABONBA_PTR_FROM_JSON(userId, userId_);
          };
          FeedbackUsers() = default ;
          FeedbackUsers(const FeedbackUsers &) = default ;
          FeedbackUsers(FeedbackUsers &&) = default ;
          FeedbackUsers(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~FeedbackUsers() = default ;
          FeedbackUsers& operator=(const FeedbackUsers &) = default ;
          FeedbackUsers& operator=(FeedbackUsers &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->channel_ == nullptr
        && this->userId_ == nullptr; };
          // channel Field Functions 
          bool hasChannel() const { return this->channel_ != nullptr;};
          void deleteChannel() { this->channel_ = nullptr;};
          inline string getChannel() const { DARABONBA_PTR_GET_DEFAULT(channel_, "") };
          inline FeedbackUsers& setChannel(string channel) { DARABONBA_PTR_SET_VALUE(channel_, channel) };


          // userId Field Functions 
          bool hasUserId() const { return this->userId_ != nullptr;};
          void deleteUserId() { this->userId_ = nullptr;};
          inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
          inline FeedbackUsers& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


        protected:
          // The feedback channel. Valid values:
          // - PC: platform user
          // - DINGTALK: DingTalk user
          shared_ptr<string> channel_ {};
          // The identifier of the feedback user within the channel.
          shared_ptr<string> userId_ {};
        };

        virtual bool empty() const override { return this->conversationTypes_ == nullptr
        && this->enabled_ == nullptr && this->feedbackUsers_ == nullptr && this->initiators_ == nullptr; };
        // conversationTypes Field Functions 
        bool hasConversationTypes() const { return this->conversationTypes_ != nullptr;};
        void deleteConversationTypes() { this->conversationTypes_ = nullptr;};
        inline const vector<string> & getConversationTypes() const { DARABONBA_PTR_GET_CONST(conversationTypes_, vector<string>) };
        inline vector<string> getConversationTypes() { DARABONBA_PTR_GET(conversationTypes_, vector<string>) };
        inline Group& setConversationTypes(const vector<string> & conversationTypes) { DARABONBA_PTR_SET_VALUE(conversationTypes_, conversationTypes) };
        inline Group& setConversationTypes(vector<string> && conversationTypes) { DARABONBA_PTR_SET_RVALUE(conversationTypes_, conversationTypes) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline Group& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        // feedbackUsers Field Functions 
        bool hasFeedbackUsers() const { return this->feedbackUsers_ != nullptr;};
        void deleteFeedbackUsers() { this->feedbackUsers_ = nullptr;};
        inline const vector<Group::FeedbackUsers> & getFeedbackUsers() const { DARABONBA_PTR_GET_CONST(feedbackUsers_, vector<Group::FeedbackUsers>) };
        inline vector<Group::FeedbackUsers> getFeedbackUsers() { DARABONBA_PTR_GET(feedbackUsers_, vector<Group::FeedbackUsers>) };
        inline Group& setFeedbackUsers(const vector<Group::FeedbackUsers> & feedbackUsers) { DARABONBA_PTR_SET_VALUE(feedbackUsers_, feedbackUsers) };
        inline Group& setFeedbackUsers(vector<Group::FeedbackUsers> && feedbackUsers) { DARABONBA_PTR_SET_RVALUE(feedbackUsers_, feedbackUsers) };


        // initiators Field Functions 
        bool hasInitiators() const { return this->initiators_ != nullptr;};
        void deleteInitiators() { this->initiators_ = nullptr;};
        inline const vector<string> & getInitiators() const { DARABONBA_PTR_GET_CONST(initiators_, vector<string>) };
        inline vector<string> getInitiators() { DARABONBA_PTR_GET(initiators_, vector<string>) };
        inline Group& setInitiators(const vector<string> & initiators) { DARABONBA_PTR_SET_VALUE(initiators_, initiators) };
        inline Group& setInitiators(vector<string> && initiators) { DARABONBA_PTR_SET_RVALUE(initiators_, initiators) };


      protected:
        // The conversation types. Valid values:
        // - CHAT: regular conversation
        // - SKILL: skill conversation
        // - AUTOMATION: automation conversation
        // If you leave this field empty, all conversation types are included.
        shared_ptr<vector<string>> conversationTypes_ {};
        // Specifies whether to enable the personal scope. Default value: false.
        shared_ptr<bool> enabled_ {};
        // The users who provide feedback for thumbs-up and thumbs-down analysis. You can specify up to 200 users. If you leave this field empty, all feedback users are included.
        shared_ptr<vector<Group::FeedbackUsers>> feedbackUsers_ {};
        // The initiator identifiers. If you leave this field empty, all initiators are included. This field is disabled for thumbs-up and thumbs-down analysis.
        shared_ptr<vector<string>> initiators_ {};
      };

      virtual bool empty() const override { return this->group_ == nullptr
        && this->personal_ == nullptr; };
      // group Field Functions 
      bool hasGroup() const { return this->group_ != nullptr;};
      void deleteGroup() { this->group_ = nullptr;};
      inline const Scope::Group & getGroup() const { DARABONBA_PTR_GET_CONST(group_, Scope::Group) };
      inline Scope::Group getGroup() { DARABONBA_PTR_GET(group_, Scope::Group) };
      inline Scope& setGroup(const Scope::Group & group) { DARABONBA_PTR_SET_VALUE(group_, group) };
      inline Scope& setGroup(Scope::Group && group) { DARABONBA_PTR_SET_RVALUE(group_, group) };


      // personal Field Functions 
      bool hasPersonal() const { return this->personal_ != nullptr;};
      void deletePersonal() { this->personal_ = nullptr;};
      inline const Scope::Personal & getPersonal() const { DARABONBA_PTR_GET_CONST(personal_, Scope::Personal) };
      inline Scope::Personal getPersonal() { DARABONBA_PTR_GET(personal_, Scope::Personal) };
      inline Scope& setPersonal(const Scope::Personal & personal) { DARABONBA_PTR_SET_VALUE(personal_, personal) };
      inline Scope& setPersonal(Scope::Personal && personal) { DARABONBA_PTR_SET_RVALUE(personal_, personal) };


    protected:
      // The workspace session scope. If this parameter is not specified, the workspace scope is disabled.
      shared_ptr<Scope::Group> group_ {};
      // The personal session scope. If this parameter is not specified, the personal scope is disabled.
      shared_ptr<Scope::Personal> personal_ {};
    };

    class Schedule : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Schedule& obj) { 
        DARABONBA_PTR_TO_JSON(frequency, frequency_);
        DARABONBA_PTR_TO_JSON(lookbackDays, lookbackDays_);
        DARABONBA_PTR_TO_JSON(runTime, runTime_);
        DARABONBA_PTR_TO_JSON(timezone, timezone_);
        DARABONBA_PTR_TO_JSON(weekday, weekday_);
      };
      friend void from_json(const Darabonba::Json& j, Schedule& obj) { 
        DARABONBA_PTR_FROM_JSON(frequency, frequency_);
        DARABONBA_PTR_FROM_JSON(lookbackDays, lookbackDays_);
        DARABONBA_PTR_FROM_JSON(runTime, runTime_);
        DARABONBA_PTR_FROM_JSON(timezone, timezone_);
        DARABONBA_PTR_FROM_JSON(weekday, weekday_);
      };
      Schedule() = default ;
      Schedule(const Schedule &) = default ;
      Schedule(Schedule &&) = default ;
      Schedule(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Schedule() = default ;
      Schedule& operator=(const Schedule &) = default ;
      Schedule& operator=(Schedule &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->frequency_ == nullptr
        && this->lookbackDays_ == nullptr && this->runTime_ == nullptr && this->timezone_ == nullptr && this->weekday_ == nullptr; };
      // frequency Field Functions 
      bool hasFrequency() const { return this->frequency_ != nullptr;};
      void deleteFrequency() { this->frequency_ = nullptr;};
      inline string getFrequency() const { DARABONBA_PTR_GET_DEFAULT(frequency_, "") };
      inline Schedule& setFrequency(string frequency) { DARABONBA_PTR_SET_VALUE(frequency_, frequency) };


      // lookbackDays Field Functions 
      bool hasLookbackDays() const { return this->lookbackDays_ != nullptr;};
      void deleteLookbackDays() { this->lookbackDays_ = nullptr;};
      inline int32_t getLookbackDays() const { DARABONBA_PTR_GET_DEFAULT(lookbackDays_, 0) };
      inline Schedule& setLookbackDays(int32_t lookbackDays) { DARABONBA_PTR_SET_VALUE(lookbackDays_, lookbackDays) };


      // runTime Field Functions 
      bool hasRunTime() const { return this->runTime_ != nullptr;};
      void deleteRunTime() { this->runTime_ = nullptr;};
      inline string getRunTime() const { DARABONBA_PTR_GET_DEFAULT(runTime_, "") };
      inline Schedule& setRunTime(string runTime) { DARABONBA_PTR_SET_VALUE(runTime_, runTime) };


      // timezone Field Functions 
      bool hasTimezone() const { return this->timezone_ != nullptr;};
      void deleteTimezone() { this->timezone_ = nullptr;};
      inline string getTimezone() const { DARABONBA_PTR_GET_DEFAULT(timezone_, "") };
      inline Schedule& setTimezone(string timezone) { DARABONBA_PTR_SET_VALUE(timezone_, timezone) };


      // weekday Field Functions 
      bool hasWeekday() const { return this->weekday_ != nullptr;};
      void deleteWeekday() { this->weekday_ = nullptr;};
      inline int32_t getWeekday() const { DARABONBA_PTR_GET_DEFAULT(weekday_, 0) };
      inline Schedule& setWeekday(int32_t weekday) { DARABONBA_PTR_SET_VALUE(weekday_, weekday) };


    protected:
      // The scheduling frequency. Valid values:
      // - DAILY: every day
      // - WEEKLY: every week
      shared_ptr<string> frequency_ {};
      // The number of days to look back. Valid values: 1 to 30. The default value is 1 for daily plans and 7 for weekly plans.
      shared_ptr<int32_t> lookbackDays_ {};
      // The runtime in UTC+8. The format is HH:mm.
      shared_ptr<string> runTime_ {};
      // The scheduling time zone. The value is fixed to Asia/Shanghai.
      shared_ptr<string> timezone_ {};
      // The day of the week. Valid values: 1 to 7, which represent Monday to Sunday. This field is required only for weekly plans.
      shared_ptr<int32_t> weekday_ {};
    };

    class FixedWindow : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const FixedWindow& obj) { 
        DARABONBA_PTR_TO_JSON(end, end_);
        DARABONBA_PTR_TO_JSON(start, start_);
      };
      friend void from_json(const Darabonba::Json& j, FixedWindow& obj) { 
        DARABONBA_PTR_FROM_JSON(end, end_);
        DARABONBA_PTR_FROM_JSON(start, start_);
      };
      FixedWindow() = default ;
      FixedWindow(const FixedWindow &) = default ;
      FixedWindow(FixedWindow &&) = default ;
      FixedWindow(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~FixedWindow() = default ;
      FixedWindow& operator=(const FixedWindow &) = default ;
      FixedWindow& operator=(FixedWindow &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->end_ == nullptr
        && this->start_ == nullptr; };
      // end Field Functions 
      bool hasEnd() const { return this->end_ != nullptr;};
      void deleteEnd() { this->end_ = nullptr;};
      inline string getEnd() const { DARABONBA_PTR_GET_DEFAULT(end_, "") };
      inline FixedWindow& setEnd(string end) { DARABONBA_PTR_SET_VALUE(end_, end) };


      // start Field Functions 
      bool hasStart() const { return this->start_ != nullptr;};
      void deleteStart() { this->start_ = nullptr;};
      inline string getStart() const { DARABONBA_PTR_GET_DEFAULT(start_, "") };
      inline FixedWindow& setStart(string start) { DARABONBA_PTR_SET_VALUE(start_, start) };


    protected:
      // The exclusive end time in ISO 8601 format with time zone.
      shared_ptr<string> end_ {};
      // The inclusive start time in ISO 8601 format with time zone.
      shared_ptr<string> start_ {};
    };

    class Analysis : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Analysis& obj) { 
        DARABONBA_PTR_TO_JSON(modelTier, modelTier_);
        DARABONBA_PTR_TO_JSON(prompt, prompt_);
        DARABONBA_PTR_TO_JSON(referenceFileIds, referenceFileIds_);
        DARABONBA_PTR_TO_JSON(scenario, scenario_);
        DARABONBA_PTR_TO_JSON(segments, segments_);
        DARABONBA_PTR_TO_JSON(skillCodes, skillCodes_);
        DARABONBA_PTR_TO_JSON(targetSkillCode, targetSkillCode_);
      };
      friend void from_json(const Darabonba::Json& j, Analysis& obj) { 
        DARABONBA_PTR_FROM_JSON(modelTier, modelTier_);
        DARABONBA_PTR_FROM_JSON(prompt, prompt_);
        DARABONBA_PTR_FROM_JSON(referenceFileIds, referenceFileIds_);
        DARABONBA_PTR_FROM_JSON(scenario, scenario_);
        DARABONBA_PTR_FROM_JSON(segments, segments_);
        DARABONBA_PTR_FROM_JSON(skillCodes, skillCodes_);
        DARABONBA_PTR_FROM_JSON(targetSkillCode, targetSkillCode_);
      };
      Analysis() = default ;
      Analysis(const Analysis &) = default ;
      Analysis(Analysis &&) = default ;
      Analysis(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Analysis() = default ;
      Analysis& operator=(const Analysis &) = default ;
      Analysis& operator=(Analysis &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Segments : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Segments& obj) { 
          DARABONBA_PTR_TO_JSON(content, content_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(skillCode, skillCode_);
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Segments& obj) { 
          DARABONBA_PTR_FROM_JSON(content, content_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(skillCode, skillCode_);
          DARABONBA_PTR_FROM_JSON(type, type_);
        };
        Segments() = default ;
        Segments(const Segments &) = default ;
        Segments(Segments &&) = default ;
        Segments(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Segments() = default ;
        Segments& operator=(const Segments &) = default ;
        Segments& operator=(Segments &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->content_ == nullptr
        && this->name_ == nullptr && this->skillCode_ == nullptr && this->type_ == nullptr; };
        // content Field Functions 
        bool hasContent() const { return this->content_ != nullptr;};
        void deleteContent() { this->content_ = nullptr;};
        inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
        inline Segments& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Segments& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // skillCode Field Functions 
        bool hasSkillCode() const { return this->skillCode_ != nullptr;};
        void deleteSkillCode() { this->skillCode_ = nullptr;};
        inline string getSkillCode() const { DARABONBA_PTR_GET_DEFAULT(skillCode_, "") };
        inline Segments& setSkillCode(string skillCode) { DARABONBA_PTR_SET_VALUE(skillCode_, skillCode) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Segments& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The text content. This field cannot be empty and can contain up to 20,000 characters.
        shared_ptr<string> content_ {};
        // The display name of the skill reference segment.
        shared_ptr<string> name_ {};
        // The unique code of the skill.
        shared_ptr<string> skillCode_ {};
        // The type of the reference segment. Valid values:
        // - text: text
        // - skill: skill
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->modelTier_ == nullptr
        && this->prompt_ == nullptr && this->referenceFileIds_ == nullptr && this->scenario_ == nullptr && this->segments_ == nullptr && this->skillCodes_ == nullptr
        && this->targetSkillCode_ == nullptr; };
      // modelTier Field Functions 
      bool hasModelTier() const { return this->modelTier_ != nullptr;};
      void deleteModelTier() { this->modelTier_ = nullptr;};
      inline string getModelTier() const { DARABONBA_PTR_GET_DEFAULT(modelTier_, "") };
      inline Analysis& setModelTier(string modelTier) { DARABONBA_PTR_SET_VALUE(modelTier_, modelTier) };


      // prompt Field Functions 
      bool hasPrompt() const { return this->prompt_ != nullptr;};
      void deletePrompt() { this->prompt_ = nullptr;};
      inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
      inline Analysis& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


      // referenceFileIds Field Functions 
      bool hasReferenceFileIds() const { return this->referenceFileIds_ != nullptr;};
      void deleteReferenceFileIds() { this->referenceFileIds_ = nullptr;};
      inline const vector<string> & getReferenceFileIds() const { DARABONBA_PTR_GET_CONST(referenceFileIds_, vector<string>) };
      inline vector<string> getReferenceFileIds() { DARABONBA_PTR_GET(referenceFileIds_, vector<string>) };
      inline Analysis& setReferenceFileIds(const vector<string> & referenceFileIds) { DARABONBA_PTR_SET_VALUE(referenceFileIds_, referenceFileIds) };
      inline Analysis& setReferenceFileIds(vector<string> && referenceFileIds) { DARABONBA_PTR_SET_RVALUE(referenceFileIds_, referenceFileIds) };


      // scenario Field Functions 
      bool hasScenario() const { return this->scenario_ != nullptr;};
      void deleteScenario() { this->scenario_ = nullptr;};
      inline string getScenario() const { DARABONBA_PTR_GET_DEFAULT(scenario_, "") };
      inline Analysis& setScenario(string scenario) { DARABONBA_PTR_SET_VALUE(scenario_, scenario) };


      // segments Field Functions 
      bool hasSegments() const { return this->segments_ != nullptr;};
      void deleteSegments() { this->segments_ = nullptr;};
      inline const vector<Analysis::Segments> & getSegments() const { DARABONBA_PTR_GET_CONST(segments_, vector<Analysis::Segments>) };
      inline vector<Analysis::Segments> getSegments() { DARABONBA_PTR_GET(segments_, vector<Analysis::Segments>) };
      inline Analysis& setSegments(const vector<Analysis::Segments> & segments) { DARABONBA_PTR_SET_VALUE(segments_, segments) };
      inline Analysis& setSegments(vector<Analysis::Segments> && segments) { DARABONBA_PTR_SET_RVALUE(segments_, segments) };


      // skillCodes Field Functions 
      bool hasSkillCodes() const { return this->skillCodes_ != nullptr;};
      void deleteSkillCodes() { this->skillCodes_ = nullptr;};
      inline const vector<string> & getSkillCodes() const { DARABONBA_PTR_GET_CONST(skillCodes_, vector<string>) };
      inline vector<string> getSkillCodes() { DARABONBA_PTR_GET(skillCodes_, vector<string>) };
      inline Analysis& setSkillCodes(const vector<string> & skillCodes) { DARABONBA_PTR_SET_VALUE(skillCodes_, skillCodes) };
      inline Analysis& setSkillCodes(vector<string> && skillCodes) { DARABONBA_PTR_SET_RVALUE(skillCodes_, skillCodes) };


      // targetSkillCode Field Functions 
      bool hasTargetSkillCode() const { return this->targetSkillCode_ != nullptr;};
      void deleteTargetSkillCode() { this->targetSkillCode_ = nullptr;};
      inline string getTargetSkillCode() const { DARABONBA_PTR_GET_DEFAULT(targetSkillCode_, "") };
      inline Analysis& setTargetSkillCode(string targetSkillCode) { DARABONBA_PTR_SET_VALUE(targetSkillCode_, targetSkillCode) };


    protected:
      // The model tier. Valid values:
      // - LIGHT: lightweight
      // - STANDARD: standard. This is the default value.
      // - FLAGSHIP: flagship
      shared_ptr<string> modelTier_ {};
      // The analysis prompt. This field cannot be empty and can contain up to 20,000 characters.
      shared_ptr<string> prompt_ {};
      // The IDs of the accessible reference files. You can specify up to 20 IDs.
      shared_ptr<vector<string>> referenceFileIds_ {};
      // The analysis scenario. Valid values:
      // - GENERAL: general analysis. This is the default value.
      // - FEEDBACK: thumbs-up and thumbs-down analysis
      // - CREDIT: actual deduction analysis
      shared_ptr<string> scenario_ {};
      // The ordered text and skill reference segments. You can specify up to 100 segments.
      shared_ptr<vector<Analysis::Segments>> segments_ {};
      // The codes of the referenced skills. You can specify up to 20 codes, which must be consistent with the ordered reference segments.
      shared_ptr<vector<string>> skillCodes_ {};
      // The code of the skill to be analyzed. This field can be specified only for CREDIT analysis.
      shared_ptr<string> targetSkillCode_ {};
    };

    virtual bool empty() const override { return this->agents_ == nullptr
        && this->allPositions_ == nullptr && this->analysis_ == nullptr && this->analysisType_ == nullptr && this->blockedReason_ == nullptr && this->canEdit_ == nullptr
        && this->canRun_ == nullptr && this->code_ == nullptr && this->definitionId_ == nullptr && this->executionMode_ == nullptr && this->fixedWindow_ == nullptr
        && this->graphName_ == nullptr && this->includeCollaboration_ == nullptr && this->maxRetryCount_ == nullptr && this->message_ == nullptr && this->name_ == nullptr
        && this->nextRunAt_ == nullptr && this->requestId_ == nullptr && this->requiresScopeConfirmation_ == nullptr && this->scenario_ == nullptr && this->schedule_ == nullptr
        && this->scheduleEnabled_ == nullptr && this->scope_ == nullptr && this->scopeSemantics_ == nullptr && this->updatedAt_ == nullptr && this->version_ == nullptr; };
    // agents Field Functions 
    bool hasAgents() const { return this->agents_ != nullptr;};
    void deleteAgents() { this->agents_ = nullptr;};
    inline const vector<string> & getAgents() const { DARABONBA_PTR_GET_CONST(agents_, vector<string>) };
    inline vector<string> getAgents() { DARABONBA_PTR_GET(agents_, vector<string>) };
    inline GetSessionScanTaskResponseBody& setAgents(const vector<string> & agents) { DARABONBA_PTR_SET_VALUE(agents_, agents) };
    inline GetSessionScanTaskResponseBody& setAgents(vector<string> && agents) { DARABONBA_PTR_SET_RVALUE(agents_, agents) };


    // allPositions Field Functions 
    bool hasAllPositions() const { return this->allPositions_ != nullptr;};
    void deleteAllPositions() { this->allPositions_ = nullptr;};
    inline bool getAllPositions() const { DARABONBA_PTR_GET_DEFAULT(allPositions_, false) };
    inline GetSessionScanTaskResponseBody& setAllPositions(bool allPositions) { DARABONBA_PTR_SET_VALUE(allPositions_, allPositions) };


    // analysis Field Functions 
    bool hasAnalysis() const { return this->analysis_ != nullptr;};
    void deleteAnalysis() { this->analysis_ = nullptr;};
    inline const GetSessionScanTaskResponseBody::Analysis & getAnalysis() const { DARABONBA_PTR_GET_CONST(analysis_, GetSessionScanTaskResponseBody::Analysis) };
    inline GetSessionScanTaskResponseBody::Analysis getAnalysis() { DARABONBA_PTR_GET(analysis_, GetSessionScanTaskResponseBody::Analysis) };
    inline GetSessionScanTaskResponseBody& setAnalysis(const GetSessionScanTaskResponseBody::Analysis & analysis) { DARABONBA_PTR_SET_VALUE(analysis_, analysis) };
    inline GetSessionScanTaskResponseBody& setAnalysis(GetSessionScanTaskResponseBody::Analysis && analysis) { DARABONBA_PTR_SET_RVALUE(analysis_, analysis) };


    // analysisType Field Functions 
    bool hasAnalysisType() const { return this->analysisType_ != nullptr;};
    void deleteAnalysisType() { this->analysisType_ = nullptr;};
    inline string getAnalysisType() const { DARABONBA_PTR_GET_DEFAULT(analysisType_, "") };
    inline GetSessionScanTaskResponseBody& setAnalysisType(string analysisType) { DARABONBA_PTR_SET_VALUE(analysisType_, analysisType) };


    // blockedReason Field Functions 
    bool hasBlockedReason() const { return this->blockedReason_ != nullptr;};
    void deleteBlockedReason() { this->blockedReason_ = nullptr;};
    inline string getBlockedReason() const { DARABONBA_PTR_GET_DEFAULT(blockedReason_, "") };
    inline GetSessionScanTaskResponseBody& setBlockedReason(string blockedReason) { DARABONBA_PTR_SET_VALUE(blockedReason_, blockedReason) };


    // canEdit Field Functions 
    bool hasCanEdit() const { return this->canEdit_ != nullptr;};
    void deleteCanEdit() { this->canEdit_ = nullptr;};
    inline bool getCanEdit() const { DARABONBA_PTR_GET_DEFAULT(canEdit_, false) };
    inline GetSessionScanTaskResponseBody& setCanEdit(bool canEdit) { DARABONBA_PTR_SET_VALUE(canEdit_, canEdit) };


    // canRun Field Functions 
    bool hasCanRun() const { return this->canRun_ != nullptr;};
    void deleteCanRun() { this->canRun_ = nullptr;};
    inline bool getCanRun() const { DARABONBA_PTR_GET_DEFAULT(canRun_, false) };
    inline GetSessionScanTaskResponseBody& setCanRun(bool canRun) { DARABONBA_PTR_SET_VALUE(canRun_, canRun) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetSessionScanTaskResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // definitionId Field Functions 
    bool hasDefinitionId() const { return this->definitionId_ != nullptr;};
    void deleteDefinitionId() { this->definitionId_ = nullptr;};
    inline string getDefinitionId() const { DARABONBA_PTR_GET_DEFAULT(definitionId_, "") };
    inline GetSessionScanTaskResponseBody& setDefinitionId(string definitionId) { DARABONBA_PTR_SET_VALUE(definitionId_, definitionId) };


    // executionMode Field Functions 
    bool hasExecutionMode() const { return this->executionMode_ != nullptr;};
    void deleteExecutionMode() { this->executionMode_ = nullptr;};
    inline string getExecutionMode() const { DARABONBA_PTR_GET_DEFAULT(executionMode_, "") };
    inline GetSessionScanTaskResponseBody& setExecutionMode(string executionMode) { DARABONBA_PTR_SET_VALUE(executionMode_, executionMode) };


    // fixedWindow Field Functions 
    bool hasFixedWindow() const { return this->fixedWindow_ != nullptr;};
    void deleteFixedWindow() { this->fixedWindow_ = nullptr;};
    inline const GetSessionScanTaskResponseBody::FixedWindow & getFixedWindow() const { DARABONBA_PTR_GET_CONST(fixedWindow_, GetSessionScanTaskResponseBody::FixedWindow) };
    inline GetSessionScanTaskResponseBody::FixedWindow getFixedWindow() { DARABONBA_PTR_GET(fixedWindow_, GetSessionScanTaskResponseBody::FixedWindow) };
    inline GetSessionScanTaskResponseBody& setFixedWindow(const GetSessionScanTaskResponseBody::FixedWindow & fixedWindow) { DARABONBA_PTR_SET_VALUE(fixedWindow_, fixedWindow) };
    inline GetSessionScanTaskResponseBody& setFixedWindow(GetSessionScanTaskResponseBody::FixedWindow && fixedWindow) { DARABONBA_PTR_SET_RVALUE(fixedWindow_, fixedWindow) };


    // graphName Field Functions 
    bool hasGraphName() const { return this->graphName_ != nullptr;};
    void deleteGraphName() { this->graphName_ = nullptr;};
    inline string getGraphName() const { DARABONBA_PTR_GET_DEFAULT(graphName_, "") };
    inline GetSessionScanTaskResponseBody& setGraphName(string graphName) { DARABONBA_PTR_SET_VALUE(graphName_, graphName) };


    // includeCollaboration Field Functions 
    bool hasIncludeCollaboration() const { return this->includeCollaboration_ != nullptr;};
    void deleteIncludeCollaboration() { this->includeCollaboration_ = nullptr;};
    inline bool getIncludeCollaboration() const { DARABONBA_PTR_GET_DEFAULT(includeCollaboration_, false) };
    inline GetSessionScanTaskResponseBody& setIncludeCollaboration(bool includeCollaboration) { DARABONBA_PTR_SET_VALUE(includeCollaboration_, includeCollaboration) };


    // maxRetryCount Field Functions 
    bool hasMaxRetryCount() const { return this->maxRetryCount_ != nullptr;};
    void deleteMaxRetryCount() { this->maxRetryCount_ = nullptr;};
    inline int32_t getMaxRetryCount() const { DARABONBA_PTR_GET_DEFAULT(maxRetryCount_, 0) };
    inline GetSessionScanTaskResponseBody& setMaxRetryCount(int32_t maxRetryCount) { DARABONBA_PTR_SET_VALUE(maxRetryCount_, maxRetryCount) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetSessionScanTaskResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline GetSessionScanTaskResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // nextRunAt Field Functions 
    bool hasNextRunAt() const { return this->nextRunAt_ != nullptr;};
    void deleteNextRunAt() { this->nextRunAt_ = nullptr;};
    inline string getNextRunAt() const { DARABONBA_PTR_GET_DEFAULT(nextRunAt_, "") };
    inline GetSessionScanTaskResponseBody& setNextRunAt(string nextRunAt) { DARABONBA_PTR_SET_VALUE(nextRunAt_, nextRunAt) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSessionScanTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // requiresScopeConfirmation Field Functions 
    bool hasRequiresScopeConfirmation() const { return this->requiresScopeConfirmation_ != nullptr;};
    void deleteRequiresScopeConfirmation() { this->requiresScopeConfirmation_ = nullptr;};
    inline bool getRequiresScopeConfirmation() const { DARABONBA_PTR_GET_DEFAULT(requiresScopeConfirmation_, false) };
    inline GetSessionScanTaskResponseBody& setRequiresScopeConfirmation(bool requiresScopeConfirmation) { DARABONBA_PTR_SET_VALUE(requiresScopeConfirmation_, requiresScopeConfirmation) };


    // scenario Field Functions 
    bool hasScenario() const { return this->scenario_ != nullptr;};
    void deleteScenario() { this->scenario_ = nullptr;};
    inline string getScenario() const { DARABONBA_PTR_GET_DEFAULT(scenario_, "") };
    inline GetSessionScanTaskResponseBody& setScenario(string scenario) { DARABONBA_PTR_SET_VALUE(scenario_, scenario) };


    // schedule Field Functions 
    bool hasSchedule() const { return this->schedule_ != nullptr;};
    void deleteSchedule() { this->schedule_ = nullptr;};
    inline const GetSessionScanTaskResponseBody::Schedule & getSchedule() const { DARABONBA_PTR_GET_CONST(schedule_, GetSessionScanTaskResponseBody::Schedule) };
    inline GetSessionScanTaskResponseBody::Schedule getSchedule() { DARABONBA_PTR_GET(schedule_, GetSessionScanTaskResponseBody::Schedule) };
    inline GetSessionScanTaskResponseBody& setSchedule(const GetSessionScanTaskResponseBody::Schedule & schedule) { DARABONBA_PTR_SET_VALUE(schedule_, schedule) };
    inline GetSessionScanTaskResponseBody& setSchedule(GetSessionScanTaskResponseBody::Schedule && schedule) { DARABONBA_PTR_SET_RVALUE(schedule_, schedule) };


    // scheduleEnabled Field Functions 
    bool hasScheduleEnabled() const { return this->scheduleEnabled_ != nullptr;};
    void deleteScheduleEnabled() { this->scheduleEnabled_ = nullptr;};
    inline bool getScheduleEnabled() const { DARABONBA_PTR_GET_DEFAULT(scheduleEnabled_, false) };
    inline GetSessionScanTaskResponseBody& setScheduleEnabled(bool scheduleEnabled) { DARABONBA_PTR_SET_VALUE(scheduleEnabled_, scheduleEnabled) };


    // scope Field Functions 
    bool hasScope() const { return this->scope_ != nullptr;};
    void deleteScope() { this->scope_ = nullptr;};
    inline const GetSessionScanTaskResponseBody::Scope & getScope() const { DARABONBA_PTR_GET_CONST(scope_, GetSessionScanTaskResponseBody::Scope) };
    inline GetSessionScanTaskResponseBody::Scope getScope() { DARABONBA_PTR_GET(scope_, GetSessionScanTaskResponseBody::Scope) };
    inline GetSessionScanTaskResponseBody& setScope(const GetSessionScanTaskResponseBody::Scope & scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };
    inline GetSessionScanTaskResponseBody& setScope(GetSessionScanTaskResponseBody::Scope && scope) { DARABONBA_PTR_SET_RVALUE(scope_, scope) };


    // scopeSemantics Field Functions 
    bool hasScopeSemantics() const { return this->scopeSemantics_ != nullptr;};
    void deleteScopeSemantics() { this->scopeSemantics_ = nullptr;};
    inline string getScopeSemantics() const { DARABONBA_PTR_GET_DEFAULT(scopeSemantics_, "") };
    inline GetSessionScanTaskResponseBody& setScopeSemantics(string scopeSemantics) { DARABONBA_PTR_SET_VALUE(scopeSemantics_, scopeSemantics) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
    inline GetSessionScanTaskResponseBody& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline int32_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0) };
    inline GetSessionScanTaskResponseBody& setVersion(int32_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // The technical names of the positions. If you pass an empty array, all positions are included by default.
    shared_ptr<vector<string>> agents_ {};
    // Specifies whether to select all positions. If no position is specified, this feature is enabled by default.
    shared_ptr<bool> allPositions_ {};
    // The analysis configuration required for custom analysis. This field is disabled for semantic optimization.
    shared_ptr<GetSessionScanTaskResponseBody::Analysis> analysis_ {};
    // The analysis type. Valid values:
    // - SEMANTIC: semantic optimization
    // - CUSTOM_ANALYSIS: custom analysis
    shared_ptr<string> analysisType_ {};
    // The identifier of the reason why the operation cannot be performed. This field is empty when the operation can be performed.
    shared_ptr<string> blockedReason_ {};
    // Specifies whether you are allowed to edit the current manual task.
    shared_ptr<bool> canEdit_ {};
    // Specifies whether you are allowed to manually run the current manual task.
    shared_ptr<bool> canRun_ {};
    // The business status code. A value of 200 indicates success. A failure returns a backend error code, such as ERR.* or InvalidParameter.*.
    shared_ptr<string> code_ {};
    // The task definition ID returned by the create operation or the task list. The value must be a positive integer in string format.
    shared_ptr<string> definitionId_ {};
    // The execution mode. Valid values:
    // - MANUAL: manual execution
    // - SCHEDULED: scheduled execution
    shared_ptr<string> executionMode_ {};
    // The fixed time window required for manual tasks. The interval between the start time and the end time must be greater than zero and cannot exceed 30 days.
    shared_ptr<GetSessionScanTaskResponseBody::FixedWindow> fixedWindow_ {};
    // The technical name of the graph associated with the analysis.
    shared_ptr<string> graphName_ {};
    // Specifies whether to include collaboration groups. If no position is specified, this feature is enabled by default.
    shared_ptr<bool> includeCollaboration_ {};
    // The number of additional retries after an execution failure. Valid values: 1 to 5. Default value: 1.
    shared_ptr<int32_t> maxRetryCount_ {};
    // The error description. This field is empty when the request is successful.
    shared_ptr<string> message_ {};
    // The task name. The name must be 1 to 30 characters in length after leading and trailing spaces are removed.
    shared_ptr<string> name_ {};
    // The next scheduled execution time in UTC. This field is empty when the scheduled plan is disabled.
    shared_ptr<string> nextRunAt_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // Specifies whether you need to confirm the change in the data extraction criteria for historical tasks.
    shared_ptr<bool> requiresScopeConfirmation_ {};
    // The analysis scenario. Valid values:
    // - GENERAL: general analysis. This is the default value.
    // - FEEDBACK: thumbs-up and thumbs-down analysis
    // - CREDIT: actual deduction analysis
    shared_ptr<string> scenario_ {};
    // The execution plan required for scheduled nodes. Scheduling is based on UTC+8.
    shared_ptr<GetSessionScanTaskResponseBody::Schedule> schedule_ {};
    // Specifies whether the scheduled plan is enabled. If this feature is disabled, scheduled execution is not triggered.
    shared_ptr<bool> scheduleEnabled_ {};
    // The session scope. The union of personal and workspace scopes is used. At least one scope must be enabled.
    shared_ptr<GetSessionScanTaskResponseBody::Scope> scope_ {};
    // The time criteria for data extraction. The time is calculated based on the conversation creation time, response time, or feedback time.
    shared_ptr<string> scopeSemantics_ {};
    // The most recent update time of the configuration. The time is displayed in UTC.
    shared_ptr<string> updatedAt_ {};
    // The current task version. When you update the task, pass the version number returned by the most recent query.
    shared_ptr<int32_t> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
