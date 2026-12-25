// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETINVENTORYEXPORTTASKSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETINVENTORYEXPORTTASKSTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class GetInventoryExportTaskStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetInventoryExportTaskStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ExportTaskId, exportTaskId_);
    };
    friend void from_json(const Darabonba::Json& j, GetInventoryExportTaskStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ExportTaskId, exportTaskId_);
    };
    GetInventoryExportTaskStatusRequest() = default ;
    GetInventoryExportTaskStatusRequest(const GetInventoryExportTaskStatusRequest &) = default ;
    GetInventoryExportTaskStatusRequest(GetInventoryExportTaskStatusRequest &&) = default ;
    GetInventoryExportTaskStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetInventoryExportTaskStatusRequest() = default ;
    GetInventoryExportTaskStatusRequest& operator=(const GetInventoryExportTaskStatusRequest &) = default ;
    GetInventoryExportTaskStatusRequest& operator=(GetInventoryExportTaskStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->exportTaskId_ == nullptr; };
    // exportTaskId Field Functions 
    bool hasExportTaskId() const { return this->exportTaskId_ != nullptr;};
    void deleteExportTaskId() { this->exportTaskId_ = nullptr;};
    inline int64_t getExportTaskId() const { DARABONBA_PTR_GET_DEFAULT(exportTaskId_, 0L) };
    inline GetInventoryExportTaskStatusRequest& setExportTaskId(int64_t exportTaskId) { DARABONBA_PTR_SET_VALUE(exportTaskId_, exportTaskId) };


  protected:
    // The ID of the asynchronous export task, which is returned by AsyncExportInventoryKnowledge or AsyncExportInventoryAsset.
    // 
    // This parameter is required.
    shared_ptr<int64_t> exportTaskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
