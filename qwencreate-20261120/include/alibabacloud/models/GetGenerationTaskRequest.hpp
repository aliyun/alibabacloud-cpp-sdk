// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGENERATIONTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETGENERATIONTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenCreate20261120
{
namespace Models
{
  class GetGenerationTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGenerationTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(taskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, GetGenerationTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(taskId, taskId_);
    };
    GetGenerationTaskRequest() = default ;
    GetGenerationTaskRequest(const GetGenerationTaskRequest &) = default ;
    GetGenerationTaskRequest(GetGenerationTaskRequest &&) = default ;
    GetGenerationTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGenerationTaskRequest() = default ;
    GetGenerationTaskRequest& operator=(const GetGenerationTaskRequest &) = default ;
    GetGenerationTaskRequest& operator=(GetGenerationTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->taskId_ == nullptr; };
    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline GetGenerationTaskRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The ID of the task to query. Obtain this value from the data.taskId field returned by the CreateVideoTask or CreateViralReplicaTask operation. This parameter is passed once as a URL query parameter. You can only query tasks that belong to the Alibaba Cloud account.
    // 
    // This parameter is required.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenCreate20261120
#endif
