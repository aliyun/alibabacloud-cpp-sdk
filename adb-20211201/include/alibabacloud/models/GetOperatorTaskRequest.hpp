// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETOPERATORTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETOPERATORTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class GetOperatorTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetOperatorTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(IncludeData, includeData_);
      DARABONBA_PTR_TO_JSON(ItemIds, itemIds_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, GetOperatorTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(IncludeData, includeData_);
      DARABONBA_PTR_FROM_JSON(ItemIds, itemIds_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    GetOperatorTaskRequest() = default ;
    GetOperatorTaskRequest(const GetOperatorTaskRequest &) = default ;
    GetOperatorTaskRequest(GetOperatorTaskRequest &&) = default ;
    GetOperatorTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetOperatorTaskRequest() = default ;
    GetOperatorTaskRequest& operator=(const GetOperatorTaskRequest &) = default ;
    GetOperatorTaskRequest& operator=(GetOperatorTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBClusterId_ == nullptr
        && this->includeData_ == nullptr && this->itemIds_ == nullptr && this->taskId_ == nullptr; };
    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline GetOperatorTaskRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // includeData Field Functions 
    bool hasIncludeData() const { return this->includeData_ != nullptr;};
    void deleteIncludeData() { this->includeData_ = nullptr;};
    inline bool getIncludeData() const { DARABONBA_PTR_GET_DEFAULT(includeData_, false) };
    inline GetOperatorTaskRequest& setIncludeData(bool includeData) { DARABONBA_PTR_SET_VALUE(includeData_, includeData) };


    // itemIds Field Functions 
    bool hasItemIds() const { return this->itemIds_ != nullptr;};
    void deleteItemIds() { this->itemIds_ = nullptr;};
    inline string getItemIds() const { DARABONBA_PTR_GET_DEFAULT(itemIds_, "") };
    inline GetOperatorTaskRequest& setItemIds(string itemIds) { DARABONBA_PTR_SET_VALUE(itemIds_, itemIds) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline GetOperatorTaskRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    shared_ptr<bool> includeData_ {};
    shared_ptr<string> itemIds_ {};
    // This parameter is required.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
