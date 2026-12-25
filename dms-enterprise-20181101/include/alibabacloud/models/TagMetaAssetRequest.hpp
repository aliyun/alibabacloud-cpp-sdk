// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TAGMETAASSETREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TAGMETAASSETREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class TagMetaAssetRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TagMetaAssetRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CreateTagIfNotExists, createTagIfNotExists_);
      DARABONBA_PTR_TO_JSON(MetaItems, metaItems_);
      DARABONBA_PTR_TO_JSON(MetaType, metaType_);
      DARABONBA_PTR_TO_JSON(TagName, tagName_);
      DARABONBA_PTR_TO_JSON(TagSpread, tagSpread_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
    };
    friend void from_json(const Darabonba::Json& j, TagMetaAssetRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CreateTagIfNotExists, createTagIfNotExists_);
      DARABONBA_PTR_FROM_JSON(MetaItems, metaItems_);
      DARABONBA_PTR_FROM_JSON(MetaType, metaType_);
      DARABONBA_PTR_FROM_JSON(TagName, tagName_);
      DARABONBA_PTR_FROM_JSON(TagSpread, tagSpread_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
    };
    TagMetaAssetRequest() = default ;
    TagMetaAssetRequest(const TagMetaAssetRequest &) = default ;
    TagMetaAssetRequest(TagMetaAssetRequest &&) = default ;
    TagMetaAssetRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TagMetaAssetRequest() = default ;
    TagMetaAssetRequest& operator=(const TagMetaAssetRequest &) = default ;
    TagMetaAssetRequest& operator=(TagMetaAssetRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class MetaItems : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const MetaItems& obj) { 
        DARABONBA_PTR_TO_JSON(MetaId, metaId_);
      };
      friend void from_json(const Darabonba::Json& j, MetaItems& obj) { 
        DARABONBA_PTR_FROM_JSON(MetaId, metaId_);
      };
      MetaItems() = default ;
      MetaItems(const MetaItems &) = default ;
      MetaItems(MetaItems &&) = default ;
      MetaItems(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~MetaItems() = default ;
      MetaItems& operator=(const MetaItems &) = default ;
      MetaItems& operator=(MetaItems &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->metaId_ == nullptr; };
      // metaId Field Functions 
      bool hasMetaId() const { return this->metaId_ != nullptr;};
      void deleteMetaId() { this->metaId_ = nullptr;};
      inline string getMetaId() const { DARABONBA_PTR_GET_DEFAULT(metaId_, "") };
      inline MetaItems& setMetaId(string metaId) { DARABONBA_PTR_SET_VALUE(metaId_, metaId) };


    protected:
      // The identifier of the table asset. When MetaType is set to META_TABLE, the format is `dbId,tableFullName`, where dbId is the DMS database ID and tableFullName is the table name. For SQL Server tables, use `schema name.table name` as the tableFullName.
      // 
      // This parameter is required.
      shared_ptr<string> metaId_ {};
    };

    virtual bool empty() const override { return this->createTagIfNotExists_ == nullptr
        && this->metaItems_ == nullptr && this->metaType_ == nullptr && this->tagName_ == nullptr && this->tagSpread_ == nullptr && this->tid_ == nullptr; };
    // createTagIfNotExists Field Functions 
    bool hasCreateTagIfNotExists() const { return this->createTagIfNotExists_ != nullptr;};
    void deleteCreateTagIfNotExists() { this->createTagIfNotExists_ = nullptr;};
    inline bool getCreateTagIfNotExists() const { DARABONBA_PTR_GET_DEFAULT(createTagIfNotExists_, false) };
    inline TagMetaAssetRequest& setCreateTagIfNotExists(bool createTagIfNotExists) { DARABONBA_PTR_SET_VALUE(createTagIfNotExists_, createTagIfNotExists) };


    // metaItems Field Functions 
    bool hasMetaItems() const { return this->metaItems_ != nullptr;};
    void deleteMetaItems() { this->metaItems_ = nullptr;};
    inline const vector<TagMetaAssetRequest::MetaItems> & getMetaItems() const { DARABONBA_PTR_GET_CONST(metaItems_, vector<TagMetaAssetRequest::MetaItems>) };
    inline vector<TagMetaAssetRequest::MetaItems> getMetaItems() { DARABONBA_PTR_GET(metaItems_, vector<TagMetaAssetRequest::MetaItems>) };
    inline TagMetaAssetRequest& setMetaItems(const vector<TagMetaAssetRequest::MetaItems> & metaItems) { DARABONBA_PTR_SET_VALUE(metaItems_, metaItems) };
    inline TagMetaAssetRequest& setMetaItems(vector<TagMetaAssetRequest::MetaItems> && metaItems) { DARABONBA_PTR_SET_RVALUE(metaItems_, metaItems) };


    // metaType Field Functions 
    bool hasMetaType() const { return this->metaType_ != nullptr;};
    void deleteMetaType() { this->metaType_ = nullptr;};
    inline string getMetaType() const { DARABONBA_PTR_GET_DEFAULT(metaType_, "") };
    inline TagMetaAssetRequest& setMetaType(string metaType) { DARABONBA_PTR_SET_VALUE(metaType_, metaType) };


    // tagName Field Functions 
    bool hasTagName() const { return this->tagName_ != nullptr;};
    void deleteTagName() { this->tagName_ = nullptr;};
    inline string getTagName() const { DARABONBA_PTR_GET_DEFAULT(tagName_, "") };
    inline TagMetaAssetRequest& setTagName(string tagName) { DARABONBA_PTR_SET_VALUE(tagName_, tagName) };


    // tagSpread Field Functions 
    bool hasTagSpread() const { return this->tagSpread_ != nullptr;};
    void deleteTagSpread() { this->tagSpread_ = nullptr;};
    inline bool getTagSpread() const { DARABONBA_PTR_GET_DEFAULT(tagSpread_, false) };
    inline TagMetaAssetRequest& setTagSpread(bool tagSpread) { DARABONBA_PTR_SET_VALUE(tagSpread_, tagSpread) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline int64_t getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, 0L) };
    inline TagMetaAssetRequest& setTid(int64_t tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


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
    shared_ptr<vector<TagMetaAssetRequest::MetaItems>> metaItems_ {};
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
