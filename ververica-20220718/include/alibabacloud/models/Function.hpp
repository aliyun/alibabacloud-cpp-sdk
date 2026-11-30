// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FUNCTION_HPP_
#define ALIBABACLOUD_MODELS_FUNCTION_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class Function : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const Function& obj) { 
      DARABONBA_PTR_TO_JSON(className, className_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(functionLanguage, functionLanguage_);
      DARABONBA_PTR_TO_JSON(functionType, functionType_);
      DARABONBA_PTR_TO_JSON(gmtModified, gmtModified_);
      DARABONBA_PTR_TO_JSON(name, name_);
    };
    friend void from_json(const Darabonba::Json& j, Function& obj) { 
      DARABONBA_PTR_FROM_JSON(className, className_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(functionLanguage, functionLanguage_);
      DARABONBA_PTR_FROM_JSON(functionType, functionType_);
      DARABONBA_PTR_FROM_JSON(gmtModified, gmtModified_);
      DARABONBA_PTR_FROM_JSON(name, name_);
    };
    Function() = default ;
    Function(const Function &) = default ;
    Function(Function &&) = default ;
    Function(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~Function() = default ;
    Function& operator=(const Function &) = default ;
    Function& operator=(Function &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->className_ == nullptr
        && this->description_ == nullptr && this->functionLanguage_ == nullptr && this->functionType_ == nullptr && this->gmtModified_ == nullptr && this->name_ == nullptr; };
    // className Field Functions 
    bool hasClassName() const { return this->className_ != nullptr;};
    void deleteClassName() { this->className_ = nullptr;};
    inline string getClassName() const { DARABONBA_PTR_GET_DEFAULT(className_, "") };
    inline Function& setClassName(string className) { DARABONBA_PTR_SET_VALUE(className_, className) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline Function& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // functionLanguage Field Functions 
    bool hasFunctionLanguage() const { return this->functionLanguage_ != nullptr;};
    void deleteFunctionLanguage() { this->functionLanguage_ = nullptr;};
    inline string getFunctionLanguage() const { DARABONBA_PTR_GET_DEFAULT(functionLanguage_, "") };
    inline Function& setFunctionLanguage(string functionLanguage) { DARABONBA_PTR_SET_VALUE(functionLanguage_, functionLanguage) };


    // functionType Field Functions 
    bool hasFunctionType() const { return this->functionType_ != nullptr;};
    void deleteFunctionType() { this->functionType_ = nullptr;};
    inline string getFunctionType() const { DARABONBA_PTR_GET_DEFAULT(functionType_, "") };
    inline Function& setFunctionType(string functionType) { DARABONBA_PTR_SET_VALUE(functionType_, functionType) };


    // gmtModified Field Functions 
    bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
    void deleteGmtModified() { this->gmtModified_ = nullptr;};
    inline int64_t getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, 0L) };
    inline Function& setGmtModified(int64_t gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline Function& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


  protected:
    // The name of the function implementation class.
    // 
    // This parameter is required.
    shared_ptr<string> className_ {};
    // The description of the function.
    shared_ptr<string> description_ {};
    // FUNCTION_LANGUAGE_INVALID: <code>FUNCTION_LANGUAGE_INVALID = 0;</code>, FUNCTION_LANGUAGE_JAVA: <code>FUNCTION_LANGUAGE_JAVA = 1;</code>, FUNCTION_LANGUAGE_SCALA: <code>FUNCTION_LANGUAGE_SCALA = 2;</code>, FUNCTION_LANGUAGE_PYTHON: <code>FUNCTION_LANGUAGE_PYTHON = 3;</code>
    // 
    // This parameter is required.
    shared_ptr<string> functionLanguage_ {};
    // FUNCTION_TYPE_INVALID: <code>FUNCTION_TYPE_INVALID = 0;</code>, FUNCTION_TYPE_FLINK: <code>FUNCTION_TYPE_FLINK = 1;</code>, FUNCTION_TYPE_UNKNOWN_EXTERNAL: <code>FUNCTION_TYPE_UNKNOWN_EXTERNAL = 2;</code>
    // 
    // This parameter is required.
    shared_ptr<string> functionType_ {};
    // The timestamp of the last modification of the function.
    shared_ptr<int64_t> gmtModified_ {};
    // The name of the function.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
