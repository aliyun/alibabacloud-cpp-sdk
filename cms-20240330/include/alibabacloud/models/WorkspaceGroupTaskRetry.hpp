// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_WORKSPACEGROUPTASKRETRY_HPP_
#define ALIBABACLOUD_MODELS_WORKSPACEGROUPTASKRETRY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class WorkspaceGroupTaskRetry : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const WorkspaceGroupTaskRetry& obj) { 
      DARABONBA_PTR_TO_JSON(accepted, accepted_);
      DARABONBA_PTR_TO_JSON(retryAt, retryAt_);
      DARABONBA_PTR_TO_JSON(taskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, WorkspaceGroupTaskRetry& obj) { 
      DARABONBA_PTR_FROM_JSON(accepted, accepted_);
      DARABONBA_PTR_FROM_JSON(retryAt, retryAt_);
      DARABONBA_PTR_FROM_JSON(taskId, taskId_);
    };
    WorkspaceGroupTaskRetry() = default ;
    WorkspaceGroupTaskRetry(const WorkspaceGroupTaskRetry &) = default ;
    WorkspaceGroupTaskRetry(WorkspaceGroupTaskRetry &&) = default ;
    WorkspaceGroupTaskRetry(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~WorkspaceGroupTaskRetry() = default ;
    WorkspaceGroupTaskRetry& operator=(const WorkspaceGroupTaskRetry &) = default ;
    WorkspaceGroupTaskRetry& operator=(WorkspaceGroupTaskRetry &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accepted_ == nullptr
        && this->retryAt_ == nullptr && this->taskId_ == nullptr; };
    // accepted Field Functions 
    bool hasAccepted() const { return this->accepted_ != nullptr;};
    void deleteAccepted() { this->accepted_ = nullptr;};
    inline bool getAccepted() const { DARABONBA_PTR_GET_DEFAULT(accepted_, false) };
    inline WorkspaceGroupTaskRetry& setAccepted(bool accepted) { DARABONBA_PTR_SET_VALUE(accepted_, accepted) };


    // retryAt Field Functions 
    bool hasRetryAt() const { return this->retryAt_ != nullptr;};
    void deleteRetryAt() { this->retryAt_ = nullptr;};
    inline string getRetryAt() const { DARABONBA_PTR_GET_DEFAULT(retryAt_, "") };
    inline WorkspaceGroupTaskRetry& setRetryAt(string retryAt) { DARABONBA_PTR_SET_VALUE(retryAt_, retryAt) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline WorkspaceGroupTaskRetry& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // true 表示已提前退避时间或已经到期；仍由 worker 正常认领执行。
    shared_ptr<bool> accepted_ {};
    // 数据库记录的 UTC ISO 8601 最早可重试时间。
    shared_ptr<string> retryAt_ {};
    // 被安排重试的当前任务 UUID。
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
