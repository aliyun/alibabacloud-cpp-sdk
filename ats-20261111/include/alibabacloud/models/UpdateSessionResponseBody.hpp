// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESESSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATESESSIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class UpdateSessionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSessionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSessionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    UpdateSessionResponseBody() = default ;
    UpdateSessionResponseBody(const UpdateSessionResponseBody &) = default ;
    UpdateSessionResponseBody(UpdateSessionResponseBody &&) = default ;
    UpdateSessionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSessionResponseBody() = default ;
    UpdateSessionResponseBody& operator=(const UpdateSessionResponseBody &) = default ;
    UpdateSessionResponseBody& operator=(UpdateSessionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Archived, archived_);
        DARABONBA_PTR_TO_JSON(ArchivedAt, archivedAt_);
        DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
        DARABONBA_PTR_TO_JSON(LifecycleETag, lifecycleETag_);
        DARABONBA_PTR_TO_JSON(Revision, revision_);
        DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
        DARABONBA_PTR_TO_JSON(Title, title_);
        DARABONBA_PTR_TO_JSON(UpdatedAt, updatedAt_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Archived, archived_);
        DARABONBA_PTR_FROM_JSON(ArchivedAt, archivedAt_);
        DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(LifecycleETag, lifecycleETag_);
        DARABONBA_PTR_FROM_JSON(Revision, revision_);
        DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
        DARABONBA_PTR_FROM_JSON(Title, title_);
        DARABONBA_PTR_FROM_JSON(UpdatedAt, updatedAt_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->archived_ == nullptr
        && this->archivedAt_ == nullptr && this->createdAt_ == nullptr && this->lifecycleETag_ == nullptr && this->revision_ == nullptr && this->sessionId_ == nullptr
        && this->title_ == nullptr && this->updatedAt_ == nullptr; };
      // archived Field Functions 
      bool hasArchived() const { return this->archived_ != nullptr;};
      void deleteArchived() { this->archived_ = nullptr;};
      inline bool getArchived() const { DARABONBA_PTR_GET_DEFAULT(archived_, false) };
      inline Data& setArchived(bool archived) { DARABONBA_PTR_SET_VALUE(archived_, archived) };


      // archivedAt Field Functions 
      bool hasArchivedAt() const { return this->archivedAt_ != nullptr;};
      void deleteArchivedAt() { this->archivedAt_ = nullptr;};
      inline string getArchivedAt() const { DARABONBA_PTR_GET_DEFAULT(archivedAt_, "") };
      inline Data& setArchivedAt(string archivedAt) { DARABONBA_PTR_SET_VALUE(archivedAt_, archivedAt) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Data& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // lifecycleETag Field Functions 
      bool hasLifecycleETag() const { return this->lifecycleETag_ != nullptr;};
      void deleteLifecycleETag() { this->lifecycleETag_ = nullptr;};
      inline string getLifecycleETag() const { DARABONBA_PTR_GET_DEFAULT(lifecycleETag_, "") };
      inline Data& setLifecycleETag(string lifecycleETag) { DARABONBA_PTR_SET_VALUE(lifecycleETag_, lifecycleETag) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
      inline Data& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


      // sessionId Field Functions 
      bool hasSessionId() const { return this->sessionId_ != nullptr;};
      void deleteSessionId() { this->sessionId_ = nullptr;};
      inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
      inline Data& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline Data& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Data& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    protected:
      // 是否归档。
      // 
      // This parameter is required.
      shared_ptr<bool> archived_ {};
      // 会话归档时间。仅在已归档且有时间记录时返回。
      shared_ptr<string> archivedAt_ {};
      // 创建时刻，示例使用 ISO 8601 格式。
      // 
      // This parameter is required.
      shared_ptr<string> createdAt_ {};
      // 当前生命周期版本标签。归档或删除前原样回传，保留标签内的引号。
      // 
      // This parameter is required.
      shared_ptr<string> lifecycleETag_ {};
      // 修订版本。
      // 
      // This parameter is required.
      shared_ptr<int64_t> revision_ {};
      // 会话 ID。
      // 
      // This parameter is required.
      shared_ptr<string> sessionId_ {};
      // 标题。
      // 
      // This parameter is required.
      shared_ptr<string> title_ {};
      // 更新时刻，示例使用 ISO 8601 格式。
      // 
      // This parameter is required.
      shared_ptr<string> updatedAt_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const UpdateSessionResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, UpdateSessionResponseBody::Data) };
    inline UpdateSessionResponseBody::Data getData() { DARABONBA_PTR_GET(data_, UpdateSessionResponseBody::Data) };
    inline UpdateSessionResponseBody& setData(const UpdateSessionResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline UpdateSessionResponseBody& setData(UpdateSessionResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateSessionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // 本次操作返回的业务数据，字段含义见下级参数。
    // 
    // This parameter is required.
    shared_ptr<UpdateSessionResponseBody::Data> data_ {};
    // 请求的唯一标识，可用于定位本次调用。
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
