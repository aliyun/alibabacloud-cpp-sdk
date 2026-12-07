// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FINISHATTACHMENTSUPLOADTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_FINISHATTACHMENTSUPLOADTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OpenAgent20260801
{
namespace Models
{
  class FinishAttachmentsUploadTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FinishAttachmentsUploadTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(fileExtension, fileExtension_);
      DARABONBA_PTR_TO_JSON(sourceName, sourceName_);
      DARABONBA_PTR_TO_JSON(workspacePath, workspacePath_);
    };
    friend void from_json(const Darabonba::Json& j, FinishAttachmentsUploadTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(fileExtension, fileExtension_);
      DARABONBA_PTR_FROM_JSON(sourceName, sourceName_);
      DARABONBA_PTR_FROM_JSON(workspacePath, workspacePath_);
    };
    FinishAttachmentsUploadTaskRequest() = default ;
    FinishAttachmentsUploadTaskRequest(const FinishAttachmentsUploadTaskRequest &) = default ;
    FinishAttachmentsUploadTaskRequest(FinishAttachmentsUploadTaskRequest &&) = default ;
    FinishAttachmentsUploadTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FinishAttachmentsUploadTaskRequest() = default ;
    FinishAttachmentsUploadTaskRequest& operator=(const FinishAttachmentsUploadTaskRequest &) = default ;
    FinishAttachmentsUploadTaskRequest& operator=(FinishAttachmentsUploadTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileExtension_ == nullptr
        && this->sourceName_ == nullptr && this->workspacePath_ == nullptr; };
    // fileExtension Field Functions 
    bool hasFileExtension() const { return this->fileExtension_ != nullptr;};
    void deleteFileExtension() { this->fileExtension_ = nullptr;};
    inline string getFileExtension() const { DARABONBA_PTR_GET_DEFAULT(fileExtension_, "") };
    inline FinishAttachmentsUploadTaskRequest& setFileExtension(string fileExtension) { DARABONBA_PTR_SET_VALUE(fileExtension_, fileExtension) };


    // sourceName Field Functions 
    bool hasSourceName() const { return this->sourceName_ != nullptr;};
    void deleteSourceName() { this->sourceName_ = nullptr;};
    inline string getSourceName() const { DARABONBA_PTR_GET_DEFAULT(sourceName_, "") };
    inline FinishAttachmentsUploadTaskRequest& setSourceName(string sourceName) { DARABONBA_PTR_SET_VALUE(sourceName_, sourceName) };


    // workspacePath Field Functions 
    bool hasWorkspacePath() const { return this->workspacePath_ != nullptr;};
    void deleteWorkspacePath() { this->workspacePath_ = nullptr;};
    inline string getWorkspacePath() const { DARABONBA_PTR_GET_DEFAULT(workspacePath_, "") };
    inline FinishAttachmentsUploadTaskRequest& setWorkspacePath(string workspacePath) { DARABONBA_PTR_SET_VALUE(workspacePath_, workspacePath) };


  protected:
    // The lowercase file name extension without a leading dot. This value must be the same as the one specified when the upload task is created.
    // 
    // This parameter is required.
    shared_ptr<string> fileExtension_ {};
    // The original file name. Include the file extension.
    // 
    // This parameter is required.
    shared_ptr<string> sourceName_ {};
    // The relative path of the file in the session workspace. This value must be the same as the workspacePath returned when the upload task is created.
    // 
    // This parameter is required.
    shared_ptr<string> workspacePath_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OpenAgent20260801
#endif
