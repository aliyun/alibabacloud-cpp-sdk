// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SCHEMACOLUMN_HPP_
#define ALIBABACLOUD_MODELS_SCHEMACOLUMN_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SchemaColumn : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SchemaColumn& obj) { 
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, SchemaColumn& obj) { 
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    SchemaColumn() = default ;
    SchemaColumn(const SchemaColumn &) = default ;
    SchemaColumn(SchemaColumn &&) = default ;
    SchemaColumn(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SchemaColumn() = default ;
    SchemaColumn& operator=(const SchemaColumn &) = default ;
    SchemaColumn& operator=(SchemaColumn &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->name_ == nullptr
        && this->type_ == nullptr; };
    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline SchemaColumn& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline SchemaColumn& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The column name.
    shared_ptr<string> name_ {};
    // The column type.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
