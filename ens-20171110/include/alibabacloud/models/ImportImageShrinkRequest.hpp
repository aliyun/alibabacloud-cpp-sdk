// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_IMPORTIMAGESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_IMPORTIMAGESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ens20171110
{
namespace Models
{
  class ImportImageShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ImportImageShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Architecture, architecture_);
      DARABONBA_PTR_TO_JSON(ComputeType, computeType_);
      DARABONBA_PTR_TO_JSON(DiskDeviceMapping, diskDeviceMappingShrink_);
      DARABONBA_PTR_TO_JSON(ImageFormat, imageFormat_);
      DARABONBA_PTR_TO_JSON(ImageName, imageName_);
      DARABONBA_PTR_TO_JSON(LicenseType, licenseType_);
      DARABONBA_PTR_TO_JSON(OSSBucket, OSSBucket_);
      DARABONBA_PTR_TO_JSON(OSSObject, OSSObject_);
      DARABONBA_PTR_TO_JSON(OSSRegion, OSSRegion_);
      DARABONBA_PTR_TO_JSON(OSType, OSType_);
      DARABONBA_PTR_TO_JSON(OSVersion, OSVersion_);
      DARABONBA_PTR_TO_JSON(Platform, platform_);
      DARABONBA_PTR_TO_JSON(TargetOSSRegionId, targetOSSRegionId_);
    };
    friend void from_json(const Darabonba::Json& j, ImportImageShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Architecture, architecture_);
      DARABONBA_PTR_FROM_JSON(ComputeType, computeType_);
      DARABONBA_PTR_FROM_JSON(DiskDeviceMapping, diskDeviceMappingShrink_);
      DARABONBA_PTR_FROM_JSON(ImageFormat, imageFormat_);
      DARABONBA_PTR_FROM_JSON(ImageName, imageName_);
      DARABONBA_PTR_FROM_JSON(LicenseType, licenseType_);
      DARABONBA_PTR_FROM_JSON(OSSBucket, OSSBucket_);
      DARABONBA_PTR_FROM_JSON(OSSObject, OSSObject_);
      DARABONBA_PTR_FROM_JSON(OSSRegion, OSSRegion_);
      DARABONBA_PTR_FROM_JSON(OSType, OSType_);
      DARABONBA_PTR_FROM_JSON(OSVersion, OSVersion_);
      DARABONBA_PTR_FROM_JSON(Platform, platform_);
      DARABONBA_PTR_FROM_JSON(TargetOSSRegionId, targetOSSRegionId_);
    };
    ImportImageShrinkRequest() = default ;
    ImportImageShrinkRequest(const ImportImageShrinkRequest &) = default ;
    ImportImageShrinkRequest(ImportImageShrinkRequest &&) = default ;
    ImportImageShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ImportImageShrinkRequest() = default ;
    ImportImageShrinkRequest& operator=(const ImportImageShrinkRequest &) = default ;
    ImportImageShrinkRequest& operator=(ImportImageShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->architecture_ == nullptr
        && this->computeType_ == nullptr && this->diskDeviceMappingShrink_ == nullptr && this->imageFormat_ == nullptr && this->imageName_ == nullptr && this->licenseType_ == nullptr
        && this->OSSBucket_ == nullptr && this->OSSObject_ == nullptr && this->OSSRegion_ == nullptr && this->OSType_ == nullptr && this->OSVersion_ == nullptr
        && this->platform_ == nullptr && this->targetOSSRegionId_ == nullptr; };
    // architecture Field Functions 
    bool hasArchitecture() const { return this->architecture_ != nullptr;};
    void deleteArchitecture() { this->architecture_ = nullptr;};
    inline string getArchitecture() const { DARABONBA_PTR_GET_DEFAULT(architecture_, "") };
    inline ImportImageShrinkRequest& setArchitecture(string architecture) { DARABONBA_PTR_SET_VALUE(architecture_, architecture) };


    // computeType Field Functions 
    bool hasComputeType() const { return this->computeType_ != nullptr;};
    void deleteComputeType() { this->computeType_ = nullptr;};
    inline string getComputeType() const { DARABONBA_PTR_GET_DEFAULT(computeType_, "") };
    inline ImportImageShrinkRequest& setComputeType(string computeType) { DARABONBA_PTR_SET_VALUE(computeType_, computeType) };


    // diskDeviceMappingShrink Field Functions 
    bool hasDiskDeviceMappingShrink() const { return this->diskDeviceMappingShrink_ != nullptr;};
    void deleteDiskDeviceMappingShrink() { this->diskDeviceMappingShrink_ = nullptr;};
    inline string getDiskDeviceMappingShrink() const { DARABONBA_PTR_GET_DEFAULT(diskDeviceMappingShrink_, "") };
    inline ImportImageShrinkRequest& setDiskDeviceMappingShrink(string diskDeviceMappingShrink) { DARABONBA_PTR_SET_VALUE(diskDeviceMappingShrink_, diskDeviceMappingShrink) };


    // imageFormat Field Functions 
    bool hasImageFormat() const { return this->imageFormat_ != nullptr;};
    void deleteImageFormat() { this->imageFormat_ = nullptr;};
    inline string getImageFormat() const { DARABONBA_PTR_GET_DEFAULT(imageFormat_, "") };
    inline ImportImageShrinkRequest& setImageFormat(string imageFormat) { DARABONBA_PTR_SET_VALUE(imageFormat_, imageFormat) };


    // imageName Field Functions 
    bool hasImageName() const { return this->imageName_ != nullptr;};
    void deleteImageName() { this->imageName_ = nullptr;};
    inline string getImageName() const { DARABONBA_PTR_GET_DEFAULT(imageName_, "") };
    inline ImportImageShrinkRequest& setImageName(string imageName) { DARABONBA_PTR_SET_VALUE(imageName_, imageName) };


    // licenseType Field Functions 
    bool hasLicenseType() const { return this->licenseType_ != nullptr;};
    void deleteLicenseType() { this->licenseType_ = nullptr;};
    inline string getLicenseType() const { DARABONBA_PTR_GET_DEFAULT(licenseType_, "") };
    inline ImportImageShrinkRequest& setLicenseType(string licenseType) { DARABONBA_PTR_SET_VALUE(licenseType_, licenseType) };


    // OSSBucket Field Functions 
    bool hasOSSBucket() const { return this->OSSBucket_ != nullptr;};
    void deleteOSSBucket() { this->OSSBucket_ = nullptr;};
    inline string getOSSBucket() const { DARABONBA_PTR_GET_DEFAULT(OSSBucket_, "") };
    inline ImportImageShrinkRequest& setOSSBucket(string OSSBucket) { DARABONBA_PTR_SET_VALUE(OSSBucket_, OSSBucket) };


    // OSSObject Field Functions 
    bool hasOSSObject() const { return this->OSSObject_ != nullptr;};
    void deleteOSSObject() { this->OSSObject_ = nullptr;};
    inline string getOSSObject() const { DARABONBA_PTR_GET_DEFAULT(OSSObject_, "") };
    inline ImportImageShrinkRequest& setOSSObject(string OSSObject) { DARABONBA_PTR_SET_VALUE(OSSObject_, OSSObject) };


    // OSSRegion Field Functions 
    bool hasOSSRegion() const { return this->OSSRegion_ != nullptr;};
    void deleteOSSRegion() { this->OSSRegion_ = nullptr;};
    inline string getOSSRegion() const { DARABONBA_PTR_GET_DEFAULT(OSSRegion_, "") };
    inline ImportImageShrinkRequest& setOSSRegion(string OSSRegion) { DARABONBA_PTR_SET_VALUE(OSSRegion_, OSSRegion) };


    // OSType Field Functions 
    bool hasOSType() const { return this->OSType_ != nullptr;};
    void deleteOSType() { this->OSType_ = nullptr;};
    inline string getOSType() const { DARABONBA_PTR_GET_DEFAULT(OSType_, "") };
    inline ImportImageShrinkRequest& setOSType(string OSType) { DARABONBA_PTR_SET_VALUE(OSType_, OSType) };


    // OSVersion Field Functions 
    bool hasOSVersion() const { return this->OSVersion_ != nullptr;};
    void deleteOSVersion() { this->OSVersion_ = nullptr;};
    inline string getOSVersion() const { DARABONBA_PTR_GET_DEFAULT(OSVersion_, "") };
    inline ImportImageShrinkRequest& setOSVersion(string OSVersion) { DARABONBA_PTR_SET_VALUE(OSVersion_, OSVersion) };


    // platform Field Functions 
    bool hasPlatform() const { return this->platform_ != nullptr;};
    void deletePlatform() { this->platform_ = nullptr;};
    inline string getPlatform() const { DARABONBA_PTR_GET_DEFAULT(platform_, "") };
    inline ImportImageShrinkRequest& setPlatform(string platform) { DARABONBA_PTR_SET_VALUE(platform_, platform) };


    // targetOSSRegionId Field Functions 
    bool hasTargetOSSRegionId() const { return this->targetOSSRegionId_ != nullptr;};
    void deleteTargetOSSRegionId() { this->targetOSSRegionId_ = nullptr;};
    inline string getTargetOSSRegionId() const { DARABONBA_PTR_GET_DEFAULT(targetOSSRegionId_, "") };
    inline ImportImageShrinkRequest& setTargetOSSRegionId(string targetOSSRegionId) { DARABONBA_PTR_SET_VALUE(targetOSSRegionId_, targetOSSRegionId) };


  protected:
    // The system architecture. Valid values:<br>
    // 
    // - x86_64
    // 
    // Only x86_64 is supported.
    // 
    // This parameter is required.
    shared_ptr<string> architecture_ {};
    // `Image type`
    // ens_vm: ENS virtual machine image (default).
    // 
    // This parameter is required.
    shared_ptr<string> computeType_ {};
    // The list of custom image information.
    shared_ptr<string> diskDeviceMappingShrink_ {};
    // The supported image formats. <notice>(QCOW2 is not supported)</notice> Valid values:
    // - raw
    // - vdi
    // - vmdk
    // - vhd
    // - tar.gz
    // 
    // This parameter is required.
    shared_ptr<string> imageFormat_ {};
    // The image name. The name must be 2 to 128 characters in length and can contain letters, digits, half-width colons (:), underscores (_), and hyphens (-). It must start with a letter or a Chinese character and cannot start with http:// or https://.
    // 
    // This parameter is required.
    shared_ptr<string> imageName_ {};
    // The image license type. Valid values: Aliyun (Alibaba Cloud license) and BYOL (Bring Your Own License).
    shared_ptr<string> licenseType_ {};
    // The OSS bucket where the image file is stored.
    shared_ptr<string> OSSBucket_ {};
    // The name of the image file.
    shared_ptr<string> OSSObject_ {};
    // The region where the image is located. Only cn-beijing is supported.
    shared_ptr<string> OSSRegion_ {};
    // The operating system platform type. Valid values:
    // 
    // - windows
    // - linux
    // 
    // Only linux is supported.
    // 
    // This parameter is required.
    shared_ptr<string> OSType_ {};
    // The version of the operating system distribution.
    shared_ptr<string> OSVersion_ {};
    // The operating system distribution. Valid values:
    // - centos
    // - ubuntu
    shared_ptr<string> platform_ {};
    // The destination OSS region where the image is to be stored.<br>
    // 
    // > Only cn-beijing and ap-southeast-1 are supported.
    shared_ptr<string> targetOSSRegionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ens20171110
#endif
