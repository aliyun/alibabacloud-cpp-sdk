// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETREPORTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETREPORTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class GetReportRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetReportRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ReportId, reportId_);
      DARABONBA_PTR_TO_JSON(Revision, revision_);
      DARABONBA_PTR_TO_JSON(TaskRef, taskRef_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetReportRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ReportId, reportId_);
      DARABONBA_PTR_FROM_JSON(Revision, revision_);
      DARABONBA_PTR_FROM_JSON(TaskRef, taskRef_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    GetReportRequest() = default ;
    GetReportRequest(const GetReportRequest &) = default ;
    GetReportRequest(GetReportRequest &&) = default ;
    GetReportRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetReportRequest() = default ;
    GetReportRequest& operator=(const GetReportRequest &) = default ;
    GetReportRequest& operator=(GetReportRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TaskRef : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TaskRef& obj) { 
        DARABONBA_PTR_TO_JSON(BusinessTaskId, businessTaskId_);
        DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, TaskRef& obj) { 
        DARABONBA_PTR_FROM_JSON(BusinessTaskId, businessTaskId_);
        DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      TaskRef() = default ;
      TaskRef(const TaskRef &) = default ;
      TaskRef(TaskRef &&) = default ;
      TaskRef(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TaskRef() = default ;
      TaskRef& operator=(const TaskRef &) = default ;
      TaskRef& operator=(TaskRef &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->businessTaskId_ == nullptr
        && this->conversationId_ == nullptr && this->id_ == nullptr && this->type_ == nullptr; };
      // businessTaskId Field Functions 
      bool hasBusinessTaskId() const { return this->businessTaskId_ != nullptr;};
      void deleteBusinessTaskId() { this->businessTaskId_ = nullptr;};
      inline string getBusinessTaskId() const { DARABONBA_PTR_GET_DEFAULT(businessTaskId_, "") };
      inline TaskRef& setBusinessTaskId(string businessTaskId) { DARABONBA_PTR_SET_VALUE(businessTaskId_, businessTaskId) };


      // conversationId Field Functions 
      bool hasConversationId() const { return this->conversationId_ != nullptr;};
      void deleteConversationId() { this->conversationId_ = nullptr;};
      inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
      inline TaskRef& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline TaskRef& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline TaskRef& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // 业务任务 ID。
      shared_ptr<string> businessTaskId_ {};
      // 对话 ID。
      shared_ptr<string> conversationId_ {};
      // 所引用资源的标识，须与引用类型匹配。
      // 
      // This parameter is required.
      shared_ptr<string> id_ {};
      // 类型。
      // 
      // This parameter is required.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->reportId_ == nullptr
        && this->revision_ == nullptr && this->taskRef_ == nullptr && this->workspaceId_ == nullptr; };
    // reportId Field Functions 
    bool hasReportId() const { return this->reportId_ != nullptr;};
    void deleteReportId() { this->reportId_ = nullptr;};
    inline string getReportId() const { DARABONBA_PTR_GET_DEFAULT(reportId_, "") };
    inline GetReportRequest& setReportId(string reportId) { DARABONBA_PTR_SET_VALUE(reportId_, reportId) };


    // revision Field Functions 
    bool hasRevision() const { return this->revision_ != nullptr;};
    void deleteRevision() { this->revision_ = nullptr;};
    inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
    inline GetReportRequest& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


    // taskRef Field Functions 
    bool hasTaskRef() const { return this->taskRef_ != nullptr;};
    void deleteTaskRef() { this->taskRef_ = nullptr;};
    inline const GetReportRequest::TaskRef & getTaskRef() const { DARABONBA_PTR_GET_CONST(taskRef_, GetReportRequest::TaskRef) };
    inline GetReportRequest::TaskRef getTaskRef() { DARABONBA_PTR_GET(taskRef_, GetReportRequest::TaskRef) };
    inline GetReportRequest& setTaskRef(const GetReportRequest::TaskRef & taskRef) { DARABONBA_PTR_SET_VALUE(taskRef_, taskRef) };
    inline GetReportRequest& setTaskRef(GetReportRequest::TaskRef && taskRef) { DARABONBA_PTR_SET_RVALUE(taskRef_, taskRef) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline GetReportRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 报告 ID。
    // 
    // This parameter is required.
    shared_ptr<string> reportId_ {};
    // 修订版本。
    shared_ptr<int64_t> revision_ {};
    // 任务引用。
    // 
    // This parameter is required.
    shared_ptr<GetReportRequest::TaskRef> taskRef_ {};
    // 工作空间 ID。使用目标工作空间的标识，可从 ListWorkspaces 的返回结果获取。
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
