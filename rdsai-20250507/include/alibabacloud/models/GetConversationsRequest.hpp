// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCONVERSATIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCONVERSATIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class GetConversationsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetConversationsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FlowId, flowId_);
      DARABONBA_PTR_TO_JSON(LastId, lastId_);
      DARABONBA_PTR_TO_JSON(Limit, limit_);
      DARABONBA_PTR_TO_JSON(Pinned, pinned_);
      DARABONBA_PTR_TO_JSON(ScheduleId, scheduleId_);
      DARABONBA_PTR_TO_JSON(SortBy, sortBy_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetConversationsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FlowId, flowId_);
      DARABONBA_PTR_FROM_JSON(LastId, lastId_);
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
      DARABONBA_PTR_FROM_JSON(Pinned, pinned_);
      DARABONBA_PTR_FROM_JSON(ScheduleId, scheduleId_);
      DARABONBA_PTR_FROM_JSON(SortBy, sortBy_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    GetConversationsRequest() = default ;
    GetConversationsRequest(const GetConversationsRequest &) = default ;
    GetConversationsRequest(GetConversationsRequest &&) = default ;
    GetConversationsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetConversationsRequest() = default ;
    GetConversationsRequest& operator=(const GetConversationsRequest &) = default ;
    GetConversationsRequest& operator=(GetConversationsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->flowId_ == nullptr
        && this->lastId_ == nullptr && this->limit_ == nullptr && this->pinned_ == nullptr && this->scheduleId_ == nullptr && this->sortBy_ == nullptr
        && this->workspaceId_ == nullptr; };
    // flowId Field Functions 
    bool hasFlowId() const { return this->flowId_ != nullptr;};
    void deleteFlowId() { this->flowId_ = nullptr;};
    inline string getFlowId() const { DARABONBA_PTR_GET_DEFAULT(flowId_, "") };
    inline GetConversationsRequest& setFlowId(string flowId) { DARABONBA_PTR_SET_VALUE(flowId_, flowId) };


    // lastId Field Functions 
    bool hasLastId() const { return this->lastId_ != nullptr;};
    void deleteLastId() { this->lastId_ = nullptr;};
    inline string getLastId() const { DARABONBA_PTR_GET_DEFAULT(lastId_, "") };
    inline GetConversationsRequest& setLastId(string lastId) { DARABONBA_PTR_SET_VALUE(lastId_, lastId) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline string getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, "") };
    inline GetConversationsRequest& setLimit(string limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // pinned Field Functions 
    bool hasPinned() const { return this->pinned_ != nullptr;};
    void deletePinned() { this->pinned_ = nullptr;};
    inline string getPinned() const { DARABONBA_PTR_GET_DEFAULT(pinned_, "") };
    inline GetConversationsRequest& setPinned(string pinned) { DARABONBA_PTR_SET_VALUE(pinned_, pinned) };


    // scheduleId Field Functions 
    bool hasScheduleId() const { return this->scheduleId_ != nullptr;};
    void deleteScheduleId() { this->scheduleId_ = nullptr;};
    inline string getScheduleId() const { DARABONBA_PTR_GET_DEFAULT(scheduleId_, "") };
    inline GetConversationsRequest& setScheduleId(string scheduleId) { DARABONBA_PTR_SET_VALUE(scheduleId_, scheduleId) };


    // sortBy Field Functions 
    bool hasSortBy() const { return this->sortBy_ != nullptr;};
    void deleteSortBy() { this->sortBy_ = nullptr;};
    inline string getSortBy() const { DARABONBA_PTR_GET_DEFAULT(sortBy_, "") };
    inline GetConversationsRequest& setSortBy(string sortBy) { DARABONBA_PTR_SET_VALUE(sortBy_, sortBy) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline GetConversationsRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The ID of the flow.
    shared_ptr<string> flowId_ {};
    // The ID of the last conversation record.
    shared_ptr<string> lastId_ {};
    // The Settings for the number of entries per page during paging in a paged query. Valid values: 1 to 100.
    shared_ptr<string> limit_ {};
    // The pinning mark for favorite applications.
    shared_ptr<string> pinned_ {};
    // The UUID of the scheduled task.
    shared_ptr<string> scheduleId_ {};
    // The sorting criterion.
    shared_ptr<string> sortBy_ {};
    // The ID of the ContextDB workspace.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RdsAi20250507
#endif
