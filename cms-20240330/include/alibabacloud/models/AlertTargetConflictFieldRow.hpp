// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTFIELDROW_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTFIELDROW_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/AlertTargetConflictFieldValue.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictFieldRow : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictFieldRow& obj) { 
      DARABONBA_PTR_TO_JSON(different, different_);
      DARABONBA_PTR_TO_JSON(fieldRef, fieldRef_);
      DARABONBA_PTR_TO_JSON(label, label_);
      DARABONBA_PTR_TO_JSON(left, left_);
      DARABONBA_PTR_TO_JSON(pathSegments, pathSegments_);
      DARABONBA_PTR_TO_JSON(right, right_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictFieldRow& obj) { 
      DARABONBA_PTR_FROM_JSON(different, different_);
      DARABONBA_PTR_FROM_JSON(fieldRef, fieldRef_);
      DARABONBA_PTR_FROM_JSON(label, label_);
      DARABONBA_PTR_FROM_JSON(left, left_);
      DARABONBA_PTR_FROM_JSON(pathSegments, pathSegments_);
      DARABONBA_PTR_FROM_JSON(right, right_);
    };
    AlertTargetConflictFieldRow() = default ;
    AlertTargetConflictFieldRow(const AlertTargetConflictFieldRow &) = default ;
    AlertTargetConflictFieldRow(AlertTargetConflictFieldRow &&) = default ;
    AlertTargetConflictFieldRow(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictFieldRow() = default ;
    AlertTargetConflictFieldRow& operator=(const AlertTargetConflictFieldRow &) = default ;
    AlertTargetConflictFieldRow& operator=(AlertTargetConflictFieldRow &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->different_ == nullptr
        && this->fieldRef_ == nullptr && this->label_ == nullptr && this->left_ == nullptr && this->pathSegments_ == nullptr && this->right_ == nullptr; };
    // different Field Functions 
    bool hasDifferent() const { return this->different_ != nullptr;};
    void deleteDifferent() { this->different_ = nullptr;};
    inline bool getDifferent() const { DARABONBA_PTR_GET_DEFAULT(different_, false) };
    inline AlertTargetConflictFieldRow& setDifferent(bool different) { DARABONBA_PTR_SET_VALUE(different_, different) };


    // fieldRef Field Functions 
    bool hasFieldRef() const { return this->fieldRef_ != nullptr;};
    void deleteFieldRef() { this->fieldRef_ = nullptr;};
    inline string getFieldRef() const { DARABONBA_PTR_GET_DEFAULT(fieldRef_, "") };
    inline AlertTargetConflictFieldRow& setFieldRef(string fieldRef) { DARABONBA_PTR_SET_VALUE(fieldRef_, fieldRef) };


    // label Field Functions 
    bool hasLabel() const { return this->label_ != nullptr;};
    void deleteLabel() { this->label_ = nullptr;};
    inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
    inline AlertTargetConflictFieldRow& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


    // left Field Functions 
    bool hasLeft() const { return this->left_ != nullptr;};
    void deleteLeft() { this->left_ = nullptr;};
    inline const AlertTargetConflictFieldValue & getLeft() const { DARABONBA_PTR_GET_CONST(left_, AlertTargetConflictFieldValue) };
    inline AlertTargetConflictFieldValue getLeft() { DARABONBA_PTR_GET(left_, AlertTargetConflictFieldValue) };
    inline AlertTargetConflictFieldRow& setLeft(const AlertTargetConflictFieldValue & left) { DARABONBA_PTR_SET_VALUE(left_, left) };
    inline AlertTargetConflictFieldRow& setLeft(AlertTargetConflictFieldValue && left) { DARABONBA_PTR_SET_RVALUE(left_, left) };


    // pathSegments Field Functions 
    bool hasPathSegments() const { return this->pathSegments_ != nullptr;};
    void deletePathSegments() { this->pathSegments_ = nullptr;};
    inline const vector<string> & getPathSegments() const { DARABONBA_PTR_GET_CONST(pathSegments_, vector<string>) };
    inline vector<string> getPathSegments() { DARABONBA_PTR_GET(pathSegments_, vector<string>) };
    inline AlertTargetConflictFieldRow& setPathSegments(const vector<string> & pathSegments) { DARABONBA_PTR_SET_VALUE(pathSegments_, pathSegments) };
    inline AlertTargetConflictFieldRow& setPathSegments(vector<string> && pathSegments) { DARABONBA_PTR_SET_RVALUE(pathSegments_, pathSegments) };


    // right Field Functions 
    bool hasRight() const { return this->right_ != nullptr;};
    void deleteRight() { this->right_ = nullptr;};
    inline const AlertTargetConflictFieldValue & getRight() const { DARABONBA_PTR_GET_CONST(right_, AlertTargetConflictFieldValue) };
    inline AlertTargetConflictFieldValue getRight() { DARABONBA_PTR_GET(right_, AlertTargetConflictFieldValue) };
    inline AlertTargetConflictFieldRow& setRight(const AlertTargetConflictFieldValue & right) { DARABONBA_PTR_SET_VALUE(right_, right) };
    inline AlertTargetConflictFieldRow& setRight(AlertTargetConflictFieldValue && right) { DARABONBA_PTR_SET_RVALUE(right_, right) };


  protected:
    // 按检测时的真实内容比较；旧结果即使两侧遮罩值相同，本字段仍可能为 true。
    shared_ptr<bool> different_ {};
    // 用于定位保存字段行的不透明引用；与 pathSegments 中的字段路径原文分开，不是业务值。
    shared_ptr<string> fieldRef_ {};
    // 检测时保存的字段标签；新检测不脱敏，供纯文本渲染。
    shared_ptr<string> label_ {};
    // 保存的左侧候选字段存在性、显示值和历史兼容遮罩标志；新检测保留原值及类型，masked 固定为 false。
    shared_ptr<AlertTargetConflictFieldValue> left_ {};
    // 检测时保存的字段路径段，包含静态字段名与动态键原文；新检测不脱敏，不替换为安全别名。
    shared_ptr<vector<string>> pathSegments_ {};
    // 保存的右侧候选字段存在性、显示值和历史兼容遮罩标志；新检测保留原值及类型，masked 固定为 false。
    shared_ptr<AlertTargetConflictFieldValue> right_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
