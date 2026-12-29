// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPERATEUNKNOWNTHREATDETECTMACHINEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OPERATEUNKNOWNTHREATDETECTMACHINEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class OperateUnknownThreatDetectMachineRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OperateUnknownThreatDetectMachineRequest& obj) { 
      DARABONBA_PTR_TO_JSON(OperateType, operateType_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(UuidList, uuidList_);
    };
    friend void from_json(const Darabonba::Json& j, OperateUnknownThreatDetectMachineRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(OperateType, operateType_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(UuidList, uuidList_);
    };
    OperateUnknownThreatDetectMachineRequest() = default ;
    OperateUnknownThreatDetectMachineRequest(const OperateUnknownThreatDetectMachineRequest &) = default ;
    OperateUnknownThreatDetectMachineRequest(OperateUnknownThreatDetectMachineRequest &&) = default ;
    OperateUnknownThreatDetectMachineRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OperateUnknownThreatDetectMachineRequest() = default ;
    OperateUnknownThreatDetectMachineRequest& operator=(const OperateUnknownThreatDetectMachineRequest &) = default ;
    OperateUnknownThreatDetectMachineRequest& operator=(OperateUnknownThreatDetectMachineRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->operateType_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->status_ == nullptr && this->uuidList_ == nullptr; };
    // operateType Field Functions 
    bool hasOperateType() const { return this->operateType_ != nullptr;};
    void deleteOperateType() { this->operateType_ = nullptr;};
    inline string getOperateType() const { DARABONBA_PTR_GET_DEFAULT(operateType_, "") };
    inline OperateUnknownThreatDetectMachineRequest& setOperateType(string operateType) { DARABONBA_PTR_SET_VALUE(operateType_, operateType) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline OperateUnknownThreatDetectMachineRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline OperateUnknownThreatDetectMachineRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // uuidList Field Functions 
    bool hasUuidList() const { return this->uuidList_ != nullptr;};
    void deleteUuidList() { this->uuidList_ = nullptr;};
    inline const vector<string> & getUuidList() const { DARABONBA_PTR_GET_CONST(uuidList_, vector<string>) };
    inline vector<string> getUuidList() { DARABONBA_PTR_GET(uuidList_, vector<string>) };
    inline OperateUnknownThreatDetectMachineRequest& setUuidList(const vector<string> & uuidList) { DARABONBA_PTR_SET_VALUE(uuidList_, uuidList) };
    inline OperateUnknownThreatDetectMachineRequest& setUuidList(vector<string> && uuidList) { DARABONBA_PTR_SET_RVALUE(uuidList_, uuidList) };


  protected:
    // The operation type. Valid values:
    // - **restart_study**: Restarts learning.
    // - **increment_study**: Performs incremental learning.
    // - **change_status**: Changes the status.
    // 
    // This parameter is required. If it is not provided, the service returns an InvalidOperateType fault (HTTP 400) with the error message "operateType must not be null!".
    shared_ptr<string> operateType_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account). You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The target status. Valid values:
    // - **monitoring**: Monitoring.
    // - **blocking**: Blocking.
    shared_ptr<string> status_ {};
    // The list of server UUIDs. This parameter is required. If it is not provided, the service returns an InvalidUuid fault (HTTP 400) with the error message "uuid must not be null!". The UUIDs must belong to registered server assets under the current account. You can obtain the UUIDs by invoking the DescribeCloudCenterInstances operation. The assets must be connected to intelligent behavior analytics (unknown threat detection). The server verifies that each UUID has a corresponding server record under the current account. You cannot perform operations on assets that are not connected.
    shared_ptr<vector<string>> uuidList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
