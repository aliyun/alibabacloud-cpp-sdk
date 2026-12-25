// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETERESOURCEREPORTTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETERESOURCEREPORTTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class DeleteResourceReportTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteResourceReportTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ReportTaskUuid, reportTaskUuid_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteResourceReportTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ReportTaskUuid, reportTaskUuid_);
    };
    DeleteResourceReportTaskRequest() = default ;
    DeleteResourceReportTaskRequest(const DeleteResourceReportTaskRequest &) = default ;
    DeleteResourceReportTaskRequest(DeleteResourceReportTaskRequest &&) = default ;
    DeleteResourceReportTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteResourceReportTaskRequest() = default ;
    DeleteResourceReportTaskRequest& operator=(const DeleteResourceReportTaskRequest &) = default ;
    DeleteResourceReportTaskRequest& operator=(DeleteResourceReportTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->regionId_ == nullptr
        && this->reportTaskUuid_ == nullptr; };
    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DeleteResourceReportTaskRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // reportTaskUuid Field Functions 
    bool hasReportTaskUuid() const { return this->reportTaskUuid_ != nullptr;};
    void deleteReportTaskUuid() { this->reportTaskUuid_ = nullptr;};
    inline string getReportTaskUuid() const { DARABONBA_PTR_GET_DEFAULT(reportTaskUuid_, "") };
    inline DeleteResourceReportTaskRequest& setReportTaskUuid(string reportTaskUuid) { DARABONBA_PTR_SET_VALUE(reportTaskUuid_, reportTaskUuid) };


  protected:
    shared_ptr<string> regionId_ {};
    // The UUID of the resource report task to delete.
    // 
    // This parameter is required.
    shared_ptr<string> reportTaskUuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
