// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPLOADEDHONEYPOTFILEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPLOADEDHONEYPOTFILEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class UploadedHoneyPotFileRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UploadedHoneyPotFileRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FileKey, fileKey_);
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(FileType, fileType_);
      DARABONBA_PTR_TO_JSON(HoneypotImageName, honeypotImageName_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(NodeId, nodeId_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(TemplateExtra, templateExtra_);
    };
    friend void from_json(const Darabonba::Json& j, UploadedHoneyPotFileRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FileKey, fileKey_);
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(FileType, fileType_);
      DARABONBA_PTR_FROM_JSON(HoneypotImageName, honeypotImageName_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(NodeId, nodeId_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(TemplateExtra, templateExtra_);
    };
    UploadedHoneyPotFileRequest() = default ;
    UploadedHoneyPotFileRequest(const UploadedHoneyPotFileRequest &) = default ;
    UploadedHoneyPotFileRequest(UploadedHoneyPotFileRequest &&) = default ;
    UploadedHoneyPotFileRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UploadedHoneyPotFileRequest() = default ;
    UploadedHoneyPotFileRequest& operator=(const UploadedHoneyPotFileRequest &) = default ;
    UploadedHoneyPotFileRequest& operator=(UploadedHoneyPotFileRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileKey_ == nullptr
        && this->fileName_ == nullptr && this->fileType_ == nullptr && this->honeypotImageName_ == nullptr && this->lang_ == nullptr && this->nodeId_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->templateExtra_ == nullptr; };
    // fileKey Field Functions 
    bool hasFileKey() const { return this->fileKey_ != nullptr;};
    void deleteFileKey() { this->fileKey_ = nullptr;};
    inline string getFileKey() const { DARABONBA_PTR_GET_DEFAULT(fileKey_, "") };
    inline UploadedHoneyPotFileRequest& setFileKey(string fileKey) { DARABONBA_PTR_SET_VALUE(fileKey_, fileKey) };


    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline UploadedHoneyPotFileRequest& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // fileType Field Functions 
    bool hasFileType() const { return this->fileType_ != nullptr;};
    void deleteFileType() { this->fileType_ = nullptr;};
    inline string getFileType() const { DARABONBA_PTR_GET_DEFAULT(fileType_, "") };
    inline UploadedHoneyPotFileRequest& setFileType(string fileType) { DARABONBA_PTR_SET_VALUE(fileType_, fileType) };


    // honeypotImageName Field Functions 
    bool hasHoneypotImageName() const { return this->honeypotImageName_ != nullptr;};
    void deleteHoneypotImageName() { this->honeypotImageName_ = nullptr;};
    inline string getHoneypotImageName() const { DARABONBA_PTR_GET_DEFAULT(honeypotImageName_, "") };
    inline UploadedHoneyPotFileRequest& setHoneypotImageName(string honeypotImageName) { DARABONBA_PTR_SET_VALUE(honeypotImageName_, honeypotImageName) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline UploadedHoneyPotFileRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // nodeId Field Functions 
    bool hasNodeId() const { return this->nodeId_ != nullptr;};
    void deleteNodeId() { this->nodeId_ = nullptr;};
    inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
    inline UploadedHoneyPotFileRequest& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline UploadedHoneyPotFileRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // templateExtra Field Functions 
    bool hasTemplateExtra() const { return this->templateExtra_ != nullptr;};
    void deleteTemplateExtra() { this->templateExtra_ = nullptr;};
    inline string getTemplateExtra() const { DARABONBA_PTR_GET_DEFAULT(templateExtra_, "") };
    inline UploadedHoneyPotFileRequest& setTemplateExtra(string templateExtra) { DARABONBA_PTR_SET_VALUE(templateExtra_, templateExtra) };


  protected:
    // The FileKey used to upload the file.
    // > Format: HONEYPOT_FILE/{timestamp}_{custom file name}
    // 
    // You must obtain this value from GetHoneyPotUploadPolicyInfo by using the returned Data.Key. Do not construct this value based on the format. Obtain the upload policy first, use the policy to upload the file, and then call this operation to register the upload result.
    // 
    // This parameter is required.
    shared_ptr<string> fileKey_ {};
    // The name of the uploaded file.
    // 
    // This parameter is required.
    shared_ptr<string> fileName_ {};
    // The type of the file.
    // 
    // This parameter is required.
    shared_ptr<string> fileType_ {};
    // The name of the honeypot image.
    // 
    // To obtain a valid value, call ListAvailableHoneypot and use the HoneypotImageName field in the response.
    // 
    // This parameter is required.
    shared_ptr<string> honeypotImageName_ {};
    // The language type for sending requests and receiving messages. Default value: **zh**. Valid values:
    // 
    // - **zh**: Chinese
    // - **en**: English
    shared_ptr<string> lang_ {};
    // The ID of the honeypot management node.
    // > Call the [ListHoneypotNode](~~ListHoneypotNode~~) operation to obtain this value.
    // Note: This parameter is actually required. If you do not specify this parameter, the API returns InvalidParam(400). Call ListHoneypotNode to obtain a valid NodeId.
    shared_ptr<string> nodeId_ {};
    // The ID of the member account in the resource directory (Alibaba Cloud account).
    // > You can call the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The template prompt for the uploaded file.
    // 
    // This parameter is required.
    shared_ptr<string> templateExtra_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
