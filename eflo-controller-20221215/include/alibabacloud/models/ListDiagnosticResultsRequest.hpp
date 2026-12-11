// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDIAGNOSTICRESULTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDIAGNOSTICRESULTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EfloController20221215
{
namespace Models
{
  class ListDiagnosticResultsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDiagnosticResultsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DiagType, diagType_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
    };
    friend void from_json(const Darabonba::Json& j, ListDiagnosticResultsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DiagType, diagType_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
    };
    ListDiagnosticResultsRequest() = default ;
    ListDiagnosticResultsRequest(const ListDiagnosticResultsRequest &) = default ;
    ListDiagnosticResultsRequest(ListDiagnosticResultsRequest &&) = default ;
    ListDiagnosticResultsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDiagnosticResultsRequest() = default ;
    ListDiagnosticResultsRequest& operator=(const ListDiagnosticResultsRequest &) = default ;
    ListDiagnosticResultsRequest& operator=(ListDiagnosticResultsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->diagType_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->resourceGroupId_ == nullptr; };
    // diagType Field Functions 
    bool hasDiagType() const { return this->diagType_ != nullptr;};
    void deleteDiagType() { this->diagType_ = nullptr;};
    inline string getDiagType() const { DARABONBA_PTR_GET_DEFAULT(diagType_, "") };
    inline ListDiagnosticResultsRequest& setDiagType(string diagType) { DARABONBA_PTR_SET_VALUE(diagType_, diagType) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int64_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0L) };
    inline ListDiagnosticResultsRequest& setMaxResults(int64_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListDiagnosticResultsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline ListDiagnosticResultsRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


  protected:
    // The diagnostic type. This parameter is required. If you do not specify this parameter, the API returns a 400 error (field required).
    shared_ptr<string> diagType_ {};
    // The maximum number of entries to return on each page during paging in a paged query. Valid values: 1 to 100. If you do not specify this parameter in the Settings, the default value is 10. If the specified value is greater than 100, the value 100 is used.
    shared_ptr<int64_t> maxResults_ {};
    // The pagination token. Set the value to the NextToken value returned from the previous API call.
    shared_ptr<string> nextToken_ {};
    // The ID of the resource group.
    shared_ptr<string> resourceGroupId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EfloController20221215
#endif
