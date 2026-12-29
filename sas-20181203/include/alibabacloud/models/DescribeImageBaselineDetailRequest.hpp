// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEIMAGEBASELINEDETAILREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEIMAGEBASELINEDETAILREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeImageBaselineDetailRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeImageBaselineDetailRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BaselineItemKey, baselineItemKey_);
      DARABONBA_PTR_TO_JSON(ImageUuid, imageUuid_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeImageBaselineDetailRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BaselineItemKey, baselineItemKey_);
      DARABONBA_PTR_FROM_JSON(ImageUuid, imageUuid_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    DescribeImageBaselineDetailRequest() = default ;
    DescribeImageBaselineDetailRequest(const DescribeImageBaselineDetailRequest &) = default ;
    DescribeImageBaselineDetailRequest(DescribeImageBaselineDetailRequest &&) = default ;
    DescribeImageBaselineDetailRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeImageBaselineDetailRequest() = default ;
    DescribeImageBaselineDetailRequest& operator=(const DescribeImageBaselineDetailRequest &) = default ;
    DescribeImageBaselineDetailRequest& operator=(DescribeImageBaselineDetailRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->baselineItemKey_ == nullptr
        && this->imageUuid_ == nullptr && this->lang_ == nullptr && this->resourceDirectoryAccountId_ == nullptr; };
    // baselineItemKey Field Functions 
    bool hasBaselineItemKey() const { return this->baselineItemKey_ != nullptr;};
    void deleteBaselineItemKey() { this->baselineItemKey_ = nullptr;};
    inline string getBaselineItemKey() const { DARABONBA_PTR_GET_DEFAULT(baselineItemKey_, "") };
    inline DescribeImageBaselineDetailRequest& setBaselineItemKey(string baselineItemKey) { DARABONBA_PTR_SET_VALUE(baselineItemKey_, baselineItemKey) };


    // imageUuid Field Functions 
    bool hasImageUuid() const { return this->imageUuid_ != nullptr;};
    void deleteImageUuid() { this->imageUuid_ = nullptr;};
    inline string getImageUuid() const { DARABONBA_PTR_GET_DEFAULT(imageUuid_, "") };
    inline DescribeImageBaselineDetailRequest& setImageUuid(string imageUuid) { DARABONBA_PTR_SET_VALUE(imageUuid_, imageUuid) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribeImageBaselineDetailRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DescribeImageBaselineDetailRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The key of the baseline sub-item.
    // > You can call the [DescribeImageBaselineItemList](~~DescribeImageBaselineItemList~~) operation to obtain this parameter from the BaselineItemInfos[].BaselineItemKey parameter in the response.
    // This parameter is required. If this parameter is not specified, the API returns HTTP 400 and the error code -101.
    shared_ptr<string> baselineItemKey_ {};
    // The UUID of the image.
    shared_ptr<string> imageUuid_ {};
    // Specifies the language of the request and response. Default value: **zh**. Valid values:
    // 
    // - **zh**: Chinese.
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
