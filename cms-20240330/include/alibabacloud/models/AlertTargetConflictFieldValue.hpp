// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTFIELDVALUE_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTFIELDVALUE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictFieldValue : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictFieldValue& obj) { 
      DARABONBA_PTR_TO_JSON(candidateRef, candidateRef_);
      DARABONBA_ANY_TO_JSON(displayValue, displayValue_);
      DARABONBA_PTR_TO_JSON(displayValueJson, displayValueJson_);
      DARABONBA_PTR_TO_JSON(masked, masked_);
      DARABONBA_PTR_TO_JSON(present, present_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictFieldValue& obj) { 
      DARABONBA_PTR_FROM_JSON(candidateRef, candidateRef_);
      DARABONBA_ANY_FROM_JSON(displayValue, displayValue_);
      DARABONBA_PTR_FROM_JSON(displayValueJson, displayValueJson_);
      DARABONBA_PTR_FROM_JSON(masked, masked_);
      DARABONBA_PTR_FROM_JSON(present, present_);
    };
    AlertTargetConflictFieldValue() = default ;
    AlertTargetConflictFieldValue(const AlertTargetConflictFieldValue &) = default ;
    AlertTargetConflictFieldValue(AlertTargetConflictFieldValue &&) = default ;
    AlertTargetConflictFieldValue(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictFieldValue() = default ;
    AlertTargetConflictFieldValue& operator=(const AlertTargetConflictFieldValue &) = default ;
    AlertTargetConflictFieldValue& operator=(AlertTargetConflictFieldValue &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->candidateRef_ == nullptr
        && this->displayValue_ == nullptr && this->displayValueJson_ == nullptr && this->masked_ == nullptr && this->present_ == nullptr; };
    // candidateRef Field Functions 
    bool hasCandidateRef() const { return this->candidateRef_ != nullptr;};
    void deleteCandidateRef() { this->candidateRef_ = nullptr;};
    inline string getCandidateRef() const { DARABONBA_PTR_GET_DEFAULT(candidateRef_, "") };
    inline AlertTargetConflictFieldValue& setCandidateRef(string candidateRef) { DARABONBA_PTR_SET_VALUE(candidateRef_, candidateRef) };


    // displayValue Field Functions 
    bool hasDisplayValue() const { return this->displayValue_ != nullptr;};
    void deleteDisplayValue() { this->displayValue_ = nullptr;};
    inline     const Darabonba::Json & getDisplayValue() const { DARABONBA_GET(displayValue_) };
    Darabonba::Json & getDisplayValue() { DARABONBA_GET(displayValue_) };
    inline AlertTargetConflictFieldValue& setDisplayValue(const Darabonba::Json & displayValue) { DARABONBA_SET_VALUE(displayValue_, displayValue) };
    inline AlertTargetConflictFieldValue& setDisplayValue(Darabonba::Json && displayValue) { DARABONBA_SET_RVALUE(displayValue_, displayValue) };


    // displayValueJson Field Functions 
    bool hasDisplayValueJson() const { return this->displayValueJson_ != nullptr;};
    void deleteDisplayValueJson() { this->displayValueJson_ = nullptr;};
    inline string getDisplayValueJson() const { DARABONBA_PTR_GET_DEFAULT(displayValueJson_, "") };
    inline AlertTargetConflictFieldValue& setDisplayValueJson(string displayValueJson) { DARABONBA_PTR_SET_VALUE(displayValueJson_, displayValueJson) };


    // masked Field Functions 
    bool hasMasked() const { return this->masked_ != nullptr;};
    void deleteMasked() { this->masked_ = nullptr;};
    inline bool getMasked() const { DARABONBA_PTR_GET_DEFAULT(masked_, false) };
    inline AlertTargetConflictFieldValue& setMasked(bool masked) { DARABONBA_PTR_SET_VALUE(masked_, masked) };


    // present Field Functions 
    bool hasPresent() const { return this->present_ != nullptr;};
    void deletePresent() { this->present_ = nullptr;};
    inline bool getPresent() const { DARABONBA_PTR_GET_DEFAULT(present_, false) };
    inline AlertTargetConflictFieldValue& setPresent(bool present) { DARABONBA_PTR_SET_VALUE(present_, present) };


  protected:
    // 该值所属候选的 CandidateRef。
    shared_ptr<string> candidateRef_ {};
    // 兼容原值字段，按检测时类型返回；POP 出参映射可能省略 null 键。新检测优先使用 displayValueJson 恢复精确原值，不能从省略键推定 null 或空集合。旧结果可能仍为已脱敏值，需重新检测。
    Darabonba::Json displayValue_ {};
    // 可选的原值承载字段，仅 present=true、masked=false 且原路径可精确回查的新检测值提供。内容是一个完整 JSON 值的序列化字符串：null 为字符串 null，空串为两个引号，数组和对象保持结构，数字保持精度。解码后是候选原值，不是显示文案；不得用普通浮点解析损坏高精度数值。旧结果、不可回查的子路径和派生比较视图不提供，必要时使用已保存完整根字段；字段缺失不能补空值。此字段不改变 different、字段存在性或策略结论。
    shared_ptr<string> displayValueJson_ {};
    // 历史兼容字段；新代码生成的检测结果不脱敏，固定为 false。旧结果可能为 true，需新代码部署后重新检测才能生成未脱敏结果；true 不表示字段缺失。
    shared_ptr<bool> masked_ {};
    // false 表示字段不存在；true 表示字段存在，包括值为 null；遮罩状态由 masked 表示。
    shared_ptr<bool> present_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
