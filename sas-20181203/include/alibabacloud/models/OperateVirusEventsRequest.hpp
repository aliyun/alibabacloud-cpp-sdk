// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPERATEVIRUSEVENTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OPERATEVIRUSEVENTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class OperateVirusEventsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OperateVirusEventsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(OperationAll, operationAll_);
      DARABONBA_PTR_TO_JSON(OperationCode, operationCode_);
      DARABONBA_PTR_TO_JSON(OperationRange, operationRange_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, OperateVirusEventsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(OperationAll, operationAll_);
      DARABONBA_PTR_FROM_JSON(OperationCode, operationCode_);
      DARABONBA_PTR_FROM_JSON(OperationRange, operationRange_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    OperateVirusEventsRequest() = default ;
    OperateVirusEventsRequest(const OperateVirusEventsRequest &) = default ;
    OperateVirusEventsRequest(OperateVirusEventsRequest &&) = default ;
    OperateVirusEventsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OperateVirusEventsRequest() = default ;
    OperateVirusEventsRequest& operator=(const OperateVirusEventsRequest &) = default ;
    OperateVirusEventsRequest& operator=(OperateVirusEventsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->operationAll_ == nullptr
        && this->operationCode_ == nullptr && this->operationRange_ == nullptr && this->resourceDirectoryAccountId_ == nullptr; };
    // operationAll Field Functions 
    bool hasOperationAll() const { return this->operationAll_ != nullptr;};
    void deleteOperationAll() { this->operationAll_ = nullptr;};
    inline int32_t getOperationAll() const { DARABONBA_PTR_GET_DEFAULT(operationAll_, 0) };
    inline OperateVirusEventsRequest& setOperationAll(int32_t operationAll) { DARABONBA_PTR_SET_VALUE(operationAll_, operationAll) };


    // operationCode Field Functions 
    bool hasOperationCode() const { return this->operationCode_ != nullptr;};
    void deleteOperationCode() { this->operationCode_ = nullptr;};
    inline string getOperationCode() const { DARABONBA_PTR_GET_DEFAULT(operationCode_, "") };
    inline OperateVirusEventsRequest& setOperationCode(string operationCode) { DARABONBA_PTR_SET_VALUE(operationCode_, operationCode) };


    // operationRange Field Functions 
    bool hasOperationRange() const { return this->operationRange_ != nullptr;};
    void deleteOperationRange() { this->operationRange_ = nullptr;};
    inline string getOperationRange() const { DARABONBA_PTR_GET_DEFAULT(operationRange_, "") };
    inline OperateVirusEventsRequest& setOperationRange(string operationRange) { DARABONBA_PTR_SET_VALUE(operationRange_, operationRange) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline OperateVirusEventsRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // Specifies whether to process all alerts. Valid values:
    // - **1**: Yes.
    // - **0**: No.
    // 
    // If this parameter is set to 0 (No), you must also specify the operation scope by using the OperationRange parameter.
    // 
    // This parameter is required.
    shared_ptr<int32_t> operationAll_ {};
    // The operation to perform on the alert event. Valid values:
    // 
    // - **default**: Deep scan.
    // - **ignore**: Ignore.
    // - **advance_mark_mis_info**: Add to whitelist.
    // - **manual_handled**: Manually processed.
    // 
    // This parameter is required.
    shared_ptr<string> operationCode_ {};
    // The scope of the operation.
    // 
    // This parameter is required when OperationAll is set to 0. If this parameter is not provided, the service returns an HTTP 400 fault with the error message "illegal parameter operationRange".
    shared_ptr<string> operationRange_ {};
    // The ID of the member accounts in the resource folder. The ID is an Alibaba Cloud account ID.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to retrieve this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
