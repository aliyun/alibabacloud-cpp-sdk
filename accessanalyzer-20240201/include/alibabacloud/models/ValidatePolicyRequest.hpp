// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VALIDATEPOLICYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_VALIDATEPOLICYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class ValidatePolicyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ValidatePolicyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PolicyDocument, policyDocument_);
      DARABONBA_PTR_TO_JSON(PolicyType, policyType_);
      DARABONBA_PTR_TO_JSON(ValidatePolicyResourceType, validatePolicyResourceType_);
    };
    friend void from_json(const Darabonba::Json& j, ValidatePolicyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PolicyDocument, policyDocument_);
      DARABONBA_PTR_FROM_JSON(PolicyType, policyType_);
      DARABONBA_PTR_FROM_JSON(ValidatePolicyResourceType, validatePolicyResourceType_);
    };
    ValidatePolicyRequest() = default ;
    ValidatePolicyRequest(const ValidatePolicyRequest &) = default ;
    ValidatePolicyRequest(ValidatePolicyRequest &&) = default ;
    ValidatePolicyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ValidatePolicyRequest() = default ;
    ValidatePolicyRequest& operator=(const ValidatePolicyRequest &) = default ;
    ValidatePolicyRequest& operator=(ValidatePolicyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->policyDocument_ == nullptr && this->policyType_ == nullptr && this->validatePolicyResourceType_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ValidatePolicyRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ValidatePolicyRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // policyDocument Field Functions 
    bool hasPolicyDocument() const { return this->policyDocument_ != nullptr;};
    void deletePolicyDocument() { this->policyDocument_ = nullptr;};
    inline string getPolicyDocument() const { DARABONBA_PTR_GET_DEFAULT(policyDocument_, "") };
    inline ValidatePolicyRequest& setPolicyDocument(string policyDocument) { DARABONBA_PTR_SET_VALUE(policyDocument_, policyDocument) };


    // policyType Field Functions 
    bool hasPolicyType() const { return this->policyType_ != nullptr;};
    void deletePolicyType() { this->policyType_ = nullptr;};
    inline string getPolicyType() const { DARABONBA_PTR_GET_DEFAULT(policyType_, "") };
    inline ValidatePolicyRequest& setPolicyType(string policyType) { DARABONBA_PTR_SET_VALUE(policyType_, policyType) };


    // validatePolicyResourceType Field Functions 
    bool hasValidatePolicyResourceType() const { return this->validatePolicyResourceType_ != nullptr;};
    void deleteValidatePolicyResourceType() { this->validatePolicyResourceType_ = nullptr;};
    inline string getValidatePolicyResourceType() const { DARABONBA_PTR_GET_DEFAULT(validatePolicyResourceType_, "") };
    inline ValidatePolicyRequest& setValidatePolicyResourceType(string validatePolicyResourceType) { DARABONBA_PTR_SET_VALUE(validatePolicyResourceType_, validatePolicyResourceType) };


  protected:
    // The maximum number of validation results to return in a single request.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token. Leave this parameter empty for the first request. For subsequent requests, use the NextToken value returned in the previous response.
    shared_ptr<string> nextToken_ {};
    // The content of the access policy to validate. The maximum length is 61,440 characters.
    // 
    // This parameter is required.
    shared_ptr<string> policyDocument_ {};
    // The policy type.
    // 
    // This parameter is required.
    shared_ptr<string> policyType_ {};
    // The resource type. This parameter can be specified only when PolicyType is set to ResourceBasedPolicy. This parameter is used for more precise resource policy validation.
    shared_ptr<string> validatePolicyResourceType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
