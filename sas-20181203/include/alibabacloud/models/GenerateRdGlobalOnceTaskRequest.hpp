// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GENERATERDGLOBALONCETASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GENERATERDGLOBALONCETASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GenerateRdGlobalOnceTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GenerateRdGlobalOnceTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Param, param_);
      DARABONBA_PTR_TO_JSON(TaskName, taskName_);
      DARABONBA_PTR_TO_JSON(TaskType, taskType_);
    };
    friend void from_json(const Darabonba::Json& j, GenerateRdGlobalOnceTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Param, param_);
      DARABONBA_PTR_FROM_JSON(TaskName, taskName_);
      DARABONBA_PTR_FROM_JSON(TaskType, taskType_);
    };
    GenerateRdGlobalOnceTaskRequest() = default ;
    GenerateRdGlobalOnceTaskRequest(const GenerateRdGlobalOnceTaskRequest &) = default ;
    GenerateRdGlobalOnceTaskRequest(GenerateRdGlobalOnceTaskRequest &&) = default ;
    GenerateRdGlobalOnceTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GenerateRdGlobalOnceTaskRequest() = default ;
    GenerateRdGlobalOnceTaskRequest& operator=(const GenerateRdGlobalOnceTaskRequest &) = default ;
    GenerateRdGlobalOnceTaskRequest& operator=(GenerateRdGlobalOnceTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->param_ == nullptr
        && this->taskName_ == nullptr && this->taskType_ == nullptr; };
    // param Field Functions 
    bool hasParam() const { return this->param_ != nullptr;};
    void deleteParam() { this->param_ = nullptr;};
    inline string getParam() const { DARABONBA_PTR_GET_DEFAULT(param_, "") };
    inline GenerateRdGlobalOnceTaskRequest& setParam(string param) { DARABONBA_PTR_SET_VALUE(param_, param) };


    // taskName Field Functions 
    bool hasTaskName() const { return this->taskName_ != nullptr;};
    void deleteTaskName() { this->taskName_ = nullptr;};
    inline string getTaskName() const { DARABONBA_PTR_GET_DEFAULT(taskName_, "") };
    inline GenerateRdGlobalOnceTaskRequest& setTaskName(string taskName) { DARABONBA_PTR_SET_VALUE(taskName_, taskName) };


    // taskType Field Functions 
    bool hasTaskType() const { return this->taskType_ != nullptr;};
    void deleteTaskType() { this->taskType_ = nullptr;};
    inline string getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, "") };
    inline GenerateRdGlobalOnceTaskRequest& setTaskType(string taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


  protected:
    // The task parameters. This parameter is required. Specify a JSON string that is passed through as the context. The keys vary based on the TaskName parameter. If TaskName is set to **RefreshAssets**, the key is AssetType, which specifies the asset type. Valid values of AssetType: ecs, cloud_product, container_image, and cloud_k8s. Default value: ecs. If TaskName is set to **CreateOrUpdateAssetGroup**, the keys are GroupName and Uuids. If TaskName is set to **DeleteGroup**, the key is GroupName. If TaskName is set to **ModifyAssetImportant**, the keys are UuidList and ImportantCode. If TaskName is set to **ModifyTagWithUuid**, the keys are TagList, TagId, Target, UuidList, and MachineTypes. If TaskName is set to **DeleteTagWithUuid**, the keys are TagName and UuidList. If TaskName is set to **ModifyPushAllTask**, the keys are Tasks and Uuids. If TaskName is set to other values, the keys are taskType, taskName, source, and param. If taskType is empty, the parameter is discarded. The semantics of each key are the same as those of the parameters with the same names in public API operations.
    // 
    // This parameter is required.
    shared_ptr<string> param_ {};
    // The node name. This parameter is required. The node is dispatched to member accounts and executed based on this name. Valid values: **RefreshAssets** (asset synchronization), **CreateOrUpdateAssetGroup** (creates or updates an asset group), **DeleteGroup** (deletes a group), **ModifyAssetImportant** (modifies the importance level of an asset), **ModifyTagWithUuid** (modifies an asset label), **DeleteTagWithUuid** (deletes an asset label), and **ModifyPushAllTask** (dispatches a plugin node). If you specify other values, the pass-through branch is used. In this case, the Param parameter must be a JSON string that contains taskType, taskName, source, and param. The request is then forwarded as a one-time node to the member accounts.
    // 
    // This parameter is required.
    shared_ptr<string> taskName_ {};
    // The task type. This parameter is required. Only **RESOURCE_DIRECTORY_JOB** is supported, which specifies a global task for a resource directory. If you specify other values, the IllegalParam error is returned.
    // 
    // This parameter is required.
    shared_ptr<string> taskType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
