// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RUNSESSIONSCANTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RUNSESSIONSCANTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class RunSessionScanTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RunSessionScanTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(confirmScopeChange, confirmScopeChange_);
      DARABONBA_PTR_TO_JSON(definitionId, definitionId_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(requestKey, requestKey_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, RunSessionScanTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(confirmScopeChange, confirmScopeChange_);
      DARABONBA_PTR_FROM_JSON(definitionId, definitionId_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(requestKey, requestKey_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    RunSessionScanTaskRequest() = default ;
    RunSessionScanTaskRequest(const RunSessionScanTaskRequest &) = default ;
    RunSessionScanTaskRequest(RunSessionScanTaskRequest &&) = default ;
    RunSessionScanTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RunSessionScanTaskRequest() = default ;
    RunSessionScanTaskRequest& operator=(const RunSessionScanTaskRequest &) = default ;
    RunSessionScanTaskRequest& operator=(RunSessionScanTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appToken_ == nullptr
        && this->confirmScopeChange_ == nullptr && this->definitionId_ == nullptr && this->opsUserCode_ == nullptr && this->opsUserId_ == nullptr && this->requestKey_ == nullptr
        && this->tenantId_ == nullptr; };
    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline RunSessionScanTaskRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // confirmScopeChange Field Functions 
    bool hasConfirmScopeChange() const { return this->confirmScopeChange_ != nullptr;};
    void deleteConfirmScopeChange() { this->confirmScopeChange_ = nullptr;};
    inline bool getConfirmScopeChange() const { DARABONBA_PTR_GET_DEFAULT(confirmScopeChange_, false) };
    inline RunSessionScanTaskRequest& setConfirmScopeChange(bool confirmScopeChange) { DARABONBA_PTR_SET_VALUE(confirmScopeChange_, confirmScopeChange) };


    // definitionId Field Functions 
    bool hasDefinitionId() const { return this->definitionId_ != nullptr;};
    void deleteDefinitionId() { this->definitionId_ = nullptr;};
    inline string getDefinitionId() const { DARABONBA_PTR_GET_DEFAULT(definitionId_, "") };
    inline RunSessionScanTaskRequest& setDefinitionId(string definitionId) { DARABONBA_PTR_SET_VALUE(definitionId_, definitionId) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline RunSessionScanTaskRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline RunSessionScanTaskRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // requestKey Field Functions 
    bool hasRequestKey() const { return this->requestKey_ != nullptr;};
    void deleteRequestKey() { this->requestKey_ = nullptr;};
    inline string getRequestKey() const { DARABONBA_PTR_GET_DEFAULT(requestKey_, "") };
    inline RunSessionScanTaskRequest& setRequestKey(string requestKey) { DARABONBA_PTR_SET_VALUE(requestKey_, requestKey) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline RunSessionScanTaskRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The platform application token issued by the console. If specified, the scan is executed as the user specified by opsUserId or opsUserCode.
    shared_ptr<string> appToken_ {};
    // Specifies whether to confirm the upgrade of the data extraction scope for historical scans. Default value: false. The upgrade takes effect only after confirmation.
    shared_ptr<bool> confirmScopeChange_ {};
    // The task definition ID, which is returned by the create or list task operation. The value must be a positive integer in string format.
    // 
    // This parameter is required.
    shared_ptr<string> definitionId_ {};
    // The proxy user identifier value, which corresponds to the identifier configured in the application credential, such as winnexo_uid, source_uid, or user attribute code. You must specify either this parameter or opsUserId. If both are specified, opsUserId takes precedence.
    shared_ptr<string> opsUserCode_ {};
    // The proxy user identifier value, which corresponds to the identifier configured in the application credential, such as winnexo_uid, source_uid, or user attribute code. You must specify either this parameter or opsUserCode. If both are specified, opsUserId takes precedence.
    shared_ptr<string> opsUserId_ {};
    // The idempotency key for the submission. The value must be 1 to 128 characters in length. Use the original value for retries and a new value for new operations.
    // 
    // This parameter is required.
    shared_ptr<string> requestKey_ {};
    // The tenant ID. This is a common parameter. If not specified, the default tenant of the caller is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
