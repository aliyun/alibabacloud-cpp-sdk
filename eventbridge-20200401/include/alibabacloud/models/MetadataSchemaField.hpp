// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_METADATASCHEMAFIELD_HPP_
#define ALIBABACLOUD_MODELS_METADATASCHEMAFIELD_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class MetadataSchemaField : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MetadataSchemaField& obj) { 
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Type, type_);
      DARABONBA_PTR_TO_JSON(Value, value_);
      DARABONBA_PTR_TO_JSON(ValueMode, valueMode_);
    };
    friend void from_json(const Darabonba::Json& j, MetadataSchemaField& obj) { 
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
      DARABONBA_PTR_FROM_JSON(Value, value_);
      DARABONBA_PTR_FROM_JSON(ValueMode, valueMode_);
    };
    MetadataSchemaField() = default ;
    MetadataSchemaField(const MetadataSchemaField &) = default ;
    MetadataSchemaField(MetadataSchemaField &&) = default ;
    MetadataSchemaField(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MetadataSchemaField() = default ;
    MetadataSchemaField& operator=(const MetadataSchemaField &) = default ;
    MetadataSchemaField& operator=(MetadataSchemaField &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->name_ == nullptr
        && this->type_ == nullptr && this->value_ == nullptr && this->valueMode_ == nullptr; };
    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline MetadataSchemaField& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline MetadataSchemaField& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // value Field Functions 
    bool hasValue() const { return this->value_ != nullptr;};
    void deleteValue() { this->value_ = nullptr;};
    inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
    inline MetadataSchemaField& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    // valueMode Field Functions 
    bool hasValueMode() const { return this->valueMode_ != nullptr;};
    void deleteValueMode() { this->valueMode_ = nullptr;};
    inline string getValueMode() const { DARABONBA_PTR_GET_DEFAULT(valueMode_, "") };
    inline MetadataSchemaField& setValueMode(string valueMode) { DARABONBA_PTR_SET_VALUE(valueMode_, valueMode) };


  protected:
    // The name of the metadata field.
    shared_ptr<string> name_ {};
    // Valid values: STRING, LONG, DOUBLE, BOOLEAN, and DATETIME. This field is ignored when ValueMode is set to SYSTEM_VARIABLE. The system enforces the inherent type of the bound variable: DOCUMENT_NAME, FILE_TYPE, SOURCE_TYPE, and SOURCE_URI use STRING. FILE_SIZE, DOCUMENT_UPLOAD_TIME, and SOURCE_MODIFIED_TIME use LONG. An incorrect value specified by the user has no effect.
    shared_ptr<string> type_ {};
    // When ValueMode is set to CONSTANT, this field specifies a fixed value. An empty value indicates that the value can be assigned during document upload. When ValueMode is set to SYSTEM_VARIABLE, this field specifies a system variable name. Valid system variable names: DOCUMENT_NAME, FILE_TYPE, FILE_SIZE, DOCUMENT_UPLOAD_TIME, SOURCE_TYPE, SOURCE_URI, and SOURCE_MODIFIED_TIME. The system maintains the values of system variables. For manual uploads, the source is fixed to UPLOAD, and SOURCE_URI and SOURCE_MODIFIED_TIME use the values declared by the user. For event stream imports, the system automatically maintains the values. For example, for an OSS import, the source is OSS, SOURCE_URI is oss://bucket/key, and SOURCE_MODIFIED_TIME is the object modification time.
    shared_ptr<string> value_ {};
    // This field is optional. If omitted, the user assigns the value during document upload. Valid values:
    // - CONSTANT: The field uses a constant. If Value is not empty, the fixed value is automatically applied to the document. If Value is empty, the value can be assigned during upload.
    // - SYSTEM_VARIABLE: The field is bound to a system variable. Value specifies the variable name, and the system automatically populates the value from the document facts.
    // 
    // A value explicitly provided by the user during document upload always takes precedence. The backend does not override user-specified values.
    shared_ptr<string> valueMode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
