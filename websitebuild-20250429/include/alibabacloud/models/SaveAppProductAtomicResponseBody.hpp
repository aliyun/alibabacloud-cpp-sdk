// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SAVEAPPPRODUCTATOMICRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SAVEAPPPRODUCTATOMICRESPONSEBODY_HPP_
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
  class SaveAppProductAtomicResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SaveAppProductAtomicResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, SaveAppProductAtomicResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    SaveAppProductAtomicResponseBody() = default ;
    SaveAppProductAtomicResponseBody(const SaveAppProductAtomicResponseBody &) = default ;
    SaveAppProductAtomicResponseBody(SaveAppProductAtomicResponseBody &&) = default ;
    SaveAppProductAtomicResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SaveAppProductAtomicResponseBody() = default ;
    SaveAppProductAtomicResponseBody& operator=(const SaveAppProductAtomicResponseBody &) = default ;
    SaveAppProductAtomicResponseBody& operator=(SaveAppProductAtomicResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Created, created_);
        DARABONBA_ANY_TO_JSON(Product, product_);
        DARABONBA_PTR_TO_JSON(ProductCategoryLinks, productCategoryLinks_);
        DARABONBA_PTR_TO_JSON(ProductSkus, productSkus_);
        DARABONBA_PTR_TO_JSON(Revision, revision_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Created, created_);
        DARABONBA_ANY_FROM_JSON(Product, product_);
        DARABONBA_PTR_FROM_JSON(ProductCategoryLinks, productCategoryLinks_);
        DARABONBA_PTR_FROM_JSON(ProductSkus, productSkus_);
        DARABONBA_PTR_FROM_JSON(Revision, revision_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->created_ == nullptr
        && this->product_ == nullptr && this->productCategoryLinks_ == nullptr && this->productSkus_ == nullptr && this->revision_ == nullptr; };
      // created Field Functions 
      bool hasCreated() const { return this->created_ != nullptr;};
      void deleteCreated() { this->created_ = nullptr;};
      inline bool getCreated() const { DARABONBA_PTR_GET_DEFAULT(created_, false) };
      inline Data& setCreated(bool created) { DARABONBA_PTR_SET_VALUE(created_, created) };


      // product Field Functions 
      bool hasProduct() const { return this->product_ != nullptr;};
      void deleteProduct() { this->product_ = nullptr;};
      inline       const Darabonba::Json & getProduct() const { DARABONBA_GET(product_) };
      Darabonba::Json & getProduct() { DARABONBA_GET(product_) };
      inline Data& setProduct(const Darabonba::Json & product) { DARABONBA_SET_VALUE(product_, product) };
      inline Data& setProduct(Darabonba::Json && product) { DARABONBA_SET_RVALUE(product_, product) };


      // productCategoryLinks Field Functions 
      bool hasProductCategoryLinks() const { return this->productCategoryLinks_ != nullptr;};
      void deleteProductCategoryLinks() { this->productCategoryLinks_ = nullptr;};
      inline const vector<Darabonba::Json> & getProductCategoryLinks() const { DARABONBA_PTR_GET_CONST(productCategoryLinks_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getProductCategoryLinks() { DARABONBA_PTR_GET(productCategoryLinks_, vector<Darabonba::Json>) };
      inline Data& setProductCategoryLinks(const vector<Darabonba::Json> & productCategoryLinks) { DARABONBA_PTR_SET_VALUE(productCategoryLinks_, productCategoryLinks) };
      inline Data& setProductCategoryLinks(vector<Darabonba::Json> && productCategoryLinks) { DARABONBA_PTR_SET_RVALUE(productCategoryLinks_, productCategoryLinks) };


      // productSkus Field Functions 
      bool hasProductSkus() const { return this->productSkus_ != nullptr;};
      void deleteProductSkus() { this->productSkus_ = nullptr;};
      inline const vector<Darabonba::Json> & getProductSkus() const { DARABONBA_PTR_GET_CONST(productSkus_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getProductSkus() { DARABONBA_PTR_GET(productSkus_, vector<Darabonba::Json>) };
      inline Data& setProductSkus(const vector<Darabonba::Json> & productSkus) { DARABONBA_PTR_SET_VALUE(productSkus_, productSkus) };
      inline Data& setProductSkus(vector<Darabonba::Json> && productSkus) { DARABONBA_PTR_SET_RVALUE(productSkus_, productSkus) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
      inline Data& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


    protected:
      // Indicates whether a record was created.
      shared_ptr<bool> created_ {};
      // The saved product main record.
      Darabonba::Json product_ {};
      // The product-category association records returned in this save operation.
      shared_ptr<vector<Darabonba::Json>> productCategoryLinks_ {};
      // The SKU records returned in this save operation.
      shared_ptr<vector<Darabonba::Json>> productSkus_ {};
      // The record version number after the operation is completed. You can use this version number for the next version check.
      shared_ptr<int64_t> revision_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline SaveAppProductAtomicResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const SaveAppProductAtomicResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, SaveAppProductAtomicResponseBody::Data) };
    inline SaveAppProductAtomicResponseBody::Data getData() { DARABONBA_PTR_GET(data_, SaveAppProductAtomicResponseBody::Data) };
    inline SaveAppProductAtomicResponseBody& setData(const SaveAppProductAtomicResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline SaveAppProductAtomicResponseBody& setData(SaveAppProductAtomicResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline SaveAppProductAtomicResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SaveAppProductAtomicResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline SaveAppProductAtomicResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code returned when the request fails.
    shared_ptr<string> code_ {};
    // The result of saving the product, its categories, and its specifications in a single transaction.
    shared_ptr<SaveAppProductAtomicResponseBody::Data> data_ {};
    // The error message returned when the request fails.
    shared_ptr<string> message_ {};
    // The unique identifier of the request. You can use this ID for troubleshooting.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request was successful. For batch operations, also check the processing result of each record.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
