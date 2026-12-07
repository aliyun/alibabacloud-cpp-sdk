// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETEXPORTTRANSFERFILERECORDSRESULTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETEXPORTTRANSFERFILERECORDSRESULTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class GetExportTransferFileRecordsResultRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetExportTransferFileRecordsResultRequest& obj) { 
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, GetExportTransferFileRecordsResultRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    GetExportTransferFileRecordsResultRequest() = default ;
    GetExportTransferFileRecordsResultRequest(const GetExportTransferFileRecordsResultRequest &) = default ;
    GetExportTransferFileRecordsResultRequest(GetExportTransferFileRecordsResultRequest &&) = default ;
    GetExportTransferFileRecordsResultRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetExportTransferFileRecordsResultRequest() = default ;
    GetExportTransferFileRecordsResultRequest& operator=(const GetExportTransferFileRecordsResultRequest &) = default ;
    GetExportTransferFileRecordsResultRequest& operator=(GetExportTransferFileRecordsResultRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->taskId_ == nullptr; };
    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline GetExportTransferFileRecordsResultRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The ID of the file transfer record export task to query.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
