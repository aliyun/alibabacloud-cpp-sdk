// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEUPLOADOSSFILEJOBSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEUPLOADOSSFILEJOBSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class CreateUploadOSSFileJobShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateUploadOSSFileJobShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(FileSource, fileSource_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
      DARABONBA_PTR_TO_JSON(UploadTarget, uploadTargetShrink_);
    };
    friend void from_json(const Darabonba::Json& j, CreateUploadOSSFileJobShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(FileSource, fileSource_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
      DARABONBA_PTR_FROM_JSON(UploadTarget, uploadTargetShrink_);
    };
    CreateUploadOSSFileJobShrinkRequest() = default ;
    CreateUploadOSSFileJobShrinkRequest(const CreateUploadOSSFileJobShrinkRequest &) = default ;
    CreateUploadOSSFileJobShrinkRequest(CreateUploadOSSFileJobShrinkRequest &&) = default ;
    CreateUploadOSSFileJobShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateUploadOSSFileJobShrinkRequest() = default ;
    CreateUploadOSSFileJobShrinkRequest& operator=(const CreateUploadOSSFileJobShrinkRequest &) = default ;
    CreateUploadOSSFileJobShrinkRequest& operator=(CreateUploadOSSFileJobShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileName_ == nullptr
        && this->fileSource_ == nullptr && this->tid_ == nullptr && this->uploadTargetShrink_ == nullptr; };
    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline CreateUploadOSSFileJobShrinkRequest& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // fileSource Field Functions 
    bool hasFileSource() const { return this->fileSource_ != nullptr;};
    void deleteFileSource() { this->fileSource_ = nullptr;};
    inline string getFileSource() const { DARABONBA_PTR_GET_DEFAULT(fileSource_, "") };
    inline CreateUploadOSSFileJobShrinkRequest& setFileSource(string fileSource) { DARABONBA_PTR_SET_VALUE(fileSource_, fileSource) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline int64_t getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, 0L) };
    inline CreateUploadOSSFileJobShrinkRequest& setTid(int64_t tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


    // uploadTargetShrink Field Functions 
    bool hasUploadTargetShrink() const { return this->uploadTargetShrink_ != nullptr;};
    void deleteUploadTargetShrink() { this->uploadTargetShrink_ = nullptr;};
    inline string getUploadTargetShrink() const { DARABONBA_PTR_GET_DEFAULT(uploadTargetShrink_, "") };
    inline CreateUploadOSSFileJobShrinkRequest& setUploadTargetShrink(string uploadTargetShrink) { DARABONBA_PTR_SET_VALUE(uploadTargetShrink_, uploadTargetShrink) };


  protected:
    // The file name.
    // > The file name must end with .txt or .sql, such as test.txt.
    // 
    // This parameter is required.
    shared_ptr<string> fileName_ {};
    // The purpose of uploading the attachment. Valid values:
    // - **datacorrect**: data change ticket
    // - **order_info_attachment**: ticket attachment
    // - **big-file**: batch data import
    // - **sqlreview**: SQL review
    // 
    // This parameter is required.
    shared_ptr<string> fileSource_ {};
    // The tenant ID.
    // > You can obtain the tenant ID by moving the pointer over the profile picture in the upper-right corner of the console. For more information, see [View tenant information](https://help.aliyun.com/document_detail/181330.html).
    shared_ptr<int64_t> tid_ {};
    // The OSS information.
    // 
    // This parameter is required.
    shared_ptr<string> uploadTargetShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
