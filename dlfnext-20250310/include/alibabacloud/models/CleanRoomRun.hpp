// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMRUN_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMRUN_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/CleanRoomRunAsset.hpp>
#include <alibabacloud/models/CleanRoomRunOutput.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomRun : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomRun& obj) { 
      DARABONBA_PTR_TO_JSON(analysisName, analysisName_);
      DARABONBA_PTR_TO_JSON(assets, assets_);
      DARABONBA_PTR_TO_JSON(cleanRoomId, cleanRoomId_);
      DARABONBA_PTR_TO_JSON(contentSha256, contentSha256_);
      DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
      DARABONBA_PTR_TO_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(finishedAt, finishedAt_);
      DARABONBA_PTR_TO_JSON(outputs, outputs_);
      DARABONBA_PTR_TO_JSON(parameters, parameters_);
      DARABONBA_PTR_TO_JSON(revision, revision_);
      DARABONBA_PTR_TO_JSON(runId, runId_);
      DARABONBA_PTR_TO_JSON(runnerAlias, runnerAlias_);
      DARABONBA_PTR_TO_JSON(runtimeType, runtimeType_);
      DARABONBA_PTR_TO_JSON(startedAt, startedAt_);
      DARABONBA_PTR_TO_JSON(status, status_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomRun& obj) { 
      DARABONBA_PTR_FROM_JSON(analysisName, analysisName_);
      DARABONBA_PTR_FROM_JSON(assets, assets_);
      DARABONBA_PTR_FROM_JSON(cleanRoomId, cleanRoomId_);
      DARABONBA_PTR_FROM_JSON(contentSha256, contentSha256_);
      DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(finishedAt, finishedAt_);
      DARABONBA_PTR_FROM_JSON(outputs, outputs_);
      DARABONBA_PTR_FROM_JSON(parameters, parameters_);
      DARABONBA_PTR_FROM_JSON(revision, revision_);
      DARABONBA_PTR_FROM_JSON(runId, runId_);
      DARABONBA_PTR_FROM_JSON(runnerAlias, runnerAlias_);
      DARABONBA_PTR_FROM_JSON(runtimeType, runtimeType_);
      DARABONBA_PTR_FROM_JSON(startedAt, startedAt_);
      DARABONBA_PTR_FROM_JSON(status, status_);
    };
    CleanRoomRun() = default ;
    CleanRoomRun(const CleanRoomRun &) = default ;
    CleanRoomRun(CleanRoomRun &&) = default ;
    CleanRoomRun(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomRun() = default ;
    CleanRoomRun& operator=(const CleanRoomRun &) = default ;
    CleanRoomRun& operator=(CleanRoomRun &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->analysisName_ == nullptr
        && this->assets_ == nullptr && this->cleanRoomId_ == nullptr && this->contentSha256_ == nullptr && this->createdAt_ == nullptr && this->errorMessage_ == nullptr
        && this->finishedAt_ == nullptr && this->outputs_ == nullptr && this->parameters_ == nullptr && this->revision_ == nullptr && this->runId_ == nullptr
        && this->runnerAlias_ == nullptr && this->runtimeType_ == nullptr && this->startedAt_ == nullptr && this->status_ == nullptr; };
    // analysisName Field Functions 
    bool hasAnalysisName() const { return this->analysisName_ != nullptr;};
    void deleteAnalysisName() { this->analysisName_ = nullptr;};
    inline string getAnalysisName() const { DARABONBA_PTR_GET_DEFAULT(analysisName_, "") };
    inline CleanRoomRun& setAnalysisName(string analysisName) { DARABONBA_PTR_SET_VALUE(analysisName_, analysisName) };


    // assets Field Functions 
    bool hasAssets() const { return this->assets_ != nullptr;};
    void deleteAssets() { this->assets_ = nullptr;};
    inline const vector<CleanRoomRunAsset> & getAssets() const { DARABONBA_PTR_GET_CONST(assets_, vector<CleanRoomRunAsset>) };
    inline vector<CleanRoomRunAsset> getAssets() { DARABONBA_PTR_GET(assets_, vector<CleanRoomRunAsset>) };
    inline CleanRoomRun& setAssets(const vector<CleanRoomRunAsset> & assets) { DARABONBA_PTR_SET_VALUE(assets_, assets) };
    inline CleanRoomRun& setAssets(vector<CleanRoomRunAsset> && assets) { DARABONBA_PTR_SET_RVALUE(assets_, assets) };


    // cleanRoomId Field Functions 
    bool hasCleanRoomId() const { return this->cleanRoomId_ != nullptr;};
    void deleteCleanRoomId() { this->cleanRoomId_ = nullptr;};
    inline string getCleanRoomId() const { DARABONBA_PTR_GET_DEFAULT(cleanRoomId_, "") };
    inline CleanRoomRun& setCleanRoomId(string cleanRoomId) { DARABONBA_PTR_SET_VALUE(cleanRoomId_, cleanRoomId) };


    // contentSha256 Field Functions 
    bool hasContentSha256() const { return this->contentSha256_ != nullptr;};
    void deleteContentSha256() { this->contentSha256_ = nullptr;};
    inline string getContentSha256() const { DARABONBA_PTR_GET_DEFAULT(contentSha256_, "") };
    inline CleanRoomRun& setContentSha256(string contentSha256) { DARABONBA_PTR_SET_VALUE(contentSha256_, contentSha256) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline CleanRoomRun& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline CleanRoomRun& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // finishedAt Field Functions 
    bool hasFinishedAt() const { return this->finishedAt_ != nullptr;};
    void deleteFinishedAt() { this->finishedAt_ = nullptr;};
    inline int64_t getFinishedAt() const { DARABONBA_PTR_GET_DEFAULT(finishedAt_, 0L) };
    inline CleanRoomRun& setFinishedAt(int64_t finishedAt) { DARABONBA_PTR_SET_VALUE(finishedAt_, finishedAt) };


    // outputs Field Functions 
    bool hasOutputs() const { return this->outputs_ != nullptr;};
    void deleteOutputs() { this->outputs_ = nullptr;};
    inline const vector<CleanRoomRunOutput> & getOutputs() const { DARABONBA_PTR_GET_CONST(outputs_, vector<CleanRoomRunOutput>) };
    inline vector<CleanRoomRunOutput> getOutputs() { DARABONBA_PTR_GET(outputs_, vector<CleanRoomRunOutput>) };
    inline CleanRoomRun& setOutputs(const vector<CleanRoomRunOutput> & outputs) { DARABONBA_PTR_SET_VALUE(outputs_, outputs) };
    inline CleanRoomRun& setOutputs(vector<CleanRoomRunOutput> && outputs) { DARABONBA_PTR_SET_RVALUE(outputs_, outputs) };


    // parameters Field Functions 
    bool hasParameters() const { return this->parameters_ != nullptr;};
    void deleteParameters() { this->parameters_ = nullptr;};
    inline const map<string, string> & getParameters() const { DARABONBA_PTR_GET_CONST(parameters_, map<string, string>) };
    inline map<string, string> getParameters() { DARABONBA_PTR_GET(parameters_, map<string, string>) };
    inline CleanRoomRun& setParameters(const map<string, string> & parameters) { DARABONBA_PTR_SET_VALUE(parameters_, parameters) };
    inline CleanRoomRun& setParameters(map<string, string> && parameters) { DARABONBA_PTR_SET_RVALUE(parameters_, parameters) };


    // revision Field Functions 
    bool hasRevision() const { return this->revision_ != nullptr;};
    void deleteRevision() { this->revision_ = nullptr;};
    inline int32_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0) };
    inline CleanRoomRun& setRevision(int32_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


    // runId Field Functions 
    bool hasRunId() const { return this->runId_ != nullptr;};
    void deleteRunId() { this->runId_ = nullptr;};
    inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
    inline CleanRoomRun& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


    // runnerAlias Field Functions 
    bool hasRunnerAlias() const { return this->runnerAlias_ != nullptr;};
    void deleteRunnerAlias() { this->runnerAlias_ = nullptr;};
    inline string getRunnerAlias() const { DARABONBA_PTR_GET_DEFAULT(runnerAlias_, "") };
    inline CleanRoomRun& setRunnerAlias(string runnerAlias) { DARABONBA_PTR_SET_VALUE(runnerAlias_, runnerAlias) };


    // runtimeType Field Functions 
    bool hasRuntimeType() const { return this->runtimeType_ != nullptr;};
    void deleteRuntimeType() { this->runtimeType_ = nullptr;};
    inline string getRuntimeType() const { DARABONBA_PTR_GET_DEFAULT(runtimeType_, "") };
    inline CleanRoomRun& setRuntimeType(string runtimeType) { DARABONBA_PTR_SET_VALUE(runtimeType_, runtimeType) };


    // startedAt Field Functions 
    bool hasStartedAt() const { return this->startedAt_ != nullptr;};
    void deleteStartedAt() { this->startedAt_ = nullptr;};
    inline int64_t getStartedAt() const { DARABONBA_PTR_GET_DEFAULT(startedAt_, 0L) };
    inline CleanRoomRun& setStartedAt(int64_t startedAt) { DARABONBA_PTR_SET_VALUE(startedAt_, startedAt) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CleanRoomRun& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The name of the analysis executed in this run.
    shared_ptr<string> analysisName_ {};
    // The versions of referenced assets and Paimon snapshot IDs frozen when the runtime starts. This is returned only by GetCleanRoomRun.
    shared_ptr<vector<CleanRoomRunAsset>> assets_ {};
    // The ID of the Clean Room to which this run belongs.
    shared_ptr<string> cleanRoomId_ {};
    // The 64-character lowercase hexadecimal SHA-256 checksum of the frozen analysis code for this run.
    shared_ptr<string> contentSha256_ {};
    // The time when the run record was submitted. The value is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> createdAt_ {};
    // The desensitized error summary when the run fails, up to 2,048 characters in length. This field is empty if the run does not fail.
    shared_ptr<string> errorMessage_ {};
    // The time when the run entered a terminal state (SUCCEEDED or FAILED). The value is a UNIX timestamp in milliseconds. This field is empty if the run has not finished.
    shared_ptr<int64_t> finishedAt_ {};
    // The status and delivery information of the output tables generated by this run. This is returned only by GetCleanRoomRun.
    shared_ptr<vector<CleanRoomRunOutput>> outputs_ {};
    // The key-value mapping of parameters parsed and applied for this run, including explicitly passed values and populated default values.
    shared_ptr<map<string, string>> parameters_ {};
    // The version number of the approved analysis executed in this run.
    shared_ptr<int32_t> revision_ {};
    // The unique identifier of the run, generated by the server in the format of crr- followed by a UUID.
    shared_ptr<string> runId_ {};
    // The alias of the participant that initiated this run.
    shared_ptr<string> runnerAlias_ {};
    // The type of compute runtime used for this run. Valid values: MANAGED_SANDBOX.
    shared_ptr<string> runtimeType_ {};
    // The time when the runtime started executing the job. The value is a UNIX timestamp in milliseconds. This field is empty if the execution has not started.
    shared_ptr<int64_t> startedAt_ {};
    // The current execution status. Valid values: PENDING (pending scheduling), DISPATCHING (dispatching), RUNNING (running), SUCCEEDED (succeeded), and FAILED (failed).
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
