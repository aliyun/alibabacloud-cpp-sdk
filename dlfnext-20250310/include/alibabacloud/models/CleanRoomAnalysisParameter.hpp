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
    // 参数默认值（可选），最长 4096 个字符，须满足对应 type 的格式要求；省略时运行该分析必须显式传入该参数。
    shared_ptr<string> defaultValue_ {};
    // 参数名，在同一分析内唯一，匹配 [A-Za-z_][A-Za-z0-9_]{0,63}。
    shared_ptr<string> name_ {};
    // 参数数据类型，支持：STRING、INT、BIGINT、DOUBLE、BOOLEAN。
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
