// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VALIDATERESPONSERULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_VALIDATERESPONSERULEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class ValidateResponseRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ValidateResponseRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(InputMode, inputMode_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResponseActionConfig, responseActionConfig_);
      DARABONBA_PTR_TO_JSON(ResponseActionType, responseActionType_);
      DARABONBA_PTR_TO_JSON(ResponseExecutionCondition, responseExecutionCondition_);
      DARABONBA_PTR_TO_JSON(ResponseExecutionMode, responseExecutionMode_);
      DARABONBA_PTR_TO_JSON(ResponseRuleId, responseRuleId_);
      DARABONBA_PTR_TO_JSON(ResponseTriggerType, responseTriggerType_);
      DARABONBA_PTR_TO_JSON(ReturnSamples, returnSamples_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_TO_JSON(RoleType, roleType_);
      DARABONBA_PTR_TO_JSON(SamplesJson, samplesJson_);
      DARABONBA_PTR_TO_JSON(SourceIdsJson, sourceIdsJson_);
      DARABONBA_PTR_TO_JSON(SourceType, sourceType_);
    };
    friend void from_json(const Darabonba::Json& j, ValidateResponseRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(InputMode, inputMode_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResponseActionConfig, responseActionConfig_);
      DARABONBA_PTR_FROM_JSON(ResponseActionType, responseActionType_);
      DARABONBA_PTR_FROM_JSON(ResponseExecutionCondition, responseExecutionCondition_);
      DARABONBA_PTR_FROM_JSON(ResponseExecutionMode, responseExecutionMode_);
      DARABONBA_PTR_FROM_JSON(ResponseRuleId, responseRuleId_);
      DARABONBA_PTR_FROM_JSON(ResponseTriggerType, responseTriggerType_);
      DARABONBA_PTR_FROM_JSON(ReturnSamples, returnSamples_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_FROM_JSON(RoleType, roleType_);
      DARABONBA_PTR_FROM_JSON(SamplesJson, samplesJson_);
      DARABONBA_PTR_FROM_JSON(SourceIdsJson, sourceIdsJson_);
      DARABONBA_PTR_FROM_JSON(SourceType, sourceType_);
    };
    ValidateResponseRuleRequest() = default ;
    ValidateResponseRuleRequest(const ValidateResponseRuleRequest &) = default ;
    ValidateResponseRuleRequest(ValidateResponseRuleRequest &&) = default ;
    ValidateResponseRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ValidateResponseRuleRequest() = default ;
    ValidateResponseRuleRequest& operator=(const ValidateResponseRuleRequest &) = default ;
    ValidateResponseRuleRequest& operator=(ValidateResponseRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->inputMode_ == nullptr
        && this->lang_ == nullptr && this->regionId_ == nullptr && this->responseActionConfig_ == nullptr && this->responseActionType_ == nullptr && this->responseExecutionCondition_ == nullptr
        && this->responseExecutionMode_ == nullptr && this->responseRuleId_ == nullptr && this->responseTriggerType_ == nullptr && this->returnSamples_ == nullptr && this->roleFor_ == nullptr
        && this->roleType_ == nullptr && this->samplesJson_ == nullptr && this->sourceIdsJson_ == nullptr && this->sourceType_ == nullptr; };
    // inputMode Field Functions 
    bool hasInputMode() const { return this->inputMode_ != nullptr;};
    void deleteInputMode() { this->inputMode_ = nullptr;};
    inline string getInputMode() const { DARABONBA_PTR_GET_DEFAULT(inputMode_, "") };
    inline ValidateResponseRuleRequest& setInputMode(string inputMode) { DARABONBA_PTR_SET_VALUE(inputMode_, inputMode) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ValidateResponseRuleRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ValidateResponseRuleRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // responseActionConfig Field Functions 
    bool hasResponseActionConfig() const { return this->responseActionConfig_ != nullptr;};
    void deleteResponseActionConfig() { this->responseActionConfig_ = nullptr;};
    inline string getResponseActionConfig() const { DARABONBA_PTR_GET_DEFAULT(responseActionConfig_, "") };
    inline ValidateResponseRuleRequest& setResponseActionConfig(string responseActionConfig) { DARABONBA_PTR_SET_VALUE(responseActionConfig_, responseActionConfig) };


    // responseActionType Field Functions 
    bool hasResponseActionType() const { return this->responseActionType_ != nullptr;};
    void deleteResponseActionType() { this->responseActionType_ = nullptr;};
    inline string getResponseActionType() const { DARABONBA_PTR_GET_DEFAULT(responseActionType_, "") };
    inline ValidateResponseRuleRequest& setResponseActionType(string responseActionType) { DARABONBA_PTR_SET_VALUE(responseActionType_, responseActionType) };


    // responseExecutionCondition Field Functions 
    bool hasResponseExecutionCondition() const { return this->responseExecutionCondition_ != nullptr;};
    void deleteResponseExecutionCondition() { this->responseExecutionCondition_ = nullptr;};
    inline string getResponseExecutionCondition() const { DARABONBA_PTR_GET_DEFAULT(responseExecutionCondition_, "") };
    inline ValidateResponseRuleRequest& setResponseExecutionCondition(string responseExecutionCondition) { DARABONBA_PTR_SET_VALUE(responseExecutionCondition_, responseExecutionCondition) };


    // responseExecutionMode Field Functions 
    bool hasResponseExecutionMode() const { return this->responseExecutionMode_ != nullptr;};
    void deleteResponseExecutionMode() { this->responseExecutionMode_ = nullptr;};
    inline string getResponseExecutionMode() const { DARABONBA_PTR_GET_DEFAULT(responseExecutionMode_, "") };
    inline ValidateResponseRuleRequest& setResponseExecutionMode(string responseExecutionMode) { DARABONBA_PTR_SET_VALUE(responseExecutionMode_, responseExecutionMode) };


    // responseRuleId Field Functions 
    bool hasResponseRuleId() const { return this->responseRuleId_ != nullptr;};
    void deleteResponseRuleId() { this->responseRuleId_ = nullptr;};
    inline int64_t getResponseRuleId() const { DARABONBA_PTR_GET_DEFAULT(responseRuleId_, 0L) };
    inline ValidateResponseRuleRequest& setResponseRuleId(int64_t responseRuleId) { DARABONBA_PTR_SET_VALUE(responseRuleId_, responseRuleId) };


    // responseTriggerType Field Functions 
    bool hasResponseTriggerType() const { return this->responseTriggerType_ != nullptr;};
    void deleteResponseTriggerType() { this->responseTriggerType_ = nullptr;};
    inline string getResponseTriggerType() const { DARABONBA_PTR_GET_DEFAULT(responseTriggerType_, "") };
    inline ValidateResponseRuleRequest& setResponseTriggerType(string responseTriggerType) { DARABONBA_PTR_SET_VALUE(responseTriggerType_, responseTriggerType) };


    // returnSamples Field Functions 
    bool hasReturnSamples() const { return this->returnSamples_ != nullptr;};
    void deleteReturnSamples() { this->returnSamples_ = nullptr;};
    inline bool getReturnSamples() const { DARABONBA_PTR_GET_DEFAULT(returnSamples_, false) };
    inline ValidateResponseRuleRequest& setReturnSamples(bool returnSamples) { DARABONBA_PTR_SET_VALUE(returnSamples_, returnSamples) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline ValidateResponseRuleRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


    // roleType Field Functions 
    bool hasRoleType() const { return this->roleType_ != nullptr;};
    void deleteRoleType() { this->roleType_ = nullptr;};
    inline int32_t getRoleType() const { DARABONBA_PTR_GET_DEFAULT(roleType_, 0) };
    inline ValidateResponseRuleRequest& setRoleType(int32_t roleType) { DARABONBA_PTR_SET_VALUE(roleType_, roleType) };


    // samplesJson Field Functions 
    bool hasSamplesJson() const { return this->samplesJson_ != nullptr;};
    void deleteSamplesJson() { this->samplesJson_ = nullptr;};
    inline string getSamplesJson() const { DARABONBA_PTR_GET_DEFAULT(samplesJson_, "") };
    inline ValidateResponseRuleRequest& setSamplesJson(string samplesJson) { DARABONBA_PTR_SET_VALUE(samplesJson_, samplesJson) };


    // sourceIdsJson Field Functions 
    bool hasSourceIdsJson() const { return this->sourceIdsJson_ != nullptr;};
    void deleteSourceIdsJson() { this->sourceIdsJson_ = nullptr;};
    inline string getSourceIdsJson() const { DARABONBA_PTR_GET_DEFAULT(sourceIdsJson_, "") };
    inline ValidateResponseRuleRequest& setSourceIdsJson(string sourceIdsJson) { DARABONBA_PTR_SET_VALUE(sourceIdsJson_, sourceIdsJson) };


    // sourceType Field Functions 
    bool hasSourceType() const { return this->sourceType_ != nullptr;};
    void deleteSourceType() { this->sourceType_ = nullptr;};
    inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
    inline ValidateResponseRuleRequest& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


  protected:
    // The sample input mode. You cannot use both modes at the same time.
    // 
    // - **NORMALIZED**: Use the normalized samples in SamplesJson (default).
    // - **SOURCE_IDS**: Read the current snapshot based on SourceType and SourceIdsJson to retrieve up to 100 samples.
    shared_ptr<string> inputMode_ {};
    // The language of the response message.
    // 
    // - **zh**: Chinese (default).
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The region where the data management center is located.
    // 
    // - **cn-hangzhou**: Assets in the Chinese mainland and Hong Kong (China).
    // - **ap-southeast-1**: Assets outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The JSON array string of the action configuration. When you add an alert tag, the value of eventTag is a JSON string of the tag array.
    shared_ptr<string> responseActionConfig_ {};
    // The action type. Separate multiple values with commas. If no action type is specified, the simulation result is UNKNOWN.
    // 
    // - **doPlaybook**: Run a playbook.
    // - **changeEventStatus**: Change the event status.
    // - **changeThreatLevel**: Change the event threat level.
    // - **addEventTag**: Add an event tag.
    // - **deleteEventTag**: Delete an event tag.
    // - **alertWhitelist**: Add an alert to the whitelist.
    // - **changeAlertStatus**: Change the alert status.
    // - **addAlertTag**: Add an alert tag.
    // - **deleteAlertTag**: Delete an alert tag.
    shared_ptr<string> responseActionType_ {};
    // The JSON string of the matching condition. This parameter is required when you simulate a new rule. The maximum size is 64 KiB. The expression can contain up to 100 nodes. The depth of the root node is 0, and the maximum depth is 12.
    // 
    // The logic parameter specifies how subconditions are combined.
    // 
    // - **&**: All conditions are met.
    // - **|**: At least one condition is met.
    shared_ptr<string> responseExecutionCondition_ {};
    // The rule execution mode. In simulation, neither mode executes actions.
    // 
    // - **EXECUTE**: Formal execution.
    // - **WATCH**: Records only the evaluation results and does not execute actions.
    shared_ptr<string> responseExecutionMode_ {};
    // The ID of the saved rule. This parameter is not required when you simulate a new rule.
    shared_ptr<int64_t> responseRuleId_ {};
    // The trigger type. This parameter is required when you simulate a new rule.
    // 
    // - **alert**: Alert generated.
    // - **event**: Event generated.
    // - **event_update**: Event updated.
    // - **event_modify**: Compatible value for event update.
    shared_ptr<string> responseTriggerType_ {};
    // Specifies whether to return the simulated samples.
    // 
    // - **true**: Returns the samples. The total size of the samples and source information does not exceed 50 KiB.
    // - **false**: Does not return the samples (default).
    shared_ptr<bool> returnSamples_ {};
    // The ID of the member accounts specified when an administrator views member data.
    shared_ptr<int64_t> roleFor_ {};
    // The view type.
    // 
    // - **0**: Current Alibaba Cloud account.
    // - **1**: All accounts in the enterprise.
    shared_ptr<int32_t> roleType_ {};
    // The JSON array string of normalized samples. This parameter is required in NORMALIZED mode. The array must contain 1 to 100 objects, and the maximum size is 256 KiB. Samples must contain the fields referenced in the condition. For the event type, the data_type field must also be provided.
    shared_ptr<string> samplesJson_ {};
    // The JSON array string of source IDs. This parameter is required in SOURCE_IDS mode. The array must contain 1 to 20 IDs, and the maximum size is 4,096 bytes. Each ID must be 1 to 128 characters in length, start with a letter or a digit, and can contain letters, digits, underscores (_), periods (.), colons (:), and hyphens (-). If duplicate IDs exist, only the first occurrence is retained.
    shared_ptr<string> sourceIdsJson_ {};
    // The source type. This parameter is required in SOURCE_IDS mode.
    // 
    // - **alert**: Alert.
    // - **incident**: Event.
    shared_ptr<string> sourceType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
