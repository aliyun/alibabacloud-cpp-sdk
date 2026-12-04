// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAGENTUSAGEMESSAGESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAGENTUSAGEMESSAGESRESPONSEBODY_HPP_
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
  class ListAgentUsageMessagesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAgentUsageMessagesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAgentUsageMessagesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListAgentUsageMessagesResponseBody() = default ;
    ListAgentUsageMessagesResponseBody(const ListAgentUsageMessagesResponseBody &) = default ;
    ListAgentUsageMessagesResponseBody(ListAgentUsageMessagesResponseBody &&) = default ;
    ListAgentUsageMessagesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAgentUsageMessagesResponseBody() = default ;
    ListAgentUsageMessagesResponseBody& operator=(const ListAgentUsageMessagesResponseBody &) = default ;
    ListAgentUsageMessagesResponseBody& operator=(ListAgentUsageMessagesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Items, items_);
        DARABONBA_PTR_TO_JSON(NextCursor, nextCursor_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Items, items_);
        DARABONBA_PTR_FROM_JSON(NextCursor, nextCursor_);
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
          DARABONBA_PTR_TO_JSON(ChannelId, channelId_);
          DARABONBA_PTR_TO_JSON(FlowId, flowId_);
          DARABONBA_PTR_TO_JSON(LastUsedAt, lastUsedAt_);
          DARABONBA_PTR_TO_JSON(MessageId, messageId_);
          DARABONBA_PTR_TO_JSON(Models, models_);
          DARABONBA_PTR_TO_JSON(Source, source_);
          DARABONBA_PTR_TO_JSON(TotalCredits, totalCredits_);
          DARABONBA_PTR_TO_JSON(UsageType, usageType_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(ChannelId, channelId_);
          DARABONBA_PTR_FROM_JSON(FlowId, flowId_);
          DARABONBA_PTR_FROM_JSON(LastUsedAt, lastUsedAt_);
          DARABONBA_PTR_FROM_JSON(MessageId, messageId_);
          DARABONBA_PTR_FROM_JSON(Models, models_);
          DARABONBA_PTR_FROM_JSON(Source, source_);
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
        virtual bool empty() const override { return this->channelId_ == nullptr
        && this->flowId_ == nullptr && this->lastUsedAt_ == nullptr && this->messageId_ == nullptr && this->models_ == nullptr && this->source_ == nullptr
        && this->totalCredits_ == nullptr && this->usageType_ == nullptr; };
        // channelId Field Functions 
        bool hasChannelId() const { return this->channelId_ != nullptr;};
        void deleteChannelId() { this->channelId_ = nullptr;};
        inline string getChannelId() const { DARABONBA_PTR_GET_DEFAULT(channelId_, "") };
        inline Items& setChannelId(string channelId) { DARABONBA_PTR_SET_VALUE(channelId_, channelId) };


        // flowId Field Functions 
        bool hasFlowId() const { return this->flowId_ != nullptr;};
        void deleteFlowId() { this->flowId_ = nullptr;};
        inline string getFlowId() const { DARABONBA_PTR_GET_DEFAULT(flowId_, "") };
        inline Items& setFlowId(string flowId) { DARABONBA_PTR_SET_VALUE(flowId_, flowId) };


        // lastUsedAt Field Functions 
        bool hasLastUsedAt() const { return this->lastUsedAt_ != nullptr;};
        void deleteLastUsedAt() { this->lastUsedAt_ = nullptr;};
        inline string getLastUsedAt() const { DARABONBA_PTR_GET_DEFAULT(lastUsedAt_, "") };
        inline Items& setLastUsedAt(string lastUsedAt) { DARABONBA_PTR_SET_VALUE(lastUsedAt_, lastUsedAt) };


        // messageId Field Functions 
        bool hasMessageId() const { return this->messageId_ != nullptr;};
        void deleteMessageId() { this->messageId_ = nullptr;};
        inline string getMessageId() const { DARABONBA_PTR_GET_DEFAULT(messageId_, "") };
        inline Items& setMessageId(string messageId) { DARABONBA_PTR_SET_VALUE(messageId_, messageId) };


        // models Field Functions 
        bool hasModels() const { return this->models_ != nullptr;};
        void deleteModels() { this->models_ = nullptr;};
        inline const vector<string> & getModels() const { DARABONBA_PTR_GET_CONST(models_, vector<string>) };
        inline vector<string> getModels() { DARABONBA_PTR_GET(models_, vector<string>) };
        inline Items& setModels(const vector<string> & models) { DARABONBA_PTR_SET_VALUE(models_, models) };
        inline Items& setModels(vector<string> && models) { DARABONBA_PTR_SET_RVALUE(models_, models) };


        // source Field Functions 
        bool hasSource() const { return this->source_ != nullptr;};
        void deleteSource() { this->source_ = nullptr;};
        inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
        inline Items& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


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
        // The UUID of the associated instant messaging (IM) channel. This parameter can be empty if there is no associated IM channel or if the channel is invisible to the caller.
        shared_ptr<string> channelId_ {};
        // The ID of the associated flow. This parameter can be empty if no visible association exists.
        shared_ptr<string> flowId_ {};
        // The execution completion time corresponding to the most recent usage settlement for the record. The time is recorded in UTC, with the date and time separated by T. Fractional seconds are allowed, and the time zone suffix is omitted.
        shared_ptr<string> lastUsedAt_ {};
        // The UUID of the message that generated the usage.
        shared_ptr<string> messageId_ {};
        // The list of model IDs that generated the usage.
        shared_ptr<vector<string>> models_ {};
        // The message source. A value of chat indicates a regular conversation, im indicates instant messaging, and scheduled_task indicates a scheduled task.
        shared_ptr<string> source_ {};
        // The settled usage for the record, in credits, rounded to one decimal place.
        shared_ptr<string> totalCredits_ {};
        // The usage type. A value of free indicates free quota, postpay indicates pay-as-you-go, included indicates usage within a plan, and mixed indicates a combination of multiple usage types.
        shared_ptr<string> usageType_ {};
      };

      virtual bool empty() const override { return this->items_ == nullptr
        && this->nextCursor_ == nullptr; };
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


    protected:
      // The settled message usage records on the current page.
      shared_ptr<vector<Data::Items>> items_ {};
      // The cursor for the next page. This parameter is empty when the end of the list is reached.
      shared_ptr<string> nextCursor_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListAgentUsageMessagesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListAgentUsageMessagesResponseBody::Data) };
    inline ListAgentUsageMessagesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListAgentUsageMessagesResponseBody::Data) };
    inline ListAgentUsageMessagesResponseBody& setData(const ListAgentUsageMessagesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAgentUsageMessagesResponseBody& setData(ListAgentUsageMessagesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAgentUsageMessagesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The settled message usage for the specified conversation. The usage type can be free, postpay, included, or mixed.
    shared_ptr<ListAgentUsageMessagesResponseBody::Data> data_ {};
    // The unique identifier of the API request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RdsAi20250507
#endif
