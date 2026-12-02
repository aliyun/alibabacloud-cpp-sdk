// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESPECIFICATIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESPECIFICATIONSRESPONSEBODY_HPP_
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
  class DescribeSpecificationsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSpecificationsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Specifications, specifications_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSpecificationsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Specifications, specifications_);
    };
    DescribeSpecificationsResponseBody() = default ;
    DescribeSpecificationsResponseBody(const DescribeSpecificationsResponseBody &) = default ;
    DescribeSpecificationsResponseBody(DescribeSpecificationsResponseBody &&) = default ;
    DescribeSpecificationsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSpecificationsResponseBody() = default ;
    DescribeSpecificationsResponseBody& operator=(const DescribeSpecificationsResponseBody &) = default ;
    DescribeSpecificationsResponseBody& operator=(DescribeSpecificationsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Specifications : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Specifications& obj) { 
        DARABONBA_PTR_TO_JSON(Specification, specification_);
      };
      friend void from_json(const Darabonba::Json& j, Specifications& obj) { 
        DARABONBA_PTR_FROM_JSON(Specification, specification_);
      };
      Specifications() = default ;
      Specifications(const Specifications &) = default ;
      Specifications(Specifications &&) = default ;
      Specifications(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Specifications() = default ;
      Specifications& operator=(const Specifications &) = default ;
      Specifications& operator=(Specifications &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Specification : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Specification& obj) { 
          DARABONBA_PTR_TO_JSON(Specification, specification_);
        };
        friend void from_json(const Darabonba::Json& j, Specification& obj) { 
          DARABONBA_PTR_FROM_JSON(Specification, specification_);
        };
        Specification() = default ;
        Specification(const Specification &) = default ;
        Specification(Specification &&) = default ;
        Specification(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Specification() = default ;
        Specification& operator=(const Specification &) = default ;
        Specification& operator=(Specification &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class SpecificationItem : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const SpecificationItem& obj) { 
            DARABONBA_PTR_TO_JSON(Invisible, invisible_);
            DARABONBA_PTR_TO_JSON(Key, key_);
            DARABONBA_PTR_TO_JSON(Name, name_);
            DARABONBA_PTR_TO_JSON(Override, override_);
            DARABONBA_PTR_TO_JSON(Relation, relation_);
            DARABONBA_PTR_TO_JSON(Value, value_);
          };
          friend void from_json(const Darabonba::Json& j, SpecificationItem& obj) { 
            DARABONBA_PTR_FROM_JSON(Invisible, invisible_);
            DARABONBA_PTR_FROM_JSON(Key, key_);
            DARABONBA_PTR_FROM_JSON(Name, name_);
            DARABONBA_PTR_FROM_JSON(Override, override_);
            DARABONBA_PTR_FROM_JSON(Relation, relation_);
            DARABONBA_PTR_FROM_JSON(Value, value_);
          };
          SpecificationItem() = default ;
          SpecificationItem(const SpecificationItem &) = default ;
          SpecificationItem(SpecificationItem &&) = default ;
          SpecificationItem(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~SpecificationItem() = default ;
          SpecificationItem& operator=(const SpecificationItem &) = default ;
          SpecificationItem& operator=(SpecificationItem &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Value : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Value& obj) { 
              DARABONBA_PTR_TO_JSON(Definition, definition_);
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Option, option_);
            };
            friend void from_json(const Darabonba::Json& j, Value& obj) { 
              DARABONBA_PTR_FROM_JSON(Definition, definition_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Option, option_);
            };
            Value() = default ;
            Value(const Value &) = default ;
            Value(Value &&) = default ;
            Value(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Value() = default ;
            Value& operator=(const Value &) = default ;
            Value& operator=(Value &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Option : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Option& obj) { 
                DARABONBA_PTR_TO_JSON(Option, option_);
              };
              friend void from_json(const Darabonba::Json& j, Option& obj) { 
                DARABONBA_PTR_FROM_JSON(Option, option_);
              };
              Option() = default ;
              Option(const Option &) = default ;
              Option(Option &&) = default ;
              Option(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Option() = default ;
              Option& operator=(const Option &) = default ;
              Option& operator=(Option &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->option_ == nullptr; };
              // option Field Functions 
              bool hasOption() const { return this->option_ != nullptr;};
              void deleteOption() { this->option_ = nullptr;};
              inline const vector<string> & getOption() const { DARABONBA_PTR_GET_CONST(option_, vector<string>) };
              inline vector<string> getOption() { DARABONBA_PTR_GET(option_, vector<string>) };
              inline Option& setOption(const vector<string> & option) { DARABONBA_PTR_SET_VALUE(option_, option) };
              inline Option& setOption(vector<string> && option) { DARABONBA_PTR_SET_RVALUE(option_, option) };


            protected:
              shared_ptr<vector<string>> option_ {};
            };

            class Definition : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Definition& obj) { 
                DARABONBA_PTR_TO_JSON(Definition, definition_);
              };
              friend void from_json(const Darabonba::Json& j, Definition& obj) { 
                DARABONBA_PTR_FROM_JSON(Definition, definition_);
              };
              Definition() = default ;
              Definition(const Definition &) = default ;
              Definition(Definition &&) = default ;
              Definition(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Definition() = default ;
              Definition& operator=(const Definition &) = default ;
              Definition& operator=(Definition &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class DefinitionItem : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const DefinitionItem& obj) { 
                  DARABONBA_PTR_TO_JSON(OptionName, optionName_);
                  DARABONBA_PTR_TO_JSON(Parameter, parameter_);
                };
                friend void from_json(const Darabonba::Json& j, DefinitionItem& obj) { 
                  DARABONBA_PTR_FROM_JSON(OptionName, optionName_);
                  DARABONBA_PTR_FROM_JSON(Parameter, parameter_);
                };
                DefinitionItem() = default ;
                DefinitionItem(const DefinitionItem &) = default ;
                DefinitionItem(DefinitionItem &&) = default ;
                DefinitionItem(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~DefinitionItem() = default ;
                DefinitionItem& operator=(const DefinitionItem &) = default ;
                DefinitionItem& operator=(DefinitionItem &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                class Parameter : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const Parameter& obj) { 
                    DARABONBA_PTR_TO_JSON(Parameter, parameter_);
                  };
                  friend void from_json(const Darabonba::Json& j, Parameter& obj) { 
                    DARABONBA_PTR_FROM_JSON(Parameter, parameter_);
                  };
                  Parameter() = default ;
                  Parameter(const Parameter &) = default ;
                  Parameter(Parameter &&) = default ;
                  Parameter(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~Parameter() = default ;
                  Parameter& operator=(const Parameter &) = default ;
                  Parameter& operator=(Parameter &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  class ParameterItem : public Darabonba::Model {
                  public:
                    friend void to_json(Darabonba::Json& j, const ParameterItem& obj) { 
                      DARABONBA_PTR_TO_JSON(ParameterName, parameterName_);
                      DARABONBA_PTR_TO_JSON(Value, value_);
                    };
                    friend void from_json(const Darabonba::Json& j, ParameterItem& obj) { 
                      DARABONBA_PTR_FROM_JSON(ParameterName, parameterName_);
                      DARABONBA_PTR_FROM_JSON(Value, value_);
                    };
                    ParameterItem() = default ;
                    ParameterItem(const ParameterItem &) = default ;
                    ParameterItem(ParameterItem &&) = default ;
                    ParameterItem(const Darabonba::Json & obj) { from_json(obj, *this); };
                    virtual ~ParameterItem() = default ;
                    ParameterItem& operator=(const ParameterItem &) = default ;
                    ParameterItem& operator=(ParameterItem &&) = default ;
                    virtual void validate() const override {
                    };
                    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                    virtual bool empty() const override { return this->parameterName_ == nullptr
        && this->value_ == nullptr; };
                    // parameterName Field Functions 
                    bool hasParameterName() const { return this->parameterName_ != nullptr;};
                    void deleteParameterName() { this->parameterName_ = nullptr;};
                    inline string getParameterName() const { DARABONBA_PTR_GET_DEFAULT(parameterName_, "") };
                    inline ParameterItem& setParameterName(string parameterName) { DARABONBA_PTR_SET_VALUE(parameterName_, parameterName) };


                    // value Field Functions 
                    bool hasValue() const { return this->value_ != nullptr;};
                    void deleteValue() { this->value_ = nullptr;};
                    inline int64_t getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, 0L) };
                    inline ParameterItem& setValue(int64_t value) { DARABONBA_PTR_SET_VALUE(value_, value) };


                  protected:
                    shared_ptr<string> parameterName_ {};
                    shared_ptr<int64_t> value_ {};
                  };

                  virtual bool empty() const override { return this->parameter_ == nullptr; };
                  // parameter Field Functions 
                  bool hasParameter() const { return this->parameter_ != nullptr;};
                  void deleteParameter() { this->parameter_ = nullptr;};
                  inline const vector<Parameter::ParameterItem> & getParameter() const { DARABONBA_PTR_GET_CONST(parameter_, vector<Parameter::ParameterItem>) };
                  inline vector<Parameter::ParameterItem> getParameter() { DARABONBA_PTR_GET(parameter_, vector<Parameter::ParameterItem>) };
                  inline Parameter& setParameter(const vector<Parameter::ParameterItem> & parameter) { DARABONBA_PTR_SET_VALUE(parameter_, parameter) };
                  inline Parameter& setParameter(vector<Parameter::ParameterItem> && parameter) { DARABONBA_PTR_SET_RVALUE(parameter_, parameter) };


                protected:
                  shared_ptr<vector<Parameter::ParameterItem>> parameter_ {};
                };

                virtual bool empty() const override { return this->optionName_ == nullptr
        && this->parameter_ == nullptr; };
                // optionName Field Functions 
                bool hasOptionName() const { return this->optionName_ != nullptr;};
                void deleteOptionName() { this->optionName_ = nullptr;};
                inline string getOptionName() const { DARABONBA_PTR_GET_DEFAULT(optionName_, "") };
                inline DefinitionItem& setOptionName(string optionName) { DARABONBA_PTR_SET_VALUE(optionName_, optionName) };


                // parameter Field Functions 
                bool hasParameter() const { return this->parameter_ != nullptr;};
                void deleteParameter() { this->parameter_ = nullptr;};
                inline const DefinitionItem::Parameter & getParameter() const { DARABONBA_PTR_GET_CONST(parameter_, DefinitionItem::Parameter) };
                inline DefinitionItem::Parameter getParameter() { DARABONBA_PTR_GET(parameter_, DefinitionItem::Parameter) };
                inline DefinitionItem& setParameter(const DefinitionItem::Parameter & parameter) { DARABONBA_PTR_SET_VALUE(parameter_, parameter) };
                inline DefinitionItem& setParameter(DefinitionItem::Parameter && parameter) { DARABONBA_PTR_SET_RVALUE(parameter_, parameter) };


              protected:
                shared_ptr<string> optionName_ {};
                shared_ptr<DefinitionItem::Parameter> parameter_ {};
              };

              virtual bool empty() const override { return this->definition_ == nullptr; };
              // definition Field Functions 
              bool hasDefinition() const { return this->definition_ != nullptr;};
              void deleteDefinition() { this->definition_ = nullptr;};
              inline const vector<Definition::DefinitionItem> & getDefinition() const { DARABONBA_PTR_GET_CONST(definition_, vector<Definition::DefinitionItem>) };
              inline vector<Definition::DefinitionItem> getDefinition() { DARABONBA_PTR_GET(definition_, vector<Definition::DefinitionItem>) };
              inline Definition& setDefinition(const vector<Definition::DefinitionItem> & definition) { DARABONBA_PTR_SET_VALUE(definition_, definition) };
              inline Definition& setDefinition(vector<Definition::DefinitionItem> && definition) { DARABONBA_PTR_SET_RVALUE(definition_, definition) };


            protected:
              shared_ptr<vector<Definition::DefinitionItem>> definition_ {};
            };

            virtual bool empty() const override { return this->definition_ == nullptr
        && this->name_ == nullptr && this->option_ == nullptr; };
            // definition Field Functions 
            bool hasDefinition() const { return this->definition_ != nullptr;};
            void deleteDefinition() { this->definition_ = nullptr;};
            inline const Value::Definition & getDefinition() const { DARABONBA_PTR_GET_CONST(definition_, Value::Definition) };
            inline Value::Definition getDefinition() { DARABONBA_PTR_GET(definition_, Value::Definition) };
            inline Value& setDefinition(const Value::Definition & definition) { DARABONBA_PTR_SET_VALUE(definition_, definition) };
            inline Value& setDefinition(Value::Definition && definition) { DARABONBA_PTR_SET_RVALUE(definition_, definition) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Value& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // option Field Functions 
            bool hasOption() const { return this->option_ != nullptr;};
            void deleteOption() { this->option_ = nullptr;};
            inline const Value::Option & getOption() const { DARABONBA_PTR_GET_CONST(option_, Value::Option) };
            inline Value::Option getOption() { DARABONBA_PTR_GET(option_, Value::Option) };
            inline Value& setOption(const Value::Option & option) { DARABONBA_PTR_SET_VALUE(option_, option) };
            inline Value& setOption(Value::Option && option) { DARABONBA_PTR_SET_RVALUE(option_, option) };


          protected:
            shared_ptr<Value::Definition> definition_ {};
            shared_ptr<string> name_ {};
            shared_ptr<Value::Option> option_ {};
          };

          class Relation : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Relation& obj) { 
              DARABONBA_PTR_TO_JSON(Relation, relation_);
            };
            friend void from_json(const Darabonba::Json& j, Relation& obj) { 
              DARABONBA_PTR_FROM_JSON(Relation, relation_);
            };
            Relation() = default ;
            Relation(const Relation &) = default ;
            Relation(Relation &&) = default ;
            Relation(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Relation() = default ;
            Relation& operator=(const Relation &) = default ;
            Relation& operator=(Relation &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class RelationItem : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const RelationItem& obj) { 
                DARABONBA_PTR_TO_JSON(RelationName, relationName_);
                DARABONBA_PTR_TO_JSON(RelationShip, relationShip_);
              };
              friend void from_json(const Darabonba::Json& j, RelationItem& obj) { 
                DARABONBA_PTR_FROM_JSON(RelationName, relationName_);
                DARABONBA_PTR_FROM_JSON(RelationShip, relationShip_);
              };
              RelationItem() = default ;
              RelationItem(const RelationItem &) = default ;
              RelationItem(RelationItem &&) = default ;
              RelationItem(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~RelationItem() = default ;
              RelationItem& operator=(const RelationItem &) = default ;
              RelationItem& operator=(RelationItem &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class RelationShip : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const RelationShip& obj) { 
                  DARABONBA_PTR_TO_JSON(RelationShip, relationShip_);
                };
                friend void from_json(const Darabonba::Json& j, RelationShip& obj) { 
                  DARABONBA_PTR_FROM_JSON(RelationShip, relationShip_);
                };
                RelationShip() = default ;
                RelationShip(const RelationShip &) = default ;
                RelationShip(RelationShip &&) = default ;
                RelationShip(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~RelationShip() = default ;
                RelationShip& operator=(const RelationShip &) = default ;
                RelationShip& operator=(RelationShip &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                class RelationShipItem : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const RelationShipItem& obj) { 
                    DARABONBA_PTR_TO_JSON(Key, key_);
                    DARABONBA_PTR_TO_JSON(Value, value_);
                  };
                  friend void from_json(const Darabonba::Json& j, RelationShipItem& obj) { 
                    DARABONBA_PTR_FROM_JSON(Key, key_);
                    DARABONBA_PTR_FROM_JSON(Value, value_);
                  };
                  RelationShipItem() = default ;
                  RelationShipItem(const RelationShipItem &) = default ;
                  RelationShipItem(RelationShipItem &&) = default ;
                  RelationShipItem(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~RelationShipItem() = default ;
                  RelationShipItem& operator=(const RelationShipItem &) = default ;
                  RelationShipItem& operator=(RelationShipItem &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  class Value : public Darabonba::Model {
                  public:
                    friend void to_json(Darabonba::Json& j, const Value& obj) { 
                      DARABONBA_PTR_TO_JSON(Value, value_);
                    };
                    friend void from_json(const Darabonba::Json& j, Value& obj) { 
                      DARABONBA_PTR_FROM_JSON(Value, value_);
                    };
                    Value() = default ;
                    Value(const Value &) = default ;
                    Value(Value &&) = default ;
                    Value(const Darabonba::Json & obj) { from_json(obj, *this); };
                    virtual ~Value() = default ;
                    Value& operator=(const Value &) = default ;
                    Value& operator=(Value &&) = default ;
                    virtual void validate() const override {
                    };
                    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                    virtual bool empty() const override { return this->value_ == nullptr; };
                    // value Field Functions 
                    bool hasValue() const { return this->value_ != nullptr;};
                    void deleteValue() { this->value_ = nullptr;};
                    inline const vector<string> & getValue() const { DARABONBA_PTR_GET_CONST(value_, vector<string>) };
                    inline vector<string> getValue() { DARABONBA_PTR_GET(value_, vector<string>) };
                    inline Value& setValue(const vector<string> & value) { DARABONBA_PTR_SET_VALUE(value_, value) };
                    inline Value& setValue(vector<string> && value) { DARABONBA_PTR_SET_RVALUE(value_, value) };


                  protected:
                    shared_ptr<vector<string>> value_ {};
                  };

                  virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
                  // key Field Functions 
                  bool hasKey() const { return this->key_ != nullptr;};
                  void deleteKey() { this->key_ = nullptr;};
                  inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
                  inline RelationShipItem& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


                  // value Field Functions 
                  bool hasValue() const { return this->value_ != nullptr;};
                  void deleteValue() { this->value_ = nullptr;};
                  inline const RelationShipItem::Value & getValue() const { DARABONBA_PTR_GET_CONST(value_, RelationShipItem::Value) };
                  inline RelationShipItem::Value getValue() { DARABONBA_PTR_GET(value_, RelationShipItem::Value) };
                  inline RelationShipItem& setValue(const RelationShipItem::Value & value) { DARABONBA_PTR_SET_VALUE(value_, value) };
                  inline RelationShipItem& setValue(RelationShipItem::Value && value) { DARABONBA_PTR_SET_RVALUE(value_, value) };


                protected:
                  shared_ptr<string> key_ {};
                  shared_ptr<RelationShipItem::Value> value_ {};
                };

                virtual bool empty() const override { return this->relationShip_ == nullptr; };
                // relationShip Field Functions 
                bool hasRelationShip() const { return this->relationShip_ != nullptr;};
                void deleteRelationShip() { this->relationShip_ = nullptr;};
                inline const vector<RelationShip::RelationShipItem> & getRelationShip() const { DARABONBA_PTR_GET_CONST(relationShip_, vector<RelationShip::RelationShipItem>) };
                inline vector<RelationShip::RelationShipItem> getRelationShip() { DARABONBA_PTR_GET(relationShip_, vector<RelationShip::RelationShipItem>) };
                inline RelationShip& setRelationShip(const vector<RelationShip::RelationShipItem> & relationShip) { DARABONBA_PTR_SET_VALUE(relationShip_, relationShip) };
                inline RelationShip& setRelationShip(vector<RelationShip::RelationShipItem> && relationShip) { DARABONBA_PTR_SET_RVALUE(relationShip_, relationShip) };


              protected:
                shared_ptr<vector<RelationShip::RelationShipItem>> relationShip_ {};
              };

              virtual bool empty() const override { return this->relationName_ == nullptr
        && this->relationShip_ == nullptr; };
              // relationName Field Functions 
              bool hasRelationName() const { return this->relationName_ != nullptr;};
              void deleteRelationName() { this->relationName_ = nullptr;};
              inline string getRelationName() const { DARABONBA_PTR_GET_DEFAULT(relationName_, "") };
              inline RelationItem& setRelationName(string relationName) { DARABONBA_PTR_SET_VALUE(relationName_, relationName) };


              // relationShip Field Functions 
              bool hasRelationShip() const { return this->relationShip_ != nullptr;};
              void deleteRelationShip() { this->relationShip_ = nullptr;};
              inline const RelationItem::RelationShip & getRelationShip() const { DARABONBA_PTR_GET_CONST(relationShip_, RelationItem::RelationShip) };
              inline RelationItem::RelationShip getRelationShip() { DARABONBA_PTR_GET(relationShip_, RelationItem::RelationShip) };
              inline RelationItem& setRelationShip(const RelationItem::RelationShip & relationShip) { DARABONBA_PTR_SET_VALUE(relationShip_, relationShip) };
              inline RelationItem& setRelationShip(RelationItem::RelationShip && relationShip) { DARABONBA_PTR_SET_RVALUE(relationShip_, relationShip) };


            protected:
              shared_ptr<string> relationName_ {};
              shared_ptr<RelationItem::RelationShip> relationShip_ {};
            };

            virtual bool empty() const override { return this->relation_ == nullptr; };
            // relation Field Functions 
            bool hasRelation() const { return this->relation_ != nullptr;};
            void deleteRelation() { this->relation_ = nullptr;};
            inline const vector<Relation::RelationItem> & getRelation() const { DARABONBA_PTR_GET_CONST(relation_, vector<Relation::RelationItem>) };
            inline vector<Relation::RelationItem> getRelation() { DARABONBA_PTR_GET(relation_, vector<Relation::RelationItem>) };
            inline Relation& setRelation(const vector<Relation::RelationItem> & relation) { DARABONBA_PTR_SET_VALUE(relation_, relation) };
            inline Relation& setRelation(vector<Relation::RelationItem> && relation) { DARABONBA_PTR_SET_RVALUE(relation_, relation) };


          protected:
            shared_ptr<vector<Relation::RelationItem>> relation_ {};
          };

          class Override : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Override& obj) { 
              DARABONBA_PTR_TO_JSON(Override, override_);
            };
            friend void from_json(const Darabonba::Json& j, Override& obj) { 
              DARABONBA_PTR_FROM_JSON(Override, override_);
            };
            Override() = default ;
            Override(const Override &) = default ;
            Override(Override &&) = default ;
            Override(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Override() = default ;
            Override& operator=(const Override &) = default ;
            Override& operator=(Override &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class OverrideItem : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const OverrideItem& obj) { 
                DARABONBA_PTR_TO_JSON(Condition, condition_);
                DARABONBA_PTR_TO_JSON(Option, option_);
              };
              friend void from_json(const Darabonba::Json& j, OverrideItem& obj) { 
                DARABONBA_PTR_FROM_JSON(Condition, condition_);
                DARABONBA_PTR_FROM_JSON(Option, option_);
              };
              OverrideItem() = default ;
              OverrideItem(const OverrideItem &) = default ;
              OverrideItem(OverrideItem &&) = default ;
              OverrideItem(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~OverrideItem() = default ;
              OverrideItem& operator=(const OverrideItem &) = default ;
              OverrideItem& operator=(OverrideItem &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Option : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Option& obj) { 
                  DARABONBA_PTR_TO_JSON(Option, option_);
                };
                friend void from_json(const Darabonba::Json& j, Option& obj) { 
                  DARABONBA_PTR_FROM_JSON(Option, option_);
                };
                Option() = default ;
                Option(const Option &) = default ;
                Option(Option &&) = default ;
                Option(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Option() = default ;
                Option& operator=(const Option &) = default ;
                Option& operator=(Option &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->option_ == nullptr; };
                // option Field Functions 
                bool hasOption() const { return this->option_ != nullptr;};
                void deleteOption() { this->option_ = nullptr;};
                inline const vector<string> & getOption() const { DARABONBA_PTR_GET_CONST(option_, vector<string>) };
                inline vector<string> getOption() { DARABONBA_PTR_GET(option_, vector<string>) };
                inline Option& setOption(const vector<string> & option) { DARABONBA_PTR_SET_VALUE(option_, option) };
                inline Option& setOption(vector<string> && option) { DARABONBA_PTR_SET_RVALUE(option_, option) };


              protected:
                shared_ptr<vector<string>> option_ {};
              };

              class Condition : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Condition& obj) { 
                  DARABONBA_PTR_TO_JSON(Condition, condition_);
                };
                friend void from_json(const Darabonba::Json& j, Condition& obj) { 
                  DARABONBA_PTR_FROM_JSON(Condition, condition_);
                };
                Condition() = default ;
                Condition(const Condition &) = default ;
                Condition(Condition &&) = default ;
                Condition(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Condition() = default ;
                Condition& operator=(const Condition &) = default ;
                Condition& operator=(Condition &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                class ConditionItem : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const ConditionItem& obj) { 
                    DARABONBA_PTR_TO_JSON(ConditionName, conditionName_);
                    DARABONBA_PTR_TO_JSON(ConditionOption, conditionOption_);
                  };
                  friend void from_json(const Darabonba::Json& j, ConditionItem& obj) { 
                    DARABONBA_PTR_FROM_JSON(ConditionName, conditionName_);
                    DARABONBA_PTR_FROM_JSON(ConditionOption, conditionOption_);
                  };
                  ConditionItem() = default ;
                  ConditionItem(const ConditionItem &) = default ;
                  ConditionItem(ConditionItem &&) = default ;
                  ConditionItem(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~ConditionItem() = default ;
                  ConditionItem& operator=(const ConditionItem &) = default ;
                  ConditionItem& operator=(ConditionItem &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  virtual bool empty() const override { return this->conditionName_ == nullptr
        && this->conditionOption_ == nullptr; };
                  // conditionName Field Functions 
                  bool hasConditionName() const { return this->conditionName_ != nullptr;};
                  void deleteConditionName() { this->conditionName_ = nullptr;};
                  inline string getConditionName() const { DARABONBA_PTR_GET_DEFAULT(conditionName_, "") };
                  inline ConditionItem& setConditionName(string conditionName) { DARABONBA_PTR_SET_VALUE(conditionName_, conditionName) };


                  // conditionOption Field Functions 
                  bool hasConditionOption() const { return this->conditionOption_ != nullptr;};
                  void deleteConditionOption() { this->conditionOption_ = nullptr;};
                  inline string getConditionOption() const { DARABONBA_PTR_GET_DEFAULT(conditionOption_, "") };
                  inline ConditionItem& setConditionOption(string conditionOption) { DARABONBA_PTR_SET_VALUE(conditionOption_, conditionOption) };


                protected:
                  shared_ptr<string> conditionName_ {};
                  shared_ptr<string> conditionOption_ {};
                };

                virtual bool empty() const override { return this->condition_ == nullptr; };
                // condition Field Functions 
                bool hasCondition() const { return this->condition_ != nullptr;};
                void deleteCondition() { this->condition_ = nullptr;};
                inline const vector<Condition::ConditionItem> & getCondition() const { DARABONBA_PTR_GET_CONST(condition_, vector<Condition::ConditionItem>) };
                inline vector<Condition::ConditionItem> getCondition() { DARABONBA_PTR_GET(condition_, vector<Condition::ConditionItem>) };
                inline Condition& setCondition(const vector<Condition::ConditionItem> & condition) { DARABONBA_PTR_SET_VALUE(condition_, condition) };
                inline Condition& setCondition(vector<Condition::ConditionItem> && condition) { DARABONBA_PTR_SET_RVALUE(condition_, condition) };


              protected:
                shared_ptr<vector<Condition::ConditionItem>> condition_ {};
              };

              virtual bool empty() const override { return this->condition_ == nullptr
        && this->option_ == nullptr; };
              // condition Field Functions 
              bool hasCondition() const { return this->condition_ != nullptr;};
              void deleteCondition() { this->condition_ = nullptr;};
              inline const OverrideItem::Condition & getCondition() const { DARABONBA_PTR_GET_CONST(condition_, OverrideItem::Condition) };
              inline OverrideItem::Condition getCondition() { DARABONBA_PTR_GET(condition_, OverrideItem::Condition) };
              inline OverrideItem& setCondition(const OverrideItem::Condition & condition) { DARABONBA_PTR_SET_VALUE(condition_, condition) };
              inline OverrideItem& setCondition(OverrideItem::Condition && condition) { DARABONBA_PTR_SET_RVALUE(condition_, condition) };


              // option Field Functions 
              bool hasOption() const { return this->option_ != nullptr;};
              void deleteOption() { this->option_ = nullptr;};
              inline const OverrideItem::Option & getOption() const { DARABONBA_PTR_GET_CONST(option_, OverrideItem::Option) };
              inline OverrideItem::Option getOption() { DARABONBA_PTR_GET(option_, OverrideItem::Option) };
              inline OverrideItem& setOption(const OverrideItem::Option & option) { DARABONBA_PTR_SET_VALUE(option_, option) };
              inline OverrideItem& setOption(OverrideItem::Option && option) { DARABONBA_PTR_SET_RVALUE(option_, option) };


            protected:
              shared_ptr<OverrideItem::Condition> condition_ {};
              shared_ptr<OverrideItem::Option> option_ {};
            };

            virtual bool empty() const override { return this->override_ == nullptr; };
            // override Field Functions 
            bool hasOverride() const { return this->override_ != nullptr;};
            void deleteOverride() { this->override_ = nullptr;};
            inline const vector<Override::OverrideItem> & getOverride() const { DARABONBA_PTR_GET_CONST(override_, vector<Override::OverrideItem>) };
            inline vector<Override::OverrideItem> getOverride() { DARABONBA_PTR_GET(override_, vector<Override::OverrideItem>) };
            inline Override& setOverride(const vector<Override::OverrideItem> & override) { DARABONBA_PTR_SET_VALUE(override_, override) };
            inline Override& setOverride(vector<Override::OverrideItem> && override) { DARABONBA_PTR_SET_RVALUE(override_, override) };


          protected:
            shared_ptr<vector<Override::OverrideItem>> override_ {};
          };

          class Key : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Key& obj) { 
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Option, option_);
            };
            friend void from_json(const Darabonba::Json& j, Key& obj) { 
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Option, option_);
            };
            Key() = default ;
            Key(const Key &) = default ;
            Key(Key &&) = default ;
            Key(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Key() = default ;
            Key& operator=(const Key &) = default ;
            Key& operator=(Key &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Option : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Option& obj) { 
                DARABONBA_PTR_TO_JSON(Option, option_);
              };
              friend void from_json(const Darabonba::Json& j, Option& obj) { 
                DARABONBA_PTR_FROM_JSON(Option, option_);
              };
              Option() = default ;
              Option(const Option &) = default ;
              Option(Option &&) = default ;
              Option(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Option() = default ;
              Option& operator=(const Option &) = default ;
              Option& operator=(Option &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->option_ == nullptr; };
              // option Field Functions 
              bool hasOption() const { return this->option_ != nullptr;};
              void deleteOption() { this->option_ = nullptr;};
              inline const vector<string> & getOption() const { DARABONBA_PTR_GET_CONST(option_, vector<string>) };
              inline vector<string> getOption() { DARABONBA_PTR_GET(option_, vector<string>) };
              inline Option& setOption(const vector<string> & option) { DARABONBA_PTR_SET_VALUE(option_, option) };
              inline Option& setOption(vector<string> && option) { DARABONBA_PTR_SET_RVALUE(option_, option) };


            protected:
              shared_ptr<vector<string>> option_ {};
            };

            virtual bool empty() const override { return this->name_ == nullptr
        && this->option_ == nullptr; };
            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Key& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // option Field Functions 
            bool hasOption() const { return this->option_ != nullptr;};
            void deleteOption() { this->option_ = nullptr;};
            inline const Key::Option & getOption() const { DARABONBA_PTR_GET_CONST(option_, Key::Option) };
            inline Key::Option getOption() { DARABONBA_PTR_GET(option_, Key::Option) };
            inline Key& setOption(const Key::Option & option) { DARABONBA_PTR_SET_VALUE(option_, option) };
            inline Key& setOption(Key::Option && option) { DARABONBA_PTR_SET_RVALUE(option_, option) };


          protected:
            shared_ptr<string> name_ {};
            shared_ptr<Key::Option> option_ {};
          };

          class Invisible : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Invisible& obj) { 
              DARABONBA_PTR_TO_JSON(Invisible, invisible_);
            };
            friend void from_json(const Darabonba::Json& j, Invisible& obj) { 
              DARABONBA_PTR_FROM_JSON(Invisible, invisible_);
            };
            Invisible() = default ;
            Invisible(const Invisible &) = default ;
            Invisible(Invisible &&) = default ;
            Invisible(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Invisible() = default ;
            Invisible& operator=(const Invisible &) = default ;
            Invisible& operator=(Invisible &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class InvisibleItem : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const InvisibleItem& obj) { 
                DARABONBA_PTR_TO_JSON(Condition, condition_);
              };
              friend void from_json(const Darabonba::Json& j, InvisibleItem& obj) { 
                DARABONBA_PTR_FROM_JSON(Condition, condition_);
              };
              InvisibleItem() = default ;
              InvisibleItem(const InvisibleItem &) = default ;
              InvisibleItem(InvisibleItem &&) = default ;
              InvisibleItem(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~InvisibleItem() = default ;
              InvisibleItem& operator=(const InvisibleItem &) = default ;
              InvisibleItem& operator=(InvisibleItem &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Condition : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Condition& obj) { 
                  DARABONBA_PTR_TO_JSON(Condition, condition_);
                };
                friend void from_json(const Darabonba::Json& j, Condition& obj) { 
                  DARABONBA_PTR_FROM_JSON(Condition, condition_);
                };
                Condition() = default ;
                Condition(const Condition &) = default ;
                Condition(Condition &&) = default ;
                Condition(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Condition() = default ;
                Condition& operator=(const Condition &) = default ;
                Condition& operator=(Condition &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                class ConditionItem : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const ConditionItem& obj) { 
                    DARABONBA_PTR_TO_JSON(ConditionName, conditionName_);
                    DARABONBA_PTR_TO_JSON(ConditionOption, conditionOption_);
                  };
                  friend void from_json(const Darabonba::Json& j, ConditionItem& obj) { 
                    DARABONBA_PTR_FROM_JSON(ConditionName, conditionName_);
                    DARABONBA_PTR_FROM_JSON(ConditionOption, conditionOption_);
                  };
                  ConditionItem() = default ;
                  ConditionItem(const ConditionItem &) = default ;
                  ConditionItem(ConditionItem &&) = default ;
                  ConditionItem(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~ConditionItem() = default ;
                  ConditionItem& operator=(const ConditionItem &) = default ;
                  ConditionItem& operator=(ConditionItem &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  virtual bool empty() const override { return this->conditionName_ == nullptr
        && this->conditionOption_ == nullptr; };
                  // conditionName Field Functions 
                  bool hasConditionName() const { return this->conditionName_ != nullptr;};
                  void deleteConditionName() { this->conditionName_ = nullptr;};
                  inline string getConditionName() const { DARABONBA_PTR_GET_DEFAULT(conditionName_, "") };
                  inline ConditionItem& setConditionName(string conditionName) { DARABONBA_PTR_SET_VALUE(conditionName_, conditionName) };


                  // conditionOption Field Functions 
                  bool hasConditionOption() const { return this->conditionOption_ != nullptr;};
                  void deleteConditionOption() { this->conditionOption_ = nullptr;};
                  inline string getConditionOption() const { DARABONBA_PTR_GET_DEFAULT(conditionOption_, "") };
                  inline ConditionItem& setConditionOption(string conditionOption) { DARABONBA_PTR_SET_VALUE(conditionOption_, conditionOption) };


                protected:
                  shared_ptr<string> conditionName_ {};
                  shared_ptr<string> conditionOption_ {};
                };

                virtual bool empty() const override { return this->condition_ == nullptr; };
                // condition Field Functions 
                bool hasCondition() const { return this->condition_ != nullptr;};
                void deleteCondition() { this->condition_ = nullptr;};
                inline const vector<Condition::ConditionItem> & getCondition() const { DARABONBA_PTR_GET_CONST(condition_, vector<Condition::ConditionItem>) };
                inline vector<Condition::ConditionItem> getCondition() { DARABONBA_PTR_GET(condition_, vector<Condition::ConditionItem>) };
                inline Condition& setCondition(const vector<Condition::ConditionItem> & condition) { DARABONBA_PTR_SET_VALUE(condition_, condition) };
                inline Condition& setCondition(vector<Condition::ConditionItem> && condition) { DARABONBA_PTR_SET_RVALUE(condition_, condition) };


              protected:
                shared_ptr<vector<Condition::ConditionItem>> condition_ {};
              };

              virtual bool empty() const override { return this->condition_ == nullptr; };
              // condition Field Functions 
              bool hasCondition() const { return this->condition_ != nullptr;};
              void deleteCondition() { this->condition_ = nullptr;};
              inline const InvisibleItem::Condition & getCondition() const { DARABONBA_PTR_GET_CONST(condition_, InvisibleItem::Condition) };
              inline InvisibleItem::Condition getCondition() { DARABONBA_PTR_GET(condition_, InvisibleItem::Condition) };
              inline InvisibleItem& setCondition(const InvisibleItem::Condition & condition) { DARABONBA_PTR_SET_VALUE(condition_, condition) };
              inline InvisibleItem& setCondition(InvisibleItem::Condition && condition) { DARABONBA_PTR_SET_RVALUE(condition_, condition) };


            protected:
              shared_ptr<InvisibleItem::Condition> condition_ {};
            };

            virtual bool empty() const override { return this->invisible_ == nullptr; };
            // invisible Field Functions 
            bool hasInvisible() const { return this->invisible_ != nullptr;};
            void deleteInvisible() { this->invisible_ = nullptr;};
            inline const vector<Invisible::InvisibleItem> & getInvisible() const { DARABONBA_PTR_GET_CONST(invisible_, vector<Invisible::InvisibleItem>) };
            inline vector<Invisible::InvisibleItem> getInvisible() { DARABONBA_PTR_GET(invisible_, vector<Invisible::InvisibleItem>) };
            inline Invisible& setInvisible(const vector<Invisible::InvisibleItem> & invisible) { DARABONBA_PTR_SET_VALUE(invisible_, invisible) };
            inline Invisible& setInvisible(vector<Invisible::InvisibleItem> && invisible) { DARABONBA_PTR_SET_RVALUE(invisible_, invisible) };


          protected:
            shared_ptr<vector<Invisible::InvisibleItem>> invisible_ {};
          };

          virtual bool empty() const override { return this->invisible_ == nullptr
        && this->key_ == nullptr && this->name_ == nullptr && this->override_ == nullptr && this->relation_ == nullptr && this->value_ == nullptr; };
          // invisible Field Functions 
          bool hasInvisible() const { return this->invisible_ != nullptr;};
          void deleteInvisible() { this->invisible_ = nullptr;};
          inline const SpecificationItem::Invisible & getInvisible() const { DARABONBA_PTR_GET_CONST(invisible_, SpecificationItem::Invisible) };
          inline SpecificationItem::Invisible getInvisible() { DARABONBA_PTR_GET(invisible_, SpecificationItem::Invisible) };
          inline SpecificationItem& setInvisible(const SpecificationItem::Invisible & invisible) { DARABONBA_PTR_SET_VALUE(invisible_, invisible) };
          inline SpecificationItem& setInvisible(SpecificationItem::Invisible && invisible) { DARABONBA_PTR_SET_RVALUE(invisible_, invisible) };


          // key Field Functions 
          bool hasKey() const { return this->key_ != nullptr;};
          void deleteKey() { this->key_ = nullptr;};
          inline const SpecificationItem::Key & getKey() const { DARABONBA_PTR_GET_CONST(key_, SpecificationItem::Key) };
          inline SpecificationItem::Key getKey() { DARABONBA_PTR_GET(key_, SpecificationItem::Key) };
          inline SpecificationItem& setKey(const SpecificationItem::Key & key) { DARABONBA_PTR_SET_VALUE(key_, key) };
          inline SpecificationItem& setKey(SpecificationItem::Key && key) { DARABONBA_PTR_SET_RVALUE(key_, key) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline SpecificationItem& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // override Field Functions 
          bool hasOverride() const { return this->override_ != nullptr;};
          void deleteOverride() { this->override_ = nullptr;};
          inline const SpecificationItem::Override & getOverride() const { DARABONBA_PTR_GET_CONST(override_, SpecificationItem::Override) };
          inline SpecificationItem::Override getOverride() { DARABONBA_PTR_GET(override_, SpecificationItem::Override) };
          inline SpecificationItem& setOverride(const SpecificationItem::Override & override) { DARABONBA_PTR_SET_VALUE(override_, override) };
          inline SpecificationItem& setOverride(SpecificationItem::Override && override) { DARABONBA_PTR_SET_RVALUE(override_, override) };


          // relation Field Functions 
          bool hasRelation() const { return this->relation_ != nullptr;};
          void deleteRelation() { this->relation_ = nullptr;};
          inline const SpecificationItem::Relation & getRelation() const { DARABONBA_PTR_GET_CONST(relation_, SpecificationItem::Relation) };
          inline SpecificationItem::Relation getRelation() { DARABONBA_PTR_GET(relation_, SpecificationItem::Relation) };
          inline SpecificationItem& setRelation(const SpecificationItem::Relation & relation) { DARABONBA_PTR_SET_VALUE(relation_, relation) };
          inline SpecificationItem& setRelation(SpecificationItem::Relation && relation) { DARABONBA_PTR_SET_RVALUE(relation_, relation) };


          // value Field Functions 
          bool hasValue() const { return this->value_ != nullptr;};
          void deleteValue() { this->value_ = nullptr;};
          inline const SpecificationItem::Value & getValue() const { DARABONBA_PTR_GET_CONST(value_, SpecificationItem::Value) };
          inline SpecificationItem::Value getValue() { DARABONBA_PTR_GET(value_, SpecificationItem::Value) };
          inline SpecificationItem& setValue(const SpecificationItem::Value & value) { DARABONBA_PTR_SET_VALUE(value_, value) };
          inline SpecificationItem& setValue(SpecificationItem::Value && value) { DARABONBA_PTR_SET_RVALUE(value_, value) };


        protected:
          shared_ptr<SpecificationItem::Invisible> invisible_ {};
          shared_ptr<SpecificationItem::Key> key_ {};
          shared_ptr<string> name_ {};
          shared_ptr<SpecificationItem::Override> override_ {};
          shared_ptr<SpecificationItem::Relation> relation_ {};
          shared_ptr<SpecificationItem::Value> value_ {};
        };

        virtual bool empty() const override { return this->specification_ == nullptr; };
        // specification Field Functions 
        bool hasSpecification() const { return this->specification_ != nullptr;};
        void deleteSpecification() { this->specification_ = nullptr;};
        inline const vector<Specification::SpecificationItem> & getSpecification() const { DARABONBA_PTR_GET_CONST(specification_, vector<Specification::SpecificationItem>) };
        inline vector<Specification::SpecificationItem> getSpecification() { DARABONBA_PTR_GET(specification_, vector<Specification::SpecificationItem>) };
        inline Specification& setSpecification(const vector<Specification::SpecificationItem> & specification) { DARABONBA_PTR_SET_VALUE(specification_, specification) };
        inline Specification& setSpecification(vector<Specification::SpecificationItem> && specification) { DARABONBA_PTR_SET_RVALUE(specification_, specification) };


      protected:
        shared_ptr<vector<Specification::SpecificationItem>> specification_ {};
      };

      virtual bool empty() const override { return this->specification_ == nullptr; };
      // specification Field Functions 
      bool hasSpecification() const { return this->specification_ != nullptr;};
      void deleteSpecification() { this->specification_ = nullptr;};
      inline const Specifications::Specification & getSpecification() const { DARABONBA_PTR_GET_CONST(specification_, Specifications::Specification) };
      inline Specifications::Specification getSpecification() { DARABONBA_PTR_GET(specification_, Specifications::Specification) };
      inline Specifications& setSpecification(const Specifications::Specification & specification) { DARABONBA_PTR_SET_VALUE(specification_, specification) };
      inline Specifications& setSpecification(Specifications::Specification && specification) { DARABONBA_PTR_SET_RVALUE(specification_, specification) };


    protected:
      shared_ptr<Specifications::Specification> specification_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->specifications_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSpecificationsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // specifications Field Functions 
    bool hasSpecifications() const { return this->specifications_ != nullptr;};
    void deleteSpecifications() { this->specifications_ = nullptr;};
    inline const DescribeSpecificationsResponseBody::Specifications & getSpecifications() const { DARABONBA_PTR_GET_CONST(specifications_, DescribeSpecificationsResponseBody::Specifications) };
    inline DescribeSpecificationsResponseBody::Specifications getSpecifications() { DARABONBA_PTR_GET(specifications_, DescribeSpecificationsResponseBody::Specifications) };
    inline DescribeSpecificationsResponseBody& setSpecifications(const DescribeSpecificationsResponseBody::Specifications & specifications) { DARABONBA_PTR_SET_VALUE(specifications_, specifications) };
    inline DescribeSpecificationsResponseBody& setSpecifications(DescribeSpecificationsResponseBody::Specifications && specifications) { DARABONBA_PTR_SET_RVALUE(specifications_, specifications) };


  protected:
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The collection of available specification configurations.
    shared_ptr<DescribeSpecificationsResponseBody::Specifications> specifications_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace NAS20170626
#endif
