// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FILEIMPORTUSERSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_FILEIMPORTUSERSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class FileImportUsersRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FileImportUsersRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AutoLockTime, autoLockTime_);
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(FilePath, filePath_);
      DARABONBA_PTR_TO_JSON(IsLocalAdmin, isLocalAdmin_);
      DARABONBA_PTR_TO_JSON(OwnerType, ownerType_);
      DARABONBA_PTR_TO_JSON(PasswordExpireDays, passwordExpireDays_);
    };
    friend void from_json(const Darabonba::Json& j, FileImportUsersRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoLockTime, autoLockTime_);
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(FilePath, filePath_);
      DARABONBA_PTR_FROM_JSON(IsLocalAdmin, isLocalAdmin_);
      DARABONBA_PTR_FROM_JSON(OwnerType, ownerType_);
      DARABONBA_PTR_FROM_JSON(PasswordExpireDays, passwordExpireDays_);
    };
    FileImportUsersRequest() = default ;
    FileImportUsersRequest(const FileImportUsersRequest &) = default ;
    FileImportUsersRequest(FileImportUsersRequest &&) = default ;
    FileImportUsersRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FileImportUsersRequest() = default ;
    FileImportUsersRequest& operator=(const FileImportUsersRequest &) = default ;
    FileImportUsersRequest& operator=(FileImportUsersRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->autoLockTime_ == nullptr
        && this->businessChannel_ == nullptr && this->filePath_ == nullptr && this->isLocalAdmin_ == nullptr && this->ownerType_ == nullptr && this->passwordExpireDays_ == nullptr; };
    // autoLockTime Field Functions 
    bool hasAutoLockTime() const { return this->autoLockTime_ != nullptr;};
    void deleteAutoLockTime() { this->autoLockTime_ = nullptr;};
    inline string getAutoLockTime() const { DARABONBA_PTR_GET_DEFAULT(autoLockTime_, "") };
    inline FileImportUsersRequest& setAutoLockTime(string autoLockTime) { DARABONBA_PTR_SET_VALUE(autoLockTime_, autoLockTime) };


    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline FileImportUsersRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // filePath Field Functions 
    bool hasFilePath() const { return this->filePath_ != nullptr;};
    void deleteFilePath() { this->filePath_ = nullptr;};
    inline string getFilePath() const { DARABONBA_PTR_GET_DEFAULT(filePath_, "") };
    inline FileImportUsersRequest& setFilePath(string filePath) { DARABONBA_PTR_SET_VALUE(filePath_, filePath) };


    // isLocalAdmin Field Functions 
    bool hasIsLocalAdmin() const { return this->isLocalAdmin_ != nullptr;};
    void deleteIsLocalAdmin() { this->isLocalAdmin_ = nullptr;};
    inline bool getIsLocalAdmin() const { DARABONBA_PTR_GET_DEFAULT(isLocalAdmin_, false) };
    inline FileImportUsersRequest& setIsLocalAdmin(bool isLocalAdmin) { DARABONBA_PTR_SET_VALUE(isLocalAdmin_, isLocalAdmin) };


    // ownerType Field Functions 
    bool hasOwnerType() const { return this->ownerType_ != nullptr;};
    void deleteOwnerType() { this->ownerType_ = nullptr;};
    inline string getOwnerType() const { DARABONBA_PTR_GET_DEFAULT(ownerType_, "") };
    inline FileImportUsersRequest& setOwnerType(string ownerType) { DARABONBA_PTR_SET_VALUE(ownerType_, ownerType) };


    // passwordExpireDays Field Functions 
    bool hasPasswordExpireDays() const { return this->passwordExpireDays_ != nullptr;};
    void deletePasswordExpireDays() { this->passwordExpireDays_ = nullptr;};
    inline int32_t getPasswordExpireDays() const { DARABONBA_PTR_GET_DEFAULT(passwordExpireDays_, 0) };
    inline FileImportUsersRequest& setPasswordExpireDays(int32_t passwordExpireDays) { DARABONBA_PTR_SET_VALUE(passwordExpireDays_, passwordExpireDays) };


  protected:
    // The automatic lock time of the convenience account, in the YYYY-MM-DD HH:mm:ss format.
    shared_ptr<string> autoLockTime_ {};
    // The channel.
    shared_ptr<string> businessChannel_ {};
    // The object key of the user file to import in OSS.
    shared_ptr<string> filePath_ {};
    // Specifies whether to set the imported account as the local administrator of the cloud desktop.
    shared_ptr<bool> isLocalAdmin_ {};
    // The activation type of the convenience account to import.
    shared_ptr<string> ownerType_ {};
    // The password validity period of the imported account, in days.
    shared_ptr<int32_t> passwordExpireDays_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
