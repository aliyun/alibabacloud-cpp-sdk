// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSERVICEINCIDENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSERVICEINCIDENTSRESPONSEBODY_HPP_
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
  class ListServiceIncidentsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListServiceIncidentsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListServiceIncidentsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListServiceIncidentsResponseBody() = default ;
    ListServiceIncidentsResponseBody(const ListServiceIncidentsResponseBody &) = default ;
    ListServiceIncidentsResponseBody(ListServiceIncidentsResponseBody &&) = default ;
    ListServiceIncidentsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListServiceIncidentsResponseBody() = default ;
    ListServiceIncidentsResponseBody& operator=(const ListServiceIncidentsResponseBody &) = default ;
    ListServiceIncidentsResponseBody& operator=(ListServiceIncidentsResponseBody &&) = default ;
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
          DARABONBA_PTR_TO_JSON(GmtCreateTimeStamp, gmtCreateTimeStamp_);
          DARABONBA_PTR_TO_JSON(ImpactProducts, impactProducts_);
          DARABONBA_PTR_TO_JSON(ImpactRegions, impactRegions_);
          DARABONBA_PTR_TO_JSON(LastUpdateTimeStamp, lastUpdateTimeStamp_);
          DARABONBA_PTR_TO_JSON(PhdType, phdType_);
          DARABONBA_PTR_TO_JSON(StartTimeStamp, startTimeStamp_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(Title, title_);
          DARABONBA_PTR_TO_JSON(Vid, vid_);
        };
        friend void from_json(const Darabonba::Json& j, DataItem& obj) { 
          DARABONBA_PTR_FROM_JSON(GmtCreateTimeStamp, gmtCreateTimeStamp_);
          DARABONBA_PTR_FROM_JSON(ImpactProducts, impactProducts_);
          DARABONBA_PTR_FROM_JSON(ImpactRegions, impactRegions_);
          DARABONBA_PTR_FROM_JSON(LastUpdateTimeStamp, lastUpdateTimeStamp_);
          DARABONBA_PTR_FROM_JSON(PhdType, phdType_);
          DARABONBA_PTR_FROM_JSON(StartTimeStamp, startTimeStamp_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(Title, title_);
          DARABONBA_PTR_FROM_JSON(Vid, vid_);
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
        class Title : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Title& obj) { 
            DARABONBA_PTR_TO_JSON(En, en_);
            DARABONBA_PTR_TO_JSON(Zh, zh_);
          };
          friend void from_json(const Darabonba::Json& j, Title& obj) { 
            DARABONBA_PTR_FROM_JSON(En, en_);
            DARABONBA_PTR_FROM_JSON(Zh, zh_);
          };
          Title() = default ;
          Title(const Title &) = default ;
          Title(Title &&) = default ;
          Title(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Title() = default ;
          Title& operator=(const Title &) = default ;
          Title& operator=(Title &&) = default ;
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
          inline Title& setEn(string en) { DARABONBA_PTR_SET_VALUE(en_, en) };


          // zh Field Functions 
          bool hasZh() const { return this->zh_ != nullptr;};
          void deleteZh() { this->zh_ = nullptr;};
          inline string getZh() const { DARABONBA_PTR_GET_DEFAULT(zh_, "") };
          inline Title& setZh(string zh) { DARABONBA_PTR_SET_VALUE(zh_, zh) };


        protected:
          shared_ptr<string> en_ {};
          shared_ptr<string> zh_ {};
        };

        class ImpactRegions : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ImpactRegions& obj) { 
            DARABONBA_PTR_TO_JSON(RegionCode, regionCode_);
            DARABONBA_PTR_TO_JSON(RegionName, regionName_);
          };
          friend void from_json(const Darabonba::Json& j, ImpactRegions& obj) { 
            DARABONBA_PTR_FROM_JSON(RegionCode, regionCode_);
            DARABONBA_PTR_FROM_JSON(RegionName, regionName_);
          };
          ImpactRegions() = default ;
          ImpactRegions(const ImpactRegions &) = default ;
          ImpactRegions(ImpactRegions &&) = default ;
          ImpactRegions(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ImpactRegions() = default ;
          ImpactRegions& operator=(const ImpactRegions &) = default ;
          ImpactRegions& operator=(ImpactRegions &&) = default ;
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
          inline ImpactRegions& setRegionCode(string regionCode) { DARABONBA_PTR_SET_VALUE(regionCode_, regionCode) };


          // regionName Field Functions 
          bool hasRegionName() const { return this->regionName_ != nullptr;};
          void deleteRegionName() { this->regionName_ = nullptr;};
          inline const ImpactRegions::RegionName & getRegionName() const { DARABONBA_PTR_GET_CONST(regionName_, ImpactRegions::RegionName) };
          inline ImpactRegions::RegionName getRegionName() { DARABONBA_PTR_GET(regionName_, ImpactRegions::RegionName) };
          inline ImpactRegions& setRegionName(const ImpactRegions::RegionName & regionName) { DARABONBA_PTR_SET_VALUE(regionName_, regionName) };
          inline ImpactRegions& setRegionName(ImpactRegions::RegionName && regionName) { DARABONBA_PTR_SET_RVALUE(regionName_, regionName) };


        protected:
          shared_ptr<string> regionCode_ {};
          shared_ptr<ImpactRegions::RegionName> regionName_ {};
        };

        class ImpactProducts : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ImpactProducts& obj) { 
            DARABONBA_PTR_TO_JSON(ProductCode, productCode_);
            DARABONBA_PTR_TO_JSON(ProductName, productName_);
          };
          friend void from_json(const Darabonba::Json& j, ImpactProducts& obj) { 
            DARABONBA_PTR_FROM_JSON(ProductCode, productCode_);
            DARABONBA_PTR_FROM_JSON(ProductName, productName_);
          };
          ImpactProducts() = default ;
          ImpactProducts(const ImpactProducts &) = default ;
          ImpactProducts(ImpactProducts &&) = default ;
          ImpactProducts(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ImpactProducts() = default ;
          ImpactProducts& operator=(const ImpactProducts &) = default ;
          ImpactProducts& operator=(ImpactProducts &&) = default ;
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
          inline ImpactProducts& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


          // productName Field Functions 
          bool hasProductName() const { return this->productName_ != nullptr;};
          void deleteProductName() { this->productName_ = nullptr;};
          inline const ImpactProducts::ProductName & getProductName() const { DARABONBA_PTR_GET_CONST(productName_, ImpactProducts::ProductName) };
          inline ImpactProducts::ProductName getProductName() { DARABONBA_PTR_GET(productName_, ImpactProducts::ProductName) };
          inline ImpactProducts& setProductName(const ImpactProducts::ProductName & productName) { DARABONBA_PTR_SET_VALUE(productName_, productName) };
          inline ImpactProducts& setProductName(ImpactProducts::ProductName && productName) { DARABONBA_PTR_SET_RVALUE(productName_, productName) };


        protected:
          shared_ptr<string> productCode_ {};
          shared_ptr<ImpactProducts::ProductName> productName_ {};
        };

        virtual bool empty() const override { return this->gmtCreateTimeStamp_ == nullptr
        && this->impactProducts_ == nullptr && this->impactRegions_ == nullptr && this->lastUpdateTimeStamp_ == nullptr && this->phdType_ == nullptr && this->startTimeStamp_ == nullptr
        && this->status_ == nullptr && this->title_ == nullptr && this->vid_ == nullptr; };
        // gmtCreateTimeStamp Field Functions 
        bool hasGmtCreateTimeStamp() const { return this->gmtCreateTimeStamp_ != nullptr;};
        void deleteGmtCreateTimeStamp() { this->gmtCreateTimeStamp_ = nullptr;};
        inline int64_t getGmtCreateTimeStamp() const { DARABONBA_PTR_GET_DEFAULT(gmtCreateTimeStamp_, 0L) };
        inline DataItem& setGmtCreateTimeStamp(int64_t gmtCreateTimeStamp) { DARABONBA_PTR_SET_VALUE(gmtCreateTimeStamp_, gmtCreateTimeStamp) };


        // impactProducts Field Functions 
        bool hasImpactProducts() const { return this->impactProducts_ != nullptr;};
        void deleteImpactProducts() { this->impactProducts_ = nullptr;};
        inline const vector<DataItem::ImpactProducts> & getImpactProducts() const { DARABONBA_PTR_GET_CONST(impactProducts_, vector<DataItem::ImpactProducts>) };
        inline vector<DataItem::ImpactProducts> getImpactProducts() { DARABONBA_PTR_GET(impactProducts_, vector<DataItem::ImpactProducts>) };
        inline DataItem& setImpactProducts(const vector<DataItem::ImpactProducts> & impactProducts) { DARABONBA_PTR_SET_VALUE(impactProducts_, impactProducts) };
        inline DataItem& setImpactProducts(vector<DataItem::ImpactProducts> && impactProducts) { DARABONBA_PTR_SET_RVALUE(impactProducts_, impactProducts) };


        // impactRegions Field Functions 
        bool hasImpactRegions() const { return this->impactRegions_ != nullptr;};
        void deleteImpactRegions() { this->impactRegions_ = nullptr;};
        inline const vector<DataItem::ImpactRegions> & getImpactRegions() const { DARABONBA_PTR_GET_CONST(impactRegions_, vector<DataItem::ImpactRegions>) };
        inline vector<DataItem::ImpactRegions> getImpactRegions() { DARABONBA_PTR_GET(impactRegions_, vector<DataItem::ImpactRegions>) };
        inline DataItem& setImpactRegions(const vector<DataItem::ImpactRegions> & impactRegions) { DARABONBA_PTR_SET_VALUE(impactRegions_, impactRegions) };
        inline DataItem& setImpactRegions(vector<DataItem::ImpactRegions> && impactRegions) { DARABONBA_PTR_SET_RVALUE(impactRegions_, impactRegions) };


        // lastUpdateTimeStamp Field Functions 
        bool hasLastUpdateTimeStamp() const { return this->lastUpdateTimeStamp_ != nullptr;};
        void deleteLastUpdateTimeStamp() { this->lastUpdateTimeStamp_ = nullptr;};
        inline int64_t getLastUpdateTimeStamp() const { DARABONBA_PTR_GET_DEFAULT(lastUpdateTimeStamp_, 0L) };
        inline DataItem& setLastUpdateTimeStamp(int64_t lastUpdateTimeStamp) { DARABONBA_PTR_SET_VALUE(lastUpdateTimeStamp_, lastUpdateTimeStamp) };


        // phdType Field Functions 
        bool hasPhdType() const { return this->phdType_ != nullptr;};
        void deletePhdType() { this->phdType_ = nullptr;};
        inline string getPhdType() const { DARABONBA_PTR_GET_DEFAULT(phdType_, "") };
        inline DataItem& setPhdType(string phdType) { DARABONBA_PTR_SET_VALUE(phdType_, phdType) };


        // startTimeStamp Field Functions 
        bool hasStartTimeStamp() const { return this->startTimeStamp_ != nullptr;};
        void deleteStartTimeStamp() { this->startTimeStamp_ = nullptr;};
        inline int64_t getStartTimeStamp() const { DARABONBA_PTR_GET_DEFAULT(startTimeStamp_, 0L) };
        inline DataItem& setStartTimeStamp(int64_t startTimeStamp) { DARABONBA_PTR_SET_VALUE(startTimeStamp_, startTimeStamp) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
        inline DataItem& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // title Field Functions 
        bool hasTitle() const { return this->title_ != nullptr;};
        void deleteTitle() { this->title_ = nullptr;};
        inline const DataItem::Title & getTitle() const { DARABONBA_PTR_GET_CONST(title_, DataItem::Title) };
        inline DataItem::Title getTitle() { DARABONBA_PTR_GET(title_, DataItem::Title) };
        inline DataItem& setTitle(const DataItem::Title & title) { DARABONBA_PTR_SET_VALUE(title_, title) };
        inline DataItem& setTitle(DataItem::Title && title) { DARABONBA_PTR_SET_RVALUE(title_, title) };


        // vid Field Functions 
        bool hasVid() const { return this->vid_ != nullptr;};
        void deleteVid() { this->vid_ = nullptr;};
        inline string getVid() const { DARABONBA_PTR_GET_DEFAULT(vid_, "") };
        inline DataItem& setVid(string vid) { DARABONBA_PTR_SET_VALUE(vid_, vid) };


      protected:
        shared_ptr<int64_t> gmtCreateTimeStamp_ {};
        shared_ptr<vector<DataItem::ImpactProducts>> impactProducts_ {};
        shared_ptr<vector<DataItem::ImpactRegions>> impactRegions_ {};
        shared_ptr<int64_t> lastUpdateTimeStamp_ {};
        // 事件类型，service_failure为服务异常
        shared_ptr<string> phdType_ {};
        shared_ptr<int64_t> startTimeStamp_ {};
        // 状态，1处理中，2已完成
        shared_ptr<int32_t> status_ {};
        shared_ptr<DataItem::Title> title_ {};
        // 事件单号
        shared_ptr<string> vid_ {};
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
    inline ListServiceIncidentsResponseBody& setCode(int32_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListServiceIncidentsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListServiceIncidentsResponseBody::Data) };
    inline ListServiceIncidentsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListServiceIncidentsResponseBody::Data) };
    inline ListServiceIncidentsResponseBody& setData(const ListServiceIncidentsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListServiceIncidentsResponseBody& setData(ListServiceIncidentsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListServiceIncidentsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListServiceIncidentsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListServiceIncidentsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    shared_ptr<int32_t> code_ {};
    // 分页的服务异常事件列表
    shared_ptr<ListServiceIncidentsResponseBody::Data> data_ {};
    shared_ptr<string> message_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Health20261215
#endif
