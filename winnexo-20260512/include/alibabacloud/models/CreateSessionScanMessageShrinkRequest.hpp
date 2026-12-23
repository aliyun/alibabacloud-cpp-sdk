// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESESSIONSCANMESSAGESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESESSIONSCANMESSAGESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class CreateSessionScanMessageShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSessionScanMessageShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(confirmationTurnId, confirmationTurnId_);
      DARABONBA_PTR_TO_JSON(content, content_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(referenceFileIds, referenceFileIdsShrink_);
      DARABONBA_PTR_TO_JSON(requestKey, requestKey_);
      DARABONBA_PTR_TO_JSON(segments, segmentsShrink_);
      DARABONBA_PTR_TO_JSON(skillCodes, skillCodesShrink_);
      DARABONBA_PTR_TO_JSON(targetSkillCode, targetSkillCode_);
      DARABONBA_PTR_TO_JSON(taskKey, taskKey_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSessionScanMessageShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(confirmationTurnId, confirmationTurnId_);
      DARABONBA_PTR_FROM_JSON(content, content_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(referenceFileIds, referenceFileIdsShrink_);
      DARABONBA_PTR_FROM_JSON(requestKey, requestKey_);
      DARABONBA_PTR_FROM_JSON(segments, segmentsShrink_);
      DARABONBA_PTR_FROM_JSON(skillCodes, skillCodesShrink_);
      DARABONBA_PTR_FROM_JSON(targetSkillCode, targetSkillCode_);
      DARABONBA_PTR_FROM_JSON(taskKey, taskKey_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    CreateSessionScanMessageShrinkRequest() = default ;
    CreateSessionScanMessageShrinkRequest(const CreateSessionScanMessageShrinkRequest &) = default ;
    CreateSessionScanMessageShrinkRequest(CreateSessionScanMessageShrinkRequest &&) = default ;
    CreateSessionScanMessageShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSessionScanMessageShrinkRequest() = default ;
    CreateSessionScanMessageShrinkRequest& operator=(const CreateSessionScanMessageShrinkRequest &) = default ;
    CreateSessionScanMessageShrinkRequest& operator=(CreateSessionScanMessageShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appToken_ == nullptr
        && this->confirmationTurnId_ == nullptr && this->content_ == nullptr && this->opsUserCode_ == nullptr && this->opsUserId_ == nullptr && this->referenceFileIdsShrink_ == nullptr
        && this->requestKey_ == nullptr && this->segmentsShrink_ == nullptr && this->skillCodesShrink_ == nullptr && this->targetSkillCode_ == nullptr && this->taskKey_ == nullptr
        && this->tenantId_ == nullptr; };
    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline CreateSessionScanMessageShrinkRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // confirmationTurnId Field Functions 
    bool hasConfirmationTurnId() const { return this->confirmationTurnId_ != nullptr;};
    void deleteConfirmationTurnId() { this->confirmationTurnId_ = nullptr;};
    inline string getConfirmationTurnId() const { DARABONBA_PTR_GET_DEFAULT(confirmationTurnId_, "") };
    inline CreateSessionScanMessageShrinkRequest& setConfirmationTurnId(string confirmationTurnId) { DARABONBA_PTR_SET_VALUE(confirmationTurnId_, confirmationTurnId) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline CreateSessionScanMessageShrinkRequest& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline CreateSessionScanMessageShrinkRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline CreateSessionScanMessageShrinkRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // referenceFileIdsShrink Field Functions 
    bool hasReferenceFileIdsShrink() const { return this->referenceFileIdsShrink_ != nullptr;};
    void deleteReferenceFileIdsShrink() { this->referenceFileIdsShrink_ = nullptr;};
    inline string getReferenceFileIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(referenceFileIdsShrink_, "") };
    inline CreateSessionScanMessageShrinkRequest& setReferenceFileIdsShrink(string referenceFileIdsShrink) { DARABONBA_PTR_SET_VALUE(referenceFileIdsShrink_, referenceFileIdsShrink) };


    // requestKey Field Functions 
    bool hasRequestKey() const { return this->requestKey_ != nullptr;};
    void deleteRequestKey() { this->requestKey_ = nullptr;};
    inline string getRequestKey() const { DARABONBA_PTR_GET_DEFAULT(requestKey_, "") };
    inline CreateSessionScanMessageShrinkRequest& setRequestKey(string requestKey) { DARABONBA_PTR_SET_VALUE(requestKey_, requestKey) };


    // segmentsShrink Field Functions 
    bool hasSegmentsShrink() const { return this->segmentsShrink_ != nullptr;};
    void deleteSegmentsShrink() { this->segmentsShrink_ = nullptr;};
    inline string getSegmentsShrink() const { DARABONBA_PTR_GET_DEFAULT(segmentsShrink_, "") };
    inline CreateSessionScanMessageShrinkRequest& setSegmentsShrink(string segmentsShrink) { DARABONBA_PTR_SET_VALUE(segmentsShrink_, segmentsShrink) };


    // skillCodesShrink Field Functions 
    bool hasSkillCodesShrink() const { return this->skillCodesShrink_ != nullptr;};
    void deleteSkillCodesShrink() { this->skillCodesShrink_ = nullptr;};
    inline string getSkillCodesShrink() const { DARABONBA_PTR_GET_DEFAULT(skillCodesShrink_, "") };
    inline CreateSessionScanMessageShrinkRequest& setSkillCodesShrink(string skillCodesShrink) { DARABONBA_PTR_SET_VALUE(skillCodesShrink_, skillCodesShrink) };


    // targetSkillCode Field Functions 
    bool hasTargetSkillCode() const { return this->targetSkillCode_ != nullptr;};
    void deleteTargetSkillCode() { this->targetSkillCode_ = nullptr;};
    inline string getTargetSkillCode() const { DARABONBA_PTR_GET_DEFAULT(targetSkillCode_, "") };
    inline CreateSessionScanMessageShrinkRequest& setTargetSkillCode(string targetSkillCode) { DARABONBA_PTR_SET_VALUE(targetSkillCode_, targetSkillCode) };


    // taskKey Field Functions 
    bool hasTaskKey() const { return this->taskKey_ != nullptr;};
    void deleteTaskKey() { this->taskKey_ = nullptr;};
    inline string getTaskKey() const { DARABONBA_PTR_GET_DEFAULT(taskKey_, "") };
    inline CreateSessionScanMessageShrinkRequest& setTaskKey(string taskKey) { DARABONBA_PTR_SET_VALUE(taskKey_, taskKey) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline CreateSessionScanMessageShrinkRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The platform application token issued by the console. If this parameter is passed, the operation is executed as the user specified by opsUserId or opsUserCode.
    shared_ptr<string> appToken_ {};
    // The ID of the turn from which the candidate originates when confirming a credit skill candidate. You must also pass the target skill code.
    shared_ptr<string> confirmationTurnId_ {};
    // The text content. This parameter cannot be empty and can contain up to 20,000 characters.
    // 
    // This parameter is required.
    shared_ptr<string> content_ {};
    // The proxy user identifier, which corresponds to the identifier configured in the application credentials (winnexo_uid, source_uid, or user attribute code). Pass either this parameter or opsUserId. If both are passed, opsUserId takes precedence.
    shared_ptr<string> opsUserCode_ {};
    // The proxy user identifier, which corresponds to the identifier configured in the application credentials (winnexo_uid, source_uid, or user attribute code). Pass either this parameter or opsUserCode. If both are passed, opsUserId takes precedence.
    shared_ptr<string> opsUserId_ {};
    // The IDs of accessible reference files. You can specify up to 20 IDs.
    shared_ptr<string> referenceFileIdsShrink_ {};
    // The idempotency key for the same submission, which must be 1 to 128 characters in length. Use the original value for retries and a new value for new operations.
    // 
    // This parameter is required.
    shared_ptr<string> requestKey_ {};
    // The ordered text and skill reference segments. You can specify up to 100 segments.
    shared_ptr<string> segmentsShrink_ {};
    // The codes of referenced skills. You can specify up to 20 codes, which must be consistent with the ordered reference segments.
    shared_ptr<string> skillCodesShrink_ {};
    // The code of the skill to be analyzed. This parameter can be specified only for credit analysis.
    shared_ptr<string> targetSkillCode_ {};
    // The execution ID of a scan, which is returned by the run operation or the execution record list.
    // 
    // This parameter is required.
    shared_ptr<string> taskKey_ {};
    // The tenant ID. This is a common parameter. If this parameter is not specified, the default tenant of the caller is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
