// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TAGMETAASSETSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TAGMETAASSETSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class TagMetaAssetShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TagMetaAssetShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CreateTagIfNotExists, createTagIfNotExists_);
      DARABONBA_PTR_TO_JSON(MetaItems, metaItemsShrink_);
      DARABONBA_PTR_TO_JSON(MetaType, metaType_);
      DARABONBA_PTR_TO_JSON(TagName, tagName_);
      DARABONBA_PTR_TO_JSON(TagSpread, tagSpread_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
    };
    friend void from_json(const Darabonba::Json& j, TagMetaAssetShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CreateTagIfNotExists, createTagIfNotExists_);
      DARABONBA_PTR_FROM_JSON(MetaItems, metaItemsShrink_);
      DARABONBA_PTR_FROM_JSON(MetaType, metaType_);
      DARABONBA_PTR_FROM_JSON(TagName, tagName_);
      DARABONBA_PTR_FROM_JSON(TagSpread, tagSpread_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
    };
    TagMetaAssetShrinkRequest() = default ;
    TagMetaAssetShrinkRequest(const TagMetaAssetShrinkRequest &) = default ;
    TagMetaAssetShrinkRequest(TagMetaAssetShrinkRequest &&) = default ;
    TagMetaAssetShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TagMetaAssetShrinkRequest() = default ;
    TagMetaAssetShrinkRequest& operator=(const TagMetaAssetShrinkRequest &) = default ;
    TagMetaAssetShrinkRequest& operator=(TagMetaAssetShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->createTagIfNotExists_ == nullptr
        && this->metaItemsShrink_ == nullptr && this->metaType_ == nullptr && this->tagName_ == nullptr && this->tagSpread_ == nullptr && this->tid_ == nullptr; };
    // createTagIfNotExists Field Functions 
    bool hasCreateTagIfNotExists() const { return this->createTagIfNotExists_ != nullptr;};
    void deleteCreateTagIfNotExists() { this->createTagIfNotExists_ = nullptr;};
    inline bool getCreateTagIfNotExists() const { DARABONBA_PTR_GET_DEFAULT(createTagIfNotExists_, false) };
    inline TagMetaAssetShrinkRequest& setCreateTagIfNotExists(bool createTagIfNotExists) { DARABONBA_PTR_SET_VALUE(createTagIfNotExists_, createTagIfNotExists) };


    // metaItemsShrink Field Functions 
    bool hasMetaItemsShrink() const { return this->metaItemsShrink_ != nullptr;};
    void deleteMetaItemsShrink() { this->metaItemsShrink_ = nullptr;};
    inline string getMetaItemsShrink() const { DARABONBA_PTR_GET_DEFAULT(metaItemsShrink_, "") };
    inline TagMetaAssetShrinkRequest& setMetaItemsShrink(string metaItemsShrink) { DARABONBA_PTR_SET_VALUE(metaItemsShrink_, metaItemsShrink) };


    // metaType Field Functions 
    bool hasMetaType() const { return this->metaType_ != nullptr;};
    void deleteMetaType() { this->metaType_ = nullptr;};
    inline string getMetaType() const { DARABONBA_PTR_GET_DEFAULT(metaType_, "") };
    inline TagMetaAssetShrinkRequest& setMetaType(string metaType) { DARABONBA_PTR_SET_VALUE(metaType_, metaType) };


    // tagName Field Functions 
    bool hasTagName() const { return this->tagName_ != nullptr;};
    void deleteTagName() { this->tagName_ = nullptr;};
    inline string getTagName() const { DARABONBA_PTR_GET_DEFAULT(tagName_, "") };
    inline TagMetaAssetShrinkRequest& setTagName(string tagName) { DARABONBA_PTR_SET_VALUE(tagName_, tagName) };


    // tagSpread Field Functions 
    bool hasTagSpread() const { return this->tagSpread_ != nullptr;};
    void deleteTagSpread() { this->tagSpread_ = nullptr;};
    inline bool getTagSpread() const { DARABONBA_PTR_GET_DEFAULT(tagSpread_, false) };
    inline TagMetaAssetShrinkRequest& setTagSpread(bool tagSpread) { DARABONBA_PTR_SET_VALUE(tagSpread_, tagSpread) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline int64_t getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, 0L) };
    inline TagMetaAssetShrinkRequest& setTid(int64_t tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


  protected:
    // Specifies whether to enable automatic creation of the label if it does not exist. Valid values:
    // - true: Enables automatic creation of the label.
    // - false: Does not enable automatic creation of the label.
    // 
    // Set the value to true in DataAgent scenarios.
    // 
    // This parameter is required.
    shared_ptr<bool> createTagIfNotExists_ {};
    // The list of table assets to which the tag is bound. Specify the list in JSON array format. Each element specifies a table by using MetaId.
    // 
    // This parameter is required.
    shared_ptr<string> metaItemsShrink_ {};
    // The Asset Type to which the label is attached. Set the value to META_TABLE, which indicates a table asset.
    // 
    // This parameter is required.
    shared_ptr<string> metaType_ {};
    // The tag name. In DataAgent workspace scenarios, use the following format: `sys::DMS-DA::${DataAgentRegionId}::space:${DataAgentWorkspaceId}`. DataAgentRegionId is the region ID of DataAgent, and DataAgentWorkspaceId is the workspace ID. Use the same TagName when adding and querying the database and table information of the same workspace.
    // 
    // This parameter is required.
    shared_ptr<string> tagName_ {};
    // Specifies whether to propagate the tag. Valid values:
    // - true: The tag of the table asset is propagated upward to the parent database.
    // - false: The tag is not propagated.
    // 
    // Set the value to true in DataAgent scenarios so that the parent database can be obtained by querying the database list through ListTagMetaAsset.
    // 
    // This parameter is required.
    shared_ptr<bool> tagSpread_ {};
    // The tenant ID.
    // > You can obtain the tenant ID by moving the pointer over the profile picture in the upper-right corner of the console. For more information, see [View tenant information](https://help.aliyun.com/document_detail/181330.html).
    shared_ptr<int64_t> tid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
