// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SYNCALERTRULESBYGROUPRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SYNCALERTRULESBYGROUPRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class SyncAlertRulesByGroupResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SyncAlertRulesByGroupResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SyncAlertRulesByGroupResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    SyncAlertRulesByGroupResponseBody() = default ;
    SyncAlertRulesByGroupResponseBody(const SyncAlertRulesByGroupResponseBody &) = default ;
    SyncAlertRulesByGroupResponseBody(SyncAlertRulesByGroupResponseBody &&) = default ;
    SyncAlertRulesByGroupResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SyncAlertRulesByGroupResponseBody() = default ;
    SyncAlertRulesByGroupResponseBody& operator=(const SyncAlertRulesByGroupResponseBody &) = default ;
    SyncAlertRulesByGroupResponseBody& operator=(SyncAlertRulesByGroupResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(alertRuleId, alertRuleId_);
        DARABONBA_PTR_TO_JSON(displayName, displayName_);
        DARABONBA_PTR_TO_JSON(enabled, enabled_);
        DARABONBA_PTR_TO_JSON(group, group_);
        DARABONBA_PTR_TO_JSON(level, level_);
        DARABONBA_PTR_TO_JSON(status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(alertRuleId, alertRuleId_);
        DARABONBA_PTR_FROM_JSON(displayName, displayName_);
        DARABONBA_PTR_FROM_JSON(enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(group, group_);
        DARABONBA_PTR_FROM_JSON(level, level_);
        DARABONBA_PTR_FROM_JSON(status, status_);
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
      virtual bool empty() const override { return this->alertRuleId_ == nullptr
        && this->displayName_ == nullptr && this->enabled_ == nullptr && this->group_ == nullptr && this->level_ == nullptr && this->status_ == nullptr; };
      // alertRuleId Field Functions 
      bool hasAlertRuleId() const { return this->alertRuleId_ != nullptr;};
      void deleteAlertRuleId() { this->alertRuleId_ = nullptr;};
      inline string getAlertRuleId() const { DARABONBA_PTR_GET_DEFAULT(alertRuleId_, "") };
      inline Data& setAlertRuleId(string alertRuleId) { DARABONBA_PTR_SET_VALUE(alertRuleId_, alertRuleId) };


      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Data& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline Data& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // group Field Functions 
      bool hasGroup() const { return this->group_ != nullptr;};
      void deleteGroup() { this->group_ = nullptr;};
      inline string getGroup() const { DARABONBA_PTR_GET_DEFAULT(group_, "") };
      inline Data& setGroup(string group) { DARABONBA_PTR_SET_VALUE(group_, group) };


      // level Field Functions 
      bool hasLevel() const { return this->level_ != nullptr;};
      void deleteLevel() { this->level_ = nullptr;};
      inline string getLevel() const { DARABONBA_PTR_GET_DEFAULT(level_, "") };
      inline Data& setLevel(string level) { DARABONBA_PTR_SET_VALUE(level_, level) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The unique identifier of the alert rule.
      shared_ptr<string> alertRuleId_ {};
      // The display name of the alert rule in the synchronization result.
      shared_ptr<string> displayName_ {};
      // The enabling status of the alert rule after synchronization. A value of `true` indicates that the rule is enabled. A value of `false` indicates that the rule is disabled.
      shared_ptr<bool> enabled_ {};
      // The name of the group to which the alert rule belongs.
      shared_ptr<string> group_ {};
      // The severity level of the alert rule. For example, `WARNING` indicates a warning alert.
      shared_ptr<string> level_ {};
      // The status of the alert rule. The initial status of a newly created rule is `Ok`.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<SyncAlertRulesByGroupResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<SyncAlertRulesByGroupResponseBody::Data>) };
    inline vector<SyncAlertRulesByGroupResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<SyncAlertRulesByGroupResponseBody::Data>) };
    inline SyncAlertRulesByGroupResponseBody& setData(const vector<SyncAlertRulesByGroupResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline SyncAlertRulesByGroupResponseBody& setData(vector<SyncAlertRulesByGroupResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SyncAlertRulesByGroupResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of alert rules that are created or updated in the current synchronization.
    shared_ptr<vector<SyncAlertRulesByGroupResponseBody::Data>> data_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
