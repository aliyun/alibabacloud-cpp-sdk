// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTENABLEDEXTENSIONSFORPROJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTENABLEDEXTENSIONSFORPROJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class ListEnabledExtensionsForProjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEnabledExtensionsForProjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EventCode, eventCode_);
      DARABONBA_PTR_TO_JSON(FileType, fileType_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, ListEnabledExtensionsForProjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EventCode, eventCode_);
      DARABONBA_PTR_FROM_JSON(FileType, fileType_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    ListEnabledExtensionsForProjectRequest() = default ;
    ListEnabledExtensionsForProjectRequest(const ListEnabledExtensionsForProjectRequest &) = default ;
    ListEnabledExtensionsForProjectRequest(ListEnabledExtensionsForProjectRequest &&) = default ;
    ListEnabledExtensionsForProjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEnabledExtensionsForProjectRequest() = default ;
    ListEnabledExtensionsForProjectRequest& operator=(const ListEnabledExtensionsForProjectRequest &) = default ;
    ListEnabledExtensionsForProjectRequest& operator=(ListEnabledExtensionsForProjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->eventCode_ == nullptr
        && this->fileType_ == nullptr && this->projectId_ == nullptr; };
    // eventCode Field Functions 
    bool hasEventCode() const { return this->eventCode_ != nullptr;};
    void deleteEventCode() { this->eventCode_ = nullptr;};
    inline string getEventCode() const { DARABONBA_PTR_GET_DEFAULT(eventCode_, "") };
    inline ListEnabledExtensionsForProjectRequest& setEventCode(string eventCode) { DARABONBA_PTR_SET_VALUE(eventCode_, eventCode) };


    // fileType Field Functions 
    bool hasFileType() const { return this->fileType_ != nullptr;};
    void deleteFileType() { this->fileType_ = nullptr;};
    inline string getFileType() const { DARABONBA_PTR_GET_DEFAULT(fileType_, "") };
    inline ListEnabledExtensionsForProjectRequest& setFileType(string fileType) { DARABONBA_PTR_SET_VALUE(fileType_, fileType) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline ListEnabledExtensionsForProjectRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // The extension point event code. You can obtain it from Extension.BindEventList returned by GetExtension, or see [Extension point event codes](https://www.alibabacloud.com/help/en/dataworks/user-guide/formats-of-event-messages-sent-to-eventbridge).
    // 
    // This parameter is required.
    shared_ptr<string> eventCode_ {};
    // The code type of the file, passed as a string. For example, pass 10 for an ODPS SQL node. If specified, the system filters the extensions based on the file type rules configured for the event. If not specified, file type filtering is skipped. For valid values, see [Node types](https://www.alibabacloud.com/help/en/dataworks/user-guide/dataworks-nodes).
    shared_ptr<string> fileType_ {};
    // The ID of the target workspace. The value must be a positive integer. You can view it in the workspace list in the DataWorks console.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
