// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDATAASSETSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDATAASSETSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sddp20260120
{
namespace Models
{
  class CreateDataAssetShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDataAssetShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DataAssetList, dataAssetListShrink_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDataAssetShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DataAssetList, dataAssetListShrink_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
    };
    CreateDataAssetShrinkRequest() = default ;
    CreateDataAssetShrinkRequest(const CreateDataAssetShrinkRequest &) = default ;
    CreateDataAssetShrinkRequest(CreateDataAssetShrinkRequest &&) = default ;
    CreateDataAssetShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDataAssetShrinkRequest() = default ;
    CreateDataAssetShrinkRequest& operator=(const CreateDataAssetShrinkRequest &) = default ;
    CreateDataAssetShrinkRequest& operator=(CreateDataAssetShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataAssetListShrink_ == nullptr
        && this->lang_ == nullptr; };
    // dataAssetListShrink Field Functions 
    bool hasDataAssetListShrink() const { return this->dataAssetListShrink_ != nullptr;};
    void deleteDataAssetListShrink() { this->dataAssetListShrink_ = nullptr;};
    inline string getDataAssetListShrink() const { DARABONBA_PTR_GET_DEFAULT(dataAssetListShrink_, "") };
    inline CreateDataAssetShrinkRequest& setDataAssetListShrink(string dataAssetListShrink) { DARABONBA_PTR_SET_VALUE(dataAssetListShrink_, dataAssetListShrink) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline CreateDataAssetShrinkRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


  protected:
    // The list of data assets to be authorized. The list must contain at least one item. Each item must provide `InstanceId` and specify the asset type by using `ProductCode` or `ProductId`.
    shared_ptr<string> dataAssetListShrink_ {};
    // The language code used in the request. Example for Simplified Chinese: `zh_cn`.
    shared_ptr<string> lang_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sddp20260120
#endif
