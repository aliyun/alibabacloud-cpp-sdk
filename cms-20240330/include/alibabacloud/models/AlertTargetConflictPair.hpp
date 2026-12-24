// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTPAIR_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTPAIR_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictPair : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictPair& obj) { 
      DARABONBA_PTR_TO_JSON(conflictKind, conflictKind_);
      DARABONBA_PTR_TO_JSON(differenceFields, differenceFields_);
      DARABONBA_PTR_TO_JSON(leftCandidateRef, leftCandidateRef_);
      DARABONBA_PTR_TO_JSON(pair, pair_);
      DARABONBA_PTR_TO_JSON(rightCandidateRef, rightCandidateRef_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictPair& obj) { 
      DARABONBA_PTR_FROM_JSON(conflictKind, conflictKind_);
      DARABONBA_PTR_FROM_JSON(differenceFields, differenceFields_);
      DARABONBA_PTR_FROM_JSON(leftCandidateRef, leftCandidateRef_);
      DARABONBA_PTR_FROM_JSON(pair, pair_);
      DARABONBA_PTR_FROM_JSON(rightCandidateRef, rightCandidateRef_);
    };
    AlertTargetConflictPair() = default ;
    AlertTargetConflictPair(const AlertTargetConflictPair &) = default ;
    AlertTargetConflictPair(AlertTargetConflictPair &&) = default ;
    AlertTargetConflictPair(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictPair() = default ;
    AlertTargetConflictPair& operator=(const AlertTargetConflictPair &) = default ;
    AlertTargetConflictPair& operator=(AlertTargetConflictPair &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->conflictKind_ == nullptr
        && this->differenceFields_ == nullptr && this->leftCandidateRef_ == nullptr && this->pair_ == nullptr && this->rightCandidateRef_ == nullptr; };
    // conflictKind Field Functions 
    bool hasConflictKind() const { return this->conflictKind_ != nullptr;};
    void deleteConflictKind() { this->conflictKind_ = nullptr;};
    inline string getConflictKind() const { DARABONBA_PTR_GET_DEFAULT(conflictKind_, "") };
    inline AlertTargetConflictPair& setConflictKind(string conflictKind) { DARABONBA_PTR_SET_VALUE(conflictKind_, conflictKind) };


    // differenceFields Field Functions 
    bool hasDifferenceFields() const { return this->differenceFields_ != nullptr;};
    void deleteDifferenceFields() { this->differenceFields_ = nullptr;};
    inline const vector<string> & getDifferenceFields() const { DARABONBA_PTR_GET_CONST(differenceFields_, vector<string>) };
    inline vector<string> getDifferenceFields() { DARABONBA_PTR_GET(differenceFields_, vector<string>) };
    inline AlertTargetConflictPair& setDifferenceFields(const vector<string> & differenceFields) { DARABONBA_PTR_SET_VALUE(differenceFields_, differenceFields) };
    inline AlertTargetConflictPair& setDifferenceFields(vector<string> && differenceFields) { DARABONBA_PTR_SET_RVALUE(differenceFields_, differenceFields) };


    // leftCandidateRef Field Functions 
    bool hasLeftCandidateRef() const { return this->leftCandidateRef_ != nullptr;};
    void deleteLeftCandidateRef() { this->leftCandidateRef_ = nullptr;};
    inline string getLeftCandidateRef() const { DARABONBA_PTR_GET_DEFAULT(leftCandidateRef_, "") };
    inline AlertTargetConflictPair& setLeftCandidateRef(string leftCandidateRef) { DARABONBA_PTR_SET_VALUE(leftCandidateRef_, leftCandidateRef) };


    // pair Field Functions 
    bool hasPair() const { return this->pair_ != nullptr;};
    void deletePair() { this->pair_ = nullptr;};
    inline string getPair() const { DARABONBA_PTR_GET_DEFAULT(pair_, "") };
    inline AlertTargetConflictPair& setPair(string pair) { DARABONBA_PTR_SET_VALUE(pair_, pair) };


    // rightCandidateRef Field Functions 
    bool hasRightCandidateRef() const { return this->rightCandidateRef_ != nullptr;};
    void deleteRightCandidateRef() { this->rightCandidateRef_ = nullptr;};
    inline string getRightCandidateRef() const { DARABONBA_PTR_GET_DEFAULT(rightCandidateRef_, "") };
    inline AlertTargetConflictPair& setRightCandidateRef(string rightCandidateRef) { DARABONBA_PTR_SET_VALUE(rightCandidateRef_, rightCandidateRef) };


  protected:
    // SOURCE_SOURCE_DIFFERENCE：来源之间不同；SOURCE_TARGET_DIFFERENCE：来源与 OBS 不同；SAME_SOURCE_DIFFERENCE：同源候选不同。
    shared_ptr<string> conflictKind_ {};
    // 检测时保存的差异字段名或路径；新检测保留动态键原文，不脱敏。
    shared_ptr<vector<string>> differenceFields_ {};
    // 对应 Candidates 数组中的 CandidateRef。
    shared_ptr<string> leftCandidateRef_ {};
    // 保存的比较对不透明标识，可作为详情请求 Pair；仅在本结果版本和 ObjectKey 内有效。
    shared_ptr<string> pair_ {};
    // 对应 Candidates 数组中的 CandidateRef。
    shared_ptr<string> rightCandidateRef_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
