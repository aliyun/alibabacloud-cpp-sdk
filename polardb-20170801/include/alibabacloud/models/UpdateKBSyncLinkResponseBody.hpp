// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEKBSYNCLINKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATEKBSYNCLINKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class UpdateKBSyncLinkResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateKBSyncLinkResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(LinkId, linkId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SelectionMode, selectionMode_);
      DARABONBA_PTR_TO_JSON(SelectionRules, selectionRules_);
      DARABONBA_PTR_TO_JSON(SyncSchedule, syncSchedule_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateKBSyncLinkResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(LinkId, linkId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SelectionMode, selectionMode_);
      DARABONBA_PTR_FROM_JSON(SelectionRules, selectionRules_);
      DARABONBA_PTR_FROM_JSON(SyncSchedule, syncSchedule_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    UpdateKBSyncLinkResponseBody() = default ;
    UpdateKBSyncLinkResponseBody(const UpdateKBSyncLinkResponseBody &) = default ;
    UpdateKBSyncLinkResponseBody(UpdateKBSyncLinkResponseBody &&) = default ;
    UpdateKBSyncLinkResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateKBSyncLinkResponseBody() = default ;
    UpdateKBSyncLinkResponseBody& operator=(const UpdateKBSyncLinkResponseBody &) = default ;
    UpdateKBSyncLinkResponseBody& operator=(UpdateKBSyncLinkResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->linkId_ == nullptr
        && this->requestId_ == nullptr && this->selectionMode_ == nullptr && this->selectionRules_ == nullptr && this->syncSchedule_ == nullptr && this->taskId_ == nullptr; };
    // linkId Field Functions 
    bool hasLinkId() const { return this->linkId_ != nullptr;};
    void deleteLinkId() { this->linkId_ = nullptr;};
    inline string getLinkId() const { DARABONBA_PTR_GET_DEFAULT(linkId_, "") };
    inline UpdateKBSyncLinkResponseBody& setLinkId(string linkId) { DARABONBA_PTR_SET_VALUE(linkId_, linkId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateKBSyncLinkResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // selectionMode Field Functions 
    bool hasSelectionMode() const { return this->selectionMode_ != nullptr;};
    void deleteSelectionMode() { this->selectionMode_ = nullptr;};
    inline string getSelectionMode() const { DARABONBA_PTR_GET_DEFAULT(selectionMode_, "") };
    inline UpdateKBSyncLinkResponseBody& setSelectionMode(string selectionMode) { DARABONBA_PTR_SET_VALUE(selectionMode_, selectionMode) };


    // selectionRules Field Functions 
    bool hasSelectionRules() const { return this->selectionRules_ != nullptr;};
    void deleteSelectionRules() { this->selectionRules_ = nullptr;};
    inline string getSelectionRules() const { DARABONBA_PTR_GET_DEFAULT(selectionRules_, "") };
    inline UpdateKBSyncLinkResponseBody& setSelectionRules(string selectionRules) { DARABONBA_PTR_SET_VALUE(selectionRules_, selectionRules) };


    // syncSchedule Field Functions 
    bool hasSyncSchedule() const { return this->syncSchedule_ != nullptr;};
    void deleteSyncSchedule() { this->syncSchedule_ = nullptr;};
    inline string getSyncSchedule() const { DARABONBA_PTR_GET_DEFAULT(syncSchedule_, "") };
    inline UpdateKBSyncLinkResponseBody& setSyncSchedule(string syncSchedule) { DARABONBA_PTR_SET_VALUE(syncSchedule_, syncSchedule) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline int32_t getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, 0) };
    inline UpdateKBSyncLinkResponseBody& setTaskId(int32_t taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The ID of the synchronization link.
    shared_ptr<string> linkId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Returns the current configuration, which does not mean that the synchronization is completed. This parameter may not be returned if it is not set.
    shared_ptr<string> selectionMode_ {};
    // Returns the current configuration, which does not mean that the synchronization is completed. This parameter may not be returned if it is not set.
    shared_ptr<string> selectionRules_ {};
    // The schedule time of the synchronization task.
    shared_ptr<string> syncSchedule_ {};
    // The ID of the asynchronous configuration task.
    shared_ptr<int32_t> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
