// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESESSIONSCANTASKSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESESSIONSCANTASKSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class CreateSessionScanTaskShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSessionScanTaskShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(agents, agentsShrink_);
      DARABONBA_PTR_TO_JSON(allPositions, allPositions_);
      DARABONBA_PTR_TO_JSON(analysis, analysisShrink_);
      DARABONBA_PTR_TO_JSON(analysisType, analysisType_);
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(executionMode, executionMode_);
      DARABONBA_PTR_TO_JSON(fixedWindow, fixedWindowShrink_);
      DARABONBA_PTR_TO_JSON(graphName, graphName_);
      DARABONBA_PTR_TO_JSON(includeCollaboration, includeCollaboration_);
      DARABONBA_PTR_TO_JSON(maxRetryCount, maxRetryCount_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(requestKey, requestKey_);
      DARABONBA_PTR_TO_JSON(schedule, scheduleShrink_);
      DARABONBA_PTR_TO_JSON(scope, scopeShrink_);
      DARABONBA_PTR_TO_JSON(startImmediately, startImmediately_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSessionScanTaskShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(agents, agentsShrink_);
      DARABONBA_PTR_FROM_JSON(allPositions, allPositions_);
      DARABONBA_PTR_FROM_JSON(analysis, analysisShrink_);
      DARABONBA_PTR_FROM_JSON(analysisType, analysisType_);
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(executionMode, executionMode_);
      DARABONBA_PTR_FROM_JSON(fixedWindow, fixedWindowShrink_);
      DARABONBA_PTR_FROM_JSON(graphName, graphName_);
      DARABONBA_PTR_FROM_JSON(includeCollaboration, includeCollaboration_);
      DARABONBA_PTR_FROM_JSON(maxRetryCount, maxRetryCount_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(requestKey, requestKey_);
      DARABONBA_PTR_FROM_JSON(schedule, scheduleShrink_);
      DARABONBA_PTR_FROM_JSON(scope, scopeShrink_);
      DARABONBA_PTR_FROM_JSON(startImmediately, startImmediately_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    CreateSessionScanTaskShrinkRequest() = default ;
    CreateSessionScanTaskShrinkRequest(const CreateSessionScanTaskShrinkRequest &) = default ;
    CreateSessionScanTaskShrinkRequest(CreateSessionScanTaskShrinkRequest &&) = default ;
    CreateSessionScanTaskShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSessionScanTaskShrinkRequest() = default ;
    CreateSessionScanTaskShrinkRequest& operator=(const CreateSessionScanTaskShrinkRequest &) = default ;
    CreateSessionScanTaskShrinkRequest& operator=(CreateSessionScanTaskShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentsShrink_ == nullptr
        && this->allPositions_ == nullptr && this->analysisShrink_ == nullptr && this->analysisType_ == nullptr && this->appToken_ == nullptr && this->executionMode_ == nullptr
        && this->fixedWindowShrink_ == nullptr && this->graphName_ == nullptr && this->includeCollaboration_ == nullptr && this->maxRetryCount_ == nullptr && this->name_ == nullptr
        && this->opsUserCode_ == nullptr && this->opsUserId_ == nullptr && this->requestKey_ == nullptr && this->scheduleShrink_ == nullptr && this->scopeShrink_ == nullptr
        && this->startImmediately_ == nullptr && this->tenantId_ == nullptr; };
    // agentsShrink Field Functions 
    bool hasAgentsShrink() const { return this->agentsShrink_ != nullptr;};
    void deleteAgentsShrink() { this->agentsShrink_ = nullptr;};
    inline string getAgentsShrink() const { DARABONBA_PTR_GET_DEFAULT(agentsShrink_, "") };
    inline CreateSessionScanTaskShrinkRequest& setAgentsShrink(string agentsShrink) { DARABONBA_PTR_SET_VALUE(agentsShrink_, agentsShrink) };


    // allPositions Field Functions 
    bool hasAllPositions() const { return this->allPositions_ != nullptr;};
    void deleteAllPositions() { this->allPositions_ = nullptr;};
    inline bool getAllPositions() const { DARABONBA_PTR_GET_DEFAULT(allPositions_, false) };
    inline CreateSessionScanTaskShrinkRequest& setAllPositions(bool allPositions) { DARABONBA_PTR_SET_VALUE(allPositions_, allPositions) };


    // analysisShrink Field Functions 
    bool hasAnalysisShrink() const { return this->analysisShrink_ != nullptr;};
    void deleteAnalysisShrink() { this->analysisShrink_ = nullptr;};
    inline string getAnalysisShrink() const { DARABONBA_PTR_GET_DEFAULT(analysisShrink_, "") };
    inline CreateSessionScanTaskShrinkRequest& setAnalysisShrink(string analysisShrink) { DARABONBA_PTR_SET_VALUE(analysisShrink_, analysisShrink) };


    // analysisType Field Functions 
    bool hasAnalysisType() const { return this->analysisType_ != nullptr;};
    void deleteAnalysisType() { this->analysisType_ = nullptr;};
    inline string getAnalysisType() const { DARABONBA_PTR_GET_DEFAULT(analysisType_, "") };
    inline CreateSessionScanTaskShrinkRequest& setAnalysisType(string analysisType) { DARABONBA_PTR_SET_VALUE(analysisType_, analysisType) };


    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline CreateSessionScanTaskShrinkRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // executionMode Field Functions 
    bool hasExecutionMode() const { return this->executionMode_ != nullptr;};
    void deleteExecutionMode() { this->executionMode_ = nullptr;};
    inline string getExecutionMode() const { DARABONBA_PTR_GET_DEFAULT(executionMode_, "") };
    inline CreateSessionScanTaskShrinkRequest& setExecutionMode(string executionMode) { DARABONBA_PTR_SET_VALUE(executionMode_, executionMode) };


    // fixedWindowShrink Field Functions 
    bool hasFixedWindowShrink() const { return this->fixedWindowShrink_ != nullptr;};
    void deleteFixedWindowShrink() { this->fixedWindowShrink_ = nullptr;};
    inline string getFixedWindowShrink() const { DARABONBA_PTR_GET_DEFAULT(fixedWindowShrink_, "") };
    inline CreateSessionScanTaskShrinkRequest& setFixedWindowShrink(string fixedWindowShrink) { DARABONBA_PTR_SET_VALUE(fixedWindowShrink_, fixedWindowShrink) };


    // graphName Field Functions 
    bool hasGraphName() const { return this->graphName_ != nullptr;};
    void deleteGraphName() { this->graphName_ = nullptr;};
    inline string getGraphName() const { DARABONBA_PTR_GET_DEFAULT(graphName_, "") };
    inline CreateSessionScanTaskShrinkRequest& setGraphName(string graphName) { DARABONBA_PTR_SET_VALUE(graphName_, graphName) };


    // includeCollaboration Field Functions 
    bool hasIncludeCollaboration() const { return this->includeCollaboration_ != nullptr;};
    void deleteIncludeCollaboration() { this->includeCollaboration_ = nullptr;};
    inline bool getIncludeCollaboration() const { DARABONBA_PTR_GET_DEFAULT(includeCollaboration_, false) };
    inline CreateSessionScanTaskShrinkRequest& setIncludeCollaboration(bool includeCollaboration) { DARABONBA_PTR_SET_VALUE(includeCollaboration_, includeCollaboration) };


    // maxRetryCount Field Functions 
    bool hasMaxRetryCount() const { return this->maxRetryCount_ != nullptr;};
    void deleteMaxRetryCount() { this->maxRetryCount_ = nullptr;};
    inline int32_t getMaxRetryCount() const { DARABONBA_PTR_GET_DEFAULT(maxRetryCount_, 0) };
    inline CreateSessionScanTaskShrinkRequest& setMaxRetryCount(int32_t maxRetryCount) { DARABONBA_PTR_SET_VALUE(maxRetryCount_, maxRetryCount) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateSessionScanTaskShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline CreateSessionScanTaskShrinkRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline CreateSessionScanTaskShrinkRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // requestKey Field Functions 
    bool hasRequestKey() const { return this->requestKey_ != nullptr;};
    void deleteRequestKey() { this->requestKey_ = nullptr;};
    inline string getRequestKey() const { DARABONBA_PTR_GET_DEFAULT(requestKey_, "") };
    inline CreateSessionScanTaskShrinkRequest& setRequestKey(string requestKey) { DARABONBA_PTR_SET_VALUE(requestKey_, requestKey) };


    // scheduleShrink Field Functions 
    bool hasScheduleShrink() const { return this->scheduleShrink_ != nullptr;};
    void deleteScheduleShrink() { this->scheduleShrink_ = nullptr;};
    inline string getScheduleShrink() const { DARABONBA_PTR_GET_DEFAULT(scheduleShrink_, "") };
    inline CreateSessionScanTaskShrinkRequest& setScheduleShrink(string scheduleShrink) { DARABONBA_PTR_SET_VALUE(scheduleShrink_, scheduleShrink) };


    // scopeShrink Field Functions 
    bool hasScopeShrink() const { return this->scopeShrink_ != nullptr;};
    void deleteScopeShrink() { this->scopeShrink_ = nullptr;};
    inline string getScopeShrink() const { DARABONBA_PTR_GET_DEFAULT(scopeShrink_, "") };
    inline CreateSessionScanTaskShrinkRequest& setScopeShrink(string scopeShrink) { DARABONBA_PTR_SET_VALUE(scopeShrink_, scopeShrink) };


    // startImmediately Field Functions 
    bool hasStartImmediately() const { return this->startImmediately_ != nullptr;};
    void deleteStartImmediately() { this->startImmediately_ = nullptr;};
    inline bool getStartImmediately() const { DARABONBA_PTR_GET_DEFAULT(startImmediately_, false) };
    inline CreateSessionScanTaskShrinkRequest& setStartImmediately(bool startImmediately) { DARABONBA_PTR_SET_VALUE(startImmediately_, startImmediately) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline CreateSessionScanTaskShrinkRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The technical names of the positions. An empty array indicates no restrictions on positions.
    shared_ptr<string> agentsShrink_ {};
    // Specifies whether to select all positions. Default value: true when no positions are specified.
    shared_ptr<bool> allPositions_ {};
    // The analysis configuration. Required for custom analysis. Disabled for semantic optimization.
    shared_ptr<string> analysisShrink_ {};
    // The analysis type. Valid values:
    // - SEMANTIC: Semantic optimization.
    // - CUSTOM_ANALYSIS: Custom analysis.
    // 
    // This parameter is required.
    shared_ptr<string> analysisType_ {};
    // The platform application token issued by the console. If specified, the task is executed as the user identified by opsUserId or opsUserCode.
    shared_ptr<string> appToken_ {};
    // The execution mode. Valid values:
    // - MANUAL: Manual.
    // - SCHEDULED: Scheduled.
    // 
    // This parameter is required.
    shared_ptr<string> executionMode_ {};
    // The fixed time window. Required for manual tasks. The interval between the start and end time must be greater than zero and no more than 30 days.
    shared_ptr<string> fixedWindowShrink_ {};
    // The technical name of the graph associated with the analysis.
    shared_ptr<string> graphName_ {};
    // Specifies whether to include collaboration groups. Default value: true when no positions are specified.
    shared_ptr<bool> includeCollaboration_ {};
    // The number of additional retries after an execution failure. Valid values: 1 to 5. Default value: 1.
    shared_ptr<int32_t> maxRetryCount_ {};
    // The task name. The name must be 1 to 30 characters in length after leading and trailing spaces are removed.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The proxy user identifier that corresponds to the identifier configured in the application credential, such as winnexo_uid, source_uid, or a user attribute code. Specify either this parameter or opsUserId. If both are specified, opsUserId takes precedence.
    shared_ptr<string> opsUserCode_ {};
    // The proxy user identifier that corresponds to the identifier configured in the application credential, such as winnexo_uid, source_uid, or a user attribute code. Specify either this parameter or opsUserCode. If both are specified, opsUserId takes precedence.
    shared_ptr<string> opsUserId_ {};
    // The idempotency key for the same submission. Must be 1 to 128 characters in length. Use the original value for retries and a new value for new operations.
    // 
    // This parameter is required.
    shared_ptr<string> requestKey_ {};
    // The scheduling plan required for scheduled nodes. Scheduling is based on UTC+8.
    shared_ptr<string> scheduleShrink_ {};
    // The session scope. The union of personal and workspace scopes. At least one scope must be enabled.
    // 
    // This parameter is required.
    shared_ptr<string> scopeShrink_ {};
    // Specifies whether to submit the task for immediate first execution after creation. Default value: false. Can only be enabled for manual tasks.
    shared_ptr<bool> startImmediately_ {};
    // The tenant ID. This is a common parameter. If not specified, the default tenant of the caller is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
