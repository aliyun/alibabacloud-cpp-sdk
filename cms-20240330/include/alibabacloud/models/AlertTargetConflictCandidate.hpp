// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTCANDIDATE_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTCANDIDATE_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AlertTargetConflictOrigin.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictCandidate : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictCandidate& obj) { 
      DARABONBA_PTR_TO_JSON(candidateRef, candidateRef_);
      DARABONBA_PTR_TO_JSON(gmtModified, gmtModified_);
      DARABONBA_PTR_TO_JSON(identifier, identifier_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(observedAt, observedAt_);
      DARABONBA_PTR_TO_JSON(originKind, originKind_);
      DARABONBA_PTR_TO_JSON(origins, origins_);
      DARABONBA_PTR_TO_JSON(source, source_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictCandidate& obj) { 
      DARABONBA_PTR_FROM_JSON(candidateRef, candidateRef_);
      DARABONBA_PTR_FROM_JSON(gmtModified, gmtModified_);
      DARABONBA_PTR_FROM_JSON(identifier, identifier_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(observedAt, observedAt_);
      DARABONBA_PTR_FROM_JSON(originKind, originKind_);
      DARABONBA_PTR_FROM_JSON(origins, origins_);
      DARABONBA_PTR_FROM_JSON(source, source_);
    };
    AlertTargetConflictCandidate() = default ;
    AlertTargetConflictCandidate(const AlertTargetConflictCandidate &) = default ;
    AlertTargetConflictCandidate(AlertTargetConflictCandidate &&) = default ;
    AlertTargetConflictCandidate(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictCandidate() = default ;
    AlertTargetConflictCandidate& operator=(const AlertTargetConflictCandidate &) = default ;
    AlertTargetConflictCandidate& operator=(AlertTargetConflictCandidate &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->candidateRef_ == nullptr
        && this->gmtModified_ == nullptr && this->identifier_ == nullptr && this->name_ == nullptr && this->observedAt_ == nullptr && this->originKind_ == nullptr
        && this->origins_ == nullptr && this->source_ == nullptr; };
    // candidateRef Field Functions 
    bool hasCandidateRef() const { return this->candidateRef_ != nullptr;};
    void deleteCandidateRef() { this->candidateRef_ = nullptr;};
    inline string getCandidateRef() const { DARABONBA_PTR_GET_DEFAULT(candidateRef_, "") };
    inline AlertTargetConflictCandidate& setCandidateRef(string candidateRef) { DARABONBA_PTR_SET_VALUE(candidateRef_, candidateRef) };


    // gmtModified Field Functions 
    bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
    void deleteGmtModified() { this->gmtModified_ = nullptr;};
    inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
    inline AlertTargetConflictCandidate& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


    // identifier Field Functions 
    bool hasIdentifier() const { return this->identifier_ != nullptr;};
    void deleteIdentifier() { this->identifier_ = nullptr;};
    inline string getIdentifier() const { DARABONBA_PTR_GET_DEFAULT(identifier_, "") };
    inline AlertTargetConflictCandidate& setIdentifier(string identifier) { DARABONBA_PTR_SET_VALUE(identifier_, identifier) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline AlertTargetConflictCandidate& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // observedAt Field Functions 
    bool hasObservedAt() const { return this->observedAt_ != nullptr;};
    void deleteObservedAt() { this->observedAt_ = nullptr;};
    inline string getObservedAt() const { DARABONBA_PTR_GET_DEFAULT(observedAt_, "") };
    inline AlertTargetConflictCandidate& setObservedAt(string observedAt) { DARABONBA_PTR_SET_VALUE(observedAt_, observedAt) };


    // originKind Field Functions 
    bool hasOriginKind() const { return this->originKind_ != nullptr;};
    void deleteOriginKind() { this->originKind_ = nullptr;};
    inline string getOriginKind() const { DARABONBA_PTR_GET_DEFAULT(originKind_, "") };
    inline AlertTargetConflictCandidate& setOriginKind(string originKind) { DARABONBA_PTR_SET_VALUE(originKind_, originKind) };


    // origins Field Functions 
    bool hasOrigins() const { return this->origins_ != nullptr;};
    void deleteOrigins() { this->origins_ = nullptr;};
    inline const vector<AlertTargetConflictOrigin> & getOrigins() const { DARABONBA_PTR_GET_CONST(origins_, vector<AlertTargetConflictOrigin>) };
    inline vector<AlertTargetConflictOrigin> getOrigins() { DARABONBA_PTR_GET(origins_, vector<AlertTargetConflictOrigin>) };
    inline AlertTargetConflictCandidate& setOrigins(const vector<AlertTargetConflictOrigin> & origins) { DARABONBA_PTR_SET_VALUE(origins_, origins) };
    inline AlertTargetConflictCandidate& setOrigins(vector<AlertTargetConflictOrigin> && origins) { DARABONBA_PTR_SET_RVALUE(origins_, origins) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline AlertTargetConflictCandidate& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


  protected:
    // The opaque reference that binds the current result version and ObjectKey. It is not a long-term business ID or authorization credential.
    shared_ptr<string> candidateRef_ {};
    // The replica modification time in ISO 8601 format, including the time zone. It is interpreted based on the actual database time zone and precision, is not the DTS catch-up time, and can be empty.
    shared_ptr<string> gmtModified_ {};
    // The original identifier variant of this candidate saved and returned as-is by the new detection. It is not masked and is not used to replace the opaque ObjectKey.
    shared_ptr<string> identifier_ {};
    // The candidate name saved and returned as-is by the new detection. It is not masked, is displayed as plain text, and does not execute any embedded HTML.
    shared_ptr<string> name_ {};
    // The observation time in ISO 8601 format, including the time zone. It indicates the time when this candidate was last fully observed during the current detection.
    shared_ptr<string> observedAt_ {};
    // The origin type, such as DIRECT_WEBHOOK or CONTACT_CALLBACK. It distinguishes independent objects from contact-derived artifacts.
    shared_ptr<string> originKind_ {};
    // The origin summary. Equivalent candidates can retain multiple origins. The business identifiers and names of the origins from the new detection are saved and returned as-is without data masking, and physical row IDs are not returned.
    shared_ptr<vector<AlertTargetConflictOrigin>> origins_ {};
    // The source of the candidate, such as CMS, ARMS, or OBS. This is result metadata, not a customer input parameter for selecting the detection scope.
    shared_ptr<string> source_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
