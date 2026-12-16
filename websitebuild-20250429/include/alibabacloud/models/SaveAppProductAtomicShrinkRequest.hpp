// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SAVEAPPPRODUCTATOMICSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SAVEAPPPRODUCTATOMICSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class SaveAppProductAtomicShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SaveAppProductAtomicShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(CategoryIds, categoryIdsShrink_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ExpectedRevision, expectedRevision_);
      DARABONBA_PTR_TO_JSON(ExternalSyncKey, externalSyncKey_);
      DARABONBA_PTR_TO_JSON(Product, productShrink_);
      DARABONBA_PTR_TO_JSON(ProductId, productId_);
      DARABONBA_PTR_TO_JSON(Skus, skusShrink_);
      DARABONBA_PTR_TO_JSON(SyncMode, syncMode_);
    };
    friend void from_json(const Darabonba::Json& j, SaveAppProductAtomicShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(CategoryIds, categoryIdsShrink_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ExpectedRevision, expectedRevision_);
      DARABONBA_PTR_FROM_JSON(ExternalSyncKey, externalSyncKey_);
      DARABONBA_PTR_FROM_JSON(Product, productShrink_);
      DARABONBA_PTR_FROM_JSON(ProductId, productId_);
      DARABONBA_PTR_FROM_JSON(Skus, skusShrink_);
      DARABONBA_PTR_FROM_JSON(SyncMode, syncMode_);
    };
    SaveAppProductAtomicShrinkRequest() = default ;
    SaveAppProductAtomicShrinkRequest(const SaveAppProductAtomicShrinkRequest &) = default ;
    SaveAppProductAtomicShrinkRequest(SaveAppProductAtomicShrinkRequest &&) = default ;
    SaveAppProductAtomicShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SaveAppProductAtomicShrinkRequest() = default ;
    SaveAppProductAtomicShrinkRequest& operator=(const SaveAppProductAtomicShrinkRequest &) = default ;
    SaveAppProductAtomicShrinkRequest& operator=(SaveAppProductAtomicShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->categoryIdsShrink_ == nullptr && this->clientToken_ == nullptr && this->expectedRevision_ == nullptr && this->externalSyncKey_ == nullptr && this->productShrink_ == nullptr
        && this->productId_ == nullptr && this->skusShrink_ == nullptr && this->syncMode_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline SaveAppProductAtomicShrinkRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // categoryIdsShrink Field Functions 
    bool hasCategoryIdsShrink() const { return this->categoryIdsShrink_ != nullptr;};
    void deleteCategoryIdsShrink() { this->categoryIdsShrink_ = nullptr;};
    inline string getCategoryIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(categoryIdsShrink_, "") };
    inline SaveAppProductAtomicShrinkRequest& setCategoryIdsShrink(string categoryIdsShrink) { DARABONBA_PTR_SET_VALUE(categoryIdsShrink_, categoryIdsShrink) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline SaveAppProductAtomicShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // expectedRevision Field Functions 
    bool hasExpectedRevision() const { return this->expectedRevision_ != nullptr;};
    void deleteExpectedRevision() { this->expectedRevision_ = nullptr;};
    inline int64_t getExpectedRevision() const { DARABONBA_PTR_GET_DEFAULT(expectedRevision_, 0L) };
    inline SaveAppProductAtomicShrinkRequest& setExpectedRevision(int64_t expectedRevision) { DARABONBA_PTR_SET_VALUE(expectedRevision_, expectedRevision) };


    // externalSyncKey Field Functions 
    bool hasExternalSyncKey() const { return this->externalSyncKey_ != nullptr;};
    void deleteExternalSyncKey() { this->externalSyncKey_ = nullptr;};
    inline string getExternalSyncKey() const { DARABONBA_PTR_GET_DEFAULT(externalSyncKey_, "") };
    inline SaveAppProductAtomicShrinkRequest& setExternalSyncKey(string externalSyncKey) { DARABONBA_PTR_SET_VALUE(externalSyncKey_, externalSyncKey) };


    // productShrink Field Functions 
    bool hasProductShrink() const { return this->productShrink_ != nullptr;};
    void deleteProductShrink() { this->productShrink_ = nullptr;};
    inline string getProductShrink() const { DARABONBA_PTR_GET_DEFAULT(productShrink_, "") };
    inline SaveAppProductAtomicShrinkRequest& setProductShrink(string productShrink) { DARABONBA_PTR_SET_VALUE(productShrink_, productShrink) };


    // productId Field Functions 
    bool hasProductId() const { return this->productId_ != nullptr;};
    void deleteProductId() { this->productId_ = nullptr;};
    inline string getProductId() const { DARABONBA_PTR_GET_DEFAULT(productId_, "") };
    inline SaveAppProductAtomicShrinkRequest& setProductId(string productId) { DARABONBA_PTR_SET_VALUE(productId_, productId) };


    // skusShrink Field Functions 
    bool hasSkusShrink() const { return this->skusShrink_ != nullptr;};
    void deleteSkusShrink() { this->skusShrink_ = nullptr;};
    inline string getSkusShrink() const { DARABONBA_PTR_GET_DEFAULT(skusShrink_, "") };
    inline SaveAppProductAtomicShrinkRequest& setSkusShrink(string skusShrink) { DARABONBA_PTR_SET_VALUE(skusShrink_, skusShrink) };


    // syncMode Field Functions 
    bool hasSyncMode() const { return this->syncMode_ != nullptr;};
    void deleteSyncMode() { this->syncMode_ = nullptr;};
    inline string getSyncMode() const { DARABONBA_PTR_GET_DEFAULT(syncMode_, "") };
    inline SaveAppProductAtomicShrinkRequest& setSyncMode(string syncMode) { DARABONBA_PTR_SET_VALUE(syncMode_, syncMode) };


  protected:
    // The business ID of the target site. Use a site that the current account has permissions to manage and where the standard CMS is initialized.
    shared_ptr<string> bizId_ {};
    // The list of category UUIDs to associate with the product.
    shared_ptr<string> categoryIdsShrink_ {};
    // The idempotency token used to identify the same creation request. Keep the token and request content unchanged during retries.
    shared_ptr<string> clientToken_ {};
    // Required when modifying a versioned record. Use the revision returned when reading the record. If a version conflict occurs, re-read the record first.
    shared_ptr<int64_t> expectedRevision_ {};
    // The synchronization identifier of the product in the external system, used for subsequent lookups by business key.
    shared_ptr<string> externalSyncKey_ {};
    // The writable fields of the product primary record. When creating a product, provide at least the title and slug.
    shared_ptr<string> productShrink_ {};
    // The UUID of the product to update. Provide this parameter along with ExpectedRevision when updating a product. Omit both parameters when creating a product.
    shared_ptr<string> productId_ {};
    // The product specification details. Each object describes a SKU and uses fields such as sku_code, spec_key, and price.
    shared_ptr<string> skusShrink_ {};
    // The synchronization mode for child items. Use patch_children for partial updates and replace_children for full replacements. Provide all child items when performing a full replacement.
    shared_ptr<string> syncMode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
