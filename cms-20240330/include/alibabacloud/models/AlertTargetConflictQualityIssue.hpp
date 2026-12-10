// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTQUALITYISSUE_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTQUALITYISSUE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictQualityIssue : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictQualityIssue& obj) { 
      DARABONBA_PTR_TO_JSON(candidateRef, candidateRef_);
      DARABONBA_PTR_TO_JSON(fieldRef, fieldRef_);
      DARABONBA_PTR_TO_JSON(identifier, identifier_);
      DARABONBA_PTR_TO_JSON(issueCode, issueCode_);
      DARABONBA_PTR_TO_JSON(issueKey, issueKey_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(objectKey, objectKey_);
      DARABONBA_PTR_TO_JSON(objectType, objectType_);
      DARABONBA_PTR_TO_JSON(observedAt, observedAt_);
      DARABONBA_PTR_TO_JSON(originKind, originKind_);
      DARABONBA_PTR_TO_JSON(source, source_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictQualityIssue& obj) { 
      DARABONBA_PTR_FROM_JSON(candidateRef, candidateRef_);
      DARABONBA_PTR_FROM_JSON(fieldRef, fieldRef_);
      DARABONBA_PTR_FROM_JSON(identifier, identifier_);
      DARABONBA_PTR_FROM_JSON(issueCode, issueCode_);
      DARABONBA_PTR_FROM_JSON(issueKey, issueKey_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(objectKey, objectKey_);
      DARABONBA_PTR_FROM_JSON(objectType, objectType_);
      DARABONBA_PTR_FROM_JSON(observedAt, observedAt_);
      DARABONBA_PTR_FROM_JSON(originKind, originKind_);
      DARABONBA_PTR_FROM_JSON(source, source_);
    };
    AlertTargetConflictQualityIssue() = default ;
    AlertTargetConflictQualityIssue(const AlertTargetConflictQualityIssue &) = default ;
    AlertTargetConflictQualityIssue(AlertTargetConflictQualityIssue &&) = default ;
    AlertTargetConflictQualityIssue(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictQualityIssue() = default ;
    AlertTargetConflictQualityIssue& operator=(const AlertTargetConflictQualityIssue &) = default ;
    AlertTargetConflictQualityIssue& operator=(AlertTargetConflictQualityIssue &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->candidateRef_ == nullptr
        && this->fieldRef_ == nullptr && this->identifier_ == nullptr && this->issueCode_ == nullptr && this->issueKey_ == nullptr && this->message_ == nullptr
        && this->name_ == nullptr && this->objectKey_ == nullptr && this->objectType_ == nullptr && this->observedAt_ == nullptr && this->originKind_ == nullptr
        && this->source_ == nullptr; };
    // candidateRef Field Functions 
    bool hasCandidateRef() const { return this->candidateRef_ != nullptr;};
    void deleteCandidateRef() { this->candidateRef_ = nullptr;};
    inline string getCandidateRef() const { DARABONBA_PTR_GET_DEFAULT(candidateRef_, "") };
    inline AlertTargetConflictQualityIssue& setCandidateRef(string candidateRef) { DARABONBA_PTR_SET_VALUE(candidateRef_, candidateRef) };


    // fieldRef Field Functions 
    bool hasFieldRef() const { return this->fieldRef_ != nullptr;};
    void deleteFieldRef() { this->fieldRef_ = nullptr;};
    inline string getFieldRef() const { DARABONBA_PTR_GET_DEFAULT(fieldRef_, "") };
    inline AlertTargetConflictQualityIssue& setFieldRef(string fieldRef) { DARABONBA_PTR_SET_VALUE(fieldRef_, fieldRef) };


    // identifier Field Functions 
    bool hasIdentifier() const { return this->identifier_ != nullptr;};
    void deleteIdentifier() { this->identifier_ = nullptr;};
    inline string getIdentifier() const { DARABONBA_PTR_GET_DEFAULT(identifier_, "") };
    inline AlertTargetConflictQualityIssue& setIdentifier(string identifier) { DARABONBA_PTR_SET_VALUE(identifier_, identifier) };


    // issueCode Field Functions 
    bool hasIssueCode() const { return this->issueCode_ != nullptr;};
    void deleteIssueCode() { this->issueCode_ = nullptr;};
    inline string getIssueCode() const { DARABONBA_PTR_GET_DEFAULT(issueCode_, "") };
    inline AlertTargetConflictQualityIssue& setIssueCode(string issueCode) { DARABONBA_PTR_SET_VALUE(issueCode_, issueCode) };


    // issueKey Field Functions 
    bool hasIssueKey() const { return this->issueKey_ != nullptr;};
    void deleteIssueKey() { this->issueKey_ = nullptr;};
    inline string getIssueKey() const { DARABONBA_PTR_GET_DEFAULT(issueKey_, "") };
    inline AlertTargetConflictQualityIssue& setIssueKey(string issueKey) { DARABONBA_PTR_SET_VALUE(issueKey_, issueKey) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline AlertTargetConflictQualityIssue& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline AlertTargetConflictQualityIssue& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // objectKey Field Functions 
    bool hasObjectKey() const { return this->objectKey_ != nullptr;};
    void deleteObjectKey() { this->objectKey_ = nullptr;};
    inline string getObjectKey() const { DARABONBA_PTR_GET_DEFAULT(objectKey_, "") };
    inline AlertTargetConflictQualityIssue& setObjectKey(string objectKey) { DARABONBA_PTR_SET_VALUE(objectKey_, objectKey) };


    // objectType Field Functions 
    bool hasObjectType() const { return this->objectType_ != nullptr;};
    void deleteObjectType() { this->objectType_ = nullptr;};
    inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
    inline AlertTargetConflictQualityIssue& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


    // observedAt Field Functions 
    bool hasObservedAt() const { return this->observedAt_ != nullptr;};
    void deleteObservedAt() { this->observedAt_ = nullptr;};
    inline string getObservedAt() const { DARABONBA_PTR_GET_DEFAULT(observedAt_, "") };
    inline AlertTargetConflictQualityIssue& setObservedAt(string observedAt) { DARABONBA_PTR_SET_VALUE(observedAt_, observedAt) };


    // originKind Field Functions 
    bool hasOriginKind() const { return this->originKind_ != nullptr;};
    void deleteOriginKind() { this->originKind_ = nullptr;};
    inline string getOriginKind() const { DARABONBA_PTR_GET_DEFAULT(originKind_, "") };
    inline AlertTargetConflictQualityIssue& setOriginKind(string originKind) { DARABONBA_PTR_SET_VALUE(originKind_, originKind) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline AlertTargetConflictQualityIssue& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


  protected:
    // The security candidate reference where the configuration quality issue occurs.
    shared_ptr<string> candidateRef_ {};
    // The secure opaque reference to the associated field, which can be empty.
    shared_ptr<string> fieldRef_ {};
    // The business identifier saved and returned as-is by the new detection without masking.
    shared_ptr<string> identifier_ {};
    // The security configuration quality rule code, which does not include the original configuration or parsing exceptions.
    shared_ptr<string> issueCode_ {};
    // The opaque quality prompt key bound to the current version.
    shared_ptr<string> issueKey_ {};
    // The general security description, which does not include URLs, dynamic sensitive keys, credentials, or original configurations.
    shared_ptr<string> message_ {};
    // The object name saved and returned as-is by the new detection without masking and displayed in plain text.
    shared_ptr<string> name_ {};
    // The opaque key associated with the target identity, which does not prove that this object simultaneously has content conflicts.
    shared_ptr<string> objectKey_ {};
    // The object type. Valid values: CONTACT, CONTACT_GROUP, ALERT_ROBOT, and WEBHOOK.
    shared_ptr<string> objectType_ {};
    // The complete observation time when this prompt is generated, in ISO 8601 format including the time zone.
    shared_ptr<string> observedAt_ {};
    // The security origin type that distinguishes independent objects from contact derivatives.
    shared_ptr<string> originKind_ {};
    // The CMS or ARMS source read in the current round or its derivatives, which does not drive OBS-only quality scans.
    shared_ptr<string> source_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
