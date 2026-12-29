// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINCIDENTIMPACTRESOURCESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTINCIDENTIMPACTRESOURCESRESPONSEBODY_HPP_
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
  class ListIncidentImpactResourcesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIncidentImpactResourcesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListIncidentImpactResourcesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListIncidentImpactResourcesResponseBody() = default ;
    ListIncidentImpactResourcesResponseBody(const ListIncidentImpactResourcesResponseBody &) = default ;
    ListIncidentImpactResourcesResponseBody(ListIncidentImpactResourcesResponseBody &&) = default ;
    ListIncidentImpactResourcesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIncidentImpactResourcesResponseBody() = default ;
    ListIncidentImpactResourcesResponseBody& operator=(const ListIncidentImpactResourcesResponseBody &) = default ;
    ListIncidentImpactResourcesResponseBody& operator=(ListIncidentImpactResourcesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ApiPagination, apiPagination_);
        DARABONBA_PTR_TO_JSON(Data, data_);
        DARABONBA_PTR_TO_JSON(Total, total_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ApiPagination, apiPagination_);
        DARABONBA_PTR_FROM_JSON(Data, data_);
        DARABONBA_PTR_FROM_JSON(Total, total_);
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
      class DataItem : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DataItem& obj) { 
          DARABONBA_PTR_TO_JSON(Product, product_);
          DARABONBA_PTR_TO_JSON(Region, region_);
          DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
        };
        friend void from_json(const Darabonba::Json& j, DataItem& obj) { 
          DARABONBA_PTR_FROM_JSON(Product, product_);
          DARABONBA_PTR_FROM_JSON(Region, region_);
          DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
        };
        DataItem() = default ;
        DataItem(const DataItem &) = default ;
        DataItem(DataItem &&) = default ;
        DataItem(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DataItem() = default ;
        DataItem& operator=(const DataItem &) = default ;
        DataItem& operator=(DataItem &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Region : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Region& obj) { 
            DARABONBA_PTR_TO_JSON(RegionCode, regionCode_);
            DARABONBA_PTR_TO_JSON(RegionName, regionName_);
          };
          friend void from_json(const Darabonba::Json& j, Region& obj) { 
            DARABONBA_PTR_FROM_JSON(RegionCode, regionCode_);
            DARABONBA_PTR_FROM_JSON(RegionName, regionName_);
          };
          Region() = default ;
          Region(const Region &) = default ;
          Region(Region &&) = default ;
          Region(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Region() = default ;
          Region& operator=(const Region &) = default ;
          Region& operator=(Region &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class RegionName : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const RegionName& obj) { 
              DARABONBA_PTR_TO_JSON(En, en_);
              DARABONBA_PTR_TO_JSON(Zh, zh_);
            };
            friend void from_json(const Darabonba::Json& j, RegionName& obj) { 
              DARABONBA_PTR_FROM_JSON(En, en_);
              DARABONBA_PTR_FROM_JSON(Zh, zh_);
            };
            RegionName() = default ;
            RegionName(const RegionName &) = default ;
            RegionName(RegionName &&) = default ;
            RegionName(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~RegionName() = default ;
            RegionName& operator=(const RegionName &) = default ;
            RegionName& operator=(RegionName &&) = default ;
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
            inline RegionName& setEn(string en) { DARABONBA_PTR_SET_VALUE(en_, en) };


            // zh Field Functions 
            bool hasZh() const { return this->zh_ != nullptr;};
            void deleteZh() { this->zh_ = nullptr;};
            inline string getZh() const { DARABONBA_PTR_GET_DEFAULT(zh_, "") };
            inline RegionName& setZh(string zh) { DARABONBA_PTR_SET_VALUE(zh_, zh) };


          protected:
            shared_ptr<string> en_ {};
            shared_ptr<string> zh_ {};
          };

          virtual bool empty() const override { return this->regionCode_ == nullptr
        && this->regionName_ == nullptr; };
          // regionCode Field Functions 
          bool hasRegionCode() const { return this->regionCode_ != nullptr;};
          void deleteRegionCode() { this->regionCode_ = nullptr;};
          inline string getRegionCode() const { DARABONBA_PTR_GET_DEFAULT(regionCode_, "") };
          inline Region& setRegionCode(string regionCode) { DARABONBA_PTR_SET_VALUE(regionCode_, regionCode) };


          // regionName Field Functions 
          bool hasRegionName() const { return this->regionName_ != nullptr;};
          void deleteRegionName() { this->regionName_ = nullptr;};
          inline const Region::RegionName & getRegionName() const { DARABONBA_PTR_GET_CONST(regionName_, Region::RegionName) };
          inline Region::RegionName getRegionName() { DARABONBA_PTR_GET(regionName_, Region::RegionName) };
          inline Region& setRegionName(const Region::RegionName & regionName) { DARABONBA_PTR_SET_VALUE(regionName_, regionName) };
          inline Region& setRegionName(Region::RegionName && regionName) { DARABONBA_PTR_SET_RVALUE(regionName_, regionName) };


        protected:
          shared_ptr<string> regionCode_ {};
          shared_ptr<Region::RegionName> regionName_ {};
        };

        class Product : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Product& obj) { 
            DARABONBA_PTR_TO_JSON(ProductCode, productCode_);
            DARABONBA_PTR_TO_JSON(ProductName, productName_);
          };
          friend void from_json(const Darabonba::Json& j, Product& obj) { 
            DARABONBA_PTR_FROM_JSON(ProductCode, productCode_);
            DARABONBA_PTR_FROM_JSON(ProductName, productName_);
          };
          Product() = default ;
          Product(const Product &) = default ;
          Product(Product &&) = default ;
          Product(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Product() = default ;
          Product& operator=(const Product &) = default ;
          Product& operator=(Product &&) = default ;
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
          inline Product& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


          // productName Field Functions 
          bool hasProductName() const { return this->productName_ != nullptr;};
          void deleteProductName() { this->productName_ = nullptr;};
          inline const Product::ProductName & getProductName() const { DARABONBA_PTR_GET_CONST(productName_, Product::ProductName) };
          inline Product::ProductName getProductName() { DARABONBA_PTR_GET(productName_, Product::ProductName) };
          inline Product& setProductName(const Product::ProductName & productName) { DARABONBA_PTR_SET_VALUE(productName_, productName) };
          inline Product& setProductName(Product::ProductName && productName) { DARABONBA_PTR_SET_RVALUE(productName_, productName) };


        protected:
          shared_ptr<string> productCode_ {};
          shared_ptr<Product::ProductName> productName_ {};
        };

        virtual bool empty() const override { return this->product_ == nullptr
        && this->region_ == nullptr && this->resourceId_ == nullptr; };
        // product Field Functions 
        bool hasProduct() const { return this->product_ != nullptr;};
        void deleteProduct() { this->product_ = nullptr;};
        inline const DataItem::Product & getProduct() const { DARABONBA_PTR_GET_CONST(product_, DataItem::Product) };
        inline DataItem::Product getProduct() { DARABONBA_PTR_GET(product_, DataItem::Product) };
        inline DataItem& setProduct(const DataItem::Product & product) { DARABONBA_PTR_SET_VALUE(product_, product) };
        inline DataItem& setProduct(DataItem::Product && product) { DARABONBA_PTR_SET_RVALUE(product_, product) };


        // region Field Functions 
        bool hasRegion() const { return this->region_ != nullptr;};
        void deleteRegion() { this->region_ = nullptr;};
        inline const DataItem::Region & getRegion() const { DARABONBA_PTR_GET_CONST(region_, DataItem::Region) };
        inline DataItem::Region getRegion() { DARABONBA_PTR_GET(region_, DataItem::Region) };
        inline DataItem& setRegion(const DataItem::Region & region) { DARABONBA_PTR_SET_VALUE(region_, region) };
        inline DataItem& setRegion(DataItem::Region && region) { DARABONBA_PTR_SET_RVALUE(region_, region) };


        // resourceId Field Functions 
        bool hasResourceId() const { return this->resourceId_ != nullptr;};
        void deleteResourceId() { this->resourceId_ = nullptr;};
        inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
        inline DataItem& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


      protected:
        shared_ptr<DataItem::Product> product_ {};
        shared_ptr<DataItem::Region> region_ {};
        shared_ptr<string> resourceId_ {};
      };

      class ApiPagination : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ApiPagination& obj) { 
          DARABONBA_PTR_TO_JSON(Limit, limit_);
          DARABONBA_PTR_TO_JSON(Page, page_);
        };
        friend void from_json(const Darabonba::Json& j, ApiPagination& obj) { 
          DARABONBA_PTR_FROM_JSON(Limit, limit_);
          DARABONBA_PTR_FROM_JSON(Page, page_);
        };
        ApiPagination() = default ;
        ApiPagination(const ApiPagination &) = default ;
        ApiPagination(ApiPagination &&) = default ;
        ApiPagination(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ApiPagination() = default ;
        ApiPagination& operator=(const ApiPagination &) = default ;
        ApiPagination& operator=(ApiPagination &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->limit_ == nullptr
        && this->page_ == nullptr; };
        // limit Field Functions 
        bool hasLimit() const { return this->limit_ != nullptr;};
        void deleteLimit() { this->limit_ = nullptr;};
        inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
        inline ApiPagination& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


        // page Field Functions 
        bool hasPage() const { return this->page_ != nullptr;};
        void deletePage() { this->page_ = nullptr;};
        inline int32_t getPage() const { DARABONBA_PTR_GET_DEFAULT(page_, 0) };
        inline ApiPagination& setPage(int32_t page) { DARABONBA_PTR_SET_VALUE(page_, page) };


      protected:
        shared_ptr<int32_t> limit_ {};
        shared_ptr<int32_t> page_ {};
      };

      virtual bool empty() const override { return this->apiPagination_ == nullptr
        && this->data_ == nullptr && this->total_ == nullptr; };
      // apiPagination Field Functions 
      bool hasApiPagination() const { return this->apiPagination_ != nullptr;};
      void deleteApiPagination() { this->apiPagination_ = nullptr;};
      inline const Data::ApiPagination & getApiPagination() const { DARABONBA_PTR_GET_CONST(apiPagination_, Data::ApiPagination) };
      inline Data::ApiPagination getApiPagination() { DARABONBA_PTR_GET(apiPagination_, Data::ApiPagination) };
      inline Data& setApiPagination(const Data::ApiPagination & apiPagination) { DARABONBA_PTR_SET_VALUE(apiPagination_, apiPagination) };
      inline Data& setApiPagination(Data::ApiPagination && apiPagination) { DARABONBA_PTR_SET_RVALUE(apiPagination_, apiPagination) };


      // data Field Functions 
      bool hasData() const { return this->data_ != nullptr;};
      void deleteData() { this->data_ = nullptr;};
      inline const vector<Data::DataItem> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<Data::DataItem>) };
      inline vector<Data::DataItem> getData() { DARABONBA_PTR_GET(data_, vector<Data::DataItem>) };
      inline Data& setData(const vector<Data::DataItem> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
      inline Data& setData(vector<Data::DataItem> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
      inline Data& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    protected:
      shared_ptr<Data::ApiPagination> apiPagination_ {};
      shared_ptr<vector<Data::DataItem>> data_ {};
      shared_ptr<int64_t> total_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline int32_t getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, 0) };
    inline ListIncidentImpactResourcesResponseBody& setCode(int32_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListIncidentImpactResourcesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListIncidentImpactResourcesResponseBody::Data) };
    inline ListIncidentImpactResourcesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListIncidentImpactResourcesResponseBody::Data) };
    inline ListIncidentImpactResourcesResponseBody& setData(const ListIncidentImpactResourcesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListIncidentImpactResourcesResponseBody& setData(ListIncidentImpactResourcesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListIncidentImpactResourcesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListIncidentImpactResourcesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListIncidentImpactResourcesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    shared_ptr<int32_t> code_ {};
    // 分页的影响资源列表
    shared_ptr<ListIncidentImpactResourcesResponseBody::Data> data_ {};
    shared_ptr<string> message_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Health20261215
#endif
