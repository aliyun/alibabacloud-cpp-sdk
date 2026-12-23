// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESESSIONSCANMESSAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESESSIONSCANMESSAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class CreateSessionScanMessageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSessionScanMessageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(confirmationTurnId, confirmationTurnId_);
      DARABONBA_PTR_TO_JSON(content, content_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(referenceFileIds, referenceFileIds_);
      DARABONBA_PTR_TO_JSON(requestKey, requestKey_);
      DARABONBA_PTR_TO_JSON(segments, segments_);
      DARABONBA_PTR_TO_JSON(skillCodes, skillCodes_);
      DARABONBA_PTR_TO_JSON(targetSkillCode, targetSkillCode_);
      DARABONBA_PTR_TO_JSON(taskKey, taskKey_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSessionScanMessageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(confirmationTurnId, confirmationTurnId_);
      DARABONBA_PTR_FROM_JSON(content, content_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(referenceFileIds, referenceFileIds_);
      DARABONBA_PTR_FROM_JSON(requestKey, requestKey_);
      DARABONBA_PTR_FROM_JSON(segments, segments_);
      DARABONBA_PTR_FROM_JSON(skillCodes, skillCodes_);
      DARABONBA_PTR_FROM_JSON(targetSkillCode, targetSkillCode_);
      DARABONBA_PTR_FROM_JSON(taskKey, taskKey_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    CreateSessionScanMessageRequest() = default ;
    CreateSessionScanMessageRequest(const CreateSessionScanMessageRequest &) = default ;
    CreateSessionScanMessageRequest(CreateSessionScanMessageRequest &&) = default ;
    CreateSessionScanMessageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSessionScanMessageRequest() = default ;
    CreateSessionScanMessageRequest& operator=(const CreateSessionScanMessageRequest &) = default ;
    CreateSessionScanMessageRequest& operator=(CreateSessionScanMessageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Segments : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Segments& obj) { 
        DARABONBA_PTR_TO_JSON(content, content_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(skillCode, skillCode_);
        DARABONBA_PTR_TO_JSON(type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Segments& obj) { 
        DARABONBA_PTR_FROM_JSON(content, content_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(skillCode, skillCode_);
        DARABONBA_PTR_FROM_JSON(type, type_);
      };
      Segments() = default ;
      Segments(const Segments &) = default ;
      Segments(Segments &&) = default ;
      Segments(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Segments() = default ;
      Segments& operator=(const Segments &) = default ;
      Segments& operator=(Segments &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->content_ == nullptr
        && this->name_ == nullptr && this->skillCode_ == nullptr && this->type_ == nullptr; };
      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
      inline Segments& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Segments& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // skillCode Field Functions 
      bool hasSkillCode() const { return this->skillCode_ != nullptr;};
      void deleteSkillCode() { this->skillCode_ = nullptr;};
      inline string getSkillCode() const { DARABONBA_PTR_GET_DEFAULT(skillCode_, "") };
      inline Segments& setSkillCode(string skillCode) { DARABONBA_PTR_SET_VALUE(skillCode_, skillCode) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Segments& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The text content. This parameter cannot be empty and can contain up to 20,000 characters.
      shared_ptr<string> content_ {};
      // The display name of the skill reference segment.
      shared_ptr<string> name_ {};
      // The unique code of the skill.
      shared_ptr<string> skillCode_ {};
      // The type of the reference segment. Valid values: text: text. skill: skill.
      // 
      // This parameter is required.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->appToken_ == nullptr
        && this->confirmationTurnId_ == nullptr && this->content_ == nullptr && this->opsUserCode_ == nullptr && this->opsUserId_ == nullptr && this->referenceFileIds_ == nullptr
        && this->requestKey_ == nullptr && this->segments_ == nullptr && this->skillCodes_ == nullptr && this->targetSkillCode_ == nullptr && this->taskKey_ == nullptr
        && this->tenantId_ == nullptr; };
    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline CreateSessionScanMessageRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // confirmationTurnId Field Functions 
    bool hasConfirmationTurnId() const { return this->confirmationTurnId_ != nullptr;};
    void deleteConfirmationTurnId() { this->confirmationTurnId_ = nullptr;};
    inline string getConfirmationTurnId() const { DARABONBA_PTR_GET_DEFAULT(confirmationTurnId_, "") };
    inline CreateSessionScanMessageRequest& setConfirmationTurnId(string confirmationTurnId) { DARABONBA_PTR_SET_VALUE(confirmationTurnId_, confirmationTurnId) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline CreateSessionScanMessageRequest& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline CreateSessionScanMessageRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline CreateSessionScanMessageRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // referenceFileIds Field Functions 
    bool hasReferenceFileIds() const { return this->referenceFileIds_ != nullptr;};
    void deleteReferenceFileIds() { this->referenceFileIds_ = nullptr;};
    inline const vector<string> & getReferenceFileIds() const { DARABONBA_PTR_GET_CONST(referenceFileIds_, vector<string>) };
    inline vector<string> getReferenceFileIds() { DARABONBA_PTR_GET(referenceFileIds_, vector<string>) };
    inline CreateSessionScanMessageRequest& setReferenceFileIds(const vector<string> & referenceFileIds) { DARABONBA_PTR_SET_VALUE(referenceFileIds_, referenceFileIds) };
    inline CreateSessionScanMessageRequest& setReferenceFileIds(vector<string> && referenceFileIds) { DARABONBA_PTR_SET_RVALUE(referenceFileIds_, referenceFileIds) };


    // requestKey Field Functions 
    bool hasRequestKey() const { return this->requestKey_ != nullptr;};
    void deleteRequestKey() { this->requestKey_ = nullptr;};
    inline string getRequestKey() const { DARABONBA_PTR_GET_DEFAULT(requestKey_, "") };
    inline CreateSessionScanMessageRequest& setRequestKey(string requestKey) { DARABONBA_PTR_SET_VALUE(requestKey_, requestKey) };


    // segments Field Functions 
    bool hasSegments() const { return this->segments_ != nullptr;};
    void deleteSegments() { this->segments_ = nullptr;};
    inline const vector<CreateSessionScanMessageRequest::Segments> & getSegments() const { DARABONBA_PTR_GET_CONST(segments_, vector<CreateSessionScanMessageRequest::Segments>) };
    inline vector<CreateSessionScanMessageRequest::Segments> getSegments() { DARABONBA_PTR_GET(segments_, vector<CreateSessionScanMessageRequest::Segments>) };
    inline CreateSessionScanMessageRequest& setSegments(const vector<CreateSessionScanMessageRequest::Segments> & segments) { DARABONBA_PTR_SET_VALUE(segments_, segments) };
    inline CreateSessionScanMessageRequest& setSegments(vector<CreateSessionScanMessageRequest::Segments> && segments) { DARABONBA_PTR_SET_RVALUE(segments_, segments) };


    // skillCodes Field Functions 
    bool hasSkillCodes() const { return this->skillCodes_ != nullptr;};
    void deleteSkillCodes() { this->skillCodes_ = nullptr;};
    inline const vector<string> & getSkillCodes() const { DARABONBA_PTR_GET_CONST(skillCodes_, vector<string>) };
    inline vector<string> getSkillCodes() { DARABONBA_PTR_GET(skillCodes_, vector<string>) };
    inline CreateSessionScanMessageRequest& setSkillCodes(const vector<string> & skillCodes) { DARABONBA_PTR_SET_VALUE(skillCodes_, skillCodes) };
    inline CreateSessionScanMessageRequest& setSkillCodes(vector<string> && skillCodes) { DARABONBA_PTR_SET_RVALUE(skillCodes_, skillCodes) };


    // targetSkillCode Field Functions 
    bool hasTargetSkillCode() const { return this->targetSkillCode_ != nullptr;};
    void deleteTargetSkillCode() { this->targetSkillCode_ = nullptr;};
    inline string getTargetSkillCode() const { DARABONBA_PTR_GET_DEFAULT(targetSkillCode_, "") };
    inline CreateSessionScanMessageRequest& setTargetSkillCode(string targetSkillCode) { DARABONBA_PTR_SET_VALUE(targetSkillCode_, targetSkillCode) };


    // taskKey Field Functions 
    bool hasTaskKey() const { return this->taskKey_ != nullptr;};
    void deleteTaskKey() { this->taskKey_ = nullptr;};
    inline string getTaskKey() const { DARABONBA_PTR_GET_DEFAULT(taskKey_, "") };
    inline CreateSessionScanMessageRequest& setTaskKey(string taskKey) { DARABONBA_PTR_SET_VALUE(taskKey_, taskKey) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline CreateSessionScanMessageRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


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
    shared_ptr<vector<string>> referenceFileIds_ {};
    // The idempotency key for the same submission, which must be 1 to 128 characters in length. Use the original value for retries and a new value for new operations.
    // 
    // This parameter is required.
    shared_ptr<string> requestKey_ {};
    // The ordered text and skill reference segments. You can specify up to 100 segments.
    shared_ptr<vector<CreateSessionScanMessageRequest::Segments>> segments_ {};
    // The codes of referenced skills. You can specify up to 20 codes, which must be consistent with the ordered reference segments.
    shared_ptr<vector<string>> skillCodes_ {};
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
