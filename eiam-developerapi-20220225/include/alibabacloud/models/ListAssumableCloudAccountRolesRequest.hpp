// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTASSUMABLECLOUDACCOUNTROLESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTASSUMABLECLOUDACCOUNTROLESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EiamDeveloperapi20220225
{
namespace Models
{
  class ListAssumableCloudAccountRolesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAssumableCloudAccountRolesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(includePermissionTemplateRoles, includePermissionTemplateRoles_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
    };
    friend void from_json(const Darabonba::Json& j, ListAssumableCloudAccountRolesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(includePermissionTemplateRoles, includePermissionTemplateRoles_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
    };
    ListAssumableCloudAccountRolesRequest() = default ;
    ListAssumableCloudAccountRolesRequest(const ListAssumableCloudAccountRolesRequest &) = default ;
    ListAssumableCloudAccountRolesRequest(ListAssumableCloudAccountRolesRequest &&) = default ;
    ListAssumableCloudAccountRolesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAssumableCloudAccountRolesRequest() = default ;
    ListAssumableCloudAccountRolesRequest& operator=(const ListAssumableCloudAccountRolesRequest &) = default ;
    ListAssumableCloudAccountRolesRequest& operator=(ListAssumableCloudAccountRolesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->includePermissionTemplateRoles_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
    // includePermissionTemplateRoles Field Functions 
    bool hasIncludePermissionTemplateRoles() const { return this->includePermissionTemplateRoles_ != nullptr;};
    void deleteIncludePermissionTemplateRoles() { this->includePermissionTemplateRoles_ = nullptr;};
    inline bool getIncludePermissionTemplateRoles() const { DARABONBA_PTR_GET_DEFAULT(includePermissionTemplateRoles_, false) };
    inline ListAssumableCloudAccountRolesRequest& setIncludePermissionTemplateRoles(bool includePermissionTemplateRoles) { DARABONBA_PTR_SET_VALUE(includePermissionTemplateRoles_, includePermissionTemplateRoles) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int64_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0L) };
    inline ListAssumableCloudAccountRolesRequest& setMaxResults(int64_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAssumableCloudAccountRolesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


  protected:
    // Specifies whether to also query roles authorized through permission templates. Default value: false, which means only directly authorized roles are queried. If set to true, the results of both authorization methods are merged, deduplicated by role ID, and paginated. The same setting must be used for each page turn.
    shared_ptr<bool> includePermissionTemplateRoles_ {};
    // The maximum number of roles to return per page. Valid values: 1 to 100. Default value: 20.
    shared_ptr<int64_t> maxResults_ {};
    // The pagination token. Do not pass this parameter in the first query. For subsequent requests, pass the nextToken returned from the previous page as is. Do not pass this parameter when switching the query mode.
    shared_ptr<string> nextToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EiamDeveloperapi20220225
#endif
