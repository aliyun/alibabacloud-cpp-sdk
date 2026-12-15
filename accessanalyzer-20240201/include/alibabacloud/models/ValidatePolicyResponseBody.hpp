// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VALIDATEPOLICYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_VALIDATEPOLICYRESPONSEBODY_HPP_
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
  class ValidatePolicyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ValidatePolicyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Findings, findings_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ValidatePolicyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Findings, findings_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ValidatePolicyResponseBody() = default ;
    ValidatePolicyResponseBody(const ValidatePolicyResponseBody &) = default ;
    ValidatePolicyResponseBody(ValidatePolicyResponseBody &&) = default ;
    ValidatePolicyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ValidatePolicyResponseBody() = default ;
    ValidatePolicyResponseBody& operator=(const ValidatePolicyResponseBody &) = default ;
    ValidatePolicyResponseBody& operator=(ValidatePolicyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Findings : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Findings& obj) { 
        DARABONBA_PTR_TO_JSON(FindingType, findingType_);
        DARABONBA_PTR_TO_JSON(IssueCode, issueCode_);
        DARABONBA_PTR_TO_JSON(Paths, paths_);
      };
      friend void from_json(const Darabonba::Json& j, Findings& obj) { 
        DARABONBA_PTR_FROM_JSON(FindingType, findingType_);
        DARABONBA_PTR_FROM_JSON(IssueCode, issueCode_);
        DARABONBA_PTR_FROM_JSON(Paths, paths_);
      };
      Findings() = default ;
      Findings(const Findings &) = default ;
      Findings(Findings &&) = default ;
      Findings(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Findings() = default ;
      Findings& operator=(const Findings &) = default ;
      Findings& operator=(Findings &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->findingType_ == nullptr
        && this->issueCode_ == nullptr && this->paths_ == nullptr; };
      // findingType Field Functions 
      bool hasFindingType() const { return this->findingType_ != nullptr;};
      void deleteFindingType() { this->findingType_ = nullptr;};
      inline string getFindingType() const { DARABONBA_PTR_GET_DEFAULT(findingType_, "") };
      inline Findings& setFindingType(string findingType) { DARABONBA_PTR_SET_VALUE(findingType_, findingType) };


      // issueCode Field Functions 
      bool hasIssueCode() const { return this->issueCode_ != nullptr;};
      void deleteIssueCode() { this->issueCode_ = nullptr;};
      inline string getIssueCode() const { DARABONBA_PTR_GET_DEFAULT(issueCode_, "") };
      inline Findings& setIssueCode(string issueCode) { DARABONBA_PTR_SET_VALUE(issueCode_, issueCode) };


      // paths Field Functions 
      bool hasPaths() const { return this->paths_ != nullptr;};
      void deletePaths() { this->paths_ = nullptr;};
      inline const vector<string> & getPaths() const { DARABONBA_PTR_GET_CONST(paths_, vector<string>) };
      inline vector<string> getPaths() { DARABONBA_PTR_GET(paths_, vector<string>) };
      inline Findings& setPaths(const vector<string> & paths) { DARABONBA_PTR_SET_VALUE(paths_, paths) };
      inline Findings& setPaths(vector<string> && paths) { DARABONBA_PTR_SET_RVALUE(paths_, paths) };


    protected:
      // The type of the analysis result.
      shared_ptr<string> findingType_ {};
      // The unique code of the issue that identifies the specific validation rule.
      shared_ptr<string> issueCode_ {};
      // The list of path locations of the issue in the policy document.
      shared_ptr<vector<string>> paths_ {};
    };

    virtual bool empty() const override { return this->findings_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // findings Field Functions 
    bool hasFindings() const { return this->findings_ != nullptr;};
    void deleteFindings() { this->findings_ = nullptr;};
    inline const vector<ValidatePolicyResponseBody::Findings> & getFindings() const { DARABONBA_PTR_GET_CONST(findings_, vector<ValidatePolicyResponseBody::Findings>) };
    inline vector<ValidatePolicyResponseBody::Findings> getFindings() { DARABONBA_PTR_GET(findings_, vector<ValidatePolicyResponseBody::Findings>) };
    inline ValidatePolicyResponseBody& setFindings(const vector<ValidatePolicyResponseBody::Findings> & findings) { DARABONBA_PTR_SET_VALUE(findings_, findings) };
    inline ValidatePolicyResponseBody& setFindings(vector<ValidatePolicyResponseBody::Findings> && findings) { DARABONBA_PTR_SET_RVALUE(findings_, findings) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ValidatePolicyResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ValidatePolicyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of issues found during policy validation.
    shared_ptr<vector<ValidatePolicyResponseBody::Findings>> findings_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
