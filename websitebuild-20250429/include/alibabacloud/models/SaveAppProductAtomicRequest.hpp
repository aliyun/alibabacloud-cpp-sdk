// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SAVEAPPPRODUCTATOMICREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SAVEAPPPRODUCTATOMICREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class SaveAppProductAtomicRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SaveAppProductAtomicRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(CategoryIds, categoryIds_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ExpectedRevision, expectedRevision_);
      DARABONBA_PTR_TO_JSON(ExternalSyncKey, externalSyncKey_);
      DARABONBA_ANY_TO_JSON(Product, product_);
      DARABONBA_PTR_TO_JSON(ProductId, productId_);
      DARABONBA_PTR_TO_JSON(Skus, skus_);
      DARABONBA_PTR_TO_JSON(SyncMode, syncMode_);
    };
    friend void from_json(const Darabonba::Json& j, SaveAppProductAtomicRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(CategoryIds, categoryIds_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ExpectedRevision, expectedRevision_);
      DARABONBA_PTR_FROM_JSON(ExternalSyncKey, externalSyncKey_);
      DARABONBA_ANY_FROM_JSON(Product, product_);
      DARABONBA_PTR_FROM_JSON(ProductId, productId_);
      DARABONBA_PTR_FROM_JSON(Skus, skus_);
      DARABONBA_PTR_FROM_JSON(SyncMode, syncMode_);
    };
    SaveAppProductAtomicRequest() = default ;
    SaveAppProductAtomicRequest(const SaveAppProductAtomicRequest &) = default ;
    SaveAppProductAtomicRequest(SaveAppProductAtomicRequest &&) = default ;
    SaveAppProductAtomicRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SaveAppProductAtomicRequest() = default ;
    SaveAppProductAtomicRequest& operator=(const SaveAppProductAtomicRequest &) = default ;
    SaveAppProductAtomicRequest& operator=(SaveAppProductAtomicRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->categoryIds_ == nullptr && this->clientToken_ == nullptr && this->expectedRevision_ == nullptr && this->externalSyncKey_ == nullptr && this->product_ == nullptr
        && this->productId_ == nullptr && this->skus_ == nullptr && this->syncMode_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline SaveAppProductAtomicRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // categoryIds Field Functions 
    bool hasCategoryIds() const { return this->categoryIds_ != nullptr;};
    void deleteCategoryIds() { this->categoryIds_ = nullptr;};
    inline const vector<string> & getCategoryIds() const { DARABONBA_PTR_GET_CONST(categoryIds_, vector<string>) };
    inline vector<string> getCategoryIds() { DARABONBA_PTR_GET(categoryIds_, vector<string>) };
    inline SaveAppProductAtomicRequest& setCategoryIds(const vector<string> & categoryIds) { DARABONBA_PTR_SET_VALUE(categoryIds_, categoryIds) };
    inline SaveAppProductAtomicRequest& setCategoryIds(vector<string> && categoryIds) { DARABONBA_PTR_SET_RVALUE(categoryIds_, categoryIds) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline SaveAppProductAtomicRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // expectedRevision Field Functions 
    bool hasExpectedRevision() const { return this->expectedRevision_ != nullptr;};
    void deleteExpectedRevision() { this->expectedRevision_ = nullptr;};
    inline int64_t getExpectedRevision() const { DARABONBA_PTR_GET_DEFAULT(expectedRevision_, 0L) };
    inline SaveAppProductAtomicRequest& setExpectedRevision(int64_t expectedRevision) { DARABONBA_PTR_SET_VALUE(expectedRevision_, expectedRevision) };


    // externalSyncKey Field Functions 
    bool hasExternalSyncKey() const { return this->externalSyncKey_ != nullptr;};
    void deleteExternalSyncKey() { this->externalSyncKey_ = nullptr;};
    inline string getExternalSyncKey() const { DARABONBA_PTR_GET_DEFAULT(externalSyncKey_, "") };
    inline SaveAppProductAtomicRequest& setExternalSyncKey(string externalSyncKey) { DARABONBA_PTR_SET_VALUE(externalSyncKey_, externalSyncKey) };


    // product Field Functions 
    bool hasProduct() const { return this->product_ != nullptr;};
    void deleteProduct() { this->product_ = nullptr;};
    inline     const Darabonba::Json & getProduct() const { DARABONBA_GET(product_) };
    Darabonba::Json & getProduct() { DARABONBA_GET(product_) };
    inline SaveAppProductAtomicRequest& setProduct(const Darabonba::Json & product) { DARABONBA_SET_VALUE(product_, product) };
    inline SaveAppProductAtomicRequest& setProduct(Darabonba::Json && product) { DARABONBA_SET_RVALUE(product_, product) };


    // productId Field Functions 
    bool hasProductId() const { return this->productId_ != nullptr;};
    void deleteProductId() { this->productId_ = nullptr;};
    inline string getProductId() const { DARABONBA_PTR_GET_DEFAULT(productId_, "") };
    inline SaveAppProductAtomicRequest& setProductId(string productId) { DARABONBA_PTR_SET_VALUE(productId_, productId) };


    // skus Field Functions 
    bool hasSkus() const { return this->skus_ != nullptr;};
    void deleteSkus() { this->skus_ = nullptr;};
    inline const vector<Darabonba::Json> & getSkus() const { DARABONBA_PTR_GET_CONST(skus_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getSkus() { DARABONBA_PTR_GET(skus_, vector<Darabonba::Json>) };
    inline SaveAppProductAtomicRequest& setSkus(const vector<Darabonba::Json> & skus) { DARABONBA_PTR_SET_VALUE(skus_, skus) };
    inline SaveAppProductAtomicRequest& setSkus(vector<Darabonba::Json> && skus) { DARABONBA_PTR_SET_RVALUE(skus_, skus) };


    // syncMode Field Functions 
    bool hasSyncMode() const { return this->syncMode_ != nullptr;};
    void deleteSyncMode() { this->syncMode_ = nullptr;};
    inline string getSyncMode() const { DARABONBA_PTR_GET_DEFAULT(syncMode_, "") };
    inline SaveAppProductAtomicRequest& setSyncMode(string syncMode) { DARABONBA_PTR_SET_VALUE(syncMode_, syncMode) };


  protected:
    // The business ID of the target site. Use a site that the current account has permissions to manage and where the standard CMS is initialized.
    shared_ptr<string> bizId_ {};
    // The list of category UUIDs to associate with the product.
    shared_ptr<vector<string>> categoryIds_ {};
    // The idempotency token used to identify the same creation request. Keep the token and request content unchanged during retries.
    shared_ptr<string> clientToken_ {};
    // Required when modifying a versioned record. Use the revision returned when reading the record. If a version conflict occurs, re-read the record first.
    shared_ptr<int64_t> expectedRevision_ {};
    // The synchronization identifier of the product in the external system, used for subsequent lookups by business key.
    shared_ptr<string> externalSyncKey_ {};
    // The writable fields of the product primary record. When creating a product, provide at least the title and slug.
    Darabonba::Json product_ {};
    // The UUID of the product to update. Provide this parameter along with ExpectedRevision when updating a product. Omit both parameters when creating a product.
    shared_ptr<string> productId_ {};
    // The product specification details. Each object describes a SKU and uses fields such as sku_code, spec_key, and price.
    shared_ptr<vector<Darabonba::Json>> skus_ {};
    // The synchronization mode for child items. Use patch_children for partial updates and replace_children for full replacements. Provide all child items when performing a full replacement.
    shared_ptr<string> syncMode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
