// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSESSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSESSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class GetSessionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSessionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MessageLimit, messageLimit_);
      DARABONBA_PTR_TO_JSON(RunId, runId_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSessionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MessageLimit, messageLimit_);
      DARABONBA_PTR_FROM_JSON(RunId, runId_);
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    GetSessionRequest() = default ;
    GetSessionRequest(const GetSessionRequest &) = default ;
    GetSessionRequest(GetSessionRequest &&) = default ;
    GetSessionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSessionRequest() = default ;
    GetSessionRequest& operator=(const GetSessionRequest &) = default ;
    GetSessionRequest& operator=(GetSessionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->messageLimit_ == nullptr
        && this->runId_ == nullptr && this->sessionId_ == nullptr && this->workspaceId_ == nullptr; };
    // messageLimit Field Functions 
    bool hasMessageLimit() const { return this->messageLimit_ != nullptr;};
    void deleteMessageLimit() { this->messageLimit_ = nullptr;};
    inline int32_t getMessageLimit() const { DARABONBA_PTR_GET_DEFAULT(messageLimit_, 0) };
    inline GetSessionRequest& setMessageLimit(int32_t messageLimit) { DARABONBA_PTR_SET_VALUE(messageLimit_, messageLimit) };


    // runId Field Functions 
    bool hasRunId() const { return this->runId_ != nullptr;};
    void deleteRunId() { this->runId_ = nullptr;};
    inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
    inline GetSessionRequest& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline GetSessionRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline GetSessionRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 快照的近期消息条数，1–100，默认为 20。
    shared_ptr<int32_t> messageLimit_ {};
    // 调用方为一轮生成并保存的 UUID。按该轮查询、取消或重试时复用。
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
