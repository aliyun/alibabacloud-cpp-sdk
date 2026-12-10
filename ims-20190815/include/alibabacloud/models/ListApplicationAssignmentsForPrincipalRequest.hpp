// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAPPLICATIONASSIGNMENTSFORPRINCIPALREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTAPPLICATIONASSIGNMENTSFORPRINCIPALREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ims20190815
{
namespace Models
{
  class ListApplicationAssignmentsForPrincipalRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListApplicationAssignmentsForPrincipalRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PrincipalName, principalName_);
      DARABONBA_PTR_TO_JSON(PrincipalType, principalType_);
    };
    friend void from_json(const Darabonba::Json& j, ListApplicationAssignmentsForPrincipalRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PrincipalName, principalName_);
      DARABONBA_PTR_FROM_JSON(PrincipalType, principalType_);
    };
    ListApplicationAssignmentsForPrincipalRequest() = default ;
    ListApplicationAssignmentsForPrincipalRequest(const ListApplicationAssignmentsForPrincipalRequest &) = default ;
    ListApplicationAssignmentsForPrincipalRequest(ListApplicationAssignmentsForPrincipalRequest &&) = default ;
    ListApplicationAssignmentsForPrincipalRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListApplicationAssignmentsForPrincipalRequest() = default ;
    ListApplicationAssignmentsForPrincipalRequest& operator=(const ListApplicationAssignmentsForPrincipalRequest &) = default ;
    ListApplicationAssignmentsForPrincipalRequest& operator=(ListApplicationAssignmentsForPrincipalRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->principalName_ == nullptr && this->principalType_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListApplicationAssignmentsForPrincipalRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListApplicationAssignmentsForPrincipalRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // principalName Field Functions 
    bool hasPrincipalName() const { return this->principalName_ != nullptr;};
    void deletePrincipalName() { this->principalName_ = nullptr;};
    inline string getPrincipalName() const { DARABONBA_PTR_GET_DEFAULT(principalName_, "") };
    inline ListApplicationAssignmentsForPrincipalRequest& setPrincipalName(string principalName) { DARABONBA_PTR_SET_VALUE(principalName_, principalName) };


    // principalType Field Functions 
    bool hasPrincipalType() const { return this->principalType_ != nullptr;};
    void deletePrincipalType() { this->principalType_ = nullptr;};
    inline string getPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(principalType_, "") };
    inline ListApplicationAssignmentsForPrincipalRequest& setPrincipalType(string principalType) { DARABONBA_PTR_SET_VALUE(principalType_, principalType) };


  protected:
    // The maximum number of results per page.
    shared_ptr<int32_t> maxResults_ {};
    // The token used to retrieve the next page of results. This parameter is not required for the first call.
    shared_ptr<string> nextToken_ {};
    // The principal name of the RAM user or the name of the RAM role.
    // 
    // - User principal name: The format is `<username>@<account-id>.onaliyun.com`. You can obtain it by calling the GetUser or ListUsers API operation.
    // - Role name: You can obtain it by calling the RAM ListRoles API operation.
    // 
    // This parameter is required. If you do not specify this parameter, the call fails and the error code `MissingPrincipalName` (400) is returned.
    shared_ptr<string> principalName_ {};
    // The type of the target principal for the application assignment.
    // 
    // - user: The principal type is RAM user. In this case, PrincipalName must be a user principal name.
    // - role: The principal type is RAM role. In this case, PrincipalName must be a role name.
    shared_ptr<string> principalType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ims20190815
#endif
