// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYOPERATEVULREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYOPERATEVULREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyOperateVulRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyOperateVulRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(From, from_);
      DARABONBA_PTR_TO_JSON(Info, info_);
      DARABONBA_PTR_TO_JSON(OperateType, operateType_);
      DARABONBA_PTR_TO_JSON(Reason, reason_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyOperateVulRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(From, from_);
      DARABONBA_PTR_FROM_JSON(Info, info_);
      DARABONBA_PTR_FROM_JSON(OperateType, operateType_);
      DARABONBA_PTR_FROM_JSON(Reason, reason_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    ModifyOperateVulRequest() = default ;
    ModifyOperateVulRequest(const ModifyOperateVulRequest &) = default ;
    ModifyOperateVulRequest(ModifyOperateVulRequest &&) = default ;
    ModifyOperateVulRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyOperateVulRequest() = default ;
    ModifyOperateVulRequest& operator=(const ModifyOperateVulRequest &) = default ;
    ModifyOperateVulRequest& operator=(ModifyOperateVulRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->dryRun_ == nullptr && this->from_ == nullptr && this->info_ == nullptr && this->operateType_ == nullptr && this->reason_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->type_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline ModifyOperateVulRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline ModifyOperateVulRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // from Field Functions 
    bool hasFrom() const { return this->from_ != nullptr;};
    void deleteFrom() { this->from_ = nullptr;};
    inline string getFrom() const { DARABONBA_PTR_GET_DEFAULT(from_, "") };
    inline ModifyOperateVulRequest& setFrom(string from) { DARABONBA_PTR_SET_VALUE(from_, from) };


    // info Field Functions 
    bool hasInfo() const { return this->info_ != nullptr;};
    void deleteInfo() { this->info_ = nullptr;};
    inline string getInfo() const { DARABONBA_PTR_GET_DEFAULT(info_, "") };
    inline ModifyOperateVulRequest& setInfo(string info) { DARABONBA_PTR_SET_VALUE(info_, info) };


    // operateType Field Functions 
    bool hasOperateType() const { return this->operateType_ != nullptr;};
    void deleteOperateType() { this->operateType_ = nullptr;};
    inline string getOperateType() const { DARABONBA_PTR_GET_DEFAULT(operateType_, "") };
    inline ModifyOperateVulRequest& setOperateType(string operateType) { DARABONBA_PTR_SET_VALUE(operateType_, operateType) };


    // reason Field Functions 
    bool hasReason() const { return this->reason_ != nullptr;};
    void deleteReason() { this->reason_ = nullptr;};
    inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
    inline ModifyOperateVulRequest& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ModifyOperateVulRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline ModifyOperateVulRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The client token that is used to ensure the idempotence of the request. You must use different tokens for different requests. The token can contain only ASCII characters and cannot exceed 64 characters in length.
    shared_ptr<string> clientToken_ {};
    // Specifies whether to only precheck the request. Valid values: **true**: only prechecks the request and does not perform the actual operation; **false**: performs the actual operation.
    shared_ptr<bool> dryRun_ {};
    // The source identifier of the request. Set the value to **sas**.
    shared_ptr<string> from_ {};
    // The information about the vulnerabilities to be processed. This parameter is in JSON format and contains the following fields:
    // 
    // - **name**: The name of the vulnerability.
    // - **uuid**: The UUID of the server where the vulnerability exists.
    // - **tag**: The tag of the vulnerability. Valid values:
    //     - **oval**: Linux software vulnerability.
    //     - **system**: Windows system vulnerability.
    //     - **cms**: Web-CMS vulnerability.
    // 
    // > For other vulnerability types, you can call the [DescribeVulList](~~DescribeVulList~~) operation to obtain the vulnerability information.
    // 
    // - **isFront**: Specifies whether the Windows patch is a prerequisite patch. This parameter is required only when you process Windows system vulnerabilities. You can ignore this parameter when you process other types of vulnerabilities. Valid values:
    //     - **0**: No.
    //     - **1**: Yes.
    // 
    // > You can process multiple vulnerabilities at a time. Separate multiple pieces of vulnerability information with commas (,). You can call the [DescribeVulList](~~DescribeVulList~~) operation to obtain the vulnerability information.
    // 
    // This parameter is required.
    shared_ptr<string> info_ {};
    // The operation to perform on the vulnerability. Valid values:
    // - **vul_fix**: Fixes the vulnerability.
    // - **vul_verify**: Verifies the vulnerability.
    // - **vul_ignore**: Ignores the vulnerability.
    // - **vul_undo_ignore**: Cancels ignoring the vulnerability.
    // - **vul_delete**: Deletes the vulnerability.
    // 
    // This parameter is required.
    shared_ptr<string> operateType_ {};
    // The reason for ignoring the vulnerability.
    // > This parameter is required only when the operation to perform on the vulnerability is **ignore** (that is, **OperateType** is set to **vul_ignore**).
    shared_ptr<string> reason_ {};
    // The ID of the primary account of the member accounts in the resource folder.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain the value of this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The type of the vulnerability to be processed. Valid values:
    // - **cve**: Linux software vulnerability.
    // - **sys**: Windows system vulnerability.
    // - **cms**: Web-CMS vulnerability.
    // - **emg**: Emergency vulnerability.
    // - **app**: Application vulnerability.
    // - **sca**: Software composition analysis vulnerability.
    // 
    // > You cannot execute vulnerability fix operations for emergency vulnerabilities, application vulnerabilities, or software composition analysis vulnerabilities.
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
