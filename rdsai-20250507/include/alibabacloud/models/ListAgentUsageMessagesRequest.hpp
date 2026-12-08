// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAGENTUSAGEMESSAGESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTAGENTUSAGEMESSAGESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class ListAgentUsageMessagesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAgentUsageMessagesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
      DARABONBA_PTR_TO_JSON(Cursor, cursor_);
      DARABONBA_PTR_TO_JSON(Limit, limit_);
      DARABONBA_PTR_TO_JSON(ModelIds, modelIds_);
      DARABONBA_PTR_TO_JSON(Month, month_);
    };
    friend void from_json(const Darabonba::Json& j, ListAgentUsageMessagesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
      DARABONBA_PTR_FROM_JSON(Cursor, cursor_);
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
      DARABONBA_PTR_FROM_JSON(ModelIds, modelIds_);
      DARABONBA_PTR_FROM_JSON(Month, month_);
    };
    ListAgentUsageMessagesRequest() = default ;
    ListAgentUsageMessagesRequest(const ListAgentUsageMessagesRequest &) = default ;
    ListAgentUsageMessagesRequest(ListAgentUsageMessagesRequest &&) = default ;
    ListAgentUsageMessagesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAgentUsageMessagesRequest() = default ;
    ListAgentUsageMessagesRequest& operator=(const ListAgentUsageMessagesRequest &) = default ;
    ListAgentUsageMessagesRequest& operator=(ListAgentUsageMessagesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->conversationId_ == nullptr
        && this->cursor_ == nullptr && this->limit_ == nullptr && this->modelIds_ == nullptr && this->month_ == nullptr; };
    // conversationId Field Functions 
    bool hasConversationId() const { return this->conversationId_ != nullptr;};
    void deleteConversationId() { this->conversationId_ = nullptr;};
    inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
    inline ListAgentUsageMessagesRequest& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


    // cursor Field Functions 
    bool hasCursor() const { return this->cursor_ != nullptr;};
    void deleteCursor() { this->cursor_ = nullptr;};
    inline string getCursor() const { DARABONBA_PTR_GET_DEFAULT(cursor_, "") };
    inline ListAgentUsageMessagesRequest& setCursor(string cursor) { DARABONBA_PTR_SET_VALUE(cursor_, cursor) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline ListAgentUsageMessagesRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // modelIds Field Functions 
    bool hasModelIds() const { return this->modelIds_ != nullptr;};
    void deleteModelIds() { this->modelIds_ = nullptr;};
    inline string getModelIds() const { DARABONBA_PTR_GET_DEFAULT(modelIds_, "") };
    inline ListAgentUsageMessagesRequest& setModelIds(string modelIds) { DARABONBA_PTR_SET_VALUE(modelIds_, modelIds) };


    // month Field Functions 
    bool hasMonth() const { return this->month_ != nullptr;};
    void deleteMonth() { this->month_ = nullptr;};
    inline string getMonth() const { DARABONBA_PTR_GET_DEFAULT(month_, "") };
    inline ListAgentUsageMessagesRequest& setMonth(string month) { DARABONBA_PTR_SET_VALUE(month_, month) };


  protected:
    // The conversation UUID.
    // 
    // This parameter is required.
    shared_ptr<string> conversationId_ {};
    // The NextCursor returned by the previous query.
    shared_ptr<string> cursor_ {};
    // The number of items per page. Valid values: 1 to 100. Default value: 50.
    shared_ptr<int32_t> limit_ {};
    // The model IDs, separated by commas. If a match is found, the total consumption of the conversation or message is displayed.
    shared_ptr<string> modelIds_ {};
    // The calendar month in YYYY-MM format. If omitted, all settled usage for the conversation is queried.
    shared_ptr<string> month_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RdsAi20250507
#endif
