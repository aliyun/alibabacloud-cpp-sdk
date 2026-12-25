// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DOWNLOADCONTROLMATCHEXPRESSIONCONDITION_HPP_
#define ALIBABACLOUD_MODELS_DOWNLOADCONTROLMATCHEXPRESSIONCONDITION_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Csas20230120
{
namespace Models
{
  class DownloadControlMatchExpressionCondition : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DownloadControlMatchExpressionCondition& obj) { 
      DARABONBA_PTR_TO_JSON(EleId, eleId_);
      DARABONBA_PTR_TO_JSON(EleItemNo, eleItemNo_);
      DARABONBA_PTR_TO_JSON(EleName, eleName_);
      DARABONBA_PTR_TO_JSON(Key, key_);
      DARABONBA_PTR_TO_JSON(Operate, operate_);
      DARABONBA_PTR_TO_JSON(ValStr, valStr_);
      DARABONBA_PTR_TO_JSON(ValType, valType_);
    };
    friend void from_json(const Darabonba::Json& j, DownloadControlMatchExpressionCondition& obj) { 
      DARABONBA_PTR_FROM_JSON(EleId, eleId_);
      DARABONBA_PTR_FROM_JSON(EleItemNo, eleItemNo_);
      DARABONBA_PTR_FROM_JSON(EleName, eleName_);
      DARABONBA_PTR_FROM_JSON(Key, key_);
      DARABONBA_PTR_FROM_JSON(Operate, operate_);
      DARABONBA_PTR_FROM_JSON(ValStr, valStr_);
      DARABONBA_PTR_FROM_JSON(ValType, valType_);
    };
    DownloadControlMatchExpressionCondition() = default ;
    DownloadControlMatchExpressionCondition(const DownloadControlMatchExpressionCondition &) = default ;
    DownloadControlMatchExpressionCondition(DownloadControlMatchExpressionCondition &&) = default ;
    DownloadControlMatchExpressionCondition(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DownloadControlMatchExpressionCondition() = default ;
    DownloadControlMatchExpressionCondition& operator=(const DownloadControlMatchExpressionCondition &) = default ;
    DownloadControlMatchExpressionCondition& operator=(DownloadControlMatchExpressionCondition &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->eleId_ == nullptr
        && this->eleItemNo_ == nullptr && this->eleName_ == nullptr && this->key_ == nullptr && this->operate_ == nullptr && this->valStr_ == nullptr
        && this->valType_ == nullptr; };
    // eleId Field Functions 
    bool hasEleId() const { return this->eleId_ != nullptr;};
    void deleteEleId() { this->eleId_ = nullptr;};
    inline string getEleId() const { DARABONBA_PTR_GET_DEFAULT(eleId_, "") };
    inline DownloadControlMatchExpressionCondition& setEleId(string eleId) { DARABONBA_PTR_SET_VALUE(eleId_, eleId) };


    // eleItemNo Field Functions 
    bool hasEleItemNo() const { return this->eleItemNo_ != nullptr;};
    void deleteEleItemNo() { this->eleItemNo_ = nullptr;};
    inline string getEleItemNo() const { DARABONBA_PTR_GET_DEFAULT(eleItemNo_, "") };
    inline DownloadControlMatchExpressionCondition& setEleItemNo(string eleItemNo) { DARABONBA_PTR_SET_VALUE(eleItemNo_, eleItemNo) };


    // eleName Field Functions 
    bool hasEleName() const { return this->eleName_ != nullptr;};
    void deleteEleName() { this->eleName_ = nullptr;};
    inline string getEleName() const { DARABONBA_PTR_GET_DEFAULT(eleName_, "") };
    inline DownloadControlMatchExpressionCondition& setEleName(string eleName) { DARABONBA_PTR_SET_VALUE(eleName_, eleName) };


    // key Field Functions 
    bool hasKey() const { return this->key_ != nullptr;};
    void deleteKey() { this->key_ = nullptr;};
    inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
    inline DownloadControlMatchExpressionCondition& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


    // operate Field Functions 
    bool hasOperate() const { return this->operate_ != nullptr;};
    void deleteOperate() { this->operate_ = nullptr;};
    inline string getOperate() const { DARABONBA_PTR_GET_DEFAULT(operate_, "") };
    inline DownloadControlMatchExpressionCondition& setOperate(string operate) { DARABONBA_PTR_SET_VALUE(operate_, operate) };


    // valStr Field Functions 
    bool hasValStr() const { return this->valStr_ != nullptr;};
    void deleteValStr() { this->valStr_ = nullptr;};
    inline string getValStr() const { DARABONBA_PTR_GET_DEFAULT(valStr_, "") };
    inline DownloadControlMatchExpressionCondition& setValStr(string valStr) { DARABONBA_PTR_SET_VALUE(valStr_, valStr) };


    // valType Field Functions 
    bool hasValType() const { return this->valType_ != nullptr;};
    void deleteValType() { this->valType_ = nullptr;};
    inline string getValType() const { DARABONBA_PTR_GET_DEFAULT(valType_, "") };
    inline DownloadControlMatchExpressionCondition& setValType(string valType) { DARABONBA_PTR_SET_VALUE(valType_, valType) };


  protected:
    shared_ptr<string> eleId_ {};
    shared_ptr<string> eleItemNo_ {};
    shared_ptr<string> eleName_ {};
    shared_ptr<string> key_ {};
    shared_ptr<string> operate_ {};
    shared_ptr<string> valStr_ {};
    shared_ptr<string> valType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Csas20230120
#endif
