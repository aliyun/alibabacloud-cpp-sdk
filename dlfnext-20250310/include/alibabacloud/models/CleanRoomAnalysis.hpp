// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMANALYSIS_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMANALYSIS_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/CleanRoomAnalysisOutput.hpp>
#include <alibabacloud/models/CleanRoomAnalysisParameter.hpp>
#include <alibabacloud/models/CleanRoomReview.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomAnalysis : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomAnalysis& obj) { 
      DARABONBA_PTR_TO_JSON(analysisId, analysisId_);
      DARABONBA_PTR_TO_JSON(approvalStatus, approvalStatus_);
      DARABONBA_PTR_TO_JSON(cleanRoomId, cleanRoomId_);
      DARABONBA_PTR_TO_JSON(content, content_);
      DARABONBA_PTR_TO_JSON(contentSha256, contentSha256_);
      DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
      DARABONBA_PTR_TO_JSON(createdBy, createdBy_);
      DARABONBA_PTR_TO_JSON(latestRevision, latestRevision_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(outputs, outputs_);
      DARABONBA_PTR_TO_JSON(parameters, parameters_);
      DARABONBA_PTR_TO_JSON(referencedAssets, referencedAssets_);
      DARABONBA_PTR_TO_JSON(reviews, reviews_);
      DARABONBA_PTR_TO_JSON(runnerAlias, runnerAlias_);
      DARABONBA_PTR_TO_JSON(runtimeType, runtimeType_);
      DARABONBA_PTR_TO_JSON(type, type_);
      DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_TO_JSON(updatedBy, updatedBy_);
      DARABONBA_PTR_TO_JSON(uploaderAlias, uploaderAlias_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomAnalysis& obj) { 
      DARABONBA_PTR_FROM_JSON(analysisId, analysisId_);
      DARABONBA_PTR_FROM_JSON(approvalStatus, approvalStatus_);
      DARABONBA_PTR_FROM_JSON(cleanRoomId, cleanRoomId_);
      DARABONBA_PTR_FROM_JSON(content, content_);
      DARABONBA_PTR_FROM_JSON(contentSha256, contentSha256_);
      DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(createdBy, createdBy_);
      DARABONBA_PTR_FROM_JSON(latestRevision, latestRevision_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(outputs, outputs_);
      DARABONBA_PTR_FROM_JSON(parameters, parameters_);
      DARABONBA_PTR_FROM_JSON(referencedAssets, referencedAssets_);
      DARABONBA_PTR_FROM_JSON(reviews, reviews_);
      DARABONBA_PTR_FROM_JSON(runnerAlias, runnerAlias_);
      DARABONBA_PTR_FROM_JSON(runtimeType, runtimeType_);
      DARABONBA_PTR_FROM_JSON(type, type_);
      DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_FROM_JSON(updatedBy, updatedBy_);
      DARABONBA_PTR_FROM_JSON(uploaderAlias, uploaderAlias_);
    };
    CleanRoomAnalysis() = default ;
    CleanRoomAnalysis(const CleanRoomAnalysis &) = default ;
    CleanRoomAnalysis(CleanRoomAnalysis &&) = default ;
    CleanRoomAnalysis(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomAnalysis() = default ;
    CleanRoomAnalysis& operator=(const CleanRoomAnalysis &) = default ;
    CleanRoomAnalysis& operator=(CleanRoomAnalysis &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->analysisId_ == nullptr
        && this->approvalStatus_ == nullptr && this->cleanRoomId_ == nullptr && this->content_ == nullptr && this->contentSha256_ == nullptr && this->createdAt_ == nullptr
        && this->createdBy_ == nullptr && this->latestRevision_ == nullptr && this->name_ == nullptr && this->outputs_ == nullptr && this->parameters_ == nullptr
        && this->referencedAssets_ == nullptr && this->reviews_ == nullptr && this->runnerAlias_ == nullptr && this->runtimeType_ == nullptr && this->type_ == nullptr
        && this->updatedAt_ == nullptr && this->updatedBy_ == nullptr && this->uploaderAlias_ == nullptr; };
    // analysisId Field Functions 
    bool hasAnalysisId() const { return this->analysisId_ != nullptr;};
    void deleteAnalysisId() { this->analysisId_ = nullptr;};
    inline string getAnalysisId() const { DARABONBA_PTR_GET_DEFAULT(analysisId_, "") };
    inline CleanRoomAnalysis& setAnalysisId(string analysisId) { DARABONBA_PTR_SET_VALUE(analysisId_, analysisId) };


    // approvalStatus Field Functions 
    bool hasApprovalStatus() const { return this->approvalStatus_ != nullptr;};
    void deleteApprovalStatus() { this->approvalStatus_ = nullptr;};
    inline string getApprovalStatus() const { DARABONBA_PTR_GET_DEFAULT(approvalStatus_, "") };
    inline CleanRoomAnalysis& setApprovalStatus(string approvalStatus) { DARABONBA_PTR_SET_VALUE(approvalStatus_, approvalStatus) };


    // cleanRoomId Field Functions 
    bool hasCleanRoomId() const { return this->cleanRoomId_ != nullptr;};
    void deleteCleanRoomId() { this->cleanRoomId_ = nullptr;};
    inline string getCleanRoomId() const { DARABONBA_PTR_GET_DEFAULT(cleanRoomId_, "") };
    inline CleanRoomAnalysis& setCleanRoomId(string cleanRoomId) { DARABONBA_PTR_SET_VALUE(cleanRoomId_, cleanRoomId) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline CleanRoomAnalysis& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // contentSha256 Field Functions 
    bool hasContentSha256() const { return this->contentSha256_ != nullptr;};
    void deleteContentSha256() { this->contentSha256_ = nullptr;};
    inline string getContentSha256() const { DARABONBA_PTR_GET_DEFAULT(contentSha256_, "") };
    inline CleanRoomAnalysis& setContentSha256(string contentSha256) { DARABONBA_PTR_SET_VALUE(contentSha256_, contentSha256) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline CleanRoomAnalysis& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // createdBy Field Functions 
    bool hasCreatedBy() const { return this->createdBy_ != nullptr;};
    void deleteCreatedBy() { this->createdBy_ = nullptr;};
    inline string getCreatedBy() const { DARABONBA_PTR_GET_DEFAULT(createdBy_, "") };
    inline CleanRoomAnalysis& setCreatedBy(string createdBy) { DARABONBA_PTR_SET_VALUE(createdBy_, createdBy) };


    // latestRevision Field Functions 
    bool hasLatestRevision() const { return this->latestRevision_ != nullptr;};
    void deleteLatestRevision() { this->latestRevision_ = nullptr;};
    inline int32_t getLatestRevision() const { DARABONBA_PTR_GET_DEFAULT(latestRevision_, 0) };
    inline CleanRoomAnalysis& setLatestRevision(int32_t latestRevision) { DARABONBA_PTR_SET_VALUE(latestRevision_, latestRevision) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CleanRoomAnalysis& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // outputs Field Functions 
    bool hasOutputs() const { return this->outputs_ != nullptr;};
    void deleteOutputs() { this->outputs_ = nullptr;};
    inline const vector<CleanRoomAnalysisOutput> & getOutputs() const { DARABONBA_PTR_GET_CONST(outputs_, vector<CleanRoomAnalysisOutput>) };
    inline vector<CleanRoomAnalysisOutput> getOutputs() { DARABONBA_PTR_GET(outputs_, vector<CleanRoomAnalysisOutput>) };
    inline CleanRoomAnalysis& setOutputs(const vector<CleanRoomAnalysisOutput> & outputs) { DARABONBA_PTR_SET_VALUE(outputs_, outputs) };
    inline CleanRoomAnalysis& setOutputs(vector<CleanRoomAnalysisOutput> && outputs) { DARABONBA_PTR_SET_RVALUE(outputs_, outputs) };


    // parameters Field Functions 
    bool hasParameters() const { return this->parameters_ != nullptr;};
    void deleteParameters() { this->parameters_ = nullptr;};
    inline const vector<CleanRoomAnalysisParameter> & getParameters() const { DARABONBA_PTR_GET_CONST(parameters_, vector<CleanRoomAnalysisParameter>) };
    inline vector<CleanRoomAnalysisParameter> getParameters() { DARABONBA_PTR_GET(parameters_, vector<CleanRoomAnalysisParameter>) };
    inline CleanRoomAnalysis& setParameters(const vector<CleanRoomAnalysisParameter> & parameters) { DARABONBA_PTR_SET_VALUE(parameters_, parameters) };
    inline CleanRoomAnalysis& setParameters(vector<CleanRoomAnalysisParameter> && parameters) { DARABONBA_PTR_SET_RVALUE(parameters_, parameters) };


    // referencedAssets Field Functions 
    bool hasReferencedAssets() const { return this->referencedAssets_ != nullptr;};
    void deleteReferencedAssets() { this->referencedAssets_ = nullptr;};
    inline const vector<string> & getReferencedAssets() const { DARABONBA_PTR_GET_CONST(referencedAssets_, vector<string>) };
    inline vector<string> getReferencedAssets() { DARABONBA_PTR_GET(referencedAssets_, vector<string>) };
    inline CleanRoomAnalysis& setReferencedAssets(const vector<string> & referencedAssets) { DARABONBA_PTR_SET_VALUE(referencedAssets_, referencedAssets) };
    inline CleanRoomAnalysis& setReferencedAssets(vector<string> && referencedAssets) { DARABONBA_PTR_SET_RVALUE(referencedAssets_, referencedAssets) };


    // reviews Field Functions 
    bool hasReviews() const { return this->reviews_ != nullptr;};
    void deleteReviews() { this->reviews_ = nullptr;};
    inline const vector<CleanRoomReview> & getReviews() const { DARABONBA_PTR_GET_CONST(reviews_, vector<CleanRoomReview>) };
    inline vector<CleanRoomReview> getReviews() { DARABONBA_PTR_GET(reviews_, vector<CleanRoomReview>) };
    inline CleanRoomAnalysis& setReviews(const vector<CleanRoomReview> & reviews) { DARABONBA_PTR_SET_VALUE(reviews_, reviews) };
    inline CleanRoomAnalysis& setReviews(vector<CleanRoomReview> && reviews) { DARABONBA_PTR_SET_RVALUE(reviews_, reviews) };


    // runnerAlias Field Functions 
    bool hasRunnerAlias() const { return this->runnerAlias_ != nullptr;};
    void deleteRunnerAlias() { this->runnerAlias_ = nullptr;};
    inline string getRunnerAlias() const { DARABONBA_PTR_GET_DEFAULT(runnerAlias_, "") };
    inline CleanRoomAnalysis& setRunnerAlias(string runnerAlias) { DARABONBA_PTR_SET_VALUE(runnerAlias_, runnerAlias) };


    // runtimeType Field Functions 
    bool hasRuntimeType() const { return this->runtimeType_ != nullptr;};
    void deleteRuntimeType() { this->runtimeType_ = nullptr;};
    inline string getRuntimeType() const { DARABONBA_PTR_GET_DEFAULT(runtimeType_, "") };
    inline CleanRoomAnalysis& setRuntimeType(string runtimeType) { DARABONBA_PTR_SET_VALUE(runtimeType_, runtimeType) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline CleanRoomAnalysis& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline int64_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0L) };
    inline CleanRoomAnalysis& setUpdatedAt(int64_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    // updatedBy Field Functions 
    bool hasUpdatedBy() const { return this->updatedBy_ != nullptr;};
    void deleteUpdatedBy() { this->updatedBy_ = nullptr;};
    inline string getUpdatedBy() const { DARABONBA_PTR_GET_DEFAULT(updatedBy_, "") };
    inline CleanRoomAnalysis& setUpdatedBy(string updatedBy) { DARABONBA_PTR_SET_VALUE(updatedBy_, updatedBy) };


    // uploaderAlias Field Functions 
    bool hasUploaderAlias() const { return this->uploaderAlias_ != nullptr;};
    void deleteUploaderAlias() { this->uploaderAlias_ = nullptr;};
    inline string getUploaderAlias() const { DARABONBA_PTR_GET_DEFAULT(uploaderAlias_, "") };
    inline CleanRoomAnalysis& setUploaderAlias(string uploaderAlias) { DARABONBA_PTR_SET_VALUE(uploaderAlias_, uploaderAlias) };


  protected:
    // The unique identifier of the analysis, which is generated by the server in the format of cra- followed by a UUID.
    shared_ptr<string> analysisId_ {};
    // The approval status of the latest version. Valid values:
    // - PENDING_REVIEW: pending review
    // - APPROVED: approved
    // - REJECTED: rejected
    // - SUPERSEDED: superseded by a new version
    shared_ptr<string> approvalStatus_ {};
    // The ID of the clean room to which the analysis belongs.
    shared_ptr<string> cleanRoomId_ {};
    // The analysis code content of the latest version. This is a sensitive field and is returned only by GetCleanRoomAnalysis.
    shared_ptr<string> content_ {};
    // The 64-character lowercase hexadecimal SHA-256 checksum of the analysis code content in the latest version.
    shared_ptr<string> contentSha256_ {};
    // The time when the analysis was created. The value is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> createdAt_ {};
    // The ARN of the caller principal that created the analysis.
    shared_ptr<string> createdBy_ {};
    // The latest revision version number. It starts from 1 and increments up to a maximum of 10 versions.
    shared_ptr<int32_t> latestRevision_ {};
    // The name of the analysis. It must be unique within the same clean room and match the regular expression [A-Za-z][A-Za-z0-9_]{0,127}.
    shared_ptr<string> name_ {};
    // The definitions of output tables declared in the latest version. For SQL analysis, exactly one output table must be declared.
    shared_ptr<vector<CleanRoomAnalysisOutput>> outputs_ {};
    // The definitions of runtime parameters that can be passed in, as declared in the latest version. A maximum of 50 parameters are supported.
    shared_ptr<vector<CleanRoomAnalysisParameter>> parameters_ {};
    // The list of assets read by the code in the latest version. Each item is in the format of <participant alias>.<asset alias>.
    shared_ptr<vector<string>> referencedAssets_ {};
    // The list of approval records received from each participant for the latest version. This is returned only by GetCleanRoomAnalysis.
    shared_ptr<vector<CleanRoomReview>> reviews_ {};
    // The alias of the unique participant allowed to initiate the execution in the latest version.
    shared_ptr<string> runnerAlias_ {};
    // The compute runtime type specified in the latest version. Valid values: MANAGED_SANDBOX.
    shared_ptr<string> runtimeType_ {};
    // The language type of the analysis. Valid values: SQL.
    shared_ptr<string> type_ {};
    // The time when the analysis was last updated. The value is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> updatedAt_ {};
    // The ARN of the caller principal that last updated the analysis.
    shared_ptr<string> updatedBy_ {};
    // The alias of the participant that created the analysis.
    shared_ptr<string> uploaderAlias_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
