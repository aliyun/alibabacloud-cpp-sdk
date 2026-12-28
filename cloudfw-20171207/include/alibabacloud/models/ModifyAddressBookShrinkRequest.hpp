// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYADDRESSBOOKSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYADDRESSBOOKSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cloudfw20171207
{
namespace Models
{
  class ModifyAddressBookShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyAddressBookShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AckLabels, ackLabels_);
      DARABONBA_PTR_TO_JSON(AckNamespaces, ackNamespaces_);
      DARABONBA_PTR_TO_JSON(AddressList, addressList_);
      DARABONBA_PTR_TO_JSON(AssetMemberUids, assetMemberUidsShrink_);
      DARABONBA_PTR_TO_JSON(AssetRegionResourceTypes, assetRegionResourceTypesShrink_);
      DARABONBA_PTR_TO_JSON(AutoAddTagEcs, autoAddTagEcs_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(GroupName, groupName_);
      DARABONBA_PTR_TO_JSON(GroupUuid, groupUuid_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(ModifyMode, modifyMode_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_TO_JSON(TagList, tagList_);
      DARABONBA_PTR_TO_JSON(TagRelation, tagRelation_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyAddressBookShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AckLabels, ackLabels_);
      DARABONBA_PTR_FROM_JSON(AckNamespaces, ackNamespaces_);
      DARABONBA_PTR_FROM_JSON(AddressList, addressList_);
      DARABONBA_PTR_FROM_JSON(AssetMemberUids, assetMemberUidsShrink_);
      DARABONBA_PTR_FROM_JSON(AssetRegionResourceTypes, assetRegionResourceTypesShrink_);
      DARABONBA_PTR_FROM_JSON(AutoAddTagEcs, autoAddTagEcs_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(GroupName, groupName_);
      DARABONBA_PTR_FROM_JSON(GroupUuid, groupUuid_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(ModifyMode, modifyMode_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_FROM_JSON(TagList, tagList_);
      DARABONBA_PTR_FROM_JSON(TagRelation, tagRelation_);
    };
    ModifyAddressBookShrinkRequest() = default ;
    ModifyAddressBookShrinkRequest(const ModifyAddressBookShrinkRequest &) = default ;
    ModifyAddressBookShrinkRequest(ModifyAddressBookShrinkRequest &&) = default ;
    ModifyAddressBookShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyAddressBookShrinkRequest() = default ;
    ModifyAddressBookShrinkRequest& operator=(const ModifyAddressBookShrinkRequest &) = default ;
    ModifyAddressBookShrinkRequest& operator=(ModifyAddressBookShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TagList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TagList& obj) { 
        DARABONBA_PTR_TO_JSON(TagKey, tagKey_);
        DARABONBA_PTR_TO_JSON(TagValue, tagValue_);
      };
      friend void from_json(const Darabonba::Json& j, TagList& obj) { 
        DARABONBA_PTR_FROM_JSON(TagKey, tagKey_);
        DARABONBA_PTR_FROM_JSON(TagValue, tagValue_);
      };
      TagList() = default ;
      TagList(const TagList &) = default ;
      TagList(TagList &&) = default ;
      TagList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TagList() = default ;
      TagList& operator=(const TagList &) = default ;
      TagList& operator=(TagList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->tagKey_ == nullptr
        && this->tagValue_ == nullptr; };
      // tagKey Field Functions 
      bool hasTagKey() const { return this->tagKey_ != nullptr;};
      void deleteTagKey() { this->tagKey_ = nullptr;};
      inline string getTagKey() const { DARABONBA_PTR_GET_DEFAULT(tagKey_, "") };
      inline TagList& setTagKey(string tagKey) { DARABONBA_PTR_SET_VALUE(tagKey_, tagKey) };


      // tagValue Field Functions 
      bool hasTagValue() const { return this->tagValue_ != nullptr;};
      void deleteTagValue() { this->tagValue_ = nullptr;};
      inline string getTagValue() const { DARABONBA_PTR_GET_DEFAULT(tagValue_, "") };
      inline TagList& setTagValue(string tagValue) { DARABONBA_PTR_SET_VALUE(tagValue_, tagValue) };


    protected:
      // The key of the ECS tag.
      shared_ptr<string> tagKey_ {};
      // The value of the ECS tag.
      shared_ptr<string> tagValue_ {};
    };

    class AckLabels : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AckLabels& obj) { 
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, AckLabels& obj) { 
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      AckLabels() = default ;
      AckLabels(const AckLabels &) = default ;
      AckLabels(AckLabels &&) = default ;
      AckLabels(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AckLabels() = default ;
      AckLabels& operator=(const AckLabels &) = default ;
      AckLabels& operator=(AckLabels &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline AckLabels& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline AckLabels& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The key of the pod label in the ACK cluster.
      shared_ptr<string> key_ {};
      // The value of the pod label in the ACK cluster.
      shared_ptr<string> value_ {};
    };

    virtual bool empty() const override { return this->ackLabels_ == nullptr
        && this->ackNamespaces_ == nullptr && this->addressList_ == nullptr && this->assetMemberUidsShrink_ == nullptr && this->assetRegionResourceTypesShrink_ == nullptr && this->autoAddTagEcs_ == nullptr
        && this->clientToken_ == nullptr && this->description_ == nullptr && this->dryRun_ == nullptr && this->groupName_ == nullptr && this->groupUuid_ == nullptr
        && this->lang_ == nullptr && this->modifyMode_ == nullptr && this->sourceIp_ == nullptr && this->tagList_ == nullptr && this->tagRelation_ == nullptr; };
    // ackLabels Field Functions 
    bool hasAckLabels() const { return this->ackLabels_ != nullptr;};
    void deleteAckLabels() { this->ackLabels_ = nullptr;};
    inline const vector<ModifyAddressBookShrinkRequest::AckLabels> & getAckLabels() const { DARABONBA_PTR_GET_CONST(ackLabels_, vector<ModifyAddressBookShrinkRequest::AckLabels>) };
    inline vector<ModifyAddressBookShrinkRequest::AckLabels> getAckLabels() { DARABONBA_PTR_GET(ackLabels_, vector<ModifyAddressBookShrinkRequest::AckLabels>) };
    inline ModifyAddressBookShrinkRequest& setAckLabels(const vector<ModifyAddressBookShrinkRequest::AckLabels> & ackLabels) { DARABONBA_PTR_SET_VALUE(ackLabels_, ackLabels) };
    inline ModifyAddressBookShrinkRequest& setAckLabels(vector<ModifyAddressBookShrinkRequest::AckLabels> && ackLabels) { DARABONBA_PTR_SET_RVALUE(ackLabels_, ackLabels) };


    // ackNamespaces Field Functions 
    bool hasAckNamespaces() const { return this->ackNamespaces_ != nullptr;};
    void deleteAckNamespaces() { this->ackNamespaces_ = nullptr;};
    inline const vector<string> & getAckNamespaces() const { DARABONBA_PTR_GET_CONST(ackNamespaces_, vector<string>) };
    inline vector<string> getAckNamespaces() { DARABONBA_PTR_GET(ackNamespaces_, vector<string>) };
    inline ModifyAddressBookShrinkRequest& setAckNamespaces(const vector<string> & ackNamespaces) { DARABONBA_PTR_SET_VALUE(ackNamespaces_, ackNamespaces) };
    inline ModifyAddressBookShrinkRequest& setAckNamespaces(vector<string> && ackNamespaces) { DARABONBA_PTR_SET_RVALUE(ackNamespaces_, ackNamespaces) };


    // addressList Field Functions 
    bool hasAddressList() const { return this->addressList_ != nullptr;};
    void deleteAddressList() { this->addressList_ = nullptr;};
    inline string getAddressList() const { DARABONBA_PTR_GET_DEFAULT(addressList_, "") };
    inline ModifyAddressBookShrinkRequest& setAddressList(string addressList) { DARABONBA_PTR_SET_VALUE(addressList_, addressList) };


    // assetMemberUidsShrink Field Functions 
    bool hasAssetMemberUidsShrink() const { return this->assetMemberUidsShrink_ != nullptr;};
    void deleteAssetMemberUidsShrink() { this->assetMemberUidsShrink_ = nullptr;};
    inline string getAssetMemberUidsShrink() const { DARABONBA_PTR_GET_DEFAULT(assetMemberUidsShrink_, "") };
    inline ModifyAddressBookShrinkRequest& setAssetMemberUidsShrink(string assetMemberUidsShrink) { DARABONBA_PTR_SET_VALUE(assetMemberUidsShrink_, assetMemberUidsShrink) };


    // assetRegionResourceTypesShrink Field Functions 
    bool hasAssetRegionResourceTypesShrink() const { return this->assetRegionResourceTypesShrink_ != nullptr;};
    void deleteAssetRegionResourceTypesShrink() { this->assetRegionResourceTypesShrink_ = nullptr;};
    inline string getAssetRegionResourceTypesShrink() const { DARABONBA_PTR_GET_DEFAULT(assetRegionResourceTypesShrink_, "") };
    inline ModifyAddressBookShrinkRequest& setAssetRegionResourceTypesShrink(string assetRegionResourceTypesShrink) { DARABONBA_PTR_SET_VALUE(assetRegionResourceTypesShrink_, assetRegionResourceTypesShrink) };


    // autoAddTagEcs Field Functions 
    bool hasAutoAddTagEcs() const { return this->autoAddTagEcs_ != nullptr;};
    void deleteAutoAddTagEcs() { this->autoAddTagEcs_ = nullptr;};
    inline string getAutoAddTagEcs() const { DARABONBA_PTR_GET_DEFAULT(autoAddTagEcs_, "") };
    inline ModifyAddressBookShrinkRequest& setAutoAddTagEcs(string autoAddTagEcs) { DARABONBA_PTR_SET_VALUE(autoAddTagEcs_, autoAddTagEcs) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline ModifyAddressBookShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline ModifyAddressBookShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline ModifyAddressBookShrinkRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // groupName Field Functions 
    bool hasGroupName() const { return this->groupName_ != nullptr;};
    void deleteGroupName() { this->groupName_ = nullptr;};
    inline string getGroupName() const { DARABONBA_PTR_GET_DEFAULT(groupName_, "") };
    inline ModifyAddressBookShrinkRequest& setGroupName(string groupName) { DARABONBA_PTR_SET_VALUE(groupName_, groupName) };


    // groupUuid Field Functions 
    bool hasGroupUuid() const { return this->groupUuid_ != nullptr;};
    void deleteGroupUuid() { this->groupUuid_ = nullptr;};
    inline string getGroupUuid() const { DARABONBA_PTR_GET_DEFAULT(groupUuid_, "") };
    inline ModifyAddressBookShrinkRequest& setGroupUuid(string groupUuid) { DARABONBA_PTR_SET_VALUE(groupUuid_, groupUuid) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ModifyAddressBookShrinkRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // modifyMode Field Functions 
    bool hasModifyMode() const { return this->modifyMode_ != nullptr;};
    void deleteModifyMode() { this->modifyMode_ = nullptr;};
    inline string getModifyMode() const { DARABONBA_PTR_GET_DEFAULT(modifyMode_, "") };
    inline ModifyAddressBookShrinkRequest& setModifyMode(string modifyMode) { DARABONBA_PTR_SET_VALUE(modifyMode_, modifyMode) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline ModifyAddressBookShrinkRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


    // tagList Field Functions 
    bool hasTagList() const { return this->tagList_ != nullptr;};
    void deleteTagList() { this->tagList_ = nullptr;};
    inline const vector<ModifyAddressBookShrinkRequest::TagList> & getTagList() const { DARABONBA_PTR_GET_CONST(tagList_, vector<ModifyAddressBookShrinkRequest::TagList>) };
    inline vector<ModifyAddressBookShrinkRequest::TagList> getTagList() { DARABONBA_PTR_GET(tagList_, vector<ModifyAddressBookShrinkRequest::TagList>) };
    inline ModifyAddressBookShrinkRequest& setTagList(const vector<ModifyAddressBookShrinkRequest::TagList> & tagList) { DARABONBA_PTR_SET_VALUE(tagList_, tagList) };
    inline ModifyAddressBookShrinkRequest& setTagList(vector<ModifyAddressBookShrinkRequest::TagList> && tagList) { DARABONBA_PTR_SET_RVALUE(tagList_, tagList) };


    // tagRelation Field Functions 
    bool hasTagRelation() const { return this->tagRelation_ != nullptr;};
    void deleteTagRelation() { this->tagRelation_ = nullptr;};
    inline string getTagRelation() const { DARABONBA_PTR_GET_DEFAULT(tagRelation_, "") };
    inline ModifyAddressBookShrinkRequest& setTagRelation(string tagRelation) { DARABONBA_PTR_SET_VALUE(tagRelation_, tagRelation) };


  protected:
    // The list of pod labels in the ACK cluster.
    // 
    // > A maximum of 10 labels are supported.
    shared_ptr<vector<ModifyAddressBookShrinkRequest::AckLabels>> ackLabels_ {};
    // The list of pod namespaces in the ACK cluster.
    // > A maximum of 10 namespaces are supported.
    shared_ptr<vector<string>> ackNamespaces_ {};
    // The list of addresses in the address book. Separate multiple addresses with commas (,). Separate the address and its description with a space in each address element. You must configure this parameter when GroupType is set to **ip**, **port**, or **domain**.
    // 
    // - When GroupType is set to **ip**, enter IP addresses in the address list. Example: 1.2.XX.XX/32 Development CIDR block, 10.0.0.X/24, 1.2.XX.XX/24 Test CIDR block.
    // 
    // - When GroupType is set to **port**, enter ports or port ranges in the address list. Example: 80 HTTP port, 100/200, 3306 Database port.
    // 
    //   A single port is equivalent to a port range with the same start and end port. **80** and **80/80** represent the same port. In Cover mode, duplicate or equivalent entries are deduplicated, and only one entry is retained. In Append mode, appending an existing equivalent port results in a duplicate error. Ports are uniformly stored in the **start port/end port** format. When queried, a single port is returned as an interval with the same start and end port. For example, if you enter **80**, DescribeAddressBook returns **80/80**.
    // 
    // - When GroupType is set to **domain**, enter domain names in the address list. Example: demo1.aliyun.com Test domain name, demo2.aliyun.com, www.aliyun.com Alibaba Cloud official website.
    shared_ptr<string> addressList_ {};
    // The list of member accounts in the asset address book.
    shared_ptr<string> assetMemberUidsShrink_ {};
    // The asset address book, regions, and resource types.
    shared_ptr<string> assetRegionResourceTypesShrink_ {};
    // Specifies whether the feature is enabled to automatically add the public IP addresses of Elastic Compute Service (ECS) instances that match new labels to the address book.
    shared_ptr<string> autoAddTagEcs_ {};
    // The idempotency token.
    shared_ptr<string> clientToken_ {};
    // The description of the address book.
    // 
    // This parameter is required.
    shared_ptr<string> description_ {};
    // Specifies whether to perform a dry run.
    shared_ptr<bool> dryRun_ {};
    // The name of the address book.
    // 
    // This parameter is required.
    shared_ptr<string> groupName_ {};
    // The unique ID of the address book.
    // 
    // > Value source: [List address books](~~DescribeAddressBook~~).
    // 
    // This parameter is required.
    shared_ptr<string> groupUuid_ {};
    // The language type.
    shared_ptr<string> lang_ {};
    // The modification mode.
    // 
    // > When GroupType is set to **ip**, **ipv6**, **port**, or **domain**, if this parameter is not configured, the **Cover** mode is used by default to modify the address book.
    // >Notice: When GroupType is set to **tag**, this parameter must be left empty.</notice>
    shared_ptr<string> modifyMode_ {};
    // The source IP address of the requester.
    shared_ptr<string> sourceIp_ {};
    // The list of ECS tags.
    shared_ptr<vector<ModifyAddressBookShrinkRequest::TagList>> tagList_ {};
    // The relationship between multiple ECS tags.
    shared_ptr<string> tagRelation_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cloudfw20171207
#endif
