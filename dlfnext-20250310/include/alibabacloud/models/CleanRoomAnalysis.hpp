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
    // 分析唯一标识，由服务端生成，格式为 cra- 加 UUID。
    shared_ptr<string> analysisId_ {};
    // 最新版本的审批状态，取值：PENDING_REVIEW（待审批）、APPROVED（已批准）、REJECTED（已拒绝）、SUPERSEDED（已被新版本取代）。
    shared_ptr<string> approvalStatus_ {};
    // 分析所属 Clean Room 的 ID。
    shared_ptr<string> cleanRoomId_ {};
    // 最新版本的分析代码内容（敏感字段），仅 GetCleanRoomAnalysis 返回。
    shared_ptr<string> content_ {};
    // 最新版本分析代码内容的 64 位小写十六进制 SHA-256 校验值。
    shared_ptr<string> contentSha256_ {};
    // 分析创建时间，Unix 毫秒时间戳。
    shared_ptr<int64_t> createdAt_ {};
    // 创建该分析的调用方主体 ARN。
    shared_ptr<string> createdBy_ {};
    // 当前最新修订版本号，从 1 开始递增，最多 10 个版本。
    shared_ptr<int32_t> latestRevision_ {};
    // 分析名称，在同一 Clean Room 内唯一，匹配 [A-Za-z][A-Za-z0-9_]{0,127}。
    shared_ptr<string> name_ {};
    // 最新版本声明的输出表定义，SQL 分析必须且仅声明 1 张输出表。
    shared_ptr<vector<CleanRoomAnalysisOutput>> outputs_ {};
    // 最新版本声明的可传入运行时参数定义，最多 50 个。
    shared_ptr<vector<CleanRoomAnalysisParameter>> parameters_ {};
    // 最新版本代码读取的资产列表，每项格式为 <参与方别名>.<资产别名>。
    shared_ptr<vector<string>> referencedAssets_ {};
    // 最新版本收到的各参与方审批记录列表，仅 GetCleanRoomAnalysis 返回。
    shared_ptr<vector<CleanRoomReview>> reviews_ {};
    // 最新版本允许发起运行的唯一参与方别名。
    shared_ptr<string> runnerAlias_ {};
    // 最新版本指定的计算运行时类型，当前取值：MANAGED_SANDBOX。
    shared_ptr<string> runtimeType_ {};
    // 分析语言类型，当前取值：SQL。
    shared_ptr<string> type_ {};
    // 分析最近一次更新时间，Unix 毫秒时间戳。
    shared_ptr<int64_t> updatedAt_ {};
    // 最近一次更新该分析的调用方主体 ARN。
    shared_ptr<string> updatedBy_ {};
    // 创建该分析的参与方别名。
    shared_ptr<string> uploaderAlias_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
