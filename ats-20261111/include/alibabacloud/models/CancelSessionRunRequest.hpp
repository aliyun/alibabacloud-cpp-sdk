// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CANCELSESSIONRUNREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CANCELSESSIONRUNREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class CancelSessionRunRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CancelSessionRunRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RunId, runId_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, CancelSessionRunRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RunId, runId_);
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    CancelSessionRunRequest() = default ;
    CancelSessionRunRequest(const CancelSessionRunRequest &) = default ;
    CancelSessionRunRequest(CancelSessionRunRequest &&) = default ;
    CancelSessionRunRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CancelSessionRunRequest() = default ;
    CancelSessionRunRequest& operator=(const CancelSessionRunRequest &) = default ;
    CancelSessionRunRequest& operator=(CancelSessionRunRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->runId_ == nullptr
        && this->sessionId_ == nullptr && this->workspaceId_ == nullptr; };
    // runId Field Functions 
    bool hasRunId() const { return this->runId_ != nullptr;};
    void deleteRunId() { this->runId_ = nullptr;};
    inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
    inline CancelSessionRunRequest& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline CancelSessionRunRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline CancelSessionRunRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 调用方为一轮生成并保存的 UUID。按该轮查询、取消或重试时复用。
    // 
    // This parameter is required.
    shared_ptr<string> runId_ {};
    // CreateSession 返回的 Data.SessionId。
    // 
    // This parameter is required.
    shared_ptr<string> sessionId_ {};
    // 从授权工作空间配置或 ListWorkspaces 取得的 UUID。
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
