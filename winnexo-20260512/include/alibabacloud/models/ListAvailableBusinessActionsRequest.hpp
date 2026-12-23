// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAVAILABLEBUSINESSACTIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTAVAILABLEBUSINESSACTIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class ListAvailableBusinessActionsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAvailableBusinessActionsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(employeeRefs, employeeRefs_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(page, page_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(search, search_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAvailableBusinessActionsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(employeeRefs, employeeRefs_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(page, page_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(search, search_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    ListAvailableBusinessActionsRequest() = default ;
    ListAvailableBusinessActionsRequest(const ListAvailableBusinessActionsRequest &) = default ;
    ListAvailableBusinessActionsRequest(ListAvailableBusinessActionsRequest &&) = default ;
    ListAvailableBusinessActionsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAvailableBusinessActionsRequest() = default ;
    ListAvailableBusinessActionsRequest& operator=(const ListAvailableBusinessActionsRequest &) = default ;
    ListAvailableBusinessActionsRequest& operator=(ListAvailableBusinessActionsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appToken_ == nullptr
        && this->employeeRefs_ == nullptr && this->opsUserCode_ == nullptr && this->opsUserId_ == nullptr && this->page_ == nullptr && this->pageSize_ == nullptr
        && this->search_ == nullptr && this->tenantId_ == nullptr; };
    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline ListAvailableBusinessActionsRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // employeeRefs Field Functions 
    bool hasEmployeeRefs() const { return this->employeeRefs_ != nullptr;};
    void deleteEmployeeRefs() { this->employeeRefs_ = nullptr;};
    inline const vector<string> & getEmployeeRefs() const { DARABONBA_PTR_GET_CONST(employeeRefs_, vector<string>) };
    inline vector<string> getEmployeeRefs() { DARABONBA_PTR_GET(employeeRefs_, vector<string>) };
    inline ListAvailableBusinessActionsRequest& setEmployeeRefs(const vector<string> & employeeRefs) { DARABONBA_PTR_SET_VALUE(employeeRefs_, employeeRefs) };
    inline ListAvailableBusinessActionsRequest& setEmployeeRefs(vector<string> && employeeRefs) { DARABONBA_PTR_SET_RVALUE(employeeRefs_, employeeRefs) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline ListAvailableBusinessActionsRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline ListAvailableBusinessActionsRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // page Field Functions 
    bool hasPage() const { return this->page_ != nullptr;};
    void deletePage() { this->page_ = nullptr;};
    inline int64_t getPage() const { DARABONBA_PTR_GET_DEFAULT(page_, 0L) };
    inline ListAvailableBusinessActionsRequest& setPage(int64_t page) { DARABONBA_PTR_SET_VALUE(page_, page) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline ListAvailableBusinessActionsRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // search Field Functions 
    bool hasSearch() const { return this->search_ != nullptr;};
    void deleteSearch() { this->search_ = nullptr;};
    inline string getSearch() const { DARABONBA_PTR_GET_DEFAULT(search_, "") };
    inline ListAvailableBusinessActionsRequest& setSearch(string search) { DARABONBA_PTR_SET_VALUE(search_, search) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline ListAvailableBusinessActionsRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The access token of the application to call.
    shared_ptr<string> appToken_ {};
    // The list of digital employee references used to match business actions. Joint matching with multiple digital employees is supported.
    shared_ptr<vector<string>> employeeRefs_ {};
    // The user identifier code of the user on whose behalf the request is made.
    shared_ptr<string> opsUserCode_ {};
    // The user ID of the user on whose behalf the request is made.
    shared_ptr<string> opsUserId_ {};
    // The page number for the query. Valid values: 1 to 2147483647. Default value: 1.
    shared_ptr<int64_t> page_ {};
    // The number of business actions to return per page. Valid values: 1 to 100. Default value: 20.
    shared_ptr<int64_t> pageSize_ {};
    // The search keyword for business actions.
    shared_ptr<string> search_ {};
    // The ID of the tenant to which the request belongs.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
