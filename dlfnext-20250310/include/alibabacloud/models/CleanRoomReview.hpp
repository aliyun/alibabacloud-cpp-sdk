// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMREVIEW_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMREVIEW_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomReview : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomReview& obj) { 
      DARABONBA_PTR_TO_JSON(comment, comment_);
      DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
      DARABONBA_PTR_TO_JSON(decision, decision_);
      DARABONBA_PTR_TO_JSON(reviewerAlias, reviewerAlias_);
      DARABONBA_PTR_TO_JSON(revision, revision_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomReview& obj) { 
      DARABONBA_PTR_FROM_JSON(comment, comment_);
      DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(decision, decision_);
      DARABONBA_PTR_FROM_JSON(reviewerAlias, reviewerAlias_);
      DARABONBA_PTR_FROM_JSON(revision, revision_);
    };
    CleanRoomReview() = default ;
    CleanRoomReview(const CleanRoomReview &) = default ;
    CleanRoomReview(CleanRoomReview &&) = default ;
    CleanRoomReview(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomReview() = default ;
    CleanRoomReview& operator=(const CleanRoomReview &) = default ;
    CleanRoomReview& operator=(CleanRoomReview &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->comment_ == nullptr
        && this->createdAt_ == nullptr && this->decision_ == nullptr && this->reviewerAlias_ == nullptr && this->revision_ == nullptr; };
    // comment Field Functions 
    bool hasComment() const { return this->comment_ != nullptr;};
    void deleteComment() { this->comment_ = nullptr;};
    inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
    inline CleanRoomReview& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline CleanRoomReview& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // decision Field Functions 
    bool hasDecision() const { return this->decision_ != nullptr;};
    void deleteDecision() { this->decision_ = nullptr;};
    inline string getDecision() const { DARABONBA_PTR_GET_DEFAULT(decision_, "") };
    inline CleanRoomReview& setDecision(string decision) { DARABONBA_PTR_SET_VALUE(decision_, decision) };


    // reviewerAlias Field Functions 
    bool hasReviewerAlias() const { return this->reviewerAlias_ != nullptr;};
    void deleteReviewerAlias() { this->reviewerAlias_ = nullptr;};
    inline string getReviewerAlias() const { DARABONBA_PTR_GET_DEFAULT(reviewerAlias_, "") };
    inline CleanRoomReview& setReviewerAlias(string reviewerAlias) { DARABONBA_PTR_SET_VALUE(reviewerAlias_, reviewerAlias) };


    // revision Field Functions 
    bool hasRevision() const { return this->revision_ != nullptr;};
    void deleteRevision() { this->revision_ = nullptr;};
    inline int32_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0) };
    inline CleanRoomReview& setRevision(int32_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


  protected:
    // The approval comments or rejection reasons provided by the reviewer, up to 1,024 characters in length.
    shared_ptr<string> comment_ {};
    // The time when the approval record was submitted. The value is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> createdAt_ {};
    // The approval decision made by the participant. Valid values: APPROVE (approved) and REJECT (rejected).
    shared_ptr<string> decision_ {};
    // The alias of the participant who submitted the approval record.
    shared_ptr<string> reviewerAlias_ {};
    // The revision number of the analysis corresponding to this approval record.
    shared_ptr<int32_t> revision_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
