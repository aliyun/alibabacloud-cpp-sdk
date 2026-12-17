// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXECBACKUPCLIENTTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXECBACKUPCLIENTTASKREQUEST_HPP_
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
  class ExecBackupClientTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExecBackupClientTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ExecType, execType_);
      DARABONBA_PTR_TO_JSON(PolicyId, policyId_);
      DARABONBA_PTR_TO_JSON(UuidList, uuidList_);
    };
    friend void from_json(const Darabonba::Json& j, ExecBackupClientTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ExecType, execType_);
      DARABONBA_PTR_FROM_JSON(PolicyId, policyId_);
      DARABONBA_PTR_FROM_JSON(UuidList, uuidList_);
    };
    ExecBackupClientTaskRequest() = default ;
    ExecBackupClientTaskRequest(const ExecBackupClientTaskRequest &) = default ;
    ExecBackupClientTaskRequest(ExecBackupClientTaskRequest &&) = default ;
    ExecBackupClientTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExecBackupClientTaskRequest() = default ;
    ExecBackupClientTaskRequest& operator=(const ExecBackupClientTaskRequest &) = default ;
    ExecBackupClientTaskRequest& operator=(ExecBackupClientTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->execType_ == nullptr
        && this->policyId_ == nullptr && this->uuidList_ == nullptr; };
    // execType Field Functions 
    bool hasExecType() const { return this->execType_ != nullptr;};
    void deleteExecType() { this->execType_ = nullptr;};
    inline string getExecType() const { DARABONBA_PTR_GET_DEFAULT(execType_, "") };
    inline ExecBackupClientTaskRequest& setExecType(string execType) { DARABONBA_PTR_SET_VALUE(execType_, execType) };


    // policyId Field Functions 
    bool hasPolicyId() const { return this->policyId_ != nullptr;};
    void deletePolicyId() { this->policyId_ = nullptr;};
    inline int64_t getPolicyId() const { DARABONBA_PTR_GET_DEFAULT(policyId_, 0L) };
    inline ExecBackupClientTaskRequest& setPolicyId(int64_t policyId) { DARABONBA_PTR_SET_VALUE(policyId_, policyId) };


    // uuidList Field Functions 
    bool hasUuidList() const { return this->uuidList_ != nullptr;};
    void deleteUuidList() { this->uuidList_ = nullptr;};
    inline const vector<string> & getUuidList() const { DARABONBA_PTR_GET_CONST(uuidList_, vector<string>) };
    inline vector<string> getUuidList() { DARABONBA_PTR_GET(uuidList_, vector<string>) };
    inline ExecBackupClientTaskRequest& setUuidList(const vector<string> & uuidList) { DARABONBA_PTR_SET_VALUE(uuidList_, uuidList) };
    inline ExecBackupClientTaskRequest& setUuidList(vector<string> && uuidList) { DARABONBA_PTR_SET_RVALUE(uuidList_, uuidList) };


  protected:
    // The execution type. Valid values:
    // - **ExecuteBackupPlan**: Executes a backup.
    // 
    // This parameter is required.
    shared_ptr<string> execType_ {};
    // The ID of the policy for which you want to execute the task.
    // > Call the [DescribeBackupPolicies](~~DescribeBackupPolicies~~) operation to obtain this parameter.
    shared_ptr<int64_t> policyId_ {};
    // The list of UUIDs of the servers on which you want to execute the task.
    // > Call the [DescribeCloudCenterInstances](~~DescribeCloudCenterInstances~~) operation to obtain this parameter.
    shared_ptr<vector<string>> uuidList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
