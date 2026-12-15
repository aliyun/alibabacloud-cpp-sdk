// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAGENTUSAGECONVERSATIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAGENTUSAGECONVERSATIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class ListAgentUsageConversationsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAgentUsageConversationsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAgentUsageConversationsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListAgentUsageConversationsResponseBody() = default ;
    ListAgentUsageConversationsResponseBody(const ListAgentUsageConversationsResponseBody &) = default ;
    ListAgentUsageConversationsResponseBody(ListAgentUsageConversationsResponseBody &&) = default ;
    ListAgentUsageConversationsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAgentUsageConversationsResponseBody() = default ;
    ListAgentUsageConversationsResponseBody& operator=(const ListAgentUsageConversationsResponseBody &) = default ;
    ListAgentUsageConversationsResponseBody& operator=(ListAgentUsageConversationsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Items, items_);
        DARABONBA_PTR_TO_JSON(NextCursor, nextCursor_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Items, items_);
        DARABONBA_PTR_FROM_JSON(NextCursor, nextCursor_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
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
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(AlertTime, alertTime_);
          DARABONBA_PTR_TO_JSON(ChannelId, channelId_);
          DARABONBA_PTR_TO_JSON(ChannelType, channelType_);
          DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
          DARABONBA_PTR_TO_JSON(FlowId, flowId_);
          DARABONBA_PTR_TO_JSON(IsDeleted, isDeleted_);
          DARABONBA_PTR_TO_JSON(LastUsedAt, lastUsedAt_);
          DARABONBA_PTR_TO_JSON(Models, models_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(RecordType, recordType_);
          DARABONBA_PTR_TO_JSON(ScheduleId, scheduleId_);
          DARABONBA_PTR_TO_JSON(ScheduleName, scheduleName_);
          DARABONBA_PTR_TO_JSON(ScheduledId, scheduledId_);
          DARABONBA_PTR_TO_JSON(Source, source_);
          DARABONBA_PTR_TO_JSON(StartedAt, startedAt_);
          DARABONBA_PTR_TO_JSON(TaskId, taskId_);
          DARABONBA_PTR_TO_JSON(TotalCredits, totalCredits_);
          DARABONBA_PTR_TO_JSON(UsageType, usageType_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(AlertTime, alertTime_);
          DARABONBA_PTR_FROM_JSON(ChannelId, channelId_);
          DARABONBA_PTR_FROM_JSON(ChannelType, channelType_);
          DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
          DARABONBA_PTR_FROM_JSON(FlowId, flowId_);
          DARABONBA_PTR_FROM_JSON(IsDeleted, isDeleted_);
          DARABONBA_PTR_FROM_JSON(LastUsedAt, lastUsedAt_);
          DARABONBA_PTR_FROM_JSON(Models, models_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(RecordType, recordType_);
          DARABONBA_PTR_FROM_JSON(ScheduleId, scheduleId_);
          DARABONBA_PTR_FROM_JSON(ScheduleName, scheduleName_);
          DARABONBA_PTR_FROM_JSON(ScheduledId, scheduledId_);
          DARABONBA_PTR_FROM_JSON(Source, source_);
          DARABONBA_PTR_FROM_JSON(StartedAt, startedAt_);
          DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
          DARABONBA_PTR_FROM_JSON(TotalCredits, totalCredits_);
          DARABONBA_PTR_FROM_JSON(UsageType, usageType_);
        };
        Items() = default ;
        Items(const Items &) = default ;
        Items(Items &&) = default ;
        Items(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Items() = default ;
        Items& operator=(const Items &) = default ;
        Items& operator=(Items &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->alertTime_ == nullptr
        && this->channelId_ == nullptr && this->channelType_ == nullptr && this->conversationId_ == nullptr && this->flowId_ == nullptr && this->isDeleted_ == nullptr
        && this->lastUsedAt_ == nullptr && this->models_ == nullptr && this->name_ == nullptr && this->recordType_ == nullptr && this->scheduleId_ == nullptr
        && this->scheduleName_ == nullptr && this->scheduledId_ == nullptr && this->source_ == nullptr && this->startedAt_ == nullptr && this->taskId_ == nullptr
        && this->totalCredits_ == nullptr && this->usageType_ == nullptr; };
        // alertTime Field Functions 
        bool hasAlertTime() const { return this->alertTime_ != nullptr;};
        void deleteAlertTime() { this->alertTime_ = nullptr;};
        inline string getAlertTime() const { DARABONBA_PTR_GET_DEFAULT(alertTime_, "") };
        inline Items& setAlertTime(string alertTime) { DARABONBA_PTR_SET_VALUE(alertTime_, alertTime) };


        // channelId Field Functions 
        bool hasChannelId() const { return this->channelId_ != nullptr;};
        void deleteChannelId() { this->channelId_ = nullptr;};
        inline string getChannelId() const { DARABONBA_PTR_GET_DEFAULT(channelId_, "") };
        inline Items& setChannelId(string channelId) { DARABONBA_PTR_SET_VALUE(channelId_, channelId) };


        // channelType Field Functions 
        bool hasChannelType() const { return this->channelType_ != nullptr;};
        void deleteChannelType() { this->channelType_ = nullptr;};
        inline string getChannelType() const { DARABONBA_PTR_GET_DEFAULT(channelType_, "") };
        inline Items& setChannelType(string channelType) { DARABONBA_PTR_SET_VALUE(channelType_, channelType) };


        // conversationId Field Functions 
        bool hasConversationId() const { return this->conversationId_ != nullptr;};
        void deleteConversationId() { this->conversationId_ = nullptr;};
        inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
        inline Items& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


        // flowId Field Functions 
        bool hasFlowId() const { return this->flowId_ != nullptr;};
        void deleteFlowId() { this->flowId_ = nullptr;};
        inline string getFlowId() const { DARABONBA_PTR_GET_DEFAULT(flowId_, "") };
        inline Items& setFlowId(string flowId) { DARABONBA_PTR_SET_VALUE(flowId_, flowId) };


        // isDeleted Field Functions 
        bool hasIsDeleted() const { return this->isDeleted_ != nullptr;};
        void deleteIsDeleted() { this->isDeleted_ = nullptr;};
        inline bool getIsDeleted() const { DARABONBA_PTR_GET_DEFAULT(isDeleted_, false) };
        inline Items& setIsDeleted(bool isDeleted) { DARABONBA_PTR_SET_VALUE(isDeleted_, isDeleted) };


        // lastUsedAt Field Functions 
        bool hasLastUsedAt() const { return this->lastUsedAt_ != nullptr;};
        void deleteLastUsedAt() { this->lastUsedAt_ = nullptr;};
        inline string getLastUsedAt() const { DARABONBA_PTR_GET_DEFAULT(lastUsedAt_, "") };
        inline Items& setLastUsedAt(string lastUsedAt) { DARABONBA_PTR_SET_VALUE(lastUsedAt_, lastUsedAt) };


        // models Field Functions 
        bool hasModels() const { return this->models_ != nullptr;};
        void deleteModels() { this->models_ = nullptr;};
        inline const vector<string> & getModels() const { DARABONBA_PTR_GET_CONST(models_, vector<string>) };
        inline vector<string> getModels() { DARABONBA_PTR_GET(models_, vector<string>) };
        inline Items& setModels(const vector<string> & models) { DARABONBA_PTR_SET_VALUE(models_, models) };
        inline Items& setModels(vector<string> && models) { DARABONBA_PTR_SET_RVALUE(models_, models) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // recordType Field Functions 
        bool hasRecordType() const { return this->recordType_ != nullptr;};
        void deleteRecordType() { this->recordType_ = nullptr;};
        inline string getRecordType() const { DARABONBA_PTR_GET_DEFAULT(recordType_, "") };
        inline Items& setRecordType(string recordType) { DARABONBA_PTR_SET_VALUE(recordType_, recordType) };


        // scheduleId Field Functions 
        bool hasScheduleId() const { return this->scheduleId_ != nullptr;};
        void deleteScheduleId() { this->scheduleId_ = nullptr;};
        inline string getScheduleId() const { DARABONBA_PTR_GET_DEFAULT(scheduleId_, "") };
        inline Items& setScheduleId(string scheduleId) { DARABONBA_PTR_SET_VALUE(scheduleId_, scheduleId) };


        // scheduleName Field Functions 
        bool hasScheduleName() const { return this->scheduleName_ != nullptr;};
        void deleteScheduleName() { this->scheduleName_ = nullptr;};
        inline string getScheduleName() const { DARABONBA_PTR_GET_DEFAULT(scheduleName_, "") };
        inline Items& setScheduleName(string scheduleName) { DARABONBA_PTR_SET_VALUE(scheduleName_, scheduleName) };


        // scheduledId Field Functions 
        bool hasScheduledId() const { return this->scheduledId_ != nullptr;};
        void deleteScheduledId() { this->scheduledId_ = nullptr;};
        inline string getScheduledId() const { DARABONBA_PTR_GET_DEFAULT(scheduledId_, "") };
        inline Items& setScheduledId(string scheduledId) { DARABONBA_PTR_SET_VALUE(scheduledId_, scheduledId) };


        // source Field Functions 
        bool hasSource() const { return this->source_ != nullptr;};
        void deleteSource() { this->source_ = nullptr;};
        inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
        inline Items& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


        // startedAt Field Functions 
        bool hasStartedAt() const { return this->startedAt_ != nullptr;};
        void deleteStartedAt() { this->startedAt_ = nullptr;};
        inline string getStartedAt() const { DARABONBA_PTR_GET_DEFAULT(startedAt_, "") };
        inline Items& setStartedAt(string startedAt) { DARABONBA_PTR_SET_VALUE(startedAt_, startedAt) };


        // taskId Field Functions 
        bool hasTaskId() const { return this->taskId_ != nullptr;};
        void deleteTaskId() { this->taskId_ = nullptr;};
        inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
        inline Items& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


        // totalCredits Field Functions 
        bool hasTotalCredits() const { return this->totalCredits_ != nullptr;};
        void deleteTotalCredits() { this->totalCredits_ = nullptr;};
        inline string getTotalCredits() const { DARABONBA_PTR_GET_DEFAULT(totalCredits_, "") };
        inline Items& setTotalCredits(string totalCredits) { DARABONBA_PTR_SET_VALUE(totalCredits_, totalCredits) };


        // usageType Field Functions 
        bool hasUsageType() const { return this->usageType_ != nullptr;};
        void deleteUsageType() { this->usageType_ = nullptr;};
        inline string getUsageType() const { DARABONBA_PTR_GET_DEFAULT(usageType_, "") };
        inline Items& setUsageType(string usageType) { DARABONBA_PTR_SET_VALUE(usageType_, usageType) };


      protected:
        // The time when the alert occurred, in UTC ISO 8601 format. You can use this time to set the filter range for alert records.
        shared_ptr<string> alertTime_ {};
        // The UUID of the associated IM channel. This field can be empty if there is no associated IM channel or if the channel is invisible to the caller.
        shared_ptr<string> channelId_ {};
        // The type of the visible IM channel. Valid values: dingtalk (DingTalk), feishu (Lark), and wechat (WeCom). This field is empty when the type is unknown.
        shared_ptr<string> channelType_ {};
        // The UUID of the session. Inspection or alert analysis records are identified by TaskId.
        shared_ptr<string> conversationId_ {};
        // The ID of the associated connection flow. This field can be empty when there is no visible association.
        shared_ptr<string> flowId_ {};
        // Indicates whether the associated scheduled task or IM channel is deleted. If deleted, you can still view the usage details, but the related redirect fields are empty. This field is not returned for other sources or when the association is missing.
        shared_ptr<bool> isDeleted_ {};
        // The execution completion time corresponding to the most recent usage settlement for this record. The time is recorded in UTC, with the date and time separated by T. Fractional seconds are allowed, and the time zone suffix is omitted.
        shared_ptr<string> lastUsedAt_ {};
        // The list of model IDs that generated the usage.
        shared_ptr<vector<string>> models_ {};
        // The session title or the display name of the inspection or alert analysis record.
        shared_ptr<string> name_ {};
        // The execution type of intelligent O&M. Valid values: inspection and alert. This field is empty for session records.
        shared_ptr<string> recordType_ {};
        // The ID of the scheduled task associated with the current session. You can use this ID together with ConversationId to open the task run records.
        shared_ptr<string> scheduleId_ {};
        // The name of the scheduled task. This field is returned only for scheduled task sessions and when the task is associated with the same Alibaba Cloud account and application.
        shared_ptr<string> scheduleName_ {};
        // The ID of the scheduled inspection plan. You can use this ID to access the inspection report list of the plan. This field is empty for manual inspections.
        shared_ptr<string> scheduledId_ {};
        // The usage source. A value of chat indicates a normal conversation, im indicates an IM channel, scheduled_task indicates a scheduled task, and ai_post indicates inspection or alert analysis.
        shared_ptr<string> source_ {};
        // The time when the inspection record was generated, in UTC ISO 8601 format. You can use this time to locate the inspection report.
        shared_ptr<string> startedAt_ {};
        // The ID of the task executed by intelligent O&M.
        shared_ptr<string> taskId_ {};
        // The settled usage for this record, in credits, rounded to one decimal place.
        shared_ptr<string> totalCredits_ {};
        // The usage type. A value of free indicates free quota, postpay indicates pay-as-you-go, included indicates usage within a plan, and mixed indicates a combination of multiple usage types.
        shared_ptr<string> usageType_ {};
      };

      virtual bool empty() const override { return this->items_ == nullptr
        && this->nextCursor_ == nullptr && this->totalCount_ == nullptr; };
      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


      // nextCursor Field Functions 
      bool hasNextCursor() const { return this->nextCursor_ != nullptr;};
      void deleteNextCursor() { this->nextCursor_ = nullptr;};
      inline string getNextCursor() const { DARABONBA_PTR_GET_DEFAULT(nextCursor_, "") };
      inline Data& setNextCursor(string nextCursor) { DARABONBA_PTR_SET_VALUE(nextCursor_, nextCursor) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
      inline Data& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The session, inspection, or alert analysis usage records on the current page.
      shared_ptr<vector<Data::Items>> items_ {};
      // The cursor for the next page. This field is empty when the end of the list is reached.
      shared_ptr<string> nextCursor_ {};
      // The total number of sessions and tasks that meet the filter conditions. Intelligent O&M records are aggregated by executed tasks, while records from other sources are aggregated by session. The total count is not affected by the page size or cursor.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListAgentUsageConversationsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListAgentUsageConversationsResponseBody::Data) };
    inline ListAgentUsageConversationsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListAgentUsageConversationsResponseBody::Data) };
    inline ListAgentUsageConversationsResponseBody& setData(const ListAgentUsageConversationsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAgentUsageConversationsResponseBody& setData(ListAgentUsageConversationsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAgentUsageConversationsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The settled usage. Intelligent O&M records are aggregated by TaskId, while records from other sources are aggregated by session. The usage type can be free, postpay, included, or mixed.
    shared_ptr<ListAgentUsageConversationsResponseBody::Data> data_ {};
    // The unique identifier of the API request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RdsAi20250507
#endif
