// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPRODUCTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTPRODUCTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Workorder20210510
{
namespace Models
{
  class ListProductsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListProductsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListProductsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListProductsResponseBody() = default ;
    ListProductsResponseBody(const ListProductsResponseBody &) = default ;
    ListProductsResponseBody(ListProductsResponseBody &&) = default ;
    ListProductsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListProductsResponseBody() = default ;
    ListProductsResponseBody& operator=(const ListProductsResponseBody &) = default ;
    ListProductsResponseBody& operator=(ListProductsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(OrderNumber, orderNumber_);
        DARABONBA_PTR_TO_JSON(Roots, roots_);
        DARABONBA_PTR_TO_JSON(TopCategoryId, topCategoryId_);
        DARABONBA_PTR_TO_JSON(TopCategoryName, topCategoryName_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(OrderNumber, orderNumber_);
        DARABONBA_PTR_FROM_JSON(Roots, roots_);
        DARABONBA_PTR_FROM_JSON(TopCategoryId, topCategoryId_);
        DARABONBA_PTR_FROM_JSON(TopCategoryName, topCategoryName_);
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
      class Roots : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Roots& obj) { 
          DARABONBA_PTR_TO_JSON(CategoryId, categoryId_);
          DARABONBA_PTR_TO_JSON(CategoryName, categoryName_);
        };
        friend void from_json(const Darabonba::Json& j, Roots& obj) { 
          DARABONBA_PTR_FROM_JSON(CategoryId, categoryId_);
          DARABONBA_PTR_FROM_JSON(CategoryName, categoryName_);
        };
        Roots() = default ;
        Roots(const Roots &) = default ;
        Roots(Roots &&) = default ;
        Roots(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Roots() = default ;
        Roots& operator=(const Roots &) = default ;
        Roots& operator=(Roots &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->categoryId_ == nullptr
        && this->categoryName_ == nullptr; };
        // categoryId Field Functions 
        bool hasCategoryId() const { return this->categoryId_ != nullptr;};
        void deleteCategoryId() { this->categoryId_ = nullptr;};
        inline int64_t getCategoryId() const { DARABONBA_PTR_GET_DEFAULT(categoryId_, 0L) };
        inline Roots& setCategoryId(int64_t categoryId) { DARABONBA_PTR_SET_VALUE(categoryId_, categoryId) };


        // categoryName Field Functions 
        bool hasCategoryName() const { return this->categoryName_ != nullptr;};
        void deleteCategoryName() { this->categoryName_ = nullptr;};
        inline string getCategoryName() const { DARABONBA_PTR_GET_DEFAULT(categoryName_, "") };
        inline Roots& setCategoryName(string categoryName) { DARABONBA_PTR_SET_VALUE(categoryName_, categoryName) };


      protected:
        shared_ptr<int64_t> categoryId_ {};
        shared_ptr<string> categoryName_ {};
      };

      virtual bool empty() const override { return this->orderNumber_ == nullptr
        && this->roots_ == nullptr && this->topCategoryId_ == nullptr && this->topCategoryName_ == nullptr; };
      // orderNumber Field Functions 
      bool hasOrderNumber() const { return this->orderNumber_ != nullptr;};
      void deleteOrderNumber() { this->orderNumber_ = nullptr;};
      inline int32_t getOrderNumber() const { DARABONBA_PTR_GET_DEFAULT(orderNumber_, 0) };
      inline Data& setOrderNumber(int32_t orderNumber) { DARABONBA_PTR_SET_VALUE(orderNumber_, orderNumber) };


      // roots Field Functions 
      bool hasRoots() const { return this->roots_ != nullptr;};
      void deleteRoots() { this->roots_ = nullptr;};
      inline const vector<Data::Roots> & getRoots() const { DARABONBA_PTR_GET_CONST(roots_, vector<Data::Roots>) };
      inline vector<Data::Roots> getRoots() { DARABONBA_PTR_GET(roots_, vector<Data::Roots>) };
      inline Data& setRoots(const vector<Data::Roots> & roots) { DARABONBA_PTR_SET_VALUE(roots_, roots) };
      inline Data& setRoots(vector<Data::Roots> && roots) { DARABONBA_PTR_SET_RVALUE(roots_, roots) };


      // topCategoryId Field Functions 
      bool hasTopCategoryId() const { return this->topCategoryId_ != nullptr;};
      void deleteTopCategoryId() { this->topCategoryId_ = nullptr;};
      inline int64_t getTopCategoryId() const { DARABONBA_PTR_GET_DEFAULT(topCategoryId_, 0L) };
      inline Data& setTopCategoryId(int64_t topCategoryId) { DARABONBA_PTR_SET_VALUE(topCategoryId_, topCategoryId) };


      // topCategoryName Field Functions 
      bool hasTopCategoryName() const { return this->topCategoryName_ != nullptr;};
      void deleteTopCategoryName() { this->topCategoryName_ = nullptr;};
      inline string getTopCategoryName() const { DARABONBA_PTR_GET_DEFAULT(topCategoryName_, "") };
      inline Data& setTopCategoryName(string topCategoryName) { DARABONBA_PTR_SET_VALUE(topCategoryName_, topCategoryName) };


    protected:
      shared_ptr<int32_t> orderNumber_ {};
      shared_ptr<vector<Data::Roots>> roots_ {};
      shared_ptr<int64_t> topCategoryId_ {};
      shared_ptr<string> topCategoryName_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline int32_t getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, 0) };
    inline ListProductsResponseBody& setCode(int32_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListProductsResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListProductsResponseBody::Data>) };
    inline vector<ListProductsResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListProductsResponseBody::Data>) };
    inline ListProductsResponseBody& setData(const vector<ListProductsResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListProductsResponseBody& setData(vector<ListProductsResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListProductsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListProductsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListProductsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    shared_ptr<int32_t> code_ {};
    shared_ptr<vector<ListProductsResponseBody::Data>> data_ {};
    shared_ptr<string> message_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Workorder20210510
#endif
