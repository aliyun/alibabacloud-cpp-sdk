// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESESSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATESESSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class UpdateSessionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSessionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Archived, archived_);
      DARABONBA_PTR_TO_JSON(ExpectedLifecycleETag, expectedLifecycleETag_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(Title, title_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSessionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Archived, archived_);
      DARABONBA_PTR_FROM_JSON(ExpectedLifecycleETag, expectedLifecycleETag_);
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(Title, title_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    UpdateSessionRequest() = default ;
    UpdateSessionRequest(const UpdateSessionRequest &) = default ;
    UpdateSessionRequest(UpdateSessionRequest &&) = default ;
    UpdateSessionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSessionRequest() = default ;
    UpdateSessionRequest& operator=(const UpdateSessionRequest &) = default ;
    UpdateSessionRequest& operator=(UpdateSessionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->archived_ == nullptr
        && this->expectedLifecycleETag_ == nullptr && this->sessionId_ == nullptr && this->title_ == nullptr && this->workspaceId_ == nullptr; };
    // archived Field Functions 
    bool hasArchived() const { return this->archived_ != nullptr;};
    void deleteArchived() { this->archived_ = nullptr;};
    inline bool getArchived() const { DARABONBA_PTR_GET_DEFAULT(archived_, false) };
    inline UpdateSessionRequest& setArchived(bool archived) { DARABONBA_PTR_SET_VALUE(archived_, archived) };


    // expectedLifecycleETag Field Functions 
    bool hasExpectedLifecycleETag() const { return this->expectedLifecycleETag_ != nullptr;};
    void deleteExpectedLifecycleETag() { this->expectedLifecycleETag_ = nullptr;};
    inline string getExpectedLifecycleETag() const { DARABONBA_PTR_GET_DEFAULT(expectedLifecycleETag_, "") };
    inline UpdateSessionRequest& setExpectedLifecycleETag(string expectedLifecycleETag) { DARABONBA_PTR_SET_VALUE(expectedLifecycleETag_, expectedLifecycleETag) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline UpdateSessionRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline UpdateSessionRequest& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline UpdateSessionRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // true 归档，false 取消归档。与 Title 恰选一项，须携带 ExpectedLifecycleETag。
    shared_ptr<bool> archived_ {};
    // GetSession、ListSessions 或最近一次写入返回的 LifecycleETag（含双引号）。传 Archived 时必填，仅改 Title 时省略。
    shared_ptr<string> expectedLifecycleETag_ {};
    // CreateSession 返回的 Data.SessionId。
    // 
    // This parameter is required.
    shared_ptr<string> sessionId_ {};
    // 新标题，1–40 个可读字符，与 Archived 恰选一项。
    shared_ptr<string> title_ {};
    // 从授权工作空间配置或 ListWorkspaces 取得的 UUID。
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
