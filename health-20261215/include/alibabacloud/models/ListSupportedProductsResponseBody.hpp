// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSUPPORTEDPRODUCTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSUPPORTEDPRODUCTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Health20261215
{
namespace Models
{
  class ListSupportedProductsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSupportedProductsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListSupportedProductsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListSupportedProductsResponseBody() = default ;
    ListSupportedProductsResponseBody(const ListSupportedProductsResponseBody &) = default ;
    ListSupportedProductsResponseBody(ListSupportedProductsResponseBody &&) = default ;
    ListSupportedProductsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSupportedProductsResponseBody() = default ;
    ListSupportedProductsResponseBody& operator=(const ListSupportedProductsResponseBody &) = default ;
    ListSupportedProductsResponseBody& operator=(ListSupportedProductsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ProductCode, productCode_);
        DARABONBA_PTR_TO_JSON(ProductName, productName_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ProductCode, productCode_);
        DARABONBA_PTR_FROM_JSON(ProductName, productName_);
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
      class ProductName : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ProductName& obj) { 
          DARABONBA_PTR_TO_JSON(En, en_);
          DARABONBA_PTR_TO_JSON(Zh, zh_);
        };
        friend void from_json(const Darabonba::Json& j, ProductName& obj) { 
          DARABONBA_PTR_FROM_JSON(En, en_);
          DARABONBA_PTR_FROM_JSON(Zh, zh_);
        };
        ProductName() = default ;
        ProductName(const ProductName &) = default ;
        ProductName(ProductName &&) = default ;
        ProductName(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ProductName() = default ;
        ProductName& operator=(const ProductName &) = default ;
        ProductName& operator=(ProductName &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->en_ == nullptr
        && this->zh_ == nullptr; };
        // en Field Functions 
        bool hasEn() const { return this->en_ != nullptr;};
        void deleteEn() { this->en_ = nullptr;};
        inline string getEn() const { DARABONBA_PTR_GET_DEFAULT(en_, "") };
        inline ProductName& setEn(string en) { DARABONBA_PTR_SET_VALUE(en_, en) };


        // zh Field Functions 
        bool hasZh() const { return this->zh_ != nullptr;};
        void deleteZh() { this->zh_ = nullptr;};
        inline string getZh() const { DARABONBA_PTR_GET_DEFAULT(zh_, "") };
        inline ProductName& setZh(string zh) { DARABONBA_PTR_SET_VALUE(zh_, zh) };


      protected:
        shared_ptr<string> en_ {};
        shared_ptr<string> zh_ {};
      };

      virtual bool empty() const override { return this->productCode_ == nullptr
        && this->productName_ == nullptr; };
      // productCode Field Functions 
      bool hasProductCode() const { return this->productCode_ != nullptr;};
      void deleteProductCode() { this->productCode_ = nullptr;};
      inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
      inline Data& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


      // productName Field Functions 
      bool hasProductName() const { return this->productName_ != nullptr;};
      void deleteProductName() { this->productName_ = nullptr;};
      inline const Data::ProductName & getProductName() const { DARABONBA_PTR_GET_CONST(productName_, Data::ProductName) };
      inline Data::ProductName getProductName() { DARABONBA_PTR_GET(productName_, Data::ProductName) };
      inline Data& setProductName(const Data::ProductName & productName) { DARABONBA_PTR_SET_VALUE(productName_, productName) };
      inline Data& setProductName(Data::ProductName && productName) { DARABONBA_PTR_SET_RVALUE(productName_, productName) };


    protected:
      shared_ptr<string> productCode_ {};
      shared_ptr<Data::ProductName> productName_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline int32_t getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, 0) };
    inline ListSupportedProductsResponseBody& setCode(int32_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListSupportedProductsResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListSupportedProductsResponseBody::Data>) };
    inline vector<ListSupportedProductsResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListSupportedProductsResponseBody::Data>) };
    inline ListSupportedProductsResponseBody& setData(const vector<ListSupportedProductsResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListSupportedProductsResponseBody& setData(vector<ListSupportedProductsResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListSupportedProductsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSupportedProductsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListSupportedProductsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    shared_ptr<int32_t> code_ {};
    // 产品数据集
    shared_ptr<vector<ListSupportedProductsResponseBody::Data>> data_ {};
    shared_ptr<string> message_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Health20261215
#endif
