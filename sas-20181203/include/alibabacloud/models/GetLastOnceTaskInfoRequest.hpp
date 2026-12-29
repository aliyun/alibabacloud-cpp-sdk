// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLASTONCETASKINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETLASTONCETASKINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetLastOnceTaskInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLastOnceTaskInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(TaskName, taskName_);
      DARABONBA_PTR_TO_JSON(TaskType, taskType_);
    };
    friend void from_json(const Darabonba::Json& j, GetLastOnceTaskInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(TaskName, taskName_);
      DARABONBA_PTR_FROM_JSON(TaskType, taskType_);
    };
    GetLastOnceTaskInfoRequest() = default ;
    GetLastOnceTaskInfoRequest(const GetLastOnceTaskInfoRequest &) = default ;
    GetLastOnceTaskInfoRequest(GetLastOnceTaskInfoRequest &&) = default ;
    GetLastOnceTaskInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLastOnceTaskInfoRequest() = default ;
    GetLastOnceTaskInfoRequest& operator=(const GetLastOnceTaskInfoRequest &) = default ;
    GetLastOnceTaskInfoRequest& operator=(GetLastOnceTaskInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resourceDirectoryAccountId_ == nullptr
        && this->source_ == nullptr && this->taskName_ == nullptr && this->taskType_ == nullptr; };
    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline GetLastOnceTaskInfoRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline GetLastOnceTaskInfoRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // taskName Field Functions 
    bool hasTaskName() const { return this->taskName_ != nullptr;};
    void deleteTaskName() { this->taskName_ = nullptr;};
    inline string getTaskName() const { DARABONBA_PTR_GET_DEFAULT(taskName_, "") };
    inline GetLastOnceTaskInfoRequest& setTaskName(string taskName) { DARABONBA_PTR_SET_VALUE(taskName_, taskName) };


    // taskType Field Functions 
    bool hasTaskType() const { return this->taskType_ != nullptr;};
    void deleteTaskType() { this->taskType_ = nullptr;};
    inline string getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, "") };
    inline GetLastOnceTaskInfoRequest& setTaskType(string taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


  protected:
    // The ID of the member accounts in the resource folder, which is an Alibaba Cloud account ID.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The source of the added task.
    shared_ptr<string> source_ {};
    // The task name. Valid values:
    // - **CLIENT_PROBLEM_CHECK**: Client troubleshooting node.
    // - **CLIENT_DEV_OPS**: Cloud O&M node.
    // - **ASSET_SECURITY_CHECK**: Asset collection node.
    // - **ASSETS_COLLECTION**: Asset Fingerprints collection node.
    // - **IMAGE_SCAN**: Container image scan node.
    // - **AI_SECURITY_CHECK**: AI asset synchronization node.
    // - **IDC_PROBE_SCAN**: IDC probe scan node.
    // - **ATTACK_SURFACE_SCAN**: Attack surface border asset scan node.
    // - **ASSET_EXPOSURE_SCAN**: Asset exposure scan node.
    // - **VUL_CHECK_TASK**: vulnerability scanning node.
    // 
    // This parameter is required.
    shared_ptr<string> taskName_ {};
    // The task type. Valid values:
    // - **CLIENT_PROBLEM_CHECK**: Client troubleshooting node.
    // - **CLIENT_DEV_OPS**: Cloud O&M node.
    // - **ASSET_SECURITY_CHECK**: Asset collection node.
    // - **ASSETS_COLLECTION**: Asset Fingerprints collection node.
    // - **IMAGE_SCAN**: Container image scan node.
    // - **AI_SECURITY_CHECK**: AI asset synchronization node.
    // - **IDC_PROBE_SCAN**: IDC probe scan node.
    // - **ATTACK_SURFACE_SCAN**: Attack surface border asset scan node.
    // - **ASSET_EXPOSURE_SCAN**: Asset exposure scan node.
    // - **VUL_CHECK_TASK**: vulnerability scanning node.
    // 
    // This parameter is required.
    shared_ptr<string> taskType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
