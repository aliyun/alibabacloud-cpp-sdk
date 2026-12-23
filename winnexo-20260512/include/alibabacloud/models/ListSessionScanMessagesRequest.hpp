// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSESSIONSCANMESSAGESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTSESSIONSCANMESSAGESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class ListSessionScanMessagesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSessionScanMessagesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(beforeFailedGenerationId, beforeFailedGenerationId_);
      DARABONBA_PTR_TO_JSON(beforeMessageId, beforeMessageId_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(taskKey, taskKey_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, ListSessionScanMessagesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(beforeFailedGenerationId, beforeFailedGenerationId_);
      DARABONBA_PTR_FROM_JSON(beforeMessageId, beforeMessageId_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(taskKey, taskKey_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    ListSessionScanMessagesRequest() = default ;
    ListSessionScanMessagesRequest(const ListSessionScanMessagesRequest &) = default ;
    ListSessionScanMessagesRequest(ListSessionScanMessagesRequest &&) = default ;
    ListSessionScanMessagesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSessionScanMessagesRequest() = default ;
    ListSessionScanMessagesRequest& operator=(const ListSessionScanMessagesRequest &) = default ;
    ListSessionScanMessagesRequest& operator=(ListSessionScanMessagesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appToken_ == nullptr
        && this->beforeFailedGenerationId_ == nullptr && this->beforeMessageId_ == nullptr && this->opsUserCode_ == nullptr && this->opsUserId_ == nullptr && this->pageSize_ == nullptr
        && this->taskKey_ == nullptr && this->tenantId_ == nullptr; };
    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline ListSessionScanMessagesRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // beforeFailedGenerationId Field Functions 
    bool hasBeforeFailedGenerationId() const { return this->beforeFailedGenerationId_ != nullptr;};
    void deleteBeforeFailedGenerationId() { this->beforeFailedGenerationId_ = nullptr;};
    inline string getBeforeFailedGenerationId() const { DARABONBA_PTR_GET_DEFAULT(beforeFailedGenerationId_, "") };
    inline ListSessionScanMessagesRequest& setBeforeFailedGenerationId(string beforeFailedGenerationId) { DARABONBA_PTR_SET_VALUE(beforeFailedGenerationId_, beforeFailedGenerationId) };


    // beforeMessageId Field Functions 
    bool hasBeforeMessageId() const { return this->beforeMessageId_ != nullptr;};
    void deleteBeforeMessageId() { this->beforeMessageId_ = nullptr;};
    inline string getBeforeMessageId() const { DARABONBA_PTR_GET_DEFAULT(beforeMessageId_, "") };
    inline ListSessionScanMessagesRequest& setBeforeMessageId(string beforeMessageId) { DARABONBA_PTR_SET_VALUE(beforeMessageId_, beforeMessageId) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline ListSessionScanMessagesRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline ListSessionScanMessagesRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListSessionScanMessagesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // taskKey Field Functions 
    bool hasTaskKey() const { return this->taskKey_ != nullptr;};
    void deleteTaskKey() { this->taskKey_ = nullptr;};
    inline string getTaskKey() const { DARABONBA_PTR_GET_DEFAULT(taskKey_, "") };
    inline ListSessionScanMessagesRequest& setTaskKey(string taskKey) { DARABONBA_PTR_SET_VALUE(taskKey_, taskKey) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline ListSessionScanMessagesRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The platform application token issued by the console. If specified, the operation is executed as the user identified by opsUserId or opsUserCode.
    shared_ptr<string> appToken_ {};
    // The pagination cursor for unaccepted turns. Set this parameter to the nextBeforeFailedGenerationId value returned from the previous page. Omit this parameter for the first query.
    shared_ptr<string> beforeFailedGenerationId_ {};
    // The pagination cursor for messages. Set this parameter to the nextBeforeMessageId value returned from the previous page. Omit this parameter for the first query.
    shared_ptr<string> beforeMessageId_ {};
    // The proxy user identifier value, which corresponds to the identifier configured in the application credentials, such as winnexo_uid, source_uid, or user attribute code. You must specify either this parameter or opsUserId. If both are specified, opsUserId takes precedence.
    shared_ptr<string> opsUserCode_ {};
    // The proxy user identifier value, which corresponds to the identifier configured in the application credentials, such as winnexo_uid, source_uid, or user attribute code. You must specify either this parameter or opsUserCode. If both are specified, opsUserId takes precedence.
    shared_ptr<string> opsUserId_ {};
    // The number of entries per page. Valid values: 1 to 100. Default value: 20.
    shared_ptr<int32_t> pageSize_ {};
    // The execution ID of a scan, which is returned by the run operation or the execution record list.
    // 
    // This parameter is required.
    shared_ptr<string> taskKey_ {};
    // The tenant ID. This is a common parameter. If not specified, the default tenant of the caller is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
