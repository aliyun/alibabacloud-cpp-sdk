// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPERATEIMAGEBASELINEWHITELISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OPERATEIMAGEBASELINEWHITELISTREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class OperateImageBaselineWhitelistRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OperateImageBaselineWhitelistRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BaselineItemKeyList, baselineItemKeyList_);
      DARABONBA_PTR_TO_JSON(ImageUuid, imageUuid_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(Operation, operation_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(ScanRange, scanRange_);
    };
    friend void from_json(const Darabonba::Json& j, OperateImageBaselineWhitelistRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BaselineItemKeyList, baselineItemKeyList_);
      DARABONBA_PTR_FROM_JSON(ImageUuid, imageUuid_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(Operation, operation_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(ScanRange, scanRange_);
    };
    OperateImageBaselineWhitelistRequest() = default ;
    OperateImageBaselineWhitelistRequest(const OperateImageBaselineWhitelistRequest &) = default ;
    OperateImageBaselineWhitelistRequest(OperateImageBaselineWhitelistRequest &&) = default ;
    OperateImageBaselineWhitelistRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OperateImageBaselineWhitelistRequest() = default ;
    OperateImageBaselineWhitelistRequest& operator=(const OperateImageBaselineWhitelistRequest &) = default ;
    OperateImageBaselineWhitelistRequest& operator=(OperateImageBaselineWhitelistRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->baselineItemKeyList_ == nullptr
        && this->imageUuid_ == nullptr && this->lang_ == nullptr && this->operation_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->scanRange_ == nullptr; };
    // baselineItemKeyList Field Functions 
    bool hasBaselineItemKeyList() const { return this->baselineItemKeyList_ != nullptr;};
    void deleteBaselineItemKeyList() { this->baselineItemKeyList_ = nullptr;};
    inline string getBaselineItemKeyList() const { DARABONBA_PTR_GET_DEFAULT(baselineItemKeyList_, "") };
    inline OperateImageBaselineWhitelistRequest& setBaselineItemKeyList(string baselineItemKeyList) { DARABONBA_PTR_SET_VALUE(baselineItemKeyList_, baselineItemKeyList) };


    // imageUuid Field Functions 
    bool hasImageUuid() const { return this->imageUuid_ != nullptr;};
    void deleteImageUuid() { this->imageUuid_ = nullptr;};
    inline string getImageUuid() const { DARABONBA_PTR_GET_DEFAULT(imageUuid_, "") };
    inline OperateImageBaselineWhitelistRequest& setImageUuid(string imageUuid) { DARABONBA_PTR_SET_VALUE(imageUuid_, imageUuid) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline OperateImageBaselineWhitelistRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // operation Field Functions 
    bool hasOperation() const { return this->operation_ != nullptr;};
    void deleteOperation() { this->operation_ = nullptr;};
    inline string getOperation() const { DARABONBA_PTR_GET_DEFAULT(operation_, "") };
    inline OperateImageBaselineWhitelistRequest& setOperation(string operation) { DARABONBA_PTR_SET_VALUE(operation_, operation) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline OperateImageBaselineWhitelistRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // scanRange Field Functions 
    bool hasScanRange() const { return this->scanRange_ != nullptr;};
    void deleteScanRange() { this->scanRange_ = nullptr;};
    inline const vector<string> & getScanRange() const { DARABONBA_PTR_GET_CONST(scanRange_, vector<string>) };
    inline vector<string> getScanRange() { DARABONBA_PTR_GET(scanRange_, vector<string>) };
    inline OperateImageBaselineWhitelistRequest& setScanRange(const vector<string> & scanRange) { DARABONBA_PTR_SET_VALUE(scanRange_, scanRange) };
    inline OperateImageBaselineWhitelistRequest& setScanRange(vector<string> && scanRange) { DARABONBA_PTR_SET_RVALUE(scanRange_, scanRange) };


  protected:
    // The list of keys for baseline sub-items.
    // 
    // This parameter is required.
    shared_ptr<string> baselineItemKeyList_ {};
    // The UUID of the image.
    shared_ptr<string> imageUuid_ {};
    // Specifies the language type for requests and responses. Default value: **zh**. Valid values:
    // - **zh**: Chinese.
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The type of operation. Valid values:
    // 
    // - **add**: Add.
    // - **del**: Delete.
    // 
    // This parameter is required.
    shared_ptr<string> operation_ {};
    // The ID of the member accounts in the resource folder, which is an Alibaba Cloud account.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The collection of scan ranges.
    shared_ptr<vector<string>> scanRange_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
