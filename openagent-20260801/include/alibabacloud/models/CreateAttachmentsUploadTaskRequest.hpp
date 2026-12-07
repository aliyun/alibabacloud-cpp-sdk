// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEATTACHMENTSUPLOADTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEATTACHMENTSUPLOADTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OpenAgent20260801
{
namespace Models
{
  class CreateAttachmentsUploadTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAttachmentsUploadTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(fileExtension, fileExtension_);
      DARABONBA_PTR_TO_JSON(sourceName, sourceName_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAttachmentsUploadTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(fileExtension, fileExtension_);
      DARABONBA_PTR_FROM_JSON(sourceName, sourceName_);
    };
    CreateAttachmentsUploadTaskRequest() = default ;
    CreateAttachmentsUploadTaskRequest(const CreateAttachmentsUploadTaskRequest &) = default ;
    CreateAttachmentsUploadTaskRequest(CreateAttachmentsUploadTaskRequest &&) = default ;
    CreateAttachmentsUploadTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAttachmentsUploadTaskRequest() = default ;
    CreateAttachmentsUploadTaskRequest& operator=(const CreateAttachmentsUploadTaskRequest &) = default ;
    CreateAttachmentsUploadTaskRequest& operator=(CreateAttachmentsUploadTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileExtension_ == nullptr
        && this->sourceName_ == nullptr; };
    // fileExtension Field Functions 
    bool hasFileExtension() const { return this->fileExtension_ != nullptr;};
    void deleteFileExtension() { this->fileExtension_ = nullptr;};
    inline string getFileExtension() const { DARABONBA_PTR_GET_DEFAULT(fileExtension_, "") };
    inline CreateAttachmentsUploadTaskRequest& setFileExtension(string fileExtension) { DARABONBA_PTR_SET_VALUE(fileExtension_, fileExtension) };


    // sourceName Field Functions 
    bool hasSourceName() const { return this->sourceName_ != nullptr;};
    void deleteSourceName() { this->sourceName_ = nullptr;};
    inline string getSourceName() const { DARABONBA_PTR_GET_DEFAULT(sourceName_, "") };
    inline CreateAttachmentsUploadTaskRequest& setSourceName(string sourceName) { DARABONBA_PTR_SET_VALUE(sourceName_, sourceName) };


  protected:
    // The lowercase file name extension without a leading dot. Supported image formats include jpg, jpeg, png, bmp, and webp. Supported document and compressed archive formats include md, markdown, pdf, doc, docx, dot, dotx, docm, dotm, rtf, odt, xls, xlsx, xlsm, csv, tsv, ppt, pptx, potx, pptm, potm, ppsm, zip, tar, gz, tgz, bz2, and xz. The actual supported formats are subject to the server-side limits. If the format is not allowed, HTTP 400 (InvalidParameter.FileExtensionNotAllowed) is returned.
    // 
    // This parameter is required.
    shared_ptr<string> fileExtension_ {};
    // The original file name. We recommend that you include the file extension.
    // 
    // This parameter is required.
    shared_ptr<string> sourceName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OpenAgent20260801
#endif
