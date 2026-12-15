// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTFINDINGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTFINDINGSRESPONSEBODY_HPP_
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
  class ListFindingsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListFindingsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Findings, findings_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListFindingsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Findings, findings_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListFindingsResponseBody() = default ;
    ListFindingsResponseBody(const ListFindingsResponseBody &) = default ;
    ListFindingsResponseBody(ListFindingsResponseBody &&) = default ;
    ListFindingsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListFindingsResponseBody() = default ;
    ListFindingsResponseBody& operator=(const ListFindingsResponseBody &) = default ;
    ListFindingsResponseBody& operator=(ListFindingsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Findings : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Findings& obj) { 
        DARABONBA_PTR_TO_JSON(AnalyzedTime, analyzedTime_);
        DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_TO_JSON(Error, error_);
        DARABONBA_PTR_TO_JSON(FindingType, findingType_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(ResourceArn, resourceArn_);
        DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
        DARABONBA_PTR_TO_JSON(ResourceType, resourceType_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(UpdatedTime, updatedTime_);
      };
      friend void from_json(const Darabonba::Json& j, Findings& obj) { 
        DARABONBA_PTR_FROM_JSON(AnalyzedTime, analyzedTime_);
        DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_FROM_JSON(Error, error_);
        DARABONBA_PTR_FROM_JSON(FindingType, findingType_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(ResourceArn, resourceArn_);
        DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
        DARABONBA_PTR_FROM_JSON(ResourceType, resourceType_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(UpdatedTime, updatedTime_);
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
      virtual bool empty() const override { return this->analyzedTime_ == nullptr
        && this->createdTime_ == nullptr && this->error_ == nullptr && this->findingType_ == nullptr && this->id_ == nullptr && this->resourceArn_ == nullptr
        && this->resourceOwnerAccount_ == nullptr && this->resourceType_ == nullptr && this->status_ == nullptr && this->updatedTime_ == nullptr; };
      // analyzedTime Field Functions 
      bool hasAnalyzedTime() const { return this->analyzedTime_ != nullptr;};
      void deleteAnalyzedTime() { this->analyzedTime_ = nullptr;};
      inline string getAnalyzedTime() const { DARABONBA_PTR_GET_DEFAULT(analyzedTime_, "") };
      inline Findings& setAnalyzedTime(string analyzedTime) { DARABONBA_PTR_SET_VALUE(analyzedTime_, analyzedTime) };


      // createdTime Field Functions 
      bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
      void deleteCreatedTime() { this->createdTime_ = nullptr;};
      inline string getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, "") };
      inline Findings& setCreatedTime(string createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


      // error Field Functions 
      bool hasError() const { return this->error_ != nullptr;};
      void deleteError() { this->error_ = nullptr;};
      inline string getError() const { DARABONBA_PTR_GET_DEFAULT(error_, "") };
      inline Findings& setError(string error) { DARABONBA_PTR_SET_VALUE(error_, error) };


      // findingType Field Functions 
      bool hasFindingType() const { return this->findingType_ != nullptr;};
      void deleteFindingType() { this->findingType_ = nullptr;};
      inline string getFindingType() const { DARABONBA_PTR_GET_DEFAULT(findingType_, "") };
      inline Findings& setFindingType(string findingType) { DARABONBA_PTR_SET_VALUE(findingType_, findingType) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline Findings& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // resourceArn Field Functions 
      bool hasResourceArn() const { return this->resourceArn_ != nullptr;};
      void deleteResourceArn() { this->resourceArn_ = nullptr;};
      inline string getResourceArn() const { DARABONBA_PTR_GET_DEFAULT(resourceArn_, "") };
      inline Findings& setResourceArn(string resourceArn) { DARABONBA_PTR_SET_VALUE(resourceArn_, resourceArn) };


      // resourceOwnerAccount Field Functions 
      bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
      void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
      inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
      inline Findings& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


      // resourceType Field Functions 
      bool hasResourceType() const { return this->resourceType_ != nullptr;};
      void deleteResourceType() { this->resourceType_ = nullptr;};
      inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
      inline Findings& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Findings& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // updatedTime Field Functions 
      bool hasUpdatedTime() const { return this->updatedTime_ != nullptr;};
      void deleteUpdatedTime() { this->updatedTime_ = nullptr;};
      inline string getUpdatedTime() const { DARABONBA_PTR_GET_DEFAULT(updatedTime_, "") };
      inline Findings& setUpdatedTime(string updatedTime) { DARABONBA_PTR_SET_VALUE(updatedTime_, updatedTime) };


    protected:
      // The time when the resource was last analyzed. The time is in ISO 8601 format in UTC.
      shared_ptr<string> analyzedTime_ {};
      // The time when the finding was created. The time is in ISO 8601 format in UTC.
      shared_ptr<string> createdTime_ {};
      // The error message during analysis. This value is empty if no error occurred.
      shared_ptr<string> error_ {};
      // The type of the finding.
      shared_ptr<string> findingType_ {};
      // The unique identifier of the finding.
      shared_ptr<string> id_ {};
      // The Alibaba Cloud Resource Name (ARN) of the analyzed resource.
      shared_ptr<string> resourceArn_ {};
      // The account ID that owns the analyzed resource.
      shared_ptr<string> resourceOwnerAccount_ {};
      // The type of the analyzed resource.
      shared_ptr<string> resourceType_ {};
      // The status of the finding. Valid values:
      // - Active: Active.
      // - Resolved: Resolved.
      // - Archived: Archived.
      shared_ptr<string> status_ {};
      // The time when the finding was last updated. The time is in ISO 8601 format in UTC.
      shared_ptr<string> updatedTime_ {};
    };

    virtual bool empty() const override { return this->findings_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // findings Field Functions 
    bool hasFindings() const { return this->findings_ != nullptr;};
    void deleteFindings() { this->findings_ = nullptr;};
    inline const vector<ListFindingsResponseBody::Findings> & getFindings() const { DARABONBA_PTR_GET_CONST(findings_, vector<ListFindingsResponseBody::Findings>) };
    inline vector<ListFindingsResponseBody::Findings> getFindings() { DARABONBA_PTR_GET(findings_, vector<ListFindingsResponseBody::Findings>) };
    inline ListFindingsResponseBody& setFindings(const vector<ListFindingsResponseBody::Findings> & findings) { DARABONBA_PTR_SET_VALUE(findings_, findings) };
    inline ListFindingsResponseBody& setFindings(vector<ListFindingsResponseBody::Findings> && findings) { DARABONBA_PTR_SET_RVALUE(findings_, findings) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListFindingsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListFindingsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of findings.
    shared_ptr<vector<ListFindingsResponseBody::Findings>> findings_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
