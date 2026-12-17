// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRDGLOBALONCETASKRESULTINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETRDGLOBALONCETASKRESULTINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetRdGlobalOnceTaskResultInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRdGlobalOnceTaskResultInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(TaskName, taskName_);
      DARABONBA_PTR_TO_JSON(TaskType, taskType_);
    };
    friend void from_json(const Darabonba::Json& j, GetRdGlobalOnceTaskResultInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(TaskName, taskName_);
      DARABONBA_PTR_FROM_JSON(TaskType, taskType_);
    };
    GetRdGlobalOnceTaskResultInfoRequest() = default ;
    GetRdGlobalOnceTaskResultInfoRequest(const GetRdGlobalOnceTaskResultInfoRequest &) = default ;
    GetRdGlobalOnceTaskResultInfoRequest(GetRdGlobalOnceTaskResultInfoRequest &&) = default ;
    GetRdGlobalOnceTaskResultInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRdGlobalOnceTaskResultInfoRequest() = default ;
    GetRdGlobalOnceTaskResultInfoRequest& operator=(const GetRdGlobalOnceTaskResultInfoRequest &) = default ;
    GetRdGlobalOnceTaskResultInfoRequest& operator=(GetRdGlobalOnceTaskResultInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->taskName_ == nullptr
        && this->taskType_ == nullptr; };
    // taskName Field Functions 
    bool hasTaskName() const { return this->taskName_ != nullptr;};
    void deleteTaskName() { this->taskName_ = nullptr;};
    inline string getTaskName() const { DARABONBA_PTR_GET_DEFAULT(taskName_, "") };
    inline GetRdGlobalOnceTaskResultInfoRequest& setTaskName(string taskName) { DARABONBA_PTR_SET_VALUE(taskName_, taskName) };


    // taskType Field Functions 
    bool hasTaskType() const { return this->taskType_ != nullptr;};
    void deleteTaskType() { this->taskType_ = nullptr;};
    inline string getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, "") };
    inline GetRdGlobalOnceTaskResultInfoRequest& setTaskType(string taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


  protected:
    // The task name. This is the task name passed when the global task is initiated and is used to match the most recent root task record. Valid values:
    // - **RefreshAssets**: Synchronize assets.
    // - **CreateOrUpdateAssetGroup**: Create or update an asset group.
    // - **DeleteGroup**: Delete a group.
    // - **ModifyAssetImportant**: Modify asset importance.
    // - **ModifyTagWithUuid**: Modify asset tags.
    // - **DeleteTagWithUuid**: Delete asset tags.
    // - **ModifyPushAllTask**: Deliver a plug-in task.
    // Other names are passed through as one-time task names.
    // 
    // This parameter is required.
    shared_ptr<string> taskName_ {};
    // The task type. Only **RESOURCE_DIRECTORY_JOB** (global task for a resource directory) is supported. Other values return an invalid parameter error.
    // 
    // This parameter is required.
    shared_ptr<string> taskType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
