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
    // 本次运行所执行的分析名称。
    shared_ptr<string> analysisName_ {};
    // 启动运行时冻结的各引用资产版本与 Paimon Snapshot ID，仅 GetCleanRoomRun 返回。
    shared_ptr<vector<CleanRoomRunAsset>> assets_ {};
    // 本次运行所属 Clean Room 的 ID。
    shared_ptr<string> cleanRoomId_ {};
    // 本次运行冻结的分析代码 64 位小写十六进制 SHA-256 校验值。
    shared_ptr<string> contentSha256_ {};
    // 运行记录提交时间，Unix 毫秒时间戳。
    shared_ptr<int64_t> createdAt_ {};
    // 运行失败时的脱敏错误摘要（最长 2048 个字符），运行未失败时为空。
    shared_ptr<string> errorMessage_ {};
    // 运行进入终态（SUCCEEDED 或 FAILED）的时间，Unix 毫秒时间戳，未结束时为空。
    shared_ptr<int64_t> finishedAt_ {};
    // 本次运行产生的输出表状态与交付信息，仅 GetCleanRoomRun 返回。
    shared_ptr<vector<CleanRoomRunOutput>> outputs_ {};
    // 本次运行解析生效的参数键值映射（包含显式传入值及补齐的默认值）。
    shared_ptr<map<string, string>> parameters_ {};
    // 本次运行所执行的已批准分析版本号。
    shared_ptr<int32_t> revision_ {};
    // 运行唯一标识，由服务端生成，格式为 crr- 加 UUID。
    shared_ptr<string> runId_ {};
    // 发起本次运行的参与方别名。
    shared_ptr<string> runnerAlias_ {};
    // 本次运行使用的计算运行时类型，当前取值：MANAGED_SANDBOX。
    shared_ptr<string> runtimeType_ {};
    // 运行时开始执行作业的时间，Unix 毫秒时间戳，尚未开始时为空。
    shared_ptr<int64_t> startedAt_ {};
    // 当前执行状态，取值：PENDING（待调度）、DISPATCHING（派发中）、RUNNING（运行中）、SUCCEEDED（成功）、FAILED（失败）。
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
