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
    // The conflict category. SOURCE_SOURCE_DIFFERENCE indicates differences between sources. SOURCE_TARGET_DIFFERENCE indicates differences between the source and OBS. SAME_SOURCE_DIFFERENCE indicates differences between candidates from the same source.
    shared_ptr<string> conflictKind_ {};
    // The names or paths of the difference fields saved during detection. New detections retain the original text of dynamic keys without masking.
    shared_ptr<vector<string>> differenceFields_ {};
    // The CandidateRef in the Candidates array.
    shared_ptr<string> leftCandidateRef_ {};
    // The opaque identifier of the saved comparison pair, which can be used as the Pair parameter in detail requests. It is valid only within the current result version and ObjectKey.
    shared_ptr<string> pair_ {};
    // The CandidateRef in the Candidates array.
    shared_ptr<string> rightCandidateRef_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
