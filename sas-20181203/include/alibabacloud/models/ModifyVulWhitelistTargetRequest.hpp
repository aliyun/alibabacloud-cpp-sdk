// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYVULWHITELISTTARGETREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYVULWHITELISTTARGETREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyVulWhitelistTargetRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyVulWhitelistTargetRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(Reason, reason_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_TO_JSON(TargetInfo, targetInfo_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyVulWhitelistTargetRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(Reason, reason_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_FROM_JSON(TargetInfo, targetInfo_);
    };
    ModifyVulWhitelistTargetRequest() = default ;
    ModifyVulWhitelistTargetRequest(const ModifyVulWhitelistTargetRequest &) = default ;
    ModifyVulWhitelistTargetRequest(ModifyVulWhitelistTargetRequest &&) = default ;
    ModifyVulWhitelistTargetRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyVulWhitelistTargetRequest() = default ;
    ModifyVulWhitelistTargetRequest& operator=(const ModifyVulWhitelistTargetRequest &) = default ;
    ModifyVulWhitelistTargetRequest& operator=(ModifyVulWhitelistTargetRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->id_ == nullptr
        && this->reason_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->sourceIp_ == nullptr && this->targetInfo_ == nullptr; };
    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
    inline ModifyVulWhitelistTargetRequest& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // reason Field Functions 
    bool hasReason() const { return this->reason_ != nullptr;};
    void deleteReason() { this->reason_ = nullptr;};
    inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
    inline ModifyVulWhitelistTargetRequest& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ModifyVulWhitelistTargetRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline ModifyVulWhitelistTargetRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


    // targetInfo Field Functions 
    bool hasTargetInfo() const { return this->targetInfo_ != nullptr;};
    void deleteTargetInfo() { this->targetInfo_ = nullptr;};
    inline string getTargetInfo() const { DARABONBA_PTR_GET_DEFAULT(targetInfo_, "") };
    inline ModifyVulWhitelistTargetRequest& setTargetInfo(string targetInfo) { DARABONBA_PTR_SET_VALUE(targetInfo_, targetInfo) };


  protected:
    // The ID of the vulnerability whitelist.
    // > You can call the [DescribeVulWhitelist](~~DescribeVulWhitelist~~) operation to obtain the ID of the vulnerability whitelist.
    // 
    // This parameter is required.
    shared_ptr<int64_t> id_ {};
    // The reason for adding the servers to the whitelist.
    shared_ptr<string> reason_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud accounts).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The source IP address.
    shared_ptr<string> sourceIp_ {};
    // Specifies the scope where the whitelist takes effect. This field is in JSON format and contains the following fields:
    // - **type**: the target type. Valid values:
    //     - **GroupId**: server group
    //     - **Uuid**: server
    // - **uuids**: the UUIDs of the servers.
    // - **groupIds**: the IDs of the server groups.
    // > If this value is empty, the whitelist applies to all servers. If **type** is set to **GroupId**, **groupIds** cannot be empty. If **type** is set to **Uuid**, **uuids** cannot be empty.
    shared_ptr<string> targetInfo_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
