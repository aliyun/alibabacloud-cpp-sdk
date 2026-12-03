// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETESESSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETESESSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class DeleteSessionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteSessionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ExpectedLifecycleETag, expectedLifecycleETag_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteSessionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ExpectedLifecycleETag, expectedLifecycleETag_);
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    DeleteSessionRequest() = default ;
    DeleteSessionRequest(const DeleteSessionRequest &) = default ;
    DeleteSessionRequest(DeleteSessionRequest &&) = default ;
    DeleteSessionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteSessionRequest() = default ;
    DeleteSessionRequest& operator=(const DeleteSessionRequest &) = default ;
    DeleteSessionRequest& operator=(DeleteSessionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->expectedLifecycleETag_ == nullptr
        && this->sessionId_ == nullptr && this->workspaceId_ == nullptr; };
    // expectedLifecycleETag Field Functions 
    bool hasExpectedLifecycleETag() const { return this->expectedLifecycleETag_ != nullptr;};
    void deleteExpectedLifecycleETag() { this->expectedLifecycleETag_ = nullptr;};
    inline string getExpectedLifecycleETag() const { DARABONBA_PTR_GET_DEFAULT(expectedLifecycleETag_, "") };
    inline DeleteSessionRequest& setExpectedLifecycleETag(string expectedLifecycleETag) { DARABONBA_PTR_SET_VALUE(expectedLifecycleETag_, expectedLifecycleETag) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline DeleteSessionRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline DeleteSessionRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // GetSession、ListSessions 或最近一次写入返回的 LifecycleETag（含双引号）。删除时必填。
    // 
    // This parameter is required.
    shared_ptr<string> expectedLifecycleETag_ {};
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
