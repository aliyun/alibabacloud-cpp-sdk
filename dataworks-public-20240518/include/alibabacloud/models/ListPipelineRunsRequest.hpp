// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPIPELINERUNSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTPIPELINERUNSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class ListPipelineRunsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListPipelineRunsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Creator, creator_);
      DARABONBA_PTR_TO_JSON(ModifyTimeFrom, modifyTimeFrom_);
      DARABONBA_PTR_TO_JSON(ModifyTimeTo, modifyTimeTo_);
      DARABONBA_PTR_TO_JSON(ObjectId, objectId_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, ListPipelineRunsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Creator, creator_);
      DARABONBA_PTR_FROM_JSON(ModifyTimeFrom, modifyTimeFrom_);
      DARABONBA_PTR_FROM_JSON(ModifyTimeTo, modifyTimeTo_);
      DARABONBA_PTR_FROM_JSON(ObjectId, objectId_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    ListPipelineRunsRequest() = default ;
    ListPipelineRunsRequest(const ListPipelineRunsRequest &) = default ;
    ListPipelineRunsRequest(ListPipelineRunsRequest &&) = default ;
    ListPipelineRunsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListPipelineRunsRequest() = default ;
    ListPipelineRunsRequest& operator=(const ListPipelineRunsRequest &) = default ;
    ListPipelineRunsRequest& operator=(ListPipelineRunsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->creator_ == nullptr
        && this->modifyTimeFrom_ == nullptr && this->modifyTimeTo_ == nullptr && this->objectId_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr
        && this->projectId_ == nullptr && this->status_ == nullptr; };
    // creator Field Functions 
    bool hasCreator() const { return this->creator_ != nullptr;};
    void deleteCreator() { this->creator_ = nullptr;};
    inline string getCreator() const { DARABONBA_PTR_GET_DEFAULT(creator_, "") };
    inline ListPipelineRunsRequest& setCreator(string creator) { DARABONBA_PTR_SET_VALUE(creator_, creator) };


    // modifyTimeFrom Field Functions 
    bool hasModifyTimeFrom() const { return this->modifyTimeFrom_ != nullptr;};
    void deleteModifyTimeFrom() { this->modifyTimeFrom_ = nullptr;};
    inline int64_t getModifyTimeFrom() const { DARABONBA_PTR_GET_DEFAULT(modifyTimeFrom_, 0L) };
    inline ListPipelineRunsRequest& setModifyTimeFrom(int64_t modifyTimeFrom) { DARABONBA_PTR_SET_VALUE(modifyTimeFrom_, modifyTimeFrom) };


    // modifyTimeTo Field Functions 
    bool hasModifyTimeTo() const { return this->modifyTimeTo_ != nullptr;};
    void deleteModifyTimeTo() { this->modifyTimeTo_ = nullptr;};
    inline int64_t getModifyTimeTo() const { DARABONBA_PTR_GET_DEFAULT(modifyTimeTo_, 0L) };
    inline ListPipelineRunsRequest& setModifyTimeTo(int64_t modifyTimeTo) { DARABONBA_PTR_SET_VALUE(modifyTimeTo_, modifyTimeTo) };


    // objectId Field Functions 
    bool hasObjectId() const { return this->objectId_ != nullptr;};
    void deleteObjectId() { this->objectId_ = nullptr;};
    inline string getObjectId() const { DARABONBA_PTR_GET_DEFAULT(objectId_, "") };
    inline ListPipelineRunsRequest& setObjectId(string objectId) { DARABONBA_PTR_SET_VALUE(objectId_, objectId) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListPipelineRunsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListPipelineRunsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline ListPipelineRunsRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListPipelineRunsRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The creator of the deployment pipeline. This parameter is used as a filter condition.
    shared_ptr<string> creator_ {};
    // The lower bound of the last update time of the pipeline. The value is a UNIX timestamp in milliseconds and is inclusive. You can specify only the lower bound. If you do not specify this parameter, the lower bound is not limited. If you specify both this parameter and ModifyTimeTo, the value of this parameter must be less than or equal to the value of ModifyTimeTo. This parameter is used to filter the last update time of the pipeline and does not indicate the exact time of the production offline event.
    shared_ptr<int64_t> modifyTimeFrom_ {};
    // The upper bound of the last update time of the pipeline. The value is a UNIX timestamp in milliseconds and is inclusive. You can specify only the upper bound. If you do not specify this parameter, the upper bound is not limited. If you specify both this parameter and ModifyTimeFrom, the value of this parameter must be greater than or equal to the value of ModifyTimeFrom. This parameter is used to filter the last update time of the pipeline and does not indicate the exact time of the production offline event.
    shared_ptr<int64_t> modifyTimeTo_ {};
    // The ID of the deployment object.
    shared_ptr<string> objectId_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Default value: 10. Maximum value: 100.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the DataWorks workspace. You can log on to the [DataWorks console](https://workbench.data.aliyun.com/console) and go to the Workspace Management page to obtain the ID.
    // 
    // This parameter specifies the DataWorks workspace in which you invoke the current API.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
    // The current status of the deployment pipeline. This parameter is used as a filter condition.
    // 
    // Valid values:
    // 
    // - Init: The pipeline is initialized.
    // - Running: The pipeline is running.
    // - Success: The pipeline succeeded.
    // - Fail: The pipeline failed.
    // - Termination: The pipeline is terminated.
    // - Cancel: The pipeline is canceled.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
