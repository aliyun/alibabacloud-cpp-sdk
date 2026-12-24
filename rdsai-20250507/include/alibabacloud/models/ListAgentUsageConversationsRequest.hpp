// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAGENTUSAGECONVERSATIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTAGENTUSAGECONVERSATIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class ListAgentUsageConversationsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAgentUsageConversationsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ChannelIds, channelIds_);
      DARABONBA_PTR_TO_JSON(Cursor, cursor_);
      DARABONBA_PTR_TO_JSON(Limit, limit_);
      DARABONBA_PTR_TO_JSON(ModelIds, modelIds_);
      DARABONBA_PTR_TO_JSON(Month, month_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(Sources, sources_);
      DARABONBA_PTR_TO_JSON(UsageTypes, usageTypes_);
    };
    friend void from_json(const Darabonba::Json& j, ListAgentUsageConversationsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ChannelIds, channelIds_);
      DARABONBA_PTR_FROM_JSON(Cursor, cursor_);
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
      DARABONBA_PTR_FROM_JSON(ModelIds, modelIds_);
      DARABONBA_PTR_FROM_JSON(Month, month_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(Sources, sources_);
      DARABONBA_PTR_FROM_JSON(UsageTypes, usageTypes_);
    };
    ListAgentUsageConversationsRequest() = default ;
    ListAgentUsageConversationsRequest(const ListAgentUsageConversationsRequest &) = default ;
    ListAgentUsageConversationsRequest(ListAgentUsageConversationsRequest &&) = default ;
    ListAgentUsageConversationsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAgentUsageConversationsRequest() = default ;
    ListAgentUsageConversationsRequest& operator=(const ListAgentUsageConversationsRequest &) = default ;
    ListAgentUsageConversationsRequest& operator=(ListAgentUsageConversationsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->channelIds_ == nullptr
        && this->cursor_ == nullptr && this->limit_ == nullptr && this->modelIds_ == nullptr && this->month_ == nullptr && this->pageNumber_ == nullptr
        && this->sources_ == nullptr && this->usageTypes_ == nullptr; };
    // channelIds Field Functions 
    bool hasChannelIds() const { return this->channelIds_ != nullptr;};
    void deleteChannelIds() { this->channelIds_ = nullptr;};
    inline string getChannelIds() const { DARABONBA_PTR_GET_DEFAULT(channelIds_, "") };
    inline ListAgentUsageConversationsRequest& setChannelIds(string channelIds) { DARABONBA_PTR_SET_VALUE(channelIds_, channelIds) };


    // cursor Field Functions 
    bool hasCursor() const { return this->cursor_ != nullptr;};
    void deleteCursor() { this->cursor_ = nullptr;};
    inline string getCursor() const { DARABONBA_PTR_GET_DEFAULT(cursor_, "") };
    inline ListAgentUsageConversationsRequest& setCursor(string cursor) { DARABONBA_PTR_SET_VALUE(cursor_, cursor) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline ListAgentUsageConversationsRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // modelIds Field Functions 
    bool hasModelIds() const { return this->modelIds_ != nullptr;};
    void deleteModelIds() { this->modelIds_ = nullptr;};
    inline string getModelIds() const { DARABONBA_PTR_GET_DEFAULT(modelIds_, "") };
    inline ListAgentUsageConversationsRequest& setModelIds(string modelIds) { DARABONBA_PTR_SET_VALUE(modelIds_, modelIds) };


    // month Field Functions 
    bool hasMonth() const { return this->month_ != nullptr;};
    void deleteMonth() { this->month_ = nullptr;};
    inline string getMonth() const { DARABONBA_PTR_GET_DEFAULT(month_, "") };
    inline ListAgentUsageConversationsRequest& setMonth(string month) { DARABONBA_PTR_SET_VALUE(month_, month) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListAgentUsageConversationsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // sources Field Functions 
    bool hasSources() const { return this->sources_ != nullptr;};
    void deleteSources() { this->sources_ = nullptr;};
    inline string getSources() const { DARABONBA_PTR_GET_DEFAULT(sources_, "") };
    inline ListAgentUsageConversationsRequest& setSources(string sources) { DARABONBA_PTR_SET_VALUE(sources_, sources) };


    // usageTypes Field Functions 
    bool hasUsageTypes() const { return this->usageTypes_ != nullptr;};
    void deleteUsageTypes() { this->usageTypes_ = nullptr;};
    inline string getUsageTypes() const { DARABONBA_PTR_GET_DEFAULT(usageTypes_, "") };
    inline ListAgentUsageConversationsRequest& setUsageTypes(string usageTypes) { DARABONBA_PTR_SET_VALUE(usageTypes_, usageTypes) };


  protected:
    // The UUIDs of the IM channels. Separate multiple UUIDs with commas (,). This parameter takes effect only when the IM source is selected.
    shared_ptr<string> channelIds_ {};
    // The NextCursor returned by the previous query.
    shared_ptr<string> cursor_ {};
    // The number of entries per page. Valid values: 1 to 100. Default value: 50.
    shared_ptr<int32_t> limit_ {};
    // The model IDs. Separate multiple IDs with commas (,). If a match is found, the total consumption of the session or message is displayed.
    shared_ptr<string> modelIds_ {};
    // The calendar month in the YYYY-MM format. If omitted, the current month is queried.
    shared_ptr<string> month_ {};
    // The page number. Pages start from 1. Maximum value: 2147483647. If you specify this parameter, the corresponding page is directly queried. This parameter cannot be used together with a non-empty Cursor. If this parameter is omitted, cursor-based pagination is used.
    shared_ptr<int32_t> pageNumber_ {};
    // The sources. Valid values: chat, im, scheduled_task, and ai_post. Separate multiple values with commas (,).
    shared_ptr<string> sources_ {};
    // Filters the usage types aggregated by session or task. Valid values: free, postpay, included, and mixed. Separate multiple values with commas. Only the specified types are matched. The total count is calculated and the results are paginated after filtering.
    shared_ptr<string> usageTypes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RdsAi20250507
#endif
