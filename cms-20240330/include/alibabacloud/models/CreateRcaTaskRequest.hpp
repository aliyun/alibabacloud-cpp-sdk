// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATERCATASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATERCATASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CreateRcaTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateRcaTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertRuleId, alertRuleId_);
      DARABONBA_PTR_TO_JSON(digitalEmployeeName, digitalEmployeeName_);
      DARABONBA_PTR_TO_JSON(incidentUuid, incidentUuid_);
      DARABONBA_PTR_TO_JSON(rcaRegionId, rcaRegionId_);
      DARABONBA_PTR_TO_JSON(threadId, threadId_);
      DARABONBA_PTR_TO_JSON(transId, transId_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, CreateRcaTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertRuleId, alertRuleId_);
      DARABONBA_PTR_FROM_JSON(digitalEmployeeName, digitalEmployeeName_);
      DARABONBA_PTR_FROM_JSON(incidentUuid, incidentUuid_);
      DARABONBA_PTR_FROM_JSON(rcaRegionId, rcaRegionId_);
      DARABONBA_PTR_FROM_JSON(threadId, threadId_);
      DARABONBA_PTR_FROM_JSON(transId, transId_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    CreateRcaTaskRequest() = default ;
    CreateRcaTaskRequest(const CreateRcaTaskRequest &) = default ;
    CreateRcaTaskRequest(CreateRcaTaskRequest &&) = default ;
    CreateRcaTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateRcaTaskRequest() = default ;
    CreateRcaTaskRequest& operator=(const CreateRcaTaskRequest &) = default ;
    CreateRcaTaskRequest& operator=(CreateRcaTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertRuleId_ == nullptr
        && this->digitalEmployeeName_ == nullptr && this->incidentUuid_ == nullptr && this->rcaRegionId_ == nullptr && this->threadId_ == nullptr && this->transId_ == nullptr
        && this->workspace_ == nullptr; };
    // alertRuleId Field Functions 
    bool hasAlertRuleId() const { return this->alertRuleId_ != nullptr;};
    void deleteAlertRuleId() { this->alertRuleId_ = nullptr;};
    inline string getAlertRuleId() const { DARABONBA_PTR_GET_DEFAULT(alertRuleId_, "") };
    inline CreateRcaTaskRequest& setAlertRuleId(string alertRuleId) { DARABONBA_PTR_SET_VALUE(alertRuleId_, alertRuleId) };


    // digitalEmployeeName Field Functions 
    bool hasDigitalEmployeeName() const { return this->digitalEmployeeName_ != nullptr;};
    void deleteDigitalEmployeeName() { this->digitalEmployeeName_ = nullptr;};
    inline string getDigitalEmployeeName() const { DARABONBA_PTR_GET_DEFAULT(digitalEmployeeName_, "") };
    inline CreateRcaTaskRequest& setDigitalEmployeeName(string digitalEmployeeName) { DARABONBA_PTR_SET_VALUE(digitalEmployeeName_, digitalEmployeeName) };


    // incidentUuid Field Functions 
    bool hasIncidentUuid() const { return this->incidentUuid_ != nullptr;};
    void deleteIncidentUuid() { this->incidentUuid_ = nullptr;};
    inline string getIncidentUuid() const { DARABONBA_PTR_GET_DEFAULT(incidentUuid_, "") };
    inline CreateRcaTaskRequest& setIncidentUuid(string incidentUuid) { DARABONBA_PTR_SET_VALUE(incidentUuid_, incidentUuid) };


    // rcaRegionId Field Functions 
    bool hasRcaRegionId() const { return this->rcaRegionId_ != nullptr;};
    void deleteRcaRegionId() { this->rcaRegionId_ = nullptr;};
    inline string getRcaRegionId() const { DARABONBA_PTR_GET_DEFAULT(rcaRegionId_, "") };
    inline CreateRcaTaskRequest& setRcaRegionId(string rcaRegionId) { DARABONBA_PTR_SET_VALUE(rcaRegionId_, rcaRegionId) };


    // threadId Field Functions 
    bool hasThreadId() const { return this->threadId_ != nullptr;};
    void deleteThreadId() { this->threadId_ = nullptr;};
    inline string getThreadId() const { DARABONBA_PTR_GET_DEFAULT(threadId_, "") };
    inline CreateRcaTaskRequest& setThreadId(string threadId) { DARABONBA_PTR_SET_VALUE(threadId_, threadId) };


    // transId Field Functions 
    bool hasTransId() const { return this->transId_ != nullptr;};
    void deleteTransId() { this->transId_ = nullptr;};
    inline string getTransId() const { DARABONBA_PTR_GET_DEFAULT(transId_, "") };
    inline CreateRcaTaskRequest& setTransId(string transId) { DARABONBA_PTR_SET_VALUE(transId_, transId) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline CreateRcaTaskRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // alertRuleId
    shared_ptr<string> alertRuleId_ {};
    // The name of the digital employee corresponding to `threadId`.
    // 
    // This parameter is required.
    shared_ptr<string> digitalEmployeeName_ {};
    // incidentUuid
    shared_ptr<string> incidentUuid_ {};
    // The region ID of the root cause analysis task. When initiating analysis by alert, the operation queries alert rules in this region.
    // 
    // This parameter is required.
    shared_ptr<string> rcaRegionId_ {};
    // The ID of the digital employee conversation. Initiate a digital employee conversation first, and then pass the obtained conversation ID to this operation.
    // 
    // This parameter is required.
    shared_ptr<string> threadId_ {};
    // transId
    shared_ptr<string> transId_ {};
    // The name of the CloudMonitor workspace where the event or alert rule resides.
    // 
    // This parameter is required.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
