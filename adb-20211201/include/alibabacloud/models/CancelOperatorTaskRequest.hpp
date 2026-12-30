// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CANCELOPERATORTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CANCELOPERATORTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class CancelOperatorTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CancelOperatorTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(ItemIds, itemIds_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, CancelOperatorTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(ItemIds, itemIds_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    CancelOperatorTaskRequest() = default ;
    CancelOperatorTaskRequest(const CancelOperatorTaskRequest &) = default ;
    CancelOperatorTaskRequest(CancelOperatorTaskRequest &&) = default ;
    CancelOperatorTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CancelOperatorTaskRequest() = default ;
    CancelOperatorTaskRequest& operator=(const CancelOperatorTaskRequest &) = default ;
    CancelOperatorTaskRequest& operator=(CancelOperatorTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBClusterId_ == nullptr
        && this->itemIds_ == nullptr && this->taskId_ == nullptr; };
    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline CancelOperatorTaskRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // itemIds Field Functions 
    bool hasItemIds() const { return this->itemIds_ != nullptr;};
    void deleteItemIds() { this->itemIds_ = nullptr;};
    inline string getItemIds() const { DARABONBA_PTR_GET_DEFAULT(itemIds_, "") };
    inline CancelOperatorTaskRequest& setItemIds(string itemIds) { DARABONBA_PTR_SET_VALUE(itemIds_, itemIds) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline CancelOperatorTaskRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The ID of the database cluster, which is the AnalyticDB for MySQL Data Lakehouse Edition instance to which the online operator service belongs. It must be the same as the one used when the task was submitted.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // The JSON string of the array of item IDs to cancel. A maximum of 50 items are supported, and each ID must match the regular expression ^[a-zA-Z0-9_-]{1,64}$. If this parameter is omitted, all items of the task are canceled. If the array contains unknown IDs that do not belong to the task, the business error INVALID_ARGUMENT is returned and no cancellation is performed. Duplicate IDs are automatically deduplicated.
    shared_ptr<string> itemIds_ {};
    // The ID of the task. It must be 1 to 64 characters in length and is obtained from the Data.TaskId returned by InvokeOperator, in the format of op_ followed by a 32-character hexadecimal string. If the task does not exist, an HTTP 200 business error TASK_NOT_FOUND is returned.
    // 
    // This parameter is required.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
