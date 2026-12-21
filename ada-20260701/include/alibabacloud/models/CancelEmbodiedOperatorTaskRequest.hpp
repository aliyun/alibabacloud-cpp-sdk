// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CANCELEMBODIEDOPERATORTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CANCELEMBODIEDOPERATORTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class CancelEmbodiedOperatorTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CancelEmbodiedOperatorTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, CancelEmbodiedOperatorTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    CancelEmbodiedOperatorTaskRequest() = default ;
    CancelEmbodiedOperatorTaskRequest(const CancelEmbodiedOperatorTaskRequest &) = default ;
    CancelEmbodiedOperatorTaskRequest(CancelEmbodiedOperatorTaskRequest &&) = default ;
    CancelEmbodiedOperatorTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CancelEmbodiedOperatorTaskRequest() = default ;
    CancelEmbodiedOperatorTaskRequest& operator=(const CancelEmbodiedOperatorTaskRequest &) = default ;
    CancelEmbodiedOperatorTaskRequest& operator=(CancelEmbodiedOperatorTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->taskId_ == nullptr; };
    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline CancelEmbodiedOperatorTaskRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The unique identifier of the task to be canceled under the current tenant. The format is `opt_` followed by 32 lowercase hexadecimal characters.
    // 
    // This parameter is required.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
