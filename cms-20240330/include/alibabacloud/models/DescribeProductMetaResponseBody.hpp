// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPRODUCTMETARESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPRODUCTMETARESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DescribeProductMetaResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeProductMetaResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(productCodes, productCodes_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeProductMetaResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(productCodes, productCodes_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    DescribeProductMetaResponseBody() = default ;
    DescribeProductMetaResponseBody(const DescribeProductMetaResponseBody &) = default ;
    DescribeProductMetaResponseBody(DescribeProductMetaResponseBody &&) = default ;
    DescribeProductMetaResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeProductMetaResponseBody() = default ;
    DescribeProductMetaResponseBody& operator=(const DescribeProductMetaResponseBody &) = default ;
    DescribeProductMetaResponseBody& operator=(DescribeProductMetaResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ProductCodes : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ProductCodes& obj) { 
        DARABONBA_PTR_TO_JSON(eventMeta, eventMeta_);
        DARABONBA_PTR_TO_JSON(inspectionMeta, inspectionMeta_);
        DARABONBA_PTR_TO_JSON(metricMeta, metricMeta_);
        DARABONBA_PTR_TO_JSON(productCode, productCode_);
      };
      friend void from_json(const Darabonba::Json& j, ProductCodes& obj) { 
        DARABONBA_PTR_FROM_JSON(eventMeta, eventMeta_);
        DARABONBA_PTR_FROM_JSON(inspectionMeta, inspectionMeta_);
        DARABONBA_PTR_FROM_JSON(metricMeta, metricMeta_);
        DARABONBA_PTR_FROM_JSON(productCode, productCode_);
      };
      ProductCodes() = default ;
      ProductCodes(const ProductCodes &) = default ;
      ProductCodes(ProductCodes &&) = default ;
      ProductCodes(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ProductCodes() = default ;
      ProductCodes& operator=(const ProductCodes &) = default ;
      ProductCodes& operator=(ProductCodes &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class MetricMeta : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const MetricMeta& obj) { 
          DARABONBA_PTR_TO_JSON(namespaces, namespaces_);
        };
        friend void from_json(const Darabonba::Json& j, MetricMeta& obj) { 
          DARABONBA_PTR_FROM_JSON(namespaces, namespaces_);
        };
        MetricMeta() = default ;
        MetricMeta(const MetricMeta &) = default ;
        MetricMeta(MetricMeta &&) = default ;
        MetricMeta(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~MetricMeta() = default ;
        MetricMeta& operator=(const MetricMeta &) = default ;
        MetricMeta& operator=(MetricMeta &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Namespaces : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Namespaces& obj) { 
            DARABONBA_PTR_TO_JSON(categories, categories_);
            DARABONBA_PTR_TO_JSON(description, description_);
            DARABONBA_PTR_TO_JSON(namespace, namespace_);
          };
          friend void from_json(const Darabonba::Json& j, Namespaces& obj) { 
            DARABONBA_PTR_FROM_JSON(categories, categories_);
            DARABONBA_PTR_FROM_JSON(description, description_);
            DARABONBA_PTR_FROM_JSON(namespace, namespace_);
          };
          Namespaces() = default ;
          Namespaces(const Namespaces &) = default ;
          Namespaces(Namespaces &&) = default ;
          Namespaces(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Namespaces() = default ;
          Namespaces& operator=(const Namespaces &) = default ;
          Namespaces& operator=(Namespaces &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Categories : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Categories& obj) { 
              DARABONBA_PTR_TO_JSON(category, category_);
              DARABONBA_PTR_TO_JSON(description, description_);
              DARABONBA_PTR_TO_JSON(entityTypes, entityTypes_);
            };
            friend void from_json(const Darabonba::Json& j, Categories& obj) { 
              DARABONBA_PTR_FROM_JSON(category, category_);
              DARABONBA_PTR_FROM_JSON(description, description_);
              DARABONBA_PTR_FROM_JSON(entityTypes, entityTypes_);
            };
            Categories() = default ;
            Categories(const Categories &) = default ;
            Categories(Categories &&) = default ;
            Categories(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Categories() = default ;
            Categories& operator=(const Categories &) = default ;
            Categories& operator=(Categories &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->category_ == nullptr
        && this->description_ == nullptr && this->entityTypes_ == nullptr; };
            // category Field Functions 
            bool hasCategory() const { return this->category_ != nullptr;};
            void deleteCategory() { this->category_ = nullptr;};
            inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
            inline Categories& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


            // description Field Functions 
            bool hasDescription() const { return this->description_ != nullptr;};
            void deleteDescription() { this->description_ = nullptr;};
            inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
            inline Categories& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


            // entityTypes Field Functions 
            bool hasEntityTypes() const { return this->entityTypes_ != nullptr;};
            void deleteEntityTypes() { this->entityTypes_ = nullptr;};
            inline const vector<string> & getEntityTypes() const { DARABONBA_PTR_GET_CONST(entityTypes_, vector<string>) };
            inline vector<string> getEntityTypes() { DARABONBA_PTR_GET(entityTypes_, vector<string>) };
            inline Categories& setEntityTypes(const vector<string> & entityTypes) { DARABONBA_PTR_SET_VALUE(entityTypes_, entityTypes) };
            inline Categories& setEntityTypes(vector<string> && entityTypes) { DARABONBA_PTR_SET_RVALUE(entityTypes_, entityTypes) };


          protected:
            // The product specification category code under the metric namespace.
            shared_ptr<string> category_ {};
            // The description of the product specification category. The language is specified by aliyunLang.
            shared_ptr<string> description_ {};
            // The list of entity type identifiers associated with the metric category.
            shared_ptr<vector<string>> entityTypes_ {};
          };

          virtual bool empty() const override { return this->categories_ == nullptr
        && this->description_ == nullptr && this->namespace_ == nullptr; };
          // categories Field Functions 
          bool hasCategories() const { return this->categories_ != nullptr;};
          void deleteCategories() { this->categories_ = nullptr;};
          inline const vector<Namespaces::Categories> & getCategories() const { DARABONBA_PTR_GET_CONST(categories_, vector<Namespaces::Categories>) };
          inline vector<Namespaces::Categories> getCategories() { DARABONBA_PTR_GET(categories_, vector<Namespaces::Categories>) };
          inline Namespaces& setCategories(const vector<Namespaces::Categories> & categories) { DARABONBA_PTR_SET_VALUE(categories_, categories) };
          inline Namespaces& setCategories(vector<Namespaces::Categories> && categories) { DARABONBA_PTR_SET_RVALUE(categories_, categories) };


          // description Field Functions 
          bool hasDescription() const { return this->description_ != nullptr;};
          void deleteDescription() { this->description_ = nullptr;};
          inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
          inline Namespaces& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


          // namespace Field Functions 
          bool hasNamespace() const { return this->namespace_ != nullptr;};
          void deleteNamespace() { this->namespace_ = nullptr;};
          inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
          inline Namespaces& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


        protected:
          // The list of product specification categories under the metric namespace.
          shared_ptr<vector<Namespaces::Categories>> categories_ {};
          // The description of the metric namespace. The language is specified by aliyunLang.
          shared_ptr<string> description_ {};
          // The identifier of the metric namespace for the Alibaba Cloud service.
          shared_ptr<string> namespace_ {};
        };

        virtual bool empty() const override { return this->namespaces_ == nullptr; };
        // namespaces Field Functions 
        bool hasNamespaces() const { return this->namespaces_ != nullptr;};
        void deleteNamespaces() { this->namespaces_ = nullptr;};
        inline const vector<MetricMeta::Namespaces> & getNamespaces() const { DARABONBA_PTR_GET_CONST(namespaces_, vector<MetricMeta::Namespaces>) };
        inline vector<MetricMeta::Namespaces> getNamespaces() { DARABONBA_PTR_GET(namespaces_, vector<MetricMeta::Namespaces>) };
        inline MetricMeta& setNamespaces(const vector<MetricMeta::Namespaces> & namespaces) { DARABONBA_PTR_SET_VALUE(namespaces_, namespaces) };
        inline MetricMeta& setNamespaces(vector<MetricMeta::Namespaces> && namespaces) { DARABONBA_PTR_SET_RVALUE(namespaces_, namespaces) };


      protected:
        // The list of metric namespaces for the Alibaba Cloud service.
        shared_ptr<vector<MetricMeta::Namespaces>> namespaces_ {};
      };

      class InspectionMeta : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const InspectionMeta& obj) { 
          DARABONBA_PTR_TO_JSON(namespaces, namespaces_);
        };
        friend void from_json(const Darabonba::Json& j, InspectionMeta& obj) { 
          DARABONBA_PTR_FROM_JSON(namespaces, namespaces_);
        };
        InspectionMeta() = default ;
        InspectionMeta(const InspectionMeta &) = default ;
        InspectionMeta(InspectionMeta &&) = default ;
        InspectionMeta(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~InspectionMeta() = default ;
        InspectionMeta& operator=(const InspectionMeta &) = default ;
        InspectionMeta& operator=(InspectionMeta &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Namespaces : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Namespaces& obj) { 
            DARABONBA_PTR_TO_JSON(category, category_);
            DARABONBA_PTR_TO_JSON(displayName, displayName_);
            DARABONBA_PTR_TO_JSON(entityTypes, entityTypes_);
            DARABONBA_PTR_TO_JSON(namespace, namespace_);
            DARABONBA_PTR_TO_JSON(productCode, productCode_);
          };
          friend void from_json(const Darabonba::Json& j, Namespaces& obj) { 
            DARABONBA_PTR_FROM_JSON(category, category_);
            DARABONBA_PTR_FROM_JSON(displayName, displayName_);
            DARABONBA_PTR_FROM_JSON(entityTypes, entityTypes_);
            DARABONBA_PTR_FROM_JSON(namespace, namespace_);
            DARABONBA_PTR_FROM_JSON(productCode, productCode_);
          };
          Namespaces() = default ;
          Namespaces(const Namespaces &) = default ;
          Namespaces(Namespaces &&) = default ;
          Namespaces(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Namespaces() = default ;
          Namespaces& operator=(const Namespaces &) = default ;
          Namespaces& operator=(Namespaces &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->category_ == nullptr
        && this->displayName_ == nullptr && this->entityTypes_ == nullptr && this->namespace_ == nullptr && this->productCode_ == nullptr; };
          // category Field Functions 
          bool hasCategory() const { return this->category_ != nullptr;};
          void deleteCategory() { this->category_ = nullptr;};
          inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
          inline Namespaces& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


          // displayName Field Functions 
          bool hasDisplayName() const { return this->displayName_ != nullptr;};
          void deleteDisplayName() { this->displayName_ = nullptr;};
          inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
          inline Namespaces& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


          // entityTypes Field Functions 
          bool hasEntityTypes() const { return this->entityTypes_ != nullptr;};
          void deleteEntityTypes() { this->entityTypes_ = nullptr;};
          inline const vector<string> & getEntityTypes() const { DARABONBA_PTR_GET_CONST(entityTypes_, vector<string>) };
          inline vector<string> getEntityTypes() { DARABONBA_PTR_GET(entityTypes_, vector<string>) };
          inline Namespaces& setEntityTypes(const vector<string> & entityTypes) { DARABONBA_PTR_SET_VALUE(entityTypes_, entityTypes) };
          inline Namespaces& setEntityTypes(vector<string> && entityTypes) { DARABONBA_PTR_SET_RVALUE(entityTypes_, entityTypes) };


          // namespace Field Functions 
          bool hasNamespace() const { return this->namespace_ != nullptr;};
          void deleteNamespace() { this->namespace_ = nullptr;};
          inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
          inline Namespaces& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


          // productCode Field Functions 
          bool hasProductCode() const { return this->productCode_ != nullptr;};
          void deleteProductCode() { this->productCode_ = nullptr;};
          inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
          inline Namespaces& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


        protected:
          // The inspection category code corresponding to the inspection namespace entry.
          shared_ptr<string> category_ {};
          // The display name of the inspection namespace entry.
          shared_ptr<string> displayName_ {};
          // The list of entity type identifiers associated with the inspection entry.
          shared_ptr<vector<string>> entityTypes_ {};
          // The namespace identifier of the inspection entry.
          shared_ptr<string> namespace_ {};
          // The code of the Alibaba Cloud service to which the inspection namespace belongs. For example, for Elastic Compute Service (ECS), ecs is an indicative value when this field is present. The current implementation may omit this field. Read the product code from the outer productCodes[].productCode instead.
          shared_ptr<string> productCode_ {};
        };

        virtual bool empty() const override { return this->namespaces_ == nullptr; };
        // namespaces Field Functions 
        bool hasNamespaces() const { return this->namespaces_ != nullptr;};
        void deleteNamespaces() { this->namespaces_ = nullptr;};
        inline const vector<InspectionMeta::Namespaces> & getNamespaces() const { DARABONBA_PTR_GET_CONST(namespaces_, vector<InspectionMeta::Namespaces>) };
        inline vector<InspectionMeta::Namespaces> getNamespaces() { DARABONBA_PTR_GET(namespaces_, vector<InspectionMeta::Namespaces>) };
        inline InspectionMeta& setNamespaces(const vector<InspectionMeta::Namespaces> & namespaces) { DARABONBA_PTR_SET_VALUE(namespaces_, namespaces) };
        inline InspectionMeta& setNamespaces(vector<InspectionMeta::Namespaces> && namespaces) { DARABONBA_PTR_SET_RVALUE(namespaces_, namespaces) };


      protected:
        // The list of inspection namespace entries under the Alibaba Cloud service.
        shared_ptr<vector<InspectionMeta::Namespaces>> namespaces_ {};
      };

      class EventMeta : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const EventMeta& obj) { 
          DARABONBA_PTR_TO_JSON(products, products_);
        };
        friend void from_json(const Darabonba::Json& j, EventMeta& obj) { 
          DARABONBA_PTR_FROM_JSON(products, products_);
        };
        EventMeta() = default ;
        EventMeta(const EventMeta &) = default ;
        EventMeta(EventMeta &&) = default ;
        EventMeta(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~EventMeta() = default ;
        EventMeta& operator=(const EventMeta &) = default ;
        EventMeta& operator=(EventMeta &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Products : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Products& obj) { 
            DARABONBA_PTR_TO_JSON(description, description_);
            DARABONBA_PTR_TO_JSON(product, product_);
          };
          friend void from_json(const Darabonba::Json& j, Products& obj) { 
            DARABONBA_PTR_FROM_JSON(description, description_);
            DARABONBA_PTR_FROM_JSON(product, product_);
          };
          Products() = default ;
          Products(const Products &) = default ;
          Products(Products &&) = default ;
          Products(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Products() = default ;
          Products& operator=(const Products &) = default ;
          Products& operator=(Products &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->description_ == nullptr
        && this->product_ == nullptr; };
          // description Field Functions 
          bool hasDescription() const { return this->description_ != nullptr;};
          void deleteDescription() { this->description_ = nullptr;};
          inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
          inline Products& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


          // product Field Functions 
          bool hasProduct() const { return this->product_ != nullptr;};
          void deleteProduct() { this->product_ = nullptr;};
          inline string getProduct() const { DARABONBA_PTR_GET_DEFAULT(product_, "") };
          inline Products& setProduct(string product) { DARABONBA_PTR_SET_VALUE(product_, product) };


        protected:
          // The description of the system event product. The language is specified by aliyunLang.
          shared_ptr<string> description_ {};
          // The product identifier on the system event side.
          shared_ptr<string> product_ {};
        };

        virtual bool empty() const override { return this->products_ == nullptr; };
        // products Field Functions 
        bool hasProducts() const { return this->products_ != nullptr;};
        void deleteProducts() { this->products_ = nullptr;};
        inline const vector<EventMeta::Products> & getProducts() const { DARABONBA_PTR_GET_CONST(products_, vector<EventMeta::Products>) };
        inline vector<EventMeta::Products> getProducts() { DARABONBA_PTR_GET(products_, vector<EventMeta::Products>) };
        inline EventMeta& setProducts(const vector<EventMeta::Products> & products) { DARABONBA_PTR_SET_VALUE(products_, products) };
        inline EventMeta& setProducts(vector<EventMeta::Products> && products) { DARABONBA_PTR_SET_RVALUE(products_, products) };


      protected:
        // The list of system event products under the Alibaba Cloud service.
        shared_ptr<vector<EventMeta::Products>> products_ {};
      };

      virtual bool empty() const override { return this->eventMeta_ == nullptr
        && this->inspectionMeta_ == nullptr && this->metricMeta_ == nullptr && this->productCode_ == nullptr; };
      // eventMeta Field Functions 
      bool hasEventMeta() const { return this->eventMeta_ != nullptr;};
      void deleteEventMeta() { this->eventMeta_ = nullptr;};
      inline const ProductCodes::EventMeta & getEventMeta() const { DARABONBA_PTR_GET_CONST(eventMeta_, ProductCodes::EventMeta) };
      inline ProductCodes::EventMeta getEventMeta() { DARABONBA_PTR_GET(eventMeta_, ProductCodes::EventMeta) };
      inline ProductCodes& setEventMeta(const ProductCodes::EventMeta & eventMeta) { DARABONBA_PTR_SET_VALUE(eventMeta_, eventMeta) };
      inline ProductCodes& setEventMeta(ProductCodes::EventMeta && eventMeta) { DARABONBA_PTR_SET_RVALUE(eventMeta_, eventMeta) };


      // inspectionMeta Field Functions 
      bool hasInspectionMeta() const { return this->inspectionMeta_ != nullptr;};
      void deleteInspectionMeta() { this->inspectionMeta_ = nullptr;};
      inline const ProductCodes::InspectionMeta & getInspectionMeta() const { DARABONBA_PTR_GET_CONST(inspectionMeta_, ProductCodes::InspectionMeta) };
      inline ProductCodes::InspectionMeta getInspectionMeta() { DARABONBA_PTR_GET(inspectionMeta_, ProductCodes::InspectionMeta) };
      inline ProductCodes& setInspectionMeta(const ProductCodes::InspectionMeta & inspectionMeta) { DARABONBA_PTR_SET_VALUE(inspectionMeta_, inspectionMeta) };
      inline ProductCodes& setInspectionMeta(ProductCodes::InspectionMeta && inspectionMeta) { DARABONBA_PTR_SET_RVALUE(inspectionMeta_, inspectionMeta) };


      // metricMeta Field Functions 
      bool hasMetricMeta() const { return this->metricMeta_ != nullptr;};
      void deleteMetricMeta() { this->metricMeta_ = nullptr;};
      inline const ProductCodes::MetricMeta & getMetricMeta() const { DARABONBA_PTR_GET_CONST(metricMeta_, ProductCodes::MetricMeta) };
      inline ProductCodes::MetricMeta getMetricMeta() { DARABONBA_PTR_GET(metricMeta_, ProductCodes::MetricMeta) };
      inline ProductCodes& setMetricMeta(const ProductCodes::MetricMeta & metricMeta) { DARABONBA_PTR_SET_VALUE(metricMeta_, metricMeta) };
      inline ProductCodes& setMetricMeta(ProductCodes::MetricMeta && metricMeta) { DARABONBA_PTR_SET_RVALUE(metricMeta_, metricMeta) };


      // productCode Field Functions 
      bool hasProductCode() const { return this->productCode_ != nullptr;};
      void deleteProductCode() { this->productCode_ = nullptr;};
      inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
      inline ProductCodes& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


    protected:
      // The system event metadata of the Alibaba Cloud service.
      shared_ptr<ProductCodes::EventMeta> eventMeta_ {};
      // The inspection metadata of the Alibaba Cloud service.
      shared_ptr<ProductCodes::InspectionMeta> inspectionMeta_ {};
      // The metric metadata of the Alibaba Cloud service, organized by metric namespace.
      shared_ptr<ProductCodes::MetricMeta> metricMeta_ {};
      // The product code of the Alibaba Cloud service for which metrics, system events, and inspection metadata are aggregated.
      shared_ptr<string> productCode_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->productCodes_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline DescribeProductMetaResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeProductMetaResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // productCodes Field Functions 
    bool hasProductCodes() const { return this->productCodes_ != nullptr;};
    void deleteProductCodes() { this->productCodes_ = nullptr;};
    inline const vector<DescribeProductMetaResponseBody::ProductCodes> & getProductCodes() const { DARABONBA_PTR_GET_CONST(productCodes_, vector<DescribeProductMetaResponseBody::ProductCodes>) };
    inline vector<DescribeProductMetaResponseBody::ProductCodes> getProductCodes() { DARABONBA_PTR_GET(productCodes_, vector<DescribeProductMetaResponseBody::ProductCodes>) };
    inline DescribeProductMetaResponseBody& setProductCodes(const vector<DescribeProductMetaResponseBody::ProductCodes> & productCodes) { DARABONBA_PTR_SET_VALUE(productCodes_, productCodes) };
    inline DescribeProductMetaResponseBody& setProductCodes(vector<DescribeProductMetaResponseBody::ProductCodes> && productCodes) { DARABONBA_PTR_SET_RVALUE(productCodes_, productCodes) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeProductMetaResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline DescribeProductMetaResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The actual maximum number of products per page used in this query.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token for the next page. If more results are available, you can pass this value as is to the nextToken parameter in the next request. Asterisks in the example indicate masked characters.
    shared_ptr<string> nextToken_ {};
    // The list of Alibaba Cloud service metadata on the current page. Each entry aggregates metrics, system events, and inspection metadata by product code.
    shared_ptr<vector<DescribeProductMetaResponseBody::ProductCodes>> productCodes_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The total number of Alibaba Cloud services that meet the filter conditions, counted by product.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
