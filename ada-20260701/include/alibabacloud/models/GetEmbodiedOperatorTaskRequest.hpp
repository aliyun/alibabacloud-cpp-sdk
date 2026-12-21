// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETEMBODIEDOPERATORTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETEMBODIEDOPERATORTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class GetEmbodiedOperatorTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetEmbodiedOperatorTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, GetEmbodiedOperatorTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    GetEmbodiedOperatorTaskRequest() = default ;
    GetEmbodiedOperatorTaskRequest(const GetEmbodiedOperatorTaskRequest &) = default ;
    GetEmbodiedOperatorTaskRequest(GetEmbodiedOperatorTaskRequest &&) = default ;
    GetEmbodiedOperatorTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetEmbodiedOperatorTaskRequest() = default ;
    GetEmbodiedOperatorTaskRequest& operator=(const GetEmbodiedOperatorTaskRequest &) = default ;
    GetEmbodiedOperatorTaskRequest& operator=(GetEmbodiedOperatorTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->taskId_ == nullptr; };
    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline GetEmbodiedOperatorTaskRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The unique identifier of the task. The format is `opt_` followed by 32 lowercase hexadecimal characters.
    // 
    // This parameter is required.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
