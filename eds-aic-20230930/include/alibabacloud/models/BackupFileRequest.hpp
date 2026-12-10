// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BACKUPFILEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BACKUPFILEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsAic20230930
{
namespace Models
{
  class BackupFileRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BackupFileRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AndroidInstanceIdList, androidInstanceIdList_);
      DARABONBA_PTR_TO_JSON(BackupAll, backupAll_);
      DARABONBA_PTR_TO_JSON(BackupFileName, backupFileName_);
      DARABONBA_PTR_TO_JSON(BackupFilePath, backupFilePath_);
      DARABONBA_PTR_TO_JSON(BackupType, backupType_);
      DARABONBA_PTR_TO_JSON(CustomScripts, customScripts_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(ExcludeAppList, excludeAppList_);
      DARABONBA_PTR_TO_JSON(ExcludeSourceFilePathList, excludeSourceFilePathList_);
      DARABONBA_PTR_TO_JSON(SourceAppList, sourceAppList_);
      DARABONBA_PTR_TO_JSON(SourceFilePathList, sourceFilePathList_);
      DARABONBA_PTR_TO_JSON(UploadEndpoint, uploadEndpoint_);
      DARABONBA_PTR_TO_JSON(UploadType, uploadType_);
    };
    friend void from_json(const Darabonba::Json& j, BackupFileRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AndroidInstanceIdList, androidInstanceIdList_);
      DARABONBA_PTR_FROM_JSON(BackupAll, backupAll_);
      DARABONBA_PTR_FROM_JSON(BackupFileName, backupFileName_);
      DARABONBA_PTR_FROM_JSON(BackupFilePath, backupFilePath_);
      DARABONBA_PTR_FROM_JSON(BackupType, backupType_);
      DARABONBA_PTR_FROM_JSON(CustomScripts, customScripts_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(ExcludeAppList, excludeAppList_);
      DARABONBA_PTR_FROM_JSON(ExcludeSourceFilePathList, excludeSourceFilePathList_);
      DARABONBA_PTR_FROM_JSON(SourceAppList, sourceAppList_);
      DARABONBA_PTR_FROM_JSON(SourceFilePathList, sourceFilePathList_);
      DARABONBA_PTR_FROM_JSON(UploadEndpoint, uploadEndpoint_);
      DARABONBA_PTR_FROM_JSON(UploadType, uploadType_);
    };
    BackupFileRequest() = default ;
    BackupFileRequest(const BackupFileRequest &) = default ;
    BackupFileRequest(BackupFileRequest &&) = default ;
    BackupFileRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BackupFileRequest() = default ;
    BackupFileRequest& operator=(const BackupFileRequest &) = default ;
    BackupFileRequest& operator=(BackupFileRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class CustomScripts : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CustomScripts& obj) { 
        DARABONBA_PTR_TO_JSON(OssBucket, ossBucket_);
        DARABONBA_PTR_TO_JSON(OssEndpoint, ossEndpoint_);
        DARABONBA_PTR_TO_JSON(OssObjectKey, ossObjectKey_);
        DARABONBA_PTR_TO_JSON(OssRegion, ossRegion_);
        DARABONBA_PTR_TO_JSON(TestInstanceIds, testInstanceIds_);
      };
      friend void from_json(const Darabonba::Json& j, CustomScripts& obj) { 
        DARABONBA_PTR_FROM_JSON(OssBucket, ossBucket_);
        DARABONBA_PTR_FROM_JSON(OssEndpoint, ossEndpoint_);
        DARABONBA_PTR_FROM_JSON(OssObjectKey, ossObjectKey_);
        DARABONBA_PTR_FROM_JSON(OssRegion, ossRegion_);
        DARABONBA_PTR_FROM_JSON(TestInstanceIds, testInstanceIds_);
      };
      CustomScripts() = default ;
      CustomScripts(const CustomScripts &) = default ;
      CustomScripts(CustomScripts &&) = default ;
      CustomScripts(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CustomScripts() = default ;
      CustomScripts& operator=(const CustomScripts &) = default ;
      CustomScripts& operator=(CustomScripts &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->ossBucket_ == nullptr
        && this->ossEndpoint_ == nullptr && this->ossObjectKey_ == nullptr && this->ossRegion_ == nullptr && this->testInstanceIds_ == nullptr; };
      // ossBucket Field Functions 
      bool hasOssBucket() const { return this->ossBucket_ != nullptr;};
      void deleteOssBucket() { this->ossBucket_ = nullptr;};
      inline string getOssBucket() const { DARABONBA_PTR_GET_DEFAULT(ossBucket_, "") };
      inline CustomScripts& setOssBucket(string ossBucket) { DARABONBA_PTR_SET_VALUE(ossBucket_, ossBucket) };


      // ossEndpoint Field Functions 
      bool hasOssEndpoint() const { return this->ossEndpoint_ != nullptr;};
      void deleteOssEndpoint() { this->ossEndpoint_ = nullptr;};
      inline string getOssEndpoint() const { DARABONBA_PTR_GET_DEFAULT(ossEndpoint_, "") };
      inline CustomScripts& setOssEndpoint(string ossEndpoint) { DARABONBA_PTR_SET_VALUE(ossEndpoint_, ossEndpoint) };


      // ossObjectKey Field Functions 
      bool hasOssObjectKey() const { return this->ossObjectKey_ != nullptr;};
      void deleteOssObjectKey() { this->ossObjectKey_ = nullptr;};
      inline string getOssObjectKey() const { DARABONBA_PTR_GET_DEFAULT(ossObjectKey_, "") };
      inline CustomScripts& setOssObjectKey(string ossObjectKey) { DARABONBA_PTR_SET_VALUE(ossObjectKey_, ossObjectKey) };


      // ossRegion Field Functions 
      bool hasOssRegion() const { return this->ossRegion_ != nullptr;};
      void deleteOssRegion() { this->ossRegion_ = nullptr;};
      inline string getOssRegion() const { DARABONBA_PTR_GET_DEFAULT(ossRegion_, "") };
      inline CustomScripts& setOssRegion(string ossRegion) { DARABONBA_PTR_SET_VALUE(ossRegion_, ossRegion) };


      // testInstanceIds Field Functions 
      bool hasTestInstanceIds() const { return this->testInstanceIds_ != nullptr;};
      void deleteTestInstanceIds() { this->testInstanceIds_ = nullptr;};
      inline const vector<string> & getTestInstanceIds() const { DARABONBA_PTR_GET_CONST(testInstanceIds_, vector<string>) };
      inline vector<string> getTestInstanceIds() { DARABONBA_PTR_GET(testInstanceIds_, vector<string>) };
      inline CustomScripts& setTestInstanceIds(const vector<string> & testInstanceIds) { DARABONBA_PTR_SET_VALUE(testInstanceIds_, testInstanceIds) };
      inline CustomScripts& setTestInstanceIds(vector<string> && testInstanceIds) { DARABONBA_PTR_SET_RVALUE(testInstanceIds_, testInstanceIds) };


    protected:
      // The name of the user OSS bucket.
      shared_ptr<string> ossBucket_ {};
      // The internal endpoint of the user OSS (must end with -internal.aliyuncs.com).
      shared_ptr<string> ossEndpoint_ {};
      // The objectKey of the user OSS (the path of the script in the bucket).
      shared_ptr<string> ossObjectKey_ {};
      // The region of the user OSS bucket (must be the same as the instance region).
      shared_ptr<string> ossRegion_ {};
      // Optional. The list of instance IDs bound to this script, which must be a subset of the current AndroidInstanceIdList. If this parameter is not specified, the script serves as the full fallback script for this task. Maximum 100.
      shared_ptr<vector<string>> testInstanceIds_ {};
    };

    virtual bool empty() const override { return this->androidInstanceIdList_ == nullptr
        && this->backupAll_ == nullptr && this->backupFileName_ == nullptr && this->backupFilePath_ == nullptr && this->backupType_ == nullptr && this->customScripts_ == nullptr
        && this->description_ == nullptr && this->excludeAppList_ == nullptr && this->excludeSourceFilePathList_ == nullptr && this->sourceAppList_ == nullptr && this->sourceFilePathList_ == nullptr
        && this->uploadEndpoint_ == nullptr && this->uploadType_ == nullptr; };
    // androidInstanceIdList Field Functions 
    bool hasAndroidInstanceIdList() const { return this->androidInstanceIdList_ != nullptr;};
    void deleteAndroidInstanceIdList() { this->androidInstanceIdList_ = nullptr;};
    inline const vector<string> & getAndroidInstanceIdList() const { DARABONBA_PTR_GET_CONST(androidInstanceIdList_, vector<string>) };
    inline vector<string> getAndroidInstanceIdList() { DARABONBA_PTR_GET(androidInstanceIdList_, vector<string>) };
    inline BackupFileRequest& setAndroidInstanceIdList(const vector<string> & androidInstanceIdList) { DARABONBA_PTR_SET_VALUE(androidInstanceIdList_, androidInstanceIdList) };
    inline BackupFileRequest& setAndroidInstanceIdList(vector<string> && androidInstanceIdList) { DARABONBA_PTR_SET_RVALUE(androidInstanceIdList_, androidInstanceIdList) };


    // backupAll Field Functions 
    bool hasBackupAll() const { return this->backupAll_ != nullptr;};
    void deleteBackupAll() { this->backupAll_ = nullptr;};
    inline bool getBackupAll() const { DARABONBA_PTR_GET_DEFAULT(backupAll_, false) };
    inline BackupFileRequest& setBackupAll(bool backupAll) { DARABONBA_PTR_SET_VALUE(backupAll_, backupAll) };


    // backupFileName Field Functions 
    bool hasBackupFileName() const { return this->backupFileName_ != nullptr;};
    void deleteBackupFileName() { this->backupFileName_ = nullptr;};
    inline string getBackupFileName() const { DARABONBA_PTR_GET_DEFAULT(backupFileName_, "") };
    inline BackupFileRequest& setBackupFileName(string backupFileName) { DARABONBA_PTR_SET_VALUE(backupFileName_, backupFileName) };


    // backupFilePath Field Functions 
    bool hasBackupFilePath() const { return this->backupFilePath_ != nullptr;};
    void deleteBackupFilePath() { this->backupFilePath_ = nullptr;};
    inline string getBackupFilePath() const { DARABONBA_PTR_GET_DEFAULT(backupFilePath_, "") };
    inline BackupFileRequest& setBackupFilePath(string backupFilePath) { DARABONBA_PTR_SET_VALUE(backupFilePath_, backupFilePath) };


    // backupType Field Functions 
    bool hasBackupType() const { return this->backupType_ != nullptr;};
    void deleteBackupType() { this->backupType_ = nullptr;};
    inline string getBackupType() const { DARABONBA_PTR_GET_DEFAULT(backupType_, "") };
    inline BackupFileRequest& setBackupType(string backupType) { DARABONBA_PTR_SET_VALUE(backupType_, backupType) };


    // customScripts Field Functions 
    bool hasCustomScripts() const { return this->customScripts_ != nullptr;};
    void deleteCustomScripts() { this->customScripts_ = nullptr;};
    inline const vector<BackupFileRequest::CustomScripts> & getCustomScripts() const { DARABONBA_PTR_GET_CONST(customScripts_, vector<BackupFileRequest::CustomScripts>) };
    inline vector<BackupFileRequest::CustomScripts> getCustomScripts() { DARABONBA_PTR_GET(customScripts_, vector<BackupFileRequest::CustomScripts>) };
    inline BackupFileRequest& setCustomScripts(const vector<BackupFileRequest::CustomScripts> & customScripts) { DARABONBA_PTR_SET_VALUE(customScripts_, customScripts) };
    inline BackupFileRequest& setCustomScripts(vector<BackupFileRequest::CustomScripts> && customScripts) { DARABONBA_PTR_SET_RVALUE(customScripts_, customScripts) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline BackupFileRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // excludeAppList Field Functions 
    bool hasExcludeAppList() const { return this->excludeAppList_ != nullptr;};
    void deleteExcludeAppList() { this->excludeAppList_ = nullptr;};
    inline const vector<string> & getExcludeAppList() const { DARABONBA_PTR_GET_CONST(excludeAppList_, vector<string>) };
    inline vector<string> getExcludeAppList() { DARABONBA_PTR_GET(excludeAppList_, vector<string>) };
    inline BackupFileRequest& setExcludeAppList(const vector<string> & excludeAppList) { DARABONBA_PTR_SET_VALUE(excludeAppList_, excludeAppList) };
    inline BackupFileRequest& setExcludeAppList(vector<string> && excludeAppList) { DARABONBA_PTR_SET_RVALUE(excludeAppList_, excludeAppList) };


    // excludeSourceFilePathList Field Functions 
    bool hasExcludeSourceFilePathList() const { return this->excludeSourceFilePathList_ != nullptr;};
    void deleteExcludeSourceFilePathList() { this->excludeSourceFilePathList_ = nullptr;};
    inline const vector<string> & getExcludeSourceFilePathList() const { DARABONBA_PTR_GET_CONST(excludeSourceFilePathList_, vector<string>) };
    inline vector<string> getExcludeSourceFilePathList() { DARABONBA_PTR_GET(excludeSourceFilePathList_, vector<string>) };
    inline BackupFileRequest& setExcludeSourceFilePathList(const vector<string> & excludeSourceFilePathList) { DARABONBA_PTR_SET_VALUE(excludeSourceFilePathList_, excludeSourceFilePathList) };
    inline BackupFileRequest& setExcludeSourceFilePathList(vector<string> && excludeSourceFilePathList) { DARABONBA_PTR_SET_RVALUE(excludeSourceFilePathList_, excludeSourceFilePathList) };


    // sourceAppList Field Functions 
    bool hasSourceAppList() const { return this->sourceAppList_ != nullptr;};
    void deleteSourceAppList() { this->sourceAppList_ = nullptr;};
    inline const vector<string> & getSourceAppList() const { DARABONBA_PTR_GET_CONST(sourceAppList_, vector<string>) };
    inline vector<string> getSourceAppList() { DARABONBA_PTR_GET(sourceAppList_, vector<string>) };
    inline BackupFileRequest& setSourceAppList(const vector<string> & sourceAppList) { DARABONBA_PTR_SET_VALUE(sourceAppList_, sourceAppList) };
    inline BackupFileRequest& setSourceAppList(vector<string> && sourceAppList) { DARABONBA_PTR_SET_RVALUE(sourceAppList_, sourceAppList) };


    // sourceFilePathList Field Functions 
    bool hasSourceFilePathList() const { return this->sourceFilePathList_ != nullptr;};
    void deleteSourceFilePathList() { this->sourceFilePathList_ = nullptr;};
    inline const vector<string> & getSourceFilePathList() const { DARABONBA_PTR_GET_CONST(sourceFilePathList_, vector<string>) };
    inline vector<string> getSourceFilePathList() { DARABONBA_PTR_GET(sourceFilePathList_, vector<string>) };
    inline BackupFileRequest& setSourceFilePathList(const vector<string> & sourceFilePathList) { DARABONBA_PTR_SET_VALUE(sourceFilePathList_, sourceFilePathList) };
    inline BackupFileRequest& setSourceFilePathList(vector<string> && sourceFilePathList) { DARABONBA_PTR_SET_RVALUE(sourceFilePathList_, sourceFilePathList) };


    // uploadEndpoint Field Functions 
    bool hasUploadEndpoint() const { return this->uploadEndpoint_ != nullptr;};
    void deleteUploadEndpoint() { this->uploadEndpoint_ = nullptr;};
    inline string getUploadEndpoint() const { DARABONBA_PTR_GET_DEFAULT(uploadEndpoint_, "") };
    inline BackupFileRequest& setUploadEndpoint(string uploadEndpoint) { DARABONBA_PTR_SET_VALUE(uploadEndpoint_, uploadEndpoint) };


    // uploadType Field Functions 
    bool hasUploadType() const { return this->uploadType_ != nullptr;};
    void deleteUploadType() { this->uploadType_ = nullptr;};
    inline string getUploadType() const { DARABONBA_PTR_GET_DEFAULT(uploadType_, "") };
    inline BackupFileRequest& setUploadType(string uploadType) { DARABONBA_PTR_SET_VALUE(uploadType_, uploadType) };


  protected:
    // The list of instance IDs.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> androidInstanceIdList_ {};
    // Specifies whether to perform a full-device backup.
    shared_ptr<bool> backupAll_ {};
    // The name of the backup file.
    shared_ptr<string> backupFileName_ {};
    // The upload address of the backup file.
    // > If you upload the file to an OSS bucket, call the describeBuckets operation to obtain the bucketName, and select ossObjectList to obtain the key. The key is the folder path in the OSS bucket. Concatenate them into `oss://${bucketName}/${key}`.
    // 
    // This parameter is required.
    shared_ptr<string> backupFilePath_ {};
    // The full-device backup link mode (optional). Specifies the backup method used for full-device backup. Different methods have different instance version requirements. PARTIAL_FILE (default): if not specified, the system selects based on the existing policy. FULL_FILE: full-device backup, which requires image version > 26.04 and Android system version 12, 14, or 17. FILE_SYSTEM: block-level file system image backup (fully retains file system data to resolve some app compatibility issues), which requires image version >= 26.09 and Android system version 12 or 14. If the corresponding version requirements are not met, the default method is used. This parameter takes effect only for full-device backup of VM instances.
    shared_ptr<string> backupType_ {};
    // The user-defined backup scripts (optional). If this parameter is not specified, all instances use the built-in scripts of the platform, and the behavior remains exactly the same as before. Each item represents a script: if TestInstanceIds is specified, only the instances in the list use this script (which must be a subset of AndroidInstanceIdList); if not specified, the script serves as the full fallback script for this task (a task can have at most one item without TestInstanceIds). The array limit is 11. Contact Wuying technical support to use this field.
    shared_ptr<vector<BackupFileRequest::CustomScripts>> customScripts_ {};
    // The description of the backup file.
    shared_ptr<string> description_ {};
    // The list of application package names excluded from full-device backup. For matched applications, only APK collection is skipped, and user data is backed up as usual. If this parameter is not specified, no applications are excluded.
    shared_ptr<vector<string>> excludeAppList_ {};
    // The list of file paths in the Android container to exclude during backup.
    shared_ptr<vector<string>> excludeSourceFilePathList_ {};
    // The list of application package names to back up.
    shared_ptr<vector<string>> sourceAppList_ {};
    // The list of file paths to back up.
    shared_ptr<vector<string>> sourceFilePathList_ {};
    // The domain name of the backup address.
    // 
    // > If you upload the file to an OSS bucket, call the describeBuckets operation to obtain the bucket. If the cloud phone and the bucket are in the same region, obtain the intranetEndpoint field. If they are in different regions, obtain the extranetEndpoint field.
    shared_ptr<string> uploadEndpoint_ {};
    // The backup type.
    shared_ptr<string> uploadType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsAic20230930
#endif
