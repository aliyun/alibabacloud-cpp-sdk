// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYWEBLOCKUPDATECONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYWEBLOCKUPDATECONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyWebLockUpdateConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyWebLockUpdateConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DefenceMode, defenceMode_);
      DARABONBA_PTR_TO_JSON(Dir, dir_);
      DARABONBA_PTR_TO_JSON(ExclusiveDir, exclusiveDir_);
      DARABONBA_PTR_TO_JSON(ExclusiveFile, exclusiveFile_);
      DARABONBA_PTR_TO_JSON(ExclusiveFileType, exclusiveFileType_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(InclusiveFile, inclusiveFile_);
      DARABONBA_PTR_TO_JSON(InclusiveFileType, inclusiveFileType_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(LocalBackupDir, localBackupDir_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_TO_JSON(Uuid, uuid_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyWebLockUpdateConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DefenceMode, defenceMode_);
      DARABONBA_PTR_FROM_JSON(Dir, dir_);
      DARABONBA_PTR_FROM_JSON(ExclusiveDir, exclusiveDir_);
      DARABONBA_PTR_FROM_JSON(ExclusiveFile, exclusiveFile_);
      DARABONBA_PTR_FROM_JSON(ExclusiveFileType, exclusiveFileType_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(InclusiveFile, inclusiveFile_);
      DARABONBA_PTR_FROM_JSON(InclusiveFileType, inclusiveFileType_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(LocalBackupDir, localBackupDir_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_FROM_JSON(Uuid, uuid_);
    };
    ModifyWebLockUpdateConfigRequest() = default ;
    ModifyWebLockUpdateConfigRequest(const ModifyWebLockUpdateConfigRequest &) = default ;
    ModifyWebLockUpdateConfigRequest(ModifyWebLockUpdateConfigRequest &&) = default ;
    ModifyWebLockUpdateConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyWebLockUpdateConfigRequest() = default ;
    ModifyWebLockUpdateConfigRequest& operator=(const ModifyWebLockUpdateConfigRequest &) = default ;
    ModifyWebLockUpdateConfigRequest& operator=(ModifyWebLockUpdateConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->defenceMode_ == nullptr
        && this->dir_ == nullptr && this->exclusiveDir_ == nullptr && this->exclusiveFile_ == nullptr && this->exclusiveFileType_ == nullptr && this->id_ == nullptr
        && this->inclusiveFile_ == nullptr && this->inclusiveFileType_ == nullptr && this->lang_ == nullptr && this->localBackupDir_ == nullptr && this->mode_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->sourceIp_ == nullptr && this->uuid_ == nullptr; };
    // defenceMode Field Functions 
    bool hasDefenceMode() const { return this->defenceMode_ != nullptr;};
    void deleteDefenceMode() { this->defenceMode_ = nullptr;};
    inline string getDefenceMode() const { DARABONBA_PTR_GET_DEFAULT(defenceMode_, "") };
    inline ModifyWebLockUpdateConfigRequest& setDefenceMode(string defenceMode) { DARABONBA_PTR_SET_VALUE(defenceMode_, defenceMode) };


    // dir Field Functions 
    bool hasDir() const { return this->dir_ != nullptr;};
    void deleteDir() { this->dir_ = nullptr;};
    inline string getDir() const { DARABONBA_PTR_GET_DEFAULT(dir_, "") };
    inline ModifyWebLockUpdateConfigRequest& setDir(string dir) { DARABONBA_PTR_SET_VALUE(dir_, dir) };


    // exclusiveDir Field Functions 
    bool hasExclusiveDir() const { return this->exclusiveDir_ != nullptr;};
    void deleteExclusiveDir() { this->exclusiveDir_ = nullptr;};
    inline string getExclusiveDir() const { DARABONBA_PTR_GET_DEFAULT(exclusiveDir_, "") };
    inline ModifyWebLockUpdateConfigRequest& setExclusiveDir(string exclusiveDir) { DARABONBA_PTR_SET_VALUE(exclusiveDir_, exclusiveDir) };


    // exclusiveFile Field Functions 
    bool hasExclusiveFile() const { return this->exclusiveFile_ != nullptr;};
    void deleteExclusiveFile() { this->exclusiveFile_ = nullptr;};
    inline string getExclusiveFile() const { DARABONBA_PTR_GET_DEFAULT(exclusiveFile_, "") };
    inline ModifyWebLockUpdateConfigRequest& setExclusiveFile(string exclusiveFile) { DARABONBA_PTR_SET_VALUE(exclusiveFile_, exclusiveFile) };


    // exclusiveFileType Field Functions 
    bool hasExclusiveFileType() const { return this->exclusiveFileType_ != nullptr;};
    void deleteExclusiveFileType() { this->exclusiveFileType_ = nullptr;};
    inline string getExclusiveFileType() const { DARABONBA_PTR_GET_DEFAULT(exclusiveFileType_, "") };
    inline ModifyWebLockUpdateConfigRequest& setExclusiveFileType(string exclusiveFileType) { DARABONBA_PTR_SET_VALUE(exclusiveFileType_, exclusiveFileType) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int32_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0) };
    inline ModifyWebLockUpdateConfigRequest& setId(int32_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // inclusiveFile Field Functions 
    bool hasInclusiveFile() const { return this->inclusiveFile_ != nullptr;};
    void deleteInclusiveFile() { this->inclusiveFile_ = nullptr;};
    inline string getInclusiveFile() const { DARABONBA_PTR_GET_DEFAULT(inclusiveFile_, "") };
    inline ModifyWebLockUpdateConfigRequest& setInclusiveFile(string inclusiveFile) { DARABONBA_PTR_SET_VALUE(inclusiveFile_, inclusiveFile) };


    // inclusiveFileType Field Functions 
    bool hasInclusiveFileType() const { return this->inclusiveFileType_ != nullptr;};
    void deleteInclusiveFileType() { this->inclusiveFileType_ = nullptr;};
    inline string getInclusiveFileType() const { DARABONBA_PTR_GET_DEFAULT(inclusiveFileType_, "") };
    inline ModifyWebLockUpdateConfigRequest& setInclusiveFileType(string inclusiveFileType) { DARABONBA_PTR_SET_VALUE(inclusiveFileType_, inclusiveFileType) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ModifyWebLockUpdateConfigRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // localBackupDir Field Functions 
    bool hasLocalBackupDir() const { return this->localBackupDir_ != nullptr;};
    void deleteLocalBackupDir() { this->localBackupDir_ = nullptr;};
    inline string getLocalBackupDir() const { DARABONBA_PTR_GET_DEFAULT(localBackupDir_, "") };
    inline ModifyWebLockUpdateConfigRequest& setLocalBackupDir(string localBackupDir) { DARABONBA_PTR_SET_VALUE(localBackupDir_, localBackupDir) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline ModifyWebLockUpdateConfigRequest& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ModifyWebLockUpdateConfigRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline ModifyWebLockUpdateConfigRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


    // uuid Field Functions 
    bool hasUuid() const { return this->uuid_ != nullptr;};
    void deleteUuid() { this->uuid_ = nullptr;};
    inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
    inline ModifyWebLockUpdateConfigRequest& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


  protected:
    // The defense mode. Valid values:
    // 
    // - **block**: block
    // - **audit**: alert
    // 
    // This parameter is required.
    shared_ptr<string> defenceMode_ {};
    // The protected directory, which is the full path of the directory that you want to protect.
    // 
    // This parameter is required.
    shared_ptr<string> dir_ {};
    // The directory that does not require web tamper-proofing (namely, the excluded directory).
    // > If you set the defense pattern **Mode** to **blacklist**, you must configure this parameter.
    shared_ptr<string> exclusiveDir_ {};
    // The files that do not require web tamper-proofing (namely, the excluded files).
    // > If you set the defense pattern **Mode** to **blacklist**, you must configure this parameter.
    shared_ptr<string> exclusiveFile_ {};
    // The file types that do not require web tamper-proofing (namely, the excluded file types). Separate multiple file types with semicolons. Valid values:
    // - php
    // - jsp
    // - asp
    // - aspx
    // - js
    // - cgi
    // - html
    // - htm
    // - xml
    // - shtml
    // - shtm
    // - jpg
    // - gif
    // - png
    // 
    // > If you set the defense pattern **Mode** to **blacklist**, you must configure this parameter.
    shared_ptr<string> exclusiveFileType_ {};
    // The ID of the protected directory configuration that you want to modify.
    // > You can call the [DescribeWebLockConfigList](~~DescribeWebLockConfigList~~) operation to obtain the ID of the protected directory.
    // 
    // This parameter is required.
    shared_ptr<int32_t> id_ {};
    // The files that require protection.
    // > If you set the defense pattern **Mode** to **whitelist**, you must configure this parameter.
    shared_ptr<string> inclusiveFile_ {};
    // The file types that require web tamper-proofing. Separate multiple file types with semicolons. Valid values:
    // - php
    // - jsp
    // - asp
    // - aspx
    // - js
    // - cgi
    // - html
    // - htm
    // - xml
    // - shtml
    // - shtm
    // - jpg
    // - gif
    // - png
    // 
    // > If you set the defense pattern **Mode** to **whitelist**, you must configure this parameter.
    shared_ptr<string> inclusiveFileType_ {};
    // The language of the request and response. Valid values:
    // - **zh**: Chinese
    // - **en**: English
    shared_ptr<string> lang_ {};
    // The local backup path used to securely back up the protected directory.  
    // The format of the protected directory path may differ between Linux and Windows servers. Make sure that you enter the correct format. You can refer to the following directory formats:
    //  - Linux server: /usr/local/aegis/bak
    //  - Windows server: C:\Program Files (x86)\Alibaba\Aegis\bak
    // 
    // This parameter is required.
    shared_ptr<string> localBackupDir_ {};
    // The defense pattern. Valid values:
    // - **whitelist**: whitelist mode, which protects the added protected directories and file types.
    // - **blacklist**: blacklist mode, which protects every non-excluded subdirectory, file type, and specified file under the added protected directory.
    shared_ptr<string> mode_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The source IP address.
    shared_ptr<string> sourceIp_ {};
    // The UUID of the server for which you want to modify the protected directory.
    // > You can call the [DescribeCloudCenterInstances](~~DescribeCloudCenterInstances~~) operation to obtain the UUID of the server.
    // 
    // This parameter is required.
    shared_ptr<string> uuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
