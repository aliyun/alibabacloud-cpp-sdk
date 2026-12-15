// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETFINDINGRECOMMENDATIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETFINDINGRECOMMENDATIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class GetFindingRecommendationResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetFindingRecommendationResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CompletedTime, completedTime_);
      DARABONBA_PTR_TO_JSON(Error, error_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RecommendationType, recommendationType_);
      DARABONBA_PTR_TO_JSON(RecommendedSteps, recommendedSteps_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ResourceArn, resourceArn_);
      DARABONBA_PTR_TO_JSON(StartedTime, startedTime_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, GetFindingRecommendationResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CompletedTime, completedTime_);
      DARABONBA_PTR_FROM_JSON(Error, error_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RecommendationType, recommendationType_);
      DARABONBA_PTR_FROM_JSON(RecommendedSteps, recommendedSteps_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ResourceArn, resourceArn_);
      DARABONBA_PTR_FROM_JSON(StartedTime, startedTime_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    GetFindingRecommendationResponseBody() = default ;
    GetFindingRecommendationResponseBody(const GetFindingRecommendationResponseBody &) = default ;
    GetFindingRecommendationResponseBody(GetFindingRecommendationResponseBody &&) = default ;
    GetFindingRecommendationResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetFindingRecommendationResponseBody() = default ;
    GetFindingRecommendationResponseBody& operator=(const GetFindingRecommendationResponseBody &) = default ;
    GetFindingRecommendationResponseBody& operator=(GetFindingRecommendationResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RecommendedSteps : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RecommendedSteps& obj) { 
        DARABONBA_PTR_TO_JSON(OverPrivilegedRecommendedStep, overPrivilegedRecommendedStep_);
      };
      friend void from_json(const Darabonba::Json& j, RecommendedSteps& obj) { 
        DARABONBA_PTR_FROM_JSON(OverPrivilegedRecommendedStep, overPrivilegedRecommendedStep_);
      };
      RecommendedSteps() = default ;
      RecommendedSteps(const RecommendedSteps &) = default ;
      RecommendedSteps(RecommendedSteps &&) = default ;
      RecommendedSteps(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RecommendedSteps() = default ;
      RecommendedSteps& operator=(const RecommendedSteps &) = default ;
      RecommendedSteps& operator=(RecommendedSteps &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class OverPrivilegedRecommendedStep : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const OverPrivilegedRecommendedStep& obj) { 
          DARABONBA_PTR_TO_JSON(PolicyArn, policyArn_);
          DARABONBA_PTR_TO_JSON(PolicyAttachedScopes, policyAttachedScopes_);
          DARABONBA_PTR_TO_JSON(PolicyUpdateTime, policyUpdateTime_);
          DARABONBA_PTR_TO_JSON(RecommendedAction, recommendedAction_);
          DARABONBA_PTR_TO_JSON(RecommendedPolicyArn, recommendedPolicyArn_);
          DARABONBA_PTR_TO_JSON(RecommendedPolicyAttachedScopes, recommendedPolicyAttachedScopes_);
        };
        friend void from_json(const Darabonba::Json& j, OverPrivilegedRecommendedStep& obj) { 
          DARABONBA_PTR_FROM_JSON(PolicyArn, policyArn_);
          DARABONBA_PTR_FROM_JSON(PolicyAttachedScopes, policyAttachedScopes_);
          DARABONBA_PTR_FROM_JSON(PolicyUpdateTime, policyUpdateTime_);
          DARABONBA_PTR_FROM_JSON(RecommendedAction, recommendedAction_);
          DARABONBA_PTR_FROM_JSON(RecommendedPolicyArn, recommendedPolicyArn_);
          DARABONBA_PTR_FROM_JSON(RecommendedPolicyAttachedScopes, recommendedPolicyAttachedScopes_);
        };
        OverPrivilegedRecommendedStep() = default ;
        OverPrivilegedRecommendedStep(const OverPrivilegedRecommendedStep &) = default ;
        OverPrivilegedRecommendedStep(OverPrivilegedRecommendedStep &&) = default ;
        OverPrivilegedRecommendedStep(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~OverPrivilegedRecommendedStep() = default ;
        OverPrivilegedRecommendedStep& operator=(const OverPrivilegedRecommendedStep &) = default ;
        OverPrivilegedRecommendedStep& operator=(OverPrivilegedRecommendedStep &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->policyArn_ == nullptr
        && this->policyAttachedScopes_ == nullptr && this->policyUpdateTime_ == nullptr && this->recommendedAction_ == nullptr && this->recommendedPolicyArn_ == nullptr && this->recommendedPolicyAttachedScopes_ == nullptr; };
        // policyArn Field Functions 
        bool hasPolicyArn() const { return this->policyArn_ != nullptr;};
        void deletePolicyArn() { this->policyArn_ = nullptr;};
        inline string getPolicyArn() const { DARABONBA_PTR_GET_DEFAULT(policyArn_, "") };
        inline OverPrivilegedRecommendedStep& setPolicyArn(string policyArn) { DARABONBA_PTR_SET_VALUE(policyArn_, policyArn) };


        // policyAttachedScopes Field Functions 
        bool hasPolicyAttachedScopes() const { return this->policyAttachedScopes_ != nullptr;};
        void deletePolicyAttachedScopes() { this->policyAttachedScopes_ = nullptr;};
        inline const vector<string> & getPolicyAttachedScopes() const { DARABONBA_PTR_GET_CONST(policyAttachedScopes_, vector<string>) };
        inline vector<string> getPolicyAttachedScopes() { DARABONBA_PTR_GET(policyAttachedScopes_, vector<string>) };
        inline OverPrivilegedRecommendedStep& setPolicyAttachedScopes(const vector<string> & policyAttachedScopes) { DARABONBA_PTR_SET_VALUE(policyAttachedScopes_, policyAttachedScopes) };
        inline OverPrivilegedRecommendedStep& setPolicyAttachedScopes(vector<string> && policyAttachedScopes) { DARABONBA_PTR_SET_RVALUE(policyAttachedScopes_, policyAttachedScopes) };


        // policyUpdateTime Field Functions 
        bool hasPolicyUpdateTime() const { return this->policyUpdateTime_ != nullptr;};
        void deletePolicyUpdateTime() { this->policyUpdateTime_ = nullptr;};
        inline string getPolicyUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(policyUpdateTime_, "") };
        inline OverPrivilegedRecommendedStep& setPolicyUpdateTime(string policyUpdateTime) { DARABONBA_PTR_SET_VALUE(policyUpdateTime_, policyUpdateTime) };


        // recommendedAction Field Functions 
        bool hasRecommendedAction() const { return this->recommendedAction_ != nullptr;};
        void deleteRecommendedAction() { this->recommendedAction_ = nullptr;};
        inline string getRecommendedAction() const { DARABONBA_PTR_GET_DEFAULT(recommendedAction_, "") };
        inline OverPrivilegedRecommendedStep& setRecommendedAction(string recommendedAction) { DARABONBA_PTR_SET_VALUE(recommendedAction_, recommendedAction) };


        // recommendedPolicyArn Field Functions 
        bool hasRecommendedPolicyArn() const { return this->recommendedPolicyArn_ != nullptr;};
        void deleteRecommendedPolicyArn() { this->recommendedPolicyArn_ = nullptr;};
        inline string getRecommendedPolicyArn() const { DARABONBA_PTR_GET_DEFAULT(recommendedPolicyArn_, "") };
        inline OverPrivilegedRecommendedStep& setRecommendedPolicyArn(string recommendedPolicyArn) { DARABONBA_PTR_SET_VALUE(recommendedPolicyArn_, recommendedPolicyArn) };


        // recommendedPolicyAttachedScopes Field Functions 
        bool hasRecommendedPolicyAttachedScopes() const { return this->recommendedPolicyAttachedScopes_ != nullptr;};
        void deleteRecommendedPolicyAttachedScopes() { this->recommendedPolicyAttachedScopes_ = nullptr;};
        inline const vector<string> & getRecommendedPolicyAttachedScopes() const { DARABONBA_PTR_GET_CONST(recommendedPolicyAttachedScopes_, vector<string>) };
        inline vector<string> getRecommendedPolicyAttachedScopes() { DARABONBA_PTR_GET(recommendedPolicyAttachedScopes_, vector<string>) };
        inline OverPrivilegedRecommendedStep& setRecommendedPolicyAttachedScopes(const vector<string> & recommendedPolicyAttachedScopes) { DARABONBA_PTR_SET_VALUE(recommendedPolicyAttachedScopes_, recommendedPolicyAttachedScopes) };
        inline OverPrivilegedRecommendedStep& setRecommendedPolicyAttachedScopes(vector<string> && recommendedPolicyAttachedScopes) { DARABONBA_PTR_SET_RVALUE(recommendedPolicyAttachedScopes_, recommendedPolicyAttachedScopes) };


      protected:
        // The ARN of the currently attached policy.
        shared_ptr<string> policyArn_ {};
        // The list of authorization scopes for the current policy.
        shared_ptr<vector<string>> policyAttachedScopes_ {};
        // The time when the policy was last modified. The time is in ISO 8601 format and in UTC.
        shared_ptr<string> policyUpdateTime_ {};
        // The recommended action. Valid values: DETACH_POLICY, ATTACH_POLICY.
        shared_ptr<string> recommendedAction_ {};
        // The ARN of the recommended access policy to grant.
        shared_ptr<string> recommendedPolicyArn_ {};
        // The list of authorization scopes for the recommended new policy.
        shared_ptr<vector<string>> recommendedPolicyAttachedScopes_ {};
      };

      virtual bool empty() const override { return this->overPrivilegedRecommendedStep_ == nullptr; };
      // overPrivilegedRecommendedStep Field Functions 
      bool hasOverPrivilegedRecommendedStep() const { return this->overPrivilegedRecommendedStep_ != nullptr;};
      void deleteOverPrivilegedRecommendedStep() { this->overPrivilegedRecommendedStep_ = nullptr;};
      inline const RecommendedSteps::OverPrivilegedRecommendedStep & getOverPrivilegedRecommendedStep() const { DARABONBA_PTR_GET_CONST(overPrivilegedRecommendedStep_, RecommendedSteps::OverPrivilegedRecommendedStep) };
      inline RecommendedSteps::OverPrivilegedRecommendedStep getOverPrivilegedRecommendedStep() { DARABONBA_PTR_GET(overPrivilegedRecommendedStep_, RecommendedSteps::OverPrivilegedRecommendedStep) };
      inline RecommendedSteps& setOverPrivilegedRecommendedStep(const RecommendedSteps::OverPrivilegedRecommendedStep & overPrivilegedRecommendedStep) { DARABONBA_PTR_SET_VALUE(overPrivilegedRecommendedStep_, overPrivilegedRecommendedStep) };
      inline RecommendedSteps& setOverPrivilegedRecommendedStep(RecommendedSteps::OverPrivilegedRecommendedStep && overPrivilegedRecommendedStep) { DARABONBA_PTR_SET_RVALUE(overPrivilegedRecommendedStep_, overPrivilegedRecommendedStep) };


    protected:
      // The details of the recommended step for over-privileged access.
      shared_ptr<RecommendedSteps::OverPrivilegedRecommendedStep> overPrivilegedRecommendedStep_ {};
    };

    class Error : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Error& obj) { 
        DARABONBA_PTR_TO_JSON(Code, code_);
        DARABONBA_PTR_TO_JSON(Message, message_);
      };
      friend void from_json(const Darabonba::Json& j, Error& obj) { 
        DARABONBA_PTR_FROM_JSON(Code, code_);
        DARABONBA_PTR_FROM_JSON(Message, message_);
      };
      Error() = default ;
      Error(const Error &) = default ;
      Error(Error &&) = default ;
      Error(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Error() = default ;
      Error& operator=(const Error &) = default ;
      Error& operator=(Error &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr; };
      // code Field Functions 
      bool hasCode() const { return this->code_ != nullptr;};
      void deleteCode() { this->code_ = nullptr;};
      inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
      inline Error& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline Error& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    protected:
      // The error code.
      shared_ptr<string> code_ {};
      // The error message.
      shared_ptr<string> message_ {};
    };

    virtual bool empty() const override { return this->completedTime_ == nullptr
        && this->error_ == nullptr && this->nextToken_ == nullptr && this->recommendationType_ == nullptr && this->recommendedSteps_ == nullptr && this->requestId_ == nullptr
        && this->resourceArn_ == nullptr && this->startedTime_ == nullptr && this->status_ == nullptr; };
    // completedTime Field Functions 
    bool hasCompletedTime() const { return this->completedTime_ != nullptr;};
    void deleteCompletedTime() { this->completedTime_ = nullptr;};
    inline string getCompletedTime() const { DARABONBA_PTR_GET_DEFAULT(completedTime_, "") };
    inline GetFindingRecommendationResponseBody& setCompletedTime(string completedTime) { DARABONBA_PTR_SET_VALUE(completedTime_, completedTime) };


    // error Field Functions 
    bool hasError() const { return this->error_ != nullptr;};
    void deleteError() { this->error_ = nullptr;};
    inline const GetFindingRecommendationResponseBody::Error & getError() const { DARABONBA_PTR_GET_CONST(error_, GetFindingRecommendationResponseBody::Error) };
    inline GetFindingRecommendationResponseBody::Error getError() { DARABONBA_PTR_GET(error_, GetFindingRecommendationResponseBody::Error) };
    inline GetFindingRecommendationResponseBody& setError(const GetFindingRecommendationResponseBody::Error & error) { DARABONBA_PTR_SET_VALUE(error_, error) };
    inline GetFindingRecommendationResponseBody& setError(GetFindingRecommendationResponseBody::Error && error) { DARABONBA_PTR_SET_RVALUE(error_, error) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline GetFindingRecommendationResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // recommendationType Field Functions 
    bool hasRecommendationType() const { return this->recommendationType_ != nullptr;};
    void deleteRecommendationType() { this->recommendationType_ = nullptr;};
    inline string getRecommendationType() const { DARABONBA_PTR_GET_DEFAULT(recommendationType_, "") };
    inline GetFindingRecommendationResponseBody& setRecommendationType(string recommendationType) { DARABONBA_PTR_SET_VALUE(recommendationType_, recommendationType) };


    // recommendedSteps Field Functions 
    bool hasRecommendedSteps() const { return this->recommendedSteps_ != nullptr;};
    void deleteRecommendedSteps() { this->recommendedSteps_ = nullptr;};
    inline const vector<GetFindingRecommendationResponseBody::RecommendedSteps> & getRecommendedSteps() const { DARABONBA_PTR_GET_CONST(recommendedSteps_, vector<GetFindingRecommendationResponseBody::RecommendedSteps>) };
    inline vector<GetFindingRecommendationResponseBody::RecommendedSteps> getRecommendedSteps() { DARABONBA_PTR_GET(recommendedSteps_, vector<GetFindingRecommendationResponseBody::RecommendedSteps>) };
    inline GetFindingRecommendationResponseBody& setRecommendedSteps(const vector<GetFindingRecommendationResponseBody::RecommendedSteps> & recommendedSteps) { DARABONBA_PTR_SET_VALUE(recommendedSteps_, recommendedSteps) };
    inline GetFindingRecommendationResponseBody& setRecommendedSteps(vector<GetFindingRecommendationResponseBody::RecommendedSteps> && recommendedSteps) { DARABONBA_PTR_SET_RVALUE(recommendedSteps_, recommendedSteps) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetFindingRecommendationResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // resourceArn Field Functions 
    bool hasResourceArn() const { return this->resourceArn_ != nullptr;};
    void deleteResourceArn() { this->resourceArn_ = nullptr;};
    inline string getResourceArn() const { DARABONBA_PTR_GET_DEFAULT(resourceArn_, "") };
    inline GetFindingRecommendationResponseBody& setResourceArn(string resourceArn) { DARABONBA_PTR_SET_VALUE(resourceArn_, resourceArn) };


    // startedTime Field Functions 
    bool hasStartedTime() const { return this->startedTime_ != nullptr;};
    void deleteStartedTime() { this->startedTime_ = nullptr;};
    inline string getStartedTime() const { DARABONBA_PTR_GET_DEFAULT(startedTime_, "") };
    inline GetFindingRecommendationResponseBody& setStartedTime(string startedTime) { DARABONBA_PTR_SET_VALUE(startedTime_, startedTime) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline GetFindingRecommendationResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The time when the recommendation was completed.
    shared_ptr<string> completedTime_ {};
    // The error message of the recommendation fault.
    shared_ptr<GetFindingRecommendationResponseBody::Error> error_ {};
    // The pagination token. This value is returned when more steps are available and can be used in the next request.
    shared_ptr<string> nextToken_ {};
    // The type of the recommendation.
    shared_ptr<string> recommendationType_ {};
    // The list of recommended steps.
    shared_ptr<vector<GetFindingRecommendationResponseBody::RecommendedSteps>> recommendedSteps_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The ARN of the resource analyzed in the finding.
    shared_ptr<string> resourceArn_ {};
    // The time when the recommendation was generated. The time is in ISO 8601 format and in UTC.
    shared_ptr<string> startedTime_ {};
    // The current status of the governance recommendation.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
