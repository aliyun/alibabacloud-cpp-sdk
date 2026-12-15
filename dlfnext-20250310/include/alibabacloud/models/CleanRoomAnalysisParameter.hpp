// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMANALYSISPARAMETER_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMANALYSISPARAMETER_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomAnalysisParameter : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomAnalysisParameter& obj) { 
      DARABONBA_PTR_TO_JSON(defaultValue, defaultValue_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(type, type_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomAnalysisParameter& obj) { 
      DARABONBA_PTR_FROM_JSON(defaultValue, defaultValue_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(type, type_);
    };
    CleanRoomAnalysisParameter() = default ;
    CleanRoomAnalysisParameter(const CleanRoomAnalysisParameter &) = default ;
    CleanRoomAnalysisParameter(CleanRoomAnalysisParameter &&) = default ;
    CleanRoomAnalysisParameter(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomAnalysisParameter() = default ;
    CleanRoomAnalysisParameter& operator=(const CleanRoomAnalysisParameter &) = default ;
    CleanRoomAnalysisParameter& operator=(CleanRoomAnalysisParameter &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->defaultValue_ == nullptr
        && this->name_ == nullptr && this->type_ == nullptr; };
    // defaultValue Field Functions 
    bool hasDefaultValue() const { return this->defaultValue_ != nullptr;};
    void deleteDefaultValue() { this->defaultValue_ = nullptr;};
    inline string getDefaultValue() const { DARABONBA_PTR_GET_DEFAULT(defaultValue_, "") };
    inline CleanRoomAnalysisParameter& setDefaultValue(string defaultValue) { DARABONBA_PTR_SET_VALUE(defaultValue_, defaultValue) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CleanRoomAnalysisParameter& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline CleanRoomAnalysisParameter& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The default value of the parameter. This value is optional, can be up to 4,096 characters in length, and must meet the format requirements of the corresponding data type. If omitted, the parameter must be explicitly provided when running the analysis.
    shared_ptr<string> defaultValue_ {};
    // The parameter name. It must be unique within the same analysis and match the pattern [A-Za-z_][A-Za-z0-9_]{0,63}.
    shared_ptr<string> name_ {};
    // The data type of the parameter. Valid values: STRING, INT, BIGINT, DOUBLE, and BOOLEAN.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
