// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SYNCNOTIFYTARGETFROMV1MANUALLYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SYNCNOTIFYTARGETFROMV1MANUALLYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
#include <alibabacloud/models/MergeContactGroup.hpp>
#include <alibabacloud/models/MergeContact.hpp>
#include <alibabacloud/models/MergeOncallSchedule.hpp>
#include <alibabacloud/models/MergeRobot.hpp>
#include <alibabacloud/models/MergeWebhook.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class SyncNotifyTargetFromV1ManuallyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SyncNotifyTargetFromV1ManuallyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SyncNotifyTargetFromV1ManuallyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    SyncNotifyTargetFromV1ManuallyResponseBody() = default ;
    SyncNotifyTargetFromV1ManuallyResponseBody(const SyncNotifyTargetFromV1ManuallyResponseBody &) = default ;
    SyncNotifyTargetFromV1ManuallyResponseBody(SyncNotifyTargetFromV1ManuallyResponseBody &&) = default ;
    SyncNotifyTargetFromV1ManuallyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SyncNotifyTargetFromV1ManuallyResponseBody() = default ;
    SyncNotifyTargetFromV1ManuallyResponseBody& operator=(const SyncNotifyTargetFromV1ManuallyResponseBody &) = default ;
    SyncNotifyTargetFromV1ManuallyResponseBody& operator=(SyncNotifyTargetFromV1ManuallyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(conflictContactGroups, conflictContactGroups_);
        DARABONBA_PTR_TO_JSON(conflictContacts, conflictContacts_);
        DARABONBA_PTR_TO_JSON(conflictDuties, conflictDuties_);
        DARABONBA_PTR_TO_JSON(conflictRobots, conflictRobots_);
        DARABONBA_PTR_TO_JSON(conflictWebhooks, conflictWebhooks_);
        DARABONBA_PTR_TO_JSON(mergedContactGroups, mergedContactGroups_);
        DARABONBA_PTR_TO_JSON(mergedContacts, mergedContacts_);
        DARABONBA_PTR_TO_JSON(mergedDuties, mergedDuties_);
        DARABONBA_PTR_TO_JSON(mergedRobots, mergedRobots_);
        DARABONBA_PTR_TO_JSON(mergedWebhooks, mergedWebhooks_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(conflictContactGroups, conflictContactGroups_);
        DARABONBA_PTR_FROM_JSON(conflictContacts, conflictContacts_);
        DARABONBA_PTR_FROM_JSON(conflictDuties, conflictDuties_);
        DARABONBA_PTR_FROM_JSON(conflictRobots, conflictRobots_);
        DARABONBA_PTR_FROM_JSON(conflictWebhooks, conflictWebhooks_);
        DARABONBA_PTR_FROM_JSON(mergedContactGroups, mergedContactGroups_);
        DARABONBA_PTR_FROM_JSON(mergedContacts, mergedContacts_);
        DARABONBA_PTR_FROM_JSON(mergedDuties, mergedDuties_);
        DARABONBA_PTR_FROM_JSON(mergedRobots, mergedRobots_);
        DARABONBA_PTR_FROM_JSON(mergedWebhooks, mergedWebhooks_);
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
      virtual bool empty() const override { return this->conflictContactGroups_ == nullptr
        && this->conflictContacts_ == nullptr && this->conflictDuties_ == nullptr && this->conflictRobots_ == nullptr && this->conflictWebhooks_ == nullptr && this->mergedContactGroups_ == nullptr
        && this->mergedContacts_ == nullptr && this->mergedDuties_ == nullptr && this->mergedRobots_ == nullptr && this->mergedWebhooks_ == nullptr; };
      // conflictContactGroups Field Functions 
      bool hasConflictContactGroups() const { return this->conflictContactGroups_ != nullptr;};
      void deleteConflictContactGroups() { this->conflictContactGroups_ = nullptr;};
      inline const map<string, vector<MergeContactGroup>> & getConflictContactGroups() const { DARABONBA_PTR_GET_CONST(conflictContactGroups_, map<string, vector<MergeContactGroup>>) };
      inline map<string, vector<MergeContactGroup>> getConflictContactGroups() { DARABONBA_PTR_GET(conflictContactGroups_, map<string, vector<MergeContactGroup>>) };
      inline Data& setConflictContactGroups(const map<string, vector<MergeContactGroup>> & conflictContactGroups) { DARABONBA_PTR_SET_VALUE(conflictContactGroups_, conflictContactGroups) };
      inline Data& setConflictContactGroups(map<string, vector<MergeContactGroup>> && conflictContactGroups) { DARABONBA_PTR_SET_RVALUE(conflictContactGroups_, conflictContactGroups) };


      // conflictContacts Field Functions 
      bool hasConflictContacts() const { return this->conflictContacts_ != nullptr;};
      void deleteConflictContacts() { this->conflictContacts_ = nullptr;};
      inline const map<string, vector<MergeContact>> & getConflictContacts() const { DARABONBA_PTR_GET_CONST(conflictContacts_, map<string, vector<MergeContact>>) };
      inline map<string, vector<MergeContact>> getConflictContacts() { DARABONBA_PTR_GET(conflictContacts_, map<string, vector<MergeContact>>) };
      inline Data& setConflictContacts(const map<string, vector<MergeContact>> & conflictContacts) { DARABONBA_PTR_SET_VALUE(conflictContacts_, conflictContacts) };
      inline Data& setConflictContacts(map<string, vector<MergeContact>> && conflictContacts) { DARABONBA_PTR_SET_RVALUE(conflictContacts_, conflictContacts) };


      // conflictDuties Field Functions 
      bool hasConflictDuties() const { return this->conflictDuties_ != nullptr;};
      void deleteConflictDuties() { this->conflictDuties_ = nullptr;};
      inline const map<string, vector<MergeOncallSchedule>> & getConflictDuties() const { DARABONBA_PTR_GET_CONST(conflictDuties_, map<string, vector<MergeOncallSchedule>>) };
      inline map<string, vector<MergeOncallSchedule>> getConflictDuties() { DARABONBA_PTR_GET(conflictDuties_, map<string, vector<MergeOncallSchedule>>) };
      inline Data& setConflictDuties(const map<string, vector<MergeOncallSchedule>> & conflictDuties) { DARABONBA_PTR_SET_VALUE(conflictDuties_, conflictDuties) };
      inline Data& setConflictDuties(map<string, vector<MergeOncallSchedule>> && conflictDuties) { DARABONBA_PTR_SET_RVALUE(conflictDuties_, conflictDuties) };


      // conflictRobots Field Functions 
      bool hasConflictRobots() const { return this->conflictRobots_ != nullptr;};
      void deleteConflictRobots() { this->conflictRobots_ = nullptr;};
      inline const map<string, vector<MergeRobot>> & getConflictRobots() const { DARABONBA_PTR_GET_CONST(conflictRobots_, map<string, vector<MergeRobot>>) };
      inline map<string, vector<MergeRobot>> getConflictRobots() { DARABONBA_PTR_GET(conflictRobots_, map<string, vector<MergeRobot>>) };
      inline Data& setConflictRobots(const map<string, vector<MergeRobot>> & conflictRobots) { DARABONBA_PTR_SET_VALUE(conflictRobots_, conflictRobots) };
      inline Data& setConflictRobots(map<string, vector<MergeRobot>> && conflictRobots) { DARABONBA_PTR_SET_RVALUE(conflictRobots_, conflictRobots) };


      // conflictWebhooks Field Functions 
      bool hasConflictWebhooks() const { return this->conflictWebhooks_ != nullptr;};
      void deleteConflictWebhooks() { this->conflictWebhooks_ = nullptr;};
      inline const map<string, vector<MergeWebhook>> & getConflictWebhooks() const { DARABONBA_PTR_GET_CONST(conflictWebhooks_, map<string, vector<MergeWebhook>>) };
      inline map<string, vector<MergeWebhook>> getConflictWebhooks() { DARABONBA_PTR_GET(conflictWebhooks_, map<string, vector<MergeWebhook>>) };
      inline Data& setConflictWebhooks(const map<string, vector<MergeWebhook>> & conflictWebhooks) { DARABONBA_PTR_SET_VALUE(conflictWebhooks_, conflictWebhooks) };
      inline Data& setConflictWebhooks(map<string, vector<MergeWebhook>> && conflictWebhooks) { DARABONBA_PTR_SET_RVALUE(conflictWebhooks_, conflictWebhooks) };


      // mergedContactGroups Field Functions 
      bool hasMergedContactGroups() const { return this->mergedContactGroups_ != nullptr;};
      void deleteMergedContactGroups() { this->mergedContactGroups_ = nullptr;};
      inline const vector<MergeContactGroup> & getMergedContactGroups() const { DARABONBA_PTR_GET_CONST(mergedContactGroups_, vector<MergeContactGroup>) };
      inline vector<MergeContactGroup> getMergedContactGroups() { DARABONBA_PTR_GET(mergedContactGroups_, vector<MergeContactGroup>) };
      inline Data& setMergedContactGroups(const vector<MergeContactGroup> & mergedContactGroups) { DARABONBA_PTR_SET_VALUE(mergedContactGroups_, mergedContactGroups) };
      inline Data& setMergedContactGroups(vector<MergeContactGroup> && mergedContactGroups) { DARABONBA_PTR_SET_RVALUE(mergedContactGroups_, mergedContactGroups) };


      // mergedContacts Field Functions 
      bool hasMergedContacts() const { return this->mergedContacts_ != nullptr;};
      void deleteMergedContacts() { this->mergedContacts_ = nullptr;};
      inline const vector<MergeContact> & getMergedContacts() const { DARABONBA_PTR_GET_CONST(mergedContacts_, vector<MergeContact>) };
      inline vector<MergeContact> getMergedContacts() { DARABONBA_PTR_GET(mergedContacts_, vector<MergeContact>) };
      inline Data& setMergedContacts(const vector<MergeContact> & mergedContacts) { DARABONBA_PTR_SET_VALUE(mergedContacts_, mergedContacts) };
      inline Data& setMergedContacts(vector<MergeContact> && mergedContacts) { DARABONBA_PTR_SET_RVALUE(mergedContacts_, mergedContacts) };


      // mergedDuties Field Functions 
      bool hasMergedDuties() const { return this->mergedDuties_ != nullptr;};
      void deleteMergedDuties() { this->mergedDuties_ = nullptr;};
      inline const vector<MergeOncallSchedule> & getMergedDuties() const { DARABONBA_PTR_GET_CONST(mergedDuties_, vector<MergeOncallSchedule>) };
      inline vector<MergeOncallSchedule> getMergedDuties() { DARABONBA_PTR_GET(mergedDuties_, vector<MergeOncallSchedule>) };
      inline Data& setMergedDuties(const vector<MergeOncallSchedule> & mergedDuties) { DARABONBA_PTR_SET_VALUE(mergedDuties_, mergedDuties) };
      inline Data& setMergedDuties(vector<MergeOncallSchedule> && mergedDuties) { DARABONBA_PTR_SET_RVALUE(mergedDuties_, mergedDuties) };


      // mergedRobots Field Functions 
      bool hasMergedRobots() const { return this->mergedRobots_ != nullptr;};
      void deleteMergedRobots() { this->mergedRobots_ = nullptr;};
      inline const vector<MergeRobot> & getMergedRobots() const { DARABONBA_PTR_GET_CONST(mergedRobots_, vector<MergeRobot>) };
      inline vector<MergeRobot> getMergedRobots() { DARABONBA_PTR_GET(mergedRobots_, vector<MergeRobot>) };
      inline Data& setMergedRobots(const vector<MergeRobot> & mergedRobots) { DARABONBA_PTR_SET_VALUE(mergedRobots_, mergedRobots) };
      inline Data& setMergedRobots(vector<MergeRobot> && mergedRobots) { DARABONBA_PTR_SET_RVALUE(mergedRobots_, mergedRobots) };


      // mergedWebhooks Field Functions 
      bool hasMergedWebhooks() const { return this->mergedWebhooks_ != nullptr;};
      void deleteMergedWebhooks() { this->mergedWebhooks_ = nullptr;};
      inline const vector<MergeWebhook> & getMergedWebhooks() const { DARABONBA_PTR_GET_CONST(mergedWebhooks_, vector<MergeWebhook>) };
      inline vector<MergeWebhook> getMergedWebhooks() { DARABONBA_PTR_GET(mergedWebhooks_, vector<MergeWebhook>) };
      inline Data& setMergedWebhooks(const vector<MergeWebhook> & mergedWebhooks) { DARABONBA_PTR_SET_VALUE(mergedWebhooks_, mergedWebhooks) };
      inline Data& setMergedWebhooks(vector<MergeWebhook> && mergedWebhooks) { DARABONBA_PTR_SET_RVALUE(mergedWebhooks_, mergedWebhooks) };


    protected:
      // The contact group conflicts detected during this synchronization. The key is the contact group identifier `identifier`, and the value is the list of conflict records for the identifier.
      shared_ptr<map<string, vector<MergeContactGroup>>> conflictContactGroups_ {};
      // The contact conflicts detected during this synchronization. The key is the contact identifier `identifier`, and the value is the list of conflict records for the identifier.
      shared_ptr<map<string, vector<MergeContact>>> conflictContacts_ {};
      // The identifier conflicts of duty schedules. The key is the duty schedule identifier `identifier`, and the value is the list of source schedules that share the same identifier with existing schedules in CloudMonitor 2.0.
      shared_ptr<map<string, vector<MergeOncallSchedule>>> conflictDuties_ {};
      // The notification robot conflicts detected during this synchronization. The key is the configuration identifier `identifier`, and the value is the list of conflict-related records for the identifier.
      shared_ptr<map<string, vector<MergeRobot>>> conflictRobots_ {};
      // The custom webhook conflicts detected during this synchronization. The key is the configuration identifier `identifier`, and the value is the list of conflict-related records for the identifier.
      shared_ptr<map<string, vector<MergeWebhook>>> conflictWebhooks_ {};
      // The list of contact groups merged into CloudMonitor 2.0 during this synchronization.
      shared_ptr<vector<MergeContactGroup>> mergedContactGroups_ {};
      // The list of contacts merged into CloudMonitor 2.0 during this synchronization.
      shared_ptr<vector<MergeContact>> mergedContacts_ {};
      // The list of duty schedules generated for CloudMonitor 2.0 during this synchronization.
      shared_ptr<vector<MergeOncallSchedule>> mergedDuties_ {};
      // The list of notification robots merged into CloudMonitor 2.0 during this synchronization.
      shared_ptr<vector<MergeRobot>> mergedRobots_ {};
      // The list of custom webhooks merged into CloudMonitor 2.0 during this synchronization.
      shared_ptr<vector<MergeWebhook>> mergedWebhooks_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const SyncNotifyTargetFromV1ManuallyResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, SyncNotifyTargetFromV1ManuallyResponseBody::Data) };
    inline SyncNotifyTargetFromV1ManuallyResponseBody::Data getData() { DARABONBA_PTR_GET(data_, SyncNotifyTargetFromV1ManuallyResponseBody::Data) };
    inline SyncNotifyTargetFromV1ManuallyResponseBody& setData(const SyncNotifyTargetFromV1ManuallyResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline SyncNotifyTargetFromV1ManuallyResponseBody& setData(SyncNotifyTargetFromV1ManuallyResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SyncNotifyTargetFromV1ManuallyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The synchronization results of notification recipients, including the merge results and conflict records for contacts, contact groups, custom webhooks, notification robots, and duty schedules.
    shared_ptr<SyncNotifyTargetFromV1ManuallyResponseBody::Data> data_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
