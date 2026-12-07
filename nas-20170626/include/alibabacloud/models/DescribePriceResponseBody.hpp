// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPRICERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPRICERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace NAS20170626
{
namespace Models
{
  class DescribePriceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribePriceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Price, price_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribePriceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Price, price_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribePriceResponseBody() = default ;
    DescribePriceResponseBody(const DescribePriceResponseBody &) = default ;
    DescribePriceResponseBody(DescribePriceResponseBody &&) = default ;
    DescribePriceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribePriceResponseBody() = default ;
    DescribePriceResponseBody& operator=(const DescribePriceResponseBody &) = default ;
    DescribePriceResponseBody& operator=(DescribePriceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Price : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Price& obj) { 
        DARABONBA_PTR_TO_JSON(Order, order_);
        DARABONBA_PTR_TO_JSON(Rules, rules_);
      };
      friend void from_json(const Darabonba::Json& j, Price& obj) { 
        DARABONBA_PTR_FROM_JSON(Order, order_);
        DARABONBA_PTR_FROM_JSON(Rules, rules_);
      };
      Price() = default ;
      Price(const Price &) = default ;
      Price(Price &&) = default ;
      Price(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Price() = default ;
      Price& operator=(const Price &) = default ;
      Price& operator=(Price &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Rules : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Rules& obj) { 
          DARABONBA_PTR_TO_JSON(Rules, rules_);
        };
        friend void from_json(const Darabonba::Json& j, Rules& obj) { 
          DARABONBA_PTR_FROM_JSON(Rules, rules_);
        };
        Rules() = default ;
        Rules(const Rules &) = default ;
        Rules(Rules &&) = default ;
        Rules(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Rules() = default ;
        Rules& operator=(const Rules &) = default ;
        Rules& operator=(Rules &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class RulesItem : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const RulesItem& obj) { 
            DARABONBA_PTR_TO_JSON(Name, name_);
            DARABONBA_PTR_TO_JSON(RuleDescId, ruleDescId_);
            DARABONBA_PTR_TO_JSON(Title, title_);
          };
          friend void from_json(const Darabonba::Json& j, RulesItem& obj) { 
            DARABONBA_PTR_FROM_JSON(Name, name_);
            DARABONBA_PTR_FROM_JSON(RuleDescId, ruleDescId_);
            DARABONBA_PTR_FROM_JSON(Title, title_);
          };
          RulesItem() = default ;
          RulesItem(const RulesItem &) = default ;
          RulesItem(RulesItem &&) = default ;
          RulesItem(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~RulesItem() = default ;
          RulesItem& operator=(const RulesItem &) = default ;
          RulesItem& operator=(RulesItem &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->name_ == nullptr
        && this->ruleDescId_ == nullptr && this->title_ == nullptr; };
          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline RulesItem& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // ruleDescId Field Functions 
          bool hasRuleDescId() const { return this->ruleDescId_ != nullptr;};
          void deleteRuleDescId() { this->ruleDescId_ = nullptr;};
          inline int64_t getRuleDescId() const { DARABONBA_PTR_GET_DEFAULT(ruleDescId_, 0L) };
          inline RulesItem& setRuleDescId(int64_t ruleDescId) { DARABONBA_PTR_SET_VALUE(ruleDescId_, ruleDescId) };


          // title Field Functions 
          bool hasTitle() const { return this->title_ != nullptr;};
          void deleteTitle() { this->title_ = nullptr;};
          inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
          inline RulesItem& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


        protected:
          shared_ptr<string> name_ {};
          shared_ptr<int64_t> ruleDescId_ {};
          shared_ptr<string> title_ {};
        };

        virtual bool empty() const override { return this->rules_ == nullptr; };
        // rules Field Functions 
        bool hasRules() const { return this->rules_ != nullptr;};
        void deleteRules() { this->rules_ = nullptr;};
        inline const vector<Rules::RulesItem> & getRules() const { DARABONBA_PTR_GET_CONST(rules_, vector<Rules::RulesItem>) };
        inline vector<Rules::RulesItem> getRules() { DARABONBA_PTR_GET(rules_, vector<Rules::RulesItem>) };
        inline Rules& setRules(const vector<Rules::RulesItem> & rules) { DARABONBA_PTR_SET_VALUE(rules_, rules) };
        inline Rules& setRules(vector<Rules::RulesItem> && rules) { DARABONBA_PTR_SET_RVALUE(rules_, rules) };


      protected:
        shared_ptr<vector<Rules::RulesItem>> rules_ {};
      };

      class Order : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Order& obj) { 
          DARABONBA_PTR_TO_JSON(Currency, currency_);
          DARABONBA_PTR_TO_JSON(OrderLines, orderLines_);
        };
        friend void from_json(const Darabonba::Json& j, Order& obj) { 
          DARABONBA_PTR_FROM_JSON(Currency, currency_);
          DARABONBA_PTR_FROM_JSON(OrderLines, orderLines_);
        };
        Order() = default ;
        Order(const Order &) = default ;
        Order(Order &&) = default ;
        Order(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Order() = default ;
        Order& operator=(const Order &) = default ;
        Order& operator=(Order &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class OrderLines : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const OrderLines& obj) { 
            DARABONBA_PTR_TO_JSON(OrderLines, orderLines_);
          };
          friend void from_json(const Darabonba::Json& j, OrderLines& obj) { 
            DARABONBA_PTR_FROM_JSON(OrderLines, orderLines_);
          };
          OrderLines() = default ;
          OrderLines(const OrderLines &) = default ;
          OrderLines(OrderLines &&) = default ;
          OrderLines(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~OrderLines() = default ;
          OrderLines& operator=(const OrderLines &) = default ;
          OrderLines& operator=(OrderLines &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class OrderLinesItem : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const OrderLinesItem& obj) { 
              DARABONBA_PTR_TO_JSON(ChargeType, chargeType_);
              DARABONBA_PTR_TO_JSON(CommodityCode, commodityCode_);
              DARABONBA_PTR_TO_JSON(CommodityName, commodityName_);
              DARABONBA_PTR_TO_JSON(DiscountPrice, discountPrice_);
              DARABONBA_PTR_TO_JSON(ModuleInstance, moduleInstance_);
              DARABONBA_PTR_TO_JSON(TotalCostPrice, totalCostPrice_);
              DARABONBA_PTR_TO_JSON(TotalPrice, totalPrice_);
            };
            friend void from_json(const Darabonba::Json& j, OrderLinesItem& obj) { 
              DARABONBA_PTR_FROM_JSON(ChargeType, chargeType_);
              DARABONBA_PTR_FROM_JSON(CommodityCode, commodityCode_);
              DARABONBA_PTR_FROM_JSON(CommodityName, commodityName_);
              DARABONBA_PTR_FROM_JSON(DiscountPrice, discountPrice_);
              DARABONBA_PTR_FROM_JSON(ModuleInstance, moduleInstance_);
              DARABONBA_PTR_FROM_JSON(TotalCostPrice, totalCostPrice_);
              DARABONBA_PTR_FROM_JSON(TotalPrice, totalPrice_);
            };
            OrderLinesItem() = default ;
            OrderLinesItem(const OrderLinesItem &) = default ;
            OrderLinesItem(OrderLinesItem &&) = default ;
            OrderLinesItem(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~OrderLinesItem() = default ;
            OrderLinesItem& operator=(const OrderLinesItem &) = default ;
            OrderLinesItem& operator=(OrderLinesItem &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class ModuleInstance : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ModuleInstance& obj) { 
                DARABONBA_PTR_TO_JSON(ModuleInstance, moduleInstance_);
              };
              friend void from_json(const Darabonba::Json& j, ModuleInstance& obj) { 
                DARABONBA_PTR_FROM_JSON(ModuleInstance, moduleInstance_);
              };
              ModuleInstance() = default ;
              ModuleInstance(const ModuleInstance &) = default ;
              ModuleInstance(ModuleInstance &&) = default ;
              ModuleInstance(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ModuleInstance() = default ;
              ModuleInstance& operator=(const ModuleInstance &) = default ;
              ModuleInstance& operator=(ModuleInstance &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class ModuleInstanceItem : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const ModuleInstanceItem& obj) { 
                  DARABONBA_PTR_TO_JSON(DiscountFee, discountFee_);
                  DARABONBA_PTR_TO_JSON(FinalUnitFee, finalUnitFee_);
                  DARABONBA_PTR_TO_JSON(ModuleCode, moduleCode_);
                  DARABONBA_PTR_TO_JSON(ModuleName, moduleName_);
                  DARABONBA_PTR_TO_JSON(OriginUnitFee, originUnitFee_);
                  DARABONBA_PTR_TO_JSON(PayFee, payFee_);
                  DARABONBA_PTR_TO_JSON(PriceUnit, priceUnit_);
                  DARABONBA_PTR_TO_JSON(TotalProductFee, totalProductFee_);
                };
                friend void from_json(const Darabonba::Json& j, ModuleInstanceItem& obj) { 
                  DARABONBA_PTR_FROM_JSON(DiscountFee, discountFee_);
                  DARABONBA_PTR_FROM_JSON(FinalUnitFee, finalUnitFee_);
                  DARABONBA_PTR_FROM_JSON(ModuleCode, moduleCode_);
                  DARABONBA_PTR_FROM_JSON(ModuleName, moduleName_);
                  DARABONBA_PTR_FROM_JSON(OriginUnitFee, originUnitFee_);
                  DARABONBA_PTR_FROM_JSON(PayFee, payFee_);
                  DARABONBA_PTR_FROM_JSON(PriceUnit, priceUnit_);
                  DARABONBA_PTR_FROM_JSON(TotalProductFee, totalProductFee_);
                };
                ModuleInstanceItem() = default ;
                ModuleInstanceItem(const ModuleInstanceItem &) = default ;
                ModuleInstanceItem(ModuleInstanceItem &&) = default ;
                ModuleInstanceItem(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~ModuleInstanceItem() = default ;
                ModuleInstanceItem& operator=(const ModuleInstanceItem &) = default ;
                ModuleInstanceItem& operator=(ModuleInstanceItem &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->discountFee_ == nullptr
        && this->finalUnitFee_ == nullptr && this->moduleCode_ == nullptr && this->moduleName_ == nullptr && this->originUnitFee_ == nullptr && this->payFee_ == nullptr
        && this->priceUnit_ == nullptr && this->totalProductFee_ == nullptr; };
                // discountFee Field Functions 
                bool hasDiscountFee() const { return this->discountFee_ != nullptr;};
                void deleteDiscountFee() { this->discountFee_ = nullptr;};
                inline double getDiscountFee() const { DARABONBA_PTR_GET_DEFAULT(discountFee_, 0.0) };
                inline ModuleInstanceItem& setDiscountFee(double discountFee) { DARABONBA_PTR_SET_VALUE(discountFee_, discountFee) };


                // finalUnitFee Field Functions 
                bool hasFinalUnitFee() const { return this->finalUnitFee_ != nullptr;};
                void deleteFinalUnitFee() { this->finalUnitFee_ = nullptr;};
                inline string getFinalUnitFee() const { DARABONBA_PTR_GET_DEFAULT(finalUnitFee_, "") };
                inline ModuleInstanceItem& setFinalUnitFee(string finalUnitFee) { DARABONBA_PTR_SET_VALUE(finalUnitFee_, finalUnitFee) };


                // moduleCode Field Functions 
                bool hasModuleCode() const { return this->moduleCode_ != nullptr;};
                void deleteModuleCode() { this->moduleCode_ = nullptr;};
                inline string getModuleCode() const { DARABONBA_PTR_GET_DEFAULT(moduleCode_, "") };
                inline ModuleInstanceItem& setModuleCode(string moduleCode) { DARABONBA_PTR_SET_VALUE(moduleCode_, moduleCode) };


                // moduleName Field Functions 
                bool hasModuleName() const { return this->moduleName_ != nullptr;};
                void deleteModuleName() { this->moduleName_ = nullptr;};
                inline string getModuleName() const { DARABONBA_PTR_GET_DEFAULT(moduleName_, "") };
                inline ModuleInstanceItem& setModuleName(string moduleName) { DARABONBA_PTR_SET_VALUE(moduleName_, moduleName) };


                // originUnitFee Field Functions 
                bool hasOriginUnitFee() const { return this->originUnitFee_ != nullptr;};
                void deleteOriginUnitFee() { this->originUnitFee_ = nullptr;};
                inline string getOriginUnitFee() const { DARABONBA_PTR_GET_DEFAULT(originUnitFee_, "") };
                inline ModuleInstanceItem& setOriginUnitFee(string originUnitFee) { DARABONBA_PTR_SET_VALUE(originUnitFee_, originUnitFee) };


                // payFee Field Functions 
                bool hasPayFee() const { return this->payFee_ != nullptr;};
                void deletePayFee() { this->payFee_ = nullptr;};
                inline double getPayFee() const { DARABONBA_PTR_GET_DEFAULT(payFee_, 0.0) };
                inline ModuleInstanceItem& setPayFee(double payFee) { DARABONBA_PTR_SET_VALUE(payFee_, payFee) };


                // priceUnit Field Functions 
                bool hasPriceUnit() const { return this->priceUnit_ != nullptr;};
                void deletePriceUnit() { this->priceUnit_ = nullptr;};
                inline string getPriceUnit() const { DARABONBA_PTR_GET_DEFAULT(priceUnit_, "") };
                inline ModuleInstanceItem& setPriceUnit(string priceUnit) { DARABONBA_PTR_SET_VALUE(priceUnit_, priceUnit) };


                // totalProductFee Field Functions 
                bool hasTotalProductFee() const { return this->totalProductFee_ != nullptr;};
                void deleteTotalProductFee() { this->totalProductFee_ = nullptr;};
                inline double getTotalProductFee() const { DARABONBA_PTR_GET_DEFAULT(totalProductFee_, 0.0) };
                inline ModuleInstanceItem& setTotalProductFee(double totalProductFee) { DARABONBA_PTR_SET_VALUE(totalProductFee_, totalProductFee) };


              protected:
                shared_ptr<double> discountFee_ {};
                shared_ptr<string> finalUnitFee_ {};
                shared_ptr<string> moduleCode_ {};
                shared_ptr<string> moduleName_ {};
                shared_ptr<string> originUnitFee_ {};
                shared_ptr<double> payFee_ {};
                shared_ptr<string> priceUnit_ {};
                shared_ptr<double> totalProductFee_ {};
              };

              virtual bool empty() const override { return this->moduleInstance_ == nullptr; };
              // moduleInstance Field Functions 
              bool hasModuleInstance() const { return this->moduleInstance_ != nullptr;};
              void deleteModuleInstance() { this->moduleInstance_ = nullptr;};
              inline const vector<ModuleInstance::ModuleInstanceItem> & getModuleInstance() const { DARABONBA_PTR_GET_CONST(moduleInstance_, vector<ModuleInstance::ModuleInstanceItem>) };
              inline vector<ModuleInstance::ModuleInstanceItem> getModuleInstance() { DARABONBA_PTR_GET(moduleInstance_, vector<ModuleInstance::ModuleInstanceItem>) };
              inline ModuleInstance& setModuleInstance(const vector<ModuleInstance::ModuleInstanceItem> & moduleInstance) { DARABONBA_PTR_SET_VALUE(moduleInstance_, moduleInstance) };
              inline ModuleInstance& setModuleInstance(vector<ModuleInstance::ModuleInstanceItem> && moduleInstance) { DARABONBA_PTR_SET_RVALUE(moduleInstance_, moduleInstance) };


            protected:
              shared_ptr<vector<ModuleInstance::ModuleInstanceItem>> moduleInstance_ {};
            };

            virtual bool empty() const override { return this->chargeType_ == nullptr
        && this->commodityCode_ == nullptr && this->commodityName_ == nullptr && this->discountPrice_ == nullptr && this->moduleInstance_ == nullptr && this->totalCostPrice_ == nullptr
        && this->totalPrice_ == nullptr; };
            // chargeType Field Functions 
            bool hasChargeType() const { return this->chargeType_ != nullptr;};
            void deleteChargeType() { this->chargeType_ = nullptr;};
            inline string getChargeType() const { DARABONBA_PTR_GET_DEFAULT(chargeType_, "") };
            inline OrderLinesItem& setChargeType(string chargeType) { DARABONBA_PTR_SET_VALUE(chargeType_, chargeType) };


            // commodityCode Field Functions 
            bool hasCommodityCode() const { return this->commodityCode_ != nullptr;};
            void deleteCommodityCode() { this->commodityCode_ = nullptr;};
            inline string getCommodityCode() const { DARABONBA_PTR_GET_DEFAULT(commodityCode_, "") };
            inline OrderLinesItem& setCommodityCode(string commodityCode) { DARABONBA_PTR_SET_VALUE(commodityCode_, commodityCode) };


            // commodityName Field Functions 
            bool hasCommodityName() const { return this->commodityName_ != nullptr;};
            void deleteCommodityName() { this->commodityName_ = nullptr;};
            inline string getCommodityName() const { DARABONBA_PTR_GET_DEFAULT(commodityName_, "") };
            inline OrderLinesItem& setCommodityName(string commodityName) { DARABONBA_PTR_SET_VALUE(commodityName_, commodityName) };


            // discountPrice Field Functions 
            bool hasDiscountPrice() const { return this->discountPrice_ != nullptr;};
            void deleteDiscountPrice() { this->discountPrice_ = nullptr;};
            inline double getDiscountPrice() const { DARABONBA_PTR_GET_DEFAULT(discountPrice_, 0.0) };
            inline OrderLinesItem& setDiscountPrice(double discountPrice) { DARABONBA_PTR_SET_VALUE(discountPrice_, discountPrice) };


            // moduleInstance Field Functions 
            bool hasModuleInstance() const { return this->moduleInstance_ != nullptr;};
            void deleteModuleInstance() { this->moduleInstance_ = nullptr;};
            inline const OrderLinesItem::ModuleInstance & getModuleInstance() const { DARABONBA_PTR_GET_CONST(moduleInstance_, OrderLinesItem::ModuleInstance) };
            inline OrderLinesItem::ModuleInstance getModuleInstance() { DARABONBA_PTR_GET(moduleInstance_, OrderLinesItem::ModuleInstance) };
            inline OrderLinesItem& setModuleInstance(const OrderLinesItem::ModuleInstance & moduleInstance) { DARABONBA_PTR_SET_VALUE(moduleInstance_, moduleInstance) };
            inline OrderLinesItem& setModuleInstance(OrderLinesItem::ModuleInstance && moduleInstance) { DARABONBA_PTR_SET_RVALUE(moduleInstance_, moduleInstance) };


            // totalCostPrice Field Functions 
            bool hasTotalCostPrice() const { return this->totalCostPrice_ != nullptr;};
            void deleteTotalCostPrice() { this->totalCostPrice_ = nullptr;};
            inline double getTotalCostPrice() const { DARABONBA_PTR_GET_DEFAULT(totalCostPrice_, 0.0) };
            inline OrderLinesItem& setTotalCostPrice(double totalCostPrice) { DARABONBA_PTR_SET_VALUE(totalCostPrice_, totalCostPrice) };


            // totalPrice Field Functions 
            bool hasTotalPrice() const { return this->totalPrice_ != nullptr;};
            void deleteTotalPrice() { this->totalPrice_ = nullptr;};
            inline double getTotalPrice() const { DARABONBA_PTR_GET_DEFAULT(totalPrice_, 0.0) };
            inline OrderLinesItem& setTotalPrice(double totalPrice) { DARABONBA_PTR_SET_VALUE(totalPrice_, totalPrice) };


          protected:
            shared_ptr<string> chargeType_ {};
            shared_ptr<string> commodityCode_ {};
            shared_ptr<string> commodityName_ {};
            shared_ptr<double> discountPrice_ {};
            shared_ptr<OrderLinesItem::ModuleInstance> moduleInstance_ {};
            shared_ptr<double> totalCostPrice_ {};
            shared_ptr<double> totalPrice_ {};
          };

          virtual bool empty() const override { return this->orderLines_ == nullptr; };
          // orderLines Field Functions 
          bool hasOrderLines() const { return this->orderLines_ != nullptr;};
          void deleteOrderLines() { this->orderLines_ = nullptr;};
          inline const vector<OrderLines::OrderLinesItem> & getOrderLines() const { DARABONBA_PTR_GET_CONST(orderLines_, vector<OrderLines::OrderLinesItem>) };
          inline vector<OrderLines::OrderLinesItem> getOrderLines() { DARABONBA_PTR_GET(orderLines_, vector<OrderLines::OrderLinesItem>) };
          inline OrderLines& setOrderLines(const vector<OrderLines::OrderLinesItem> & orderLines) { DARABONBA_PTR_SET_VALUE(orderLines_, orderLines) };
          inline OrderLines& setOrderLines(vector<OrderLines::OrderLinesItem> && orderLines) { DARABONBA_PTR_SET_RVALUE(orderLines_, orderLines) };


        protected:
          shared_ptr<vector<OrderLines::OrderLinesItem>> orderLines_ {};
        };

        virtual bool empty() const override { return this->currency_ == nullptr
        && this->orderLines_ == nullptr; };
        // currency Field Functions 
        bool hasCurrency() const { return this->currency_ != nullptr;};
        void deleteCurrency() { this->currency_ = nullptr;};
        inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
        inline Order& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


        // orderLines Field Functions 
        bool hasOrderLines() const { return this->orderLines_ != nullptr;};
        void deleteOrderLines() { this->orderLines_ = nullptr;};
        inline const Order::OrderLines & getOrderLines() const { DARABONBA_PTR_GET_CONST(orderLines_, Order::OrderLines) };
        inline Order::OrderLines getOrderLines() { DARABONBA_PTR_GET(orderLines_, Order::OrderLines) };
        inline Order& setOrderLines(const Order::OrderLines & orderLines) { DARABONBA_PTR_SET_VALUE(orderLines_, orderLines) };
        inline Order& setOrderLines(Order::OrderLines && orderLines) { DARABONBA_PTR_SET_RVALUE(orderLines_, orderLines) };


      protected:
        // The currency unit. Valid values:
        // - CNY: Chinese Yuan.
        // - USD: US Dollar.
        shared_ptr<string> currency_ {};
        shared_ptr<Order::OrderLines> orderLines_ {};
      };

      virtual bool empty() const override { return this->order_ == nullptr
        && this->rules_ == nullptr; };
      // order Field Functions 
      bool hasOrder() const { return this->order_ != nullptr;};
      void deleteOrder() { this->order_ = nullptr;};
      inline const Price::Order & getOrder() const { DARABONBA_PTR_GET_CONST(order_, Price::Order) };
      inline Price::Order getOrder() { DARABONBA_PTR_GET(order_, Price::Order) };
      inline Price& setOrder(const Price::Order & order) { DARABONBA_PTR_SET_VALUE(order_, order) };
      inline Price& setOrder(Price::Order && order) { DARABONBA_PTR_SET_RVALUE(order_, order) };


      // rules Field Functions 
      bool hasRules() const { return this->rules_ != nullptr;};
      void deleteRules() { this->rules_ = nullptr;};
      inline const Price::Rules & getRules() const { DARABONBA_PTR_GET_CONST(rules_, Price::Rules) };
      inline Price::Rules getRules() { DARABONBA_PTR_GET(rules_, Price::Rules) };
      inline Price& setRules(const Price::Rules & rules) { DARABONBA_PTR_SET_VALUE(rules_, rules) };
      inline Price& setRules(Price::Rules && rules) { DARABONBA_PTR_SET_RVALUE(rules_, rules) };


    protected:
      // The order pricing information.
      shared_ptr<Price::Order> order_ {};
      shared_ptr<Price::Rules> rules_ {};
    };

    virtual bool empty() const override { return this->price_ == nullptr
        && this->requestId_ == nullptr; };
    // price Field Functions 
    bool hasPrice() const { return this->price_ != nullptr;};
    void deletePrice() { this->price_ = nullptr;};
    inline const DescribePriceResponseBody::Price & getPrice() const { DARABONBA_PTR_GET_CONST(price_, DescribePriceResponseBody::Price) };
    inline DescribePriceResponseBody::Price getPrice() { DARABONBA_PTR_GET(price_, DescribePriceResponseBody::Price) };
    inline DescribePriceResponseBody& setPrice(const DescribePriceResponseBody::Price & price) { DARABONBA_PTR_SET_VALUE(price_, price) };
    inline DescribePriceResponseBody& setPrice(DescribePriceResponseBody::Price && price) { DARABONBA_PTR_SET_RVALUE(price_, price) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribePriceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The pricing information, including the order price, commodity details, and discount rules.
    shared_ptr<DescribePriceResponseBody::Price> price_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace NAS20170626
#endif
