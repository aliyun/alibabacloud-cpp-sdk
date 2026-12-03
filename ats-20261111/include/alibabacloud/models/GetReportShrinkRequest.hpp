// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETREPORTSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETREPORTSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class GetReportShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetReportShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ReportId, reportId_);
      DARABONBA_PTR_TO_JSON(Revision, revision_);
      DARABONBA_PTR_TO_JSON(TaskRef, taskRefShrink_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetReportShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ReportId, reportId_);
      DARABONBA_PTR_FROM_JSON(Revision, revision_);
      DARABONBA_PTR_FROM_JSON(TaskRef, taskRefShrink_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    GetReportShrinkRequest() = default ;
    GetReportShrinkRequest(const GetReportShrinkRequest &) = default ;
    GetReportShrinkRequest(GetReportShrinkRequest &&) = default ;
    GetReportShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetReportShrinkRequest() = default ;
    GetReportShrinkRequest& operator=(const GetReportShrinkRequest &) = default ;
    GetReportShrinkRequest& operator=(GetReportShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->reportId_ == nullptr
        && this->revision_ == nullptr && this->taskRefShrink_ == nullptr && this->workspaceId_ == nullptr; };
    // reportId Field Functions 
    bool hasReportId() const { return this->reportId_ != nullptr;};
    void deleteReportId() { this->reportId_ = nullptr;};
    inline string getReportId() const { DARABONBA_PTR_GET_DEFAULT(reportId_, "") };
    inline GetReportShrinkRequest& setReportId(string reportId) { DARABONBA_PTR_SET_VALUE(reportId_, reportId) };


    // revision Field Functions 
    bool hasRevision() const { return this->revision_ != nullptr;};
    void deleteRevision() { this->revision_ = nullptr;};
    inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
    inline GetReportShrinkRequest& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


    // taskRefShrink Field Functions 
    bool hasTaskRefShrink() const { return this->taskRefShrink_ != nullptr;};
    void deleteTaskRefShrink() { this->taskRefShrink_ = nullptr;};
    inline string getTaskRefShrink() const { DARABONBA_PTR_GET_DEFAULT(taskRefShrink_, "") };
    inline GetReportShrinkRequest& setTaskRefShrink(string taskRefShrink) { DARABONBA_PTR_SET_VALUE(taskRefShrink_, taskRefShrink) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline GetReportShrinkRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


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
    shared_ptr<string> taskRefShrink_ {};
    // 工作空间 ID。使用目标工作空间的标识，可从 ListWorkspaces 的返回结果获取。
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
