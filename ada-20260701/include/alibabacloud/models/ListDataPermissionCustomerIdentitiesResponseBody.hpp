// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDATAPERMISSIONCUSTOMERIDENTITIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTDATAPERMISSIONCUSTOMERIDENTITIESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class ListDataPermissionCustomerIdentitiesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDataPermissionCustomerIdentitiesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Items, items_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Summary, summary_);
    };
    friend void from_json(const Darabonba::Json& j, ListDataPermissionCustomerIdentitiesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Items, items_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Summary, summary_);
    };
    ListDataPermissionCustomerIdentitiesResponseBody() = default ;
    ListDataPermissionCustomerIdentitiesResponseBody(const ListDataPermissionCustomerIdentitiesResponseBody &) = default ;
    ListDataPermissionCustomerIdentitiesResponseBody(ListDataPermissionCustomerIdentitiesResponseBody &&) = default ;
    ListDataPermissionCustomerIdentitiesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDataPermissionCustomerIdentitiesResponseBody() = default ;
    ListDataPermissionCustomerIdentitiesResponseBody& operator=(const ListDataPermissionCustomerIdentitiesResponseBody &) = default ;
    ListDataPermissionCustomerIdentitiesResponseBody& operator=(ListDataPermissionCustomerIdentitiesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Summary : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Summary& obj) { 
        DARABONBA_PTR_TO_JSON(MappedCount, mappedCount_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
        DARABONBA_PTR_TO_JSON(UnmappedCount, unmappedCount_);
      };
      friend void from_json(const Darabonba::Json& j, Summary& obj) { 
        DARABONBA_PTR_FROM_JSON(MappedCount, mappedCount_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
        DARABONBA_PTR_FROM_JSON(UnmappedCount, unmappedCount_);
      };
      Summary() = default ;
      Summary(const Summary &) = default ;
      Summary(Summary &&) = default ;
      Summary(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Summary() = default ;
      Summary& operator=(const Summary &) = default ;
      Summary& operator=(Summary &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->mappedCount_ == nullptr
        && this->totalCount_ == nullptr && this->unmappedCount_ == nullptr; };
      // mappedCount Field Functions 
      bool hasMappedCount() const { return this->mappedCount_ != nullptr;};
      void deleteMappedCount() { this->mappedCount_ = nullptr;};
      inline int32_t getMappedCount() const { DARABONBA_PTR_GET_DEFAULT(mappedCount_, 0) };
      inline Summary& setMappedCount(int32_t mappedCount) { DARABONBA_PTR_SET_VALUE(mappedCount_, mappedCount) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline Summary& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


      // unmappedCount Field Functions 
      bool hasUnmappedCount() const { return this->unmappedCount_ != nullptr;};
      void deleteUnmappedCount() { this->unmappedCount_ = nullptr;};
      inline int32_t getUnmappedCount() const { DARABONBA_PTR_GET_DEFAULT(unmappedCount_, 0) };
      inline Summary& setUnmappedCount(int32_t unmappedCount) { DARABONBA_PTR_SET_VALUE(unmappedCount_, unmappedCount) };


    protected:
      // The number of members bound to a business system user ID under the current filter scope.
      shared_ptr<int32_t> mappedCount_ {};
      // The total number of members under the current filter scope.
      shared_ptr<int32_t> totalCount_ {};
      // The number of members not bound to a business system user ID under the current filter scope.
      shared_ptr<int32_t> unmappedCount_ {};
    };

    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(AuthorizedTableCount, authorizedTableCount_);
        DARABONBA_PTR_TO_JSON(CustomerUserId, customerUserId_);
        DARABONBA_PTR_TO_JSON(DepartmentNames, departmentNames_);
        DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
        DARABONBA_PTR_TO_JSON(Email, email_);
        DARABONBA_PTR_TO_JSON(EmployeeId, employeeId_);
        DARABONBA_PTR_TO_JSON(EngineUser, engineUser_);
        DARABONBA_PTR_TO_JSON(PrincipalId, principalId_);
        DARABONBA_PTR_TO_JSON(PrincipalType, principalType_);
        DARABONBA_PTR_TO_JSON(Revision, revision_);
        DARABONBA_PTR_TO_JSON(UserSourceBindings, userSourceBindings_);
        DARABONBA_PTR_TO_JSON(UserSourceId, userSourceId_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(AuthorizedTableCount, authorizedTableCount_);
        DARABONBA_PTR_FROM_JSON(CustomerUserId, customerUserId_);
        DARABONBA_PTR_FROM_JSON(DepartmentNames, departmentNames_);
        DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
        DARABONBA_PTR_FROM_JSON(Email, email_);
        DARABONBA_PTR_FROM_JSON(EmployeeId, employeeId_);
        DARABONBA_PTR_FROM_JSON(EngineUser, engineUser_);
        DARABONBA_PTR_FROM_JSON(PrincipalId, principalId_);
        DARABONBA_PTR_FROM_JSON(PrincipalType, principalType_);
        DARABONBA_PTR_FROM_JSON(Revision, revision_);
        DARABONBA_PTR_FROM_JSON(UserSourceBindings, userSourceBindings_);
        DARABONBA_PTR_FROM_JSON(UserSourceId, userSourceId_);
      };
      Items() = default ;
      Items(const Items &) = default ;
      Items(Items &&) = default ;
      Items(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Items() = default ;
      Items& operator=(const Items &) = default ;
      Items& operator=(Items &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class UserSourceBindings : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const UserSourceBindings& obj) { 
          DARABONBA_PTR_TO_JSON(CustomerUserId, customerUserId_);
          DARABONBA_PTR_TO_JSON(Revision, revision_);
          DARABONBA_PTR_TO_JSON(UserSourceId, userSourceId_);
          DARABONBA_PTR_TO_JSON(UserSourceName, userSourceName_);
        };
        friend void from_json(const Darabonba::Json& j, UserSourceBindings& obj) { 
          DARABONBA_PTR_FROM_JSON(CustomerUserId, customerUserId_);
          DARABONBA_PTR_FROM_JSON(Revision, revision_);
          DARABONBA_PTR_FROM_JSON(UserSourceId, userSourceId_);
          DARABONBA_PTR_FROM_JSON(UserSourceName, userSourceName_);
        };
        UserSourceBindings() = default ;
        UserSourceBindings(const UserSourceBindings &) = default ;
        UserSourceBindings(UserSourceBindings &&) = default ;
        UserSourceBindings(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~UserSourceBindings() = default ;
        UserSourceBindings& operator=(const UserSourceBindings &) = default ;
        UserSourceBindings& operator=(UserSourceBindings &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->customerUserId_ == nullptr
        && this->revision_ == nullptr && this->userSourceId_ == nullptr && this->userSourceName_ == nullptr; };
        // customerUserId Field Functions 
        bool hasCustomerUserId() const { return this->customerUserId_ != nullptr;};
        void deleteCustomerUserId() { this->customerUserId_ = nullptr;};
        inline string getCustomerUserId() const { DARABONBA_PTR_GET_DEFAULT(customerUserId_, "") };
        inline UserSourceBindings& setCustomerUserId(string customerUserId) { DARABONBA_PTR_SET_VALUE(customerUserId_, customerUserId) };


        // revision Field Functions 
        bool hasRevision() const { return this->revision_ != nullptr;};
        void deleteRevision() { this->revision_ = nullptr;};
        inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
        inline UserSourceBindings& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


        // userSourceId Field Functions 
        bool hasUserSourceId() const { return this->userSourceId_ != nullptr;};
        void deleteUserSourceId() { this->userSourceId_ = nullptr;};
        inline string getUserSourceId() const { DARABONBA_PTR_GET_DEFAULT(userSourceId_, "") };
        inline UserSourceBindings& setUserSourceId(string userSourceId) { DARABONBA_PTR_SET_VALUE(userSourceId_, userSourceId) };


        // userSourceName Field Functions 
        bool hasUserSourceName() const { return this->userSourceName_ != nullptr;};
        void deleteUserSourceName() { this->userSourceName_ = nullptr;};
        inline string getUserSourceName() const { DARABONBA_PTR_GET_DEFAULT(userSourceName_, "") };
        inline UserSourceBindings& setUserSourceName(string userSourceName) { DARABONBA_PTR_SET_VALUE(userSourceName_, userSourceName) };


      protected:
        // The business system user ID bound to the member under this business identity system.
        shared_ptr<string> customerUserId_ {};
        // The incrementing revision number of this identity mapping record.
        shared_ptr<int64_t> revision_ {};
        // The unique identifier of the business identity system.
        shared_ptr<string> userSourceId_ {};
        // The display name of the business identity system.
        shared_ptr<string> userSourceName_ {};
      };

      virtual bool empty() const override { return this->authorizedTableCount_ == nullptr
        && this->customerUserId_ == nullptr && this->departmentNames_ == nullptr && this->displayName_ == nullptr && this->email_ == nullptr && this->employeeId_ == nullptr
        && this->engineUser_ == nullptr && this->principalId_ == nullptr && this->principalType_ == nullptr && this->revision_ == nullptr && this->userSourceBindings_ == nullptr
        && this->userSourceId_ == nullptr; };
      // authorizedTableCount Field Functions 
      bool hasAuthorizedTableCount() const { return this->authorizedTableCount_ != nullptr;};
      void deleteAuthorizedTableCount() { this->authorizedTableCount_ = nullptr;};
      inline int32_t getAuthorizedTableCount() const { DARABONBA_PTR_GET_DEFAULT(authorizedTableCount_, 0) };
      inline Items& setAuthorizedTableCount(int32_t authorizedTableCount) { DARABONBA_PTR_SET_VALUE(authorizedTableCount_, authorizedTableCount) };


      // customerUserId Field Functions 
      bool hasCustomerUserId() const { return this->customerUserId_ != nullptr;};
      void deleteCustomerUserId() { this->customerUserId_ = nullptr;};
      inline string getCustomerUserId() const { DARABONBA_PTR_GET_DEFAULT(customerUserId_, "") };
      inline Items& setCustomerUserId(string customerUserId) { DARABONBA_PTR_SET_VALUE(customerUserId_, customerUserId) };


      // departmentNames Field Functions 
      bool hasDepartmentNames() const { return this->departmentNames_ != nullptr;};
      void deleteDepartmentNames() { this->departmentNames_ = nullptr;};
      inline const vector<string> & getDepartmentNames() const { DARABONBA_PTR_GET_CONST(departmentNames_, vector<string>) };
      inline vector<string> getDepartmentNames() { DARABONBA_PTR_GET(departmentNames_, vector<string>) };
      inline Items& setDepartmentNames(const vector<string> & departmentNames) { DARABONBA_PTR_SET_VALUE(departmentNames_, departmentNames) };
      inline Items& setDepartmentNames(vector<string> && departmentNames) { DARABONBA_PTR_SET_RVALUE(departmentNames_, departmentNames) };


      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Items& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // email Field Functions 
      bool hasEmail() const { return this->email_ != nullptr;};
      void deleteEmail() { this->email_ = nullptr;};
      inline string getEmail() const { DARABONBA_PTR_GET_DEFAULT(email_, "") };
      inline Items& setEmail(string email) { DARABONBA_PTR_SET_VALUE(email_, email) };


      // employeeId Field Functions 
      bool hasEmployeeId() const { return this->employeeId_ != nullptr;};
      void deleteEmployeeId() { this->employeeId_ = nullptr;};
      inline string getEmployeeId() const { DARABONBA_PTR_GET_DEFAULT(employeeId_, "") };
      inline Items& setEmployeeId(string employeeId) { DARABONBA_PTR_SET_VALUE(employeeId_, employeeId) };


      // engineUser Field Functions 
      bool hasEngineUser() const { return this->engineUser_ != nullptr;};
      void deleteEngineUser() { this->engineUser_ = nullptr;};
      inline string getEngineUser() const { DARABONBA_PTR_GET_DEFAULT(engineUser_, "") };
      inline Items& setEngineUser(string engineUser) { DARABONBA_PTR_SET_VALUE(engineUser_, engineUser) };


      // principalId Field Functions 
      bool hasPrincipalId() const { return this->principalId_ != nullptr;};
      void deletePrincipalId() { this->principalId_ = nullptr;};
      inline string getPrincipalId() const { DARABONBA_PTR_GET_DEFAULT(principalId_, "") };
      inline Items& setPrincipalId(string principalId) { DARABONBA_PTR_SET_VALUE(principalId_, principalId) };


      // principalType Field Functions 
      bool hasPrincipalType() const { return this->principalType_ != nullptr;};
      void deletePrincipalType() { this->principalType_ = nullptr;};
      inline string getPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(principalType_, "") };
      inline Items& setPrincipalType(string principalType) { DARABONBA_PTR_SET_VALUE(principalType_, principalType) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
      inline Items& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


      // userSourceBindings Field Functions 
      bool hasUserSourceBindings() const { return this->userSourceBindings_ != nullptr;};
      void deleteUserSourceBindings() { this->userSourceBindings_ = nullptr;};
      inline const vector<Items::UserSourceBindings> & getUserSourceBindings() const { DARABONBA_PTR_GET_CONST(userSourceBindings_, vector<Items::UserSourceBindings>) };
      inline vector<Items::UserSourceBindings> getUserSourceBindings() { DARABONBA_PTR_GET(userSourceBindings_, vector<Items::UserSourceBindings>) };
      inline Items& setUserSourceBindings(const vector<Items::UserSourceBindings> & userSourceBindings) { DARABONBA_PTR_SET_VALUE(userSourceBindings_, userSourceBindings) };
      inline Items& setUserSourceBindings(vector<Items::UserSourceBindings> && userSourceBindings) { DARABONBA_PTR_SET_RVALUE(userSourceBindings_, userSourceBindings) };


      // userSourceId Field Functions 
      bool hasUserSourceId() const { return this->userSourceId_ != nullptr;};
      void deleteUserSourceId() { this->userSourceId_ = nullptr;};
      inline string getUserSourceId() const { DARABONBA_PTR_GET_DEFAULT(userSourceId_, "") };
      inline Items& setUserSourceId(string userSourceId) { DARABONBA_PTR_SET_VALUE(userSourceId_, userSourceId) };


    protected:
      // The number of controlled tables that the member has been authorized to access in the current database.
      shared_ptr<int32_t> authorizedTableCount_ {};
      // The business system user ID bound to the member under the currently selected business identity system. An empty string is returned if it is not bound.
      shared_ptr<string> customerUserId_ {};
      // The list of names of the departments to which the member belongs.
      shared_ptr<vector<string>> departmentNames_ {};
      // The display name of the member.
      shared_ptr<string> displayName_ {};
      // The corporate email associated with the member. An empty string is returned if it is not configured.
      shared_ptr<string> email_ {};
      // The corporate employee ID associated with the member. An empty string is returned if it is not configured.
      shared_ptr<string> employeeId_ {};
      // The name of the execution account corresponding to the member in the current database. An empty string is returned if it is not configured.
      shared_ptr<string> engineUser_ {};
      // The stable principal_id of the member in ADA.
      shared_ptr<string> principalId_ {};
      // The principal type of the member. Valid values: User and RamRole.
      shared_ptr<string> principalType_ {};
      // The revision number of the mapping record of the member under the current business identity system. The value is 0 if it is not bound.
      shared_ptr<int64_t> revision_ {};
      // The list of binding details of the member under all business identity systems in the current database.
      shared_ptr<vector<Items::UserSourceBindings>> userSourceBindings_ {};
      // The ID of the business identity system corresponding to the current query.
      shared_ptr<string> userSourceId_ {};
    };

    virtual bool empty() const override { return this->items_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->summary_ == nullptr; };
    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListDataPermissionCustomerIdentitiesResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListDataPermissionCustomerIdentitiesResponseBody::Items>) };
    inline vector<ListDataPermissionCustomerIdentitiesResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListDataPermissionCustomerIdentitiesResponseBody::Items>) };
    inline ListDataPermissionCustomerIdentitiesResponseBody& setItems(const vector<ListDataPermissionCustomerIdentitiesResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListDataPermissionCustomerIdentitiesResponseBody& setItems(vector<ListDataPermissionCustomerIdentitiesResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListDataPermissionCustomerIdentitiesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListDataPermissionCustomerIdentitiesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListDataPermissionCustomerIdentitiesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // summary Field Functions 
    bool hasSummary() const { return this->summary_ != nullptr;};
    void deleteSummary() { this->summary_ = nullptr;};
    inline const ListDataPermissionCustomerIdentitiesResponseBody::Summary & getSummary() const { DARABONBA_PTR_GET_CONST(summary_, ListDataPermissionCustomerIdentitiesResponseBody::Summary) };
    inline ListDataPermissionCustomerIdentitiesResponseBody::Summary getSummary() { DARABONBA_PTR_GET(summary_, ListDataPermissionCustomerIdentitiesResponseBody::Summary) };
    inline ListDataPermissionCustomerIdentitiesResponseBody& setSummary(const ListDataPermissionCustomerIdentitiesResponseBody::Summary & summary) { DARABONBA_PTR_SET_VALUE(summary_, summary) };
    inline ListDataPermissionCustomerIdentitiesResponseBody& setSummary(ListDataPermissionCustomerIdentitiesResponseBody::Summary && summary) { DARABONBA_PTR_SET_RVALUE(summary_, summary) };


  protected:
    // The array of member identity mappings and the number of authorized tables.
    shared_ptr<vector<ListDataPermissionCustomerIdentitiesResponseBody::Items>> items_ {};
    // The actual number of entries per paging used for this paged query.
    shared_ptr<int32_t> maxResults_ {};
    // The opaque token used to query the next page. An empty string indicates the last page.
    shared_ptr<string> nextToken_ {};
    // The unique identifier of the request, used to correlate client requests with server logs.
    shared_ptr<string> requestId_ {};
    // Includes TotalCount, MappedCount, and UnmappedCount.
    shared_ptr<ListDataPermissionCustomerIdentitiesResponseBody::Summary> summary_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
