// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESESSIONSCANTASKSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATESESSIONSCANTASKSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class UpdateSessionScanTaskShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSessionScanTaskShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(agents, agentsShrink_);
      DARABONBA_PTR_TO_JSON(allPositions, allPositions_);
      DARABONBA_PTR_TO_JSON(analysis, analysisShrink_);
      DARABONBA_PTR_TO_JSON(analysisType, analysisType_);
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(confirmScopeChange, confirmScopeChange_);
      DARABONBA_PTR_TO_JSON(definitionId, definitionId_);
      DARABONBA_PTR_TO_JSON(executionMode, executionMode_);
      DARABONBA_PTR_TO_JSON(fixedWindow, fixedWindowShrink_);
      DARABONBA_PTR_TO_JSON(graphName, graphName_);
      DARABONBA_PTR_TO_JSON(includeCollaboration, includeCollaboration_);
      DARABONBA_PTR_TO_JSON(maxRetryCount, maxRetryCount_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(scope, scopeShrink_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
      DARABONBA_PTR_TO_JSON(version, version_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSessionScanTaskShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(agents, agentsShrink_);
      DARABONBA_PTR_FROM_JSON(allPositions, allPositions_);
      DARABONBA_PTR_FROM_JSON(analysis, analysisShrink_);
      DARABONBA_PTR_FROM_JSON(analysisType, analysisType_);
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(confirmScopeChange, confirmScopeChange_);
      DARABONBA_PTR_FROM_JSON(definitionId, definitionId_);
      DARABONBA_PTR_FROM_JSON(executionMode, executionMode_);
      DARABONBA_PTR_FROM_JSON(fixedWindow, fixedWindowShrink_);
      DARABONBA_PTR_FROM_JSON(graphName, graphName_);
      DARABONBA_PTR_FROM_JSON(includeCollaboration, includeCollaboration_);
      DARABONBA_PTR_FROM_JSON(maxRetryCount, maxRetryCount_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(scope, scopeShrink_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
      DARABONBA_PTR_FROM_JSON(version, version_);
    };
    UpdateSessionScanTaskShrinkRequest() = default ;
    UpdateSessionScanTaskShrinkRequest(const UpdateSessionScanTaskShrinkRequest &) = default ;
    UpdateSessionScanTaskShrinkRequest(UpdateSessionScanTaskShrinkRequest &&) = default ;
    UpdateSessionScanTaskShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSessionScanTaskShrinkRequest() = default ;
    UpdateSessionScanTaskShrinkRequest& operator=(const UpdateSessionScanTaskShrinkRequest &) = default ;
    UpdateSessionScanTaskShrinkRequest& operator=(UpdateSessionScanTaskShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentsShrink_ == nullptr
        && this->allPositions_ == nullptr && this->analysisShrink_ == nullptr && this->analysisType_ == nullptr && this->appToken_ == nullptr && this->confirmScopeChange_ == nullptr
        && this->definitionId_ == nullptr && this->executionMode_ == nullptr && this->fixedWindowShrink_ == nullptr && this->graphName_ == nullptr && this->includeCollaboration_ == nullptr
        && this->maxRetryCount_ == nullptr && this->name_ == nullptr && this->opsUserCode_ == nullptr && this->opsUserId_ == nullptr && this->scopeShrink_ == nullptr
        && this->tenantId_ == nullptr && this->version_ == nullptr; };
    // agentsShrink Field Functions 
    bool hasAgentsShrink() const { return this->agentsShrink_ != nullptr;};
    void deleteAgentsShrink() { this->agentsShrink_ = nullptr;};
    inline string getAgentsShrink() const { DARABONBA_PTR_GET_DEFAULT(agentsShrink_, "") };
    inline UpdateSessionScanTaskShrinkRequest& setAgentsShrink(string agentsShrink) { DARABONBA_PTR_SET_VALUE(agentsShrink_, agentsShrink) };


    // allPositions Field Functions 
    bool hasAllPositions() const { return this->allPositions_ != nullptr;};
    void deleteAllPositions() { this->allPositions_ = nullptr;};
    inline bool getAllPositions() const { DARABONBA_PTR_GET_DEFAULT(allPositions_, false) };
    inline UpdateSessionScanTaskShrinkRequest& setAllPositions(bool allPositions) { DARABONBA_PTR_SET_VALUE(allPositions_, allPositions) };


    // analysisShrink Field Functions 
    bool hasAnalysisShrink() const { return this->analysisShrink_ != nullptr;};
    void deleteAnalysisShrink() { this->analysisShrink_ = nullptr;};
    inline string getAnalysisShrink() const { DARABONBA_PTR_GET_DEFAULT(analysisShrink_, "") };
    inline UpdateSessionScanTaskShrinkRequest& setAnalysisShrink(string analysisShrink) { DARABONBA_PTR_SET_VALUE(analysisShrink_, analysisShrink) };


    // analysisType Field Functions 
    bool hasAnalysisType() const { return this->analysisType_ != nullptr;};
    void deleteAnalysisType() { this->analysisType_ = nullptr;};
    inline string getAnalysisType() const { DARABONBA_PTR_GET_DEFAULT(analysisType_, "") };
    inline UpdateSessionScanTaskShrinkRequest& setAnalysisType(string analysisType) { DARABONBA_PTR_SET_VALUE(analysisType_, analysisType) };


    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline UpdateSessionScanTaskShrinkRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // confirmScopeChange Field Functions 
    bool hasConfirmScopeChange() const { return this->confirmScopeChange_ != nullptr;};
    void deleteConfirmScopeChange() { this->confirmScopeChange_ = nullptr;};
    inline bool getConfirmScopeChange() const { DARABONBA_PTR_GET_DEFAULT(confirmScopeChange_, false) };
    inline UpdateSessionScanTaskShrinkRequest& setConfirmScopeChange(bool confirmScopeChange) { DARABONBA_PTR_SET_VALUE(confirmScopeChange_, confirmScopeChange) };


    // definitionId Field Functions 
    bool hasDefinitionId() const { return this->definitionId_ != nullptr;};
    void deleteDefinitionId() { this->definitionId_ = nullptr;};
    inline string getDefinitionId() const { DARABONBA_PTR_GET_DEFAULT(definitionId_, "") };
    inline UpdateSessionScanTaskShrinkRequest& setDefinitionId(string definitionId) { DARABONBA_PTR_SET_VALUE(definitionId_, definitionId) };


    // executionMode Field Functions 
    bool hasExecutionMode() const { return this->executionMode_ != nullptr;};
    void deleteExecutionMode() { this->executionMode_ = nullptr;};
    inline string getExecutionMode() const { DARABONBA_PTR_GET_DEFAULT(executionMode_, "") };
    inline UpdateSessionScanTaskShrinkRequest& setExecutionMode(string executionMode) { DARABONBA_PTR_SET_VALUE(executionMode_, executionMode) };


    // fixedWindowShrink Field Functions 
    bool hasFixedWindowShrink() const { return this->fixedWindowShrink_ != nullptr;};
    void deleteFixedWindowShrink() { this->fixedWindowShrink_ = nullptr;};
    inline string getFixedWindowShrink() const { DARABONBA_PTR_GET_DEFAULT(fixedWindowShrink_, "") };
    inline UpdateSessionScanTaskShrinkRequest& setFixedWindowShrink(string fixedWindowShrink) { DARABONBA_PTR_SET_VALUE(fixedWindowShrink_, fixedWindowShrink) };


    // graphName Field Functions 
    bool hasGraphName() const { return this->graphName_ != nullptr;};
    void deleteGraphName() { this->graphName_ = nullptr;};
    inline string getGraphName() const { DARABONBA_PTR_GET_DEFAULT(graphName_, "") };
    inline UpdateSessionScanTaskShrinkRequest& setGraphName(string graphName) { DARABONBA_PTR_SET_VALUE(graphName_, graphName) };


    // includeCollaboration Field Functions 
    bool hasIncludeCollaboration() const { return this->includeCollaboration_ != nullptr;};
    void deleteIncludeCollaboration() { this->includeCollaboration_ = nullptr;};
    inline bool getIncludeCollaboration() const { DARABONBA_PTR_GET_DEFAULT(includeCollaboration_, false) };
    inline UpdateSessionScanTaskShrinkRequest& setIncludeCollaboration(bool includeCollaboration) { DARABONBA_PTR_SET_VALUE(includeCollaboration_, includeCollaboration) };


    // maxRetryCount Field Functions 
    bool hasMaxRetryCount() const { return this->maxRetryCount_ != nullptr;};
    void deleteMaxRetryCount() { this->maxRetryCount_ = nullptr;};
    inline int32_t getMaxRetryCount() const { DARABONBA_PTR_GET_DEFAULT(maxRetryCount_, 0) };
    inline UpdateSessionScanTaskShrinkRequest& setMaxRetryCount(int32_t maxRetryCount) { DARABONBA_PTR_SET_VALUE(maxRetryCount_, maxRetryCount) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateSessionScanTaskShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline UpdateSessionScanTaskShrinkRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline UpdateSessionScanTaskShrinkRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // scopeShrink Field Functions 
    bool hasScopeShrink() const { return this->scopeShrink_ != nullptr;};
    void deleteScopeShrink() { this->scopeShrink_ = nullptr;};
    inline string getScopeShrink() const { DARABONBA_PTR_GET_DEFAULT(scopeShrink_, "") };
    inline UpdateSessionScanTaskShrinkRequest& setScopeShrink(string scopeShrink) { DARABONBA_PTR_SET_VALUE(scopeShrink_, scopeShrink) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline UpdateSessionScanTaskShrinkRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline int32_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0) };
    inline UpdateSessionScanTaskShrinkRequest& setVersion(int32_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // The technical names of the positions. If an empty array is passed, all positions are included by default.
    shared_ptr<string> agentsShrink_ {};
    // Specifies whether to select all positions. Default value: true when no positions are specified.
    shared_ptr<bool> allPositions_ {};
    // The analysis configuration required for custom analysis. This parameter is disabled for semantic optimization.
    shared_ptr<string> analysisShrink_ {};
    // The analysis type. Valid values: SEMANTIC for semantic optimization and CUSTOM_ANALYSIS for custom analysis.
    // 
    // This parameter is required.
    shared_ptr<string> analysisType_ {};
    // The platform application token issued by the console. If specified, the task is executed as the user identified by opsUserId or opsUserCode.
    shared_ptr<string> appToken_ {};
    // Specifies whether to confirm the upgrade of the data extraction criteria for historical scans. Default value: false. This feature is enabled only after confirmation.
    shared_ptr<bool> confirmScopeChange_ {};
    // The ID of the task definition, which is returned by the create or list task operation. The value is a positive integer in text format.
    // 
    // This parameter is required.
    shared_ptr<string> definitionId_ {};
    // The execution mode. Only manual tasks can be updated. Set the value to MANUAL.
    // 
    // This parameter is required.
    shared_ptr<string> executionMode_ {};
    // The fixed time window required for manual tasks. The interval between the start time and end time must be greater than zero and no more than 30 days.
    // 
    // This parameter is required.
    shared_ptr<string> fixedWindowShrink_ {};
    // The technical name of the graph associated with the analysis.
    shared_ptr<string> graphName_ {};
    // Specifies whether to include collaboration groups. Default value: true when no positions are specified.
    shared_ptr<bool> includeCollaboration_ {};
    // The number of additional retries after an execution failure. Valid values: 1 to 5. Default value: 1.
    shared_ptr<int32_t> maxRetryCount_ {};
    // The name of the task. The name must be 1 to 30 characters in length after leading and trailing spaces are removed.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The identifier value of the proxy user, which corresponds to the identifier configured in the application credentials, such as winnexo_uid, source_uid, or user attribute code. Specify either this parameter or opsUserId. If both are specified, opsUserId takes precedence.
    shared_ptr<string> opsUserCode_ {};
    // The identifier value of the proxy user, which corresponds to the identifier configured in the application credentials, such as winnexo_uid, source_uid, or user attribute code. Specify either this parameter or opsUserCode. If both are specified, opsUserId takes precedence.
    shared_ptr<string> opsUserId_ {};
    // The session scope. The union of personal and workspace scopes. At least one scope must be enabled.
    // 
    // This parameter is required.
    shared_ptr<string> scopeShrink_ {};
    // The tenant ID. This is a common parameter. If not specified, the default tenant of the caller is used.
    shared_ptr<string> tenantId_ {};
    // The current version of the task. When updating, pass the version number returned by the most recent query.
    // 
    // This parameter is required.
    shared_ptr<int32_t> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
