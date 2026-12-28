// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDATAPERMISSIONGRANULARITYROWSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTDATAPERMISSIONGRANULARITYROWSRESPONSEBODY_HPP_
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
  class ListDataPermissionGranularityRowsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDataPermissionGranularityRowsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_TO_JSON(ManagedTableName, managedTableName_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Rows, rows_);
      DARABONBA_PTR_TO_JSON(Slots, slots_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListDataPermissionGranularityRowsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_FROM_JSON(ManagedTableName, managedTableName_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Rows, rows_);
      DARABONBA_PTR_FROM_JSON(Slots, slots_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListDataPermissionGranularityRowsResponseBody() = default ;
    ListDataPermissionGranularityRowsResponseBody(const ListDataPermissionGranularityRowsResponseBody &) = default ;
    ListDataPermissionGranularityRowsResponseBody(ListDataPermissionGranularityRowsResponseBody &&) = default ;
    ListDataPermissionGranularityRowsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDataPermissionGranularityRowsResponseBody() = default ;
    ListDataPermissionGranularityRowsResponseBody& operator=(const ListDataPermissionGranularityRowsResponseBody &) = default ;
    ListDataPermissionGranularityRowsResponseBody& operator=(ListDataPermissionGranularityRowsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Slots : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Slots& obj) { 
        DARABONBA_PTR_TO_JSON(AllowWildcard, allowWildcard_);
        DARABONBA_PTR_TO_JSON(DataType, dataType_);
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(Label, label_);
      };
      friend void from_json(const Darabonba::Json& j, Slots& obj) { 
        DARABONBA_PTR_FROM_JSON(AllowWildcard, allowWildcard_);
        DARABONBA_PTR_FROM_JSON(DataType, dataType_);
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(Label, label_);
      };
      Slots() = default ;
      Slots(const Slots &) = default ;
      Slots(Slots &&) = default ;
      Slots(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Slots() = default ;
      Slots& operator=(const Slots &) = default ;
      Slots& operator=(Slots &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->allowWildcard_ == nullptr
        && this->dataType_ == nullptr && this->key_ == nullptr && this->label_ == nullptr; };
      // allowWildcard Field Functions 
      bool hasAllowWildcard() const { return this->allowWildcard_ != nullptr;};
      void deleteAllowWildcard() { this->allowWildcard_ = nullptr;};
      inline bool getAllowWildcard() const { DARABONBA_PTR_GET_DEFAULT(allowWildcard_, false) };
      inline Slots& setAllowWildcard(bool allowWildcard) { DARABONBA_PTR_SET_VALUE(allowWildcard_, allowWildcard) };


      // dataType Field Functions 
      bool hasDataType() const { return this->dataType_ != nullptr;};
      void deleteDataType() { this->dataType_ = nullptr;};
      inline string getDataType() const { DARABONBA_PTR_GET_DEFAULT(dataType_, "") };
      inline Slots& setDataType(string dataType) { DARABONBA_PTR_SET_VALUE(dataType_, dataType) };


      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline Slots& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // label Field Functions 
      bool hasLabel() const { return this->label_ != nullptr;};
      void deleteLabel() { this->label_ = nullptr;};
      inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
      inline Slots& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


    protected:
      // Specifies whether to allow the use of * to wildcard all values. This can be enabled only for dimensions of the text type.
      shared_ptr<bool> allowWildcard_ {};
      // The data type of the dimension column. Valid values: text, bigint.
      shared_ptr<string> dataType_ {};
      // The name of the dimension column in the managed authorization table.
      shared_ptr<string> key_ {};
      // The Chinese name of the dimension for display purposes.
      shared_ptr<string> label_ {};
    };

    class Rows : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Rows& obj) { 
        DARABONBA_PTR_TO_JSON(CustomerUserId, customerUserId_);
        DARABONBA_ANY_TO_JSON(Dimensions, dimensions_);
        DARABONBA_PTR_TO_JSON(LastRequestId, lastRequestId_);
        DARABONBA_PTR_TO_JSON(MatchedPrincipals, matchedPrincipals_);
        DARABONBA_PTR_TO_JSON(Remark, remark_);
        DARABONBA_PTR_TO_JSON(UpdatedAtMs, updatedAtMs_);
      };
      friend void from_json(const Darabonba::Json& j, Rows& obj) { 
        DARABONBA_PTR_FROM_JSON(CustomerUserId, customerUserId_);
        DARABONBA_ANY_FROM_JSON(Dimensions, dimensions_);
        DARABONBA_PTR_FROM_JSON(LastRequestId, lastRequestId_);
        DARABONBA_PTR_FROM_JSON(MatchedPrincipals, matchedPrincipals_);
        DARABONBA_PTR_FROM_JSON(Remark, remark_);
        DARABONBA_PTR_FROM_JSON(UpdatedAtMs, updatedAtMs_);
      };
      Rows() = default ;
      Rows(const Rows &) = default ;
      Rows(Rows &&) = default ;
      Rows(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Rows() = default ;
      Rows& operator=(const Rows &) = default ;
      Rows& operator=(Rows &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class MatchedPrincipals : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const MatchedPrincipals& obj) { 
          DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
          DARABONBA_PTR_TO_JSON(PrincipalId, principalId_);
          DARABONBA_PTR_TO_JSON(PrincipalType, principalType_);
        };
        friend void from_json(const Darabonba::Json& j, MatchedPrincipals& obj) { 
          DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
          DARABONBA_PTR_FROM_JSON(PrincipalId, principalId_);
          DARABONBA_PTR_FROM_JSON(PrincipalType, principalType_);
        };
        MatchedPrincipals() = default ;
        MatchedPrincipals(const MatchedPrincipals &) = default ;
        MatchedPrincipals(MatchedPrincipals &&) = default ;
        MatchedPrincipals(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~MatchedPrincipals() = default ;
        MatchedPrincipals& operator=(const MatchedPrincipals &) = default ;
        MatchedPrincipals& operator=(MatchedPrincipals &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->displayName_ == nullptr
        && this->principalId_ == nullptr && this->principalType_ == nullptr; };
        // displayName Field Functions 
        bool hasDisplayName() const { return this->displayName_ != nullptr;};
        void deleteDisplayName() { this->displayName_ = nullptr;};
        inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
        inline MatchedPrincipals& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


        // principalId Field Functions 
        bool hasPrincipalId() const { return this->principalId_ != nullptr;};
        void deletePrincipalId() { this->principalId_ = nullptr;};
        inline string getPrincipalId() const { DARABONBA_PTR_GET_DEFAULT(principalId_, "") };
        inline MatchedPrincipals& setPrincipalId(string principalId) { DARABONBA_PTR_SET_VALUE(principalId_, principalId) };


        // principalType Field Functions 
        bool hasPrincipalType() const { return this->principalType_ != nullptr;};
        void deletePrincipalType() { this->principalType_ = nullptr;};
        inline string getPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(principalType_, "") };
        inline MatchedPrincipals& setPrincipalType(string principalType) { DARABONBA_PTR_SET_VALUE(principalType_, principalType) };


      protected:
        // The display name of the member.
        shared_ptr<string> displayName_ {};
        // The stable principal_id of the member in ADA.
        shared_ptr<string> principalId_ {};
        // The principal type of the member. Valid values: User, RamRole.
        shared_ptr<string> principalType_ {};
      };

      virtual bool empty() const override { return this->customerUserId_ == nullptr
        && this->dimensions_ == nullptr && this->lastRequestId_ == nullptr && this->matchedPrincipals_ == nullptr && this->remark_ == nullptr && this->updatedAtMs_ == nullptr; };
      // customerUserId Field Functions 
      bool hasCustomerUserId() const { return this->customerUserId_ != nullptr;};
      void deleteCustomerUserId() { this->customerUserId_ = nullptr;};
      inline string getCustomerUserId() const { DARABONBA_PTR_GET_DEFAULT(customerUserId_, "") };
      inline Rows& setCustomerUserId(string customerUserId) { DARABONBA_PTR_SET_VALUE(customerUserId_, customerUserId) };


      // dimensions Field Functions 
      bool hasDimensions() const { return this->dimensions_ != nullptr;};
      void deleteDimensions() { this->dimensions_ = nullptr;};
      inline       const Darabonba::Json & getDimensions() const { DARABONBA_GET(dimensions_) };
      Darabonba::Json & getDimensions() { DARABONBA_GET(dimensions_) };
      inline Rows& setDimensions(const Darabonba::Json & dimensions) { DARABONBA_SET_VALUE(dimensions_, dimensions) };
      inline Rows& setDimensions(Darabonba::Json && dimensions) { DARABONBA_SET_RVALUE(dimensions_, dimensions) };


      // lastRequestId Field Functions 
      bool hasLastRequestId() const { return this->lastRequestId_ != nullptr;};
      void deleteLastRequestId() { this->lastRequestId_ = nullptr;};
      inline string getLastRequestId() const { DARABONBA_PTR_GET_DEFAULT(lastRequestId_, "") };
      inline Rows& setLastRequestId(string lastRequestId) { DARABONBA_PTR_SET_VALUE(lastRequestId_, lastRequestId) };


      // matchedPrincipals Field Functions 
      bool hasMatchedPrincipals() const { return this->matchedPrincipals_ != nullptr;};
      void deleteMatchedPrincipals() { this->matchedPrincipals_ = nullptr;};
      inline const vector<Rows::MatchedPrincipals> & getMatchedPrincipals() const { DARABONBA_PTR_GET_CONST(matchedPrincipals_, vector<Rows::MatchedPrincipals>) };
      inline vector<Rows::MatchedPrincipals> getMatchedPrincipals() { DARABONBA_PTR_GET(matchedPrincipals_, vector<Rows::MatchedPrincipals>) };
      inline Rows& setMatchedPrincipals(const vector<Rows::MatchedPrincipals> & matchedPrincipals) { DARABONBA_PTR_SET_VALUE(matchedPrincipals_, matchedPrincipals) };
      inline Rows& setMatchedPrincipals(vector<Rows::MatchedPrincipals> && matchedPrincipals) { DARABONBA_PTR_SET_RVALUE(matchedPrincipals_, matchedPrincipals) };


      // remark Field Functions 
      bool hasRemark() const { return this->remark_ != nullptr;};
      void deleteRemark() { this->remark_ = nullptr;};
      inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
      inline Rows& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


      // updatedAtMs Field Functions 
      bool hasUpdatedAtMs() const { return this->updatedAtMs_ != nullptr;};
      void deleteUpdatedAtMs() { this->updatedAtMs_ = nullptr;};
      inline int64_t getUpdatedAtMs() const { DARABONBA_PTR_GET_DEFAULT(updatedAtMs_, 0L) };
      inline Rows& setUpdatedAtMs(int64_t updatedAtMs) { DARABONBA_PTR_SET_VALUE(updatedAtMs_, updatedAtMs) };


    protected:
      // The identifier of the business system user to which the authorization row belongs.
      shared_ptr<string> customerUserId_ {};
      // The dynamic key-value pairs with the dimension code as the key and the dimension authorization value (text or 64-bit integer) as the value.
      Darabonba::Json dimensions_ {};
      // The request ID when the authorization row was last written.
      shared_ptr<string> lastRequestId_ {};
      // The list of summaries of ADA members that have established identity mappings with the business system user ID.
      shared_ptr<vector<Rows::MatchedPrincipals>> matchedPrincipals_ {};
      // The descriptive text used for display and search positioning, which is not involved in row-level filtering of the data table.
      shared_ptr<string> remark_ {};
      // The last update time of the authorization row, in the UNIX millisecond timestamp format.
      shared_ptr<int64_t> updatedAtMs_ {};
    };

    virtual bool empty() const override { return this->granularityId_ == nullptr
        && this->managedTableName_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->rows_ == nullptr
        && this->slots_ == nullptr && this->totalCount_ == nullptr; };
    // granularityId Field Functions 
    bool hasGranularityId() const { return this->granularityId_ != nullptr;};
    void deleteGranularityId() { this->granularityId_ = nullptr;};
    inline string getGranularityId() const { DARABONBA_PTR_GET_DEFAULT(granularityId_, "") };
    inline ListDataPermissionGranularityRowsResponseBody& setGranularityId(string granularityId) { DARABONBA_PTR_SET_VALUE(granularityId_, granularityId) };


    // managedTableName Field Functions 
    bool hasManagedTableName() const { return this->managedTableName_ != nullptr;};
    void deleteManagedTableName() { this->managedTableName_ = nullptr;};
    inline string getManagedTableName() const { DARABONBA_PTR_GET_DEFAULT(managedTableName_, "") };
    inline ListDataPermissionGranularityRowsResponseBody& setManagedTableName(string managedTableName) { DARABONBA_PTR_SET_VALUE(managedTableName_, managedTableName) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListDataPermissionGranularityRowsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListDataPermissionGranularityRowsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListDataPermissionGranularityRowsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // rows Field Functions 
    bool hasRows() const { return this->rows_ != nullptr;};
    void deleteRows() { this->rows_ = nullptr;};
    inline const vector<ListDataPermissionGranularityRowsResponseBody::Rows> & getRows() const { DARABONBA_PTR_GET_CONST(rows_, vector<ListDataPermissionGranularityRowsResponseBody::Rows>) };
    inline vector<ListDataPermissionGranularityRowsResponseBody::Rows> getRows() { DARABONBA_PTR_GET(rows_, vector<ListDataPermissionGranularityRowsResponseBody::Rows>) };
    inline ListDataPermissionGranularityRowsResponseBody& setRows(const vector<ListDataPermissionGranularityRowsResponseBody::Rows> & rows) { DARABONBA_PTR_SET_VALUE(rows_, rows) };
    inline ListDataPermissionGranularityRowsResponseBody& setRows(vector<ListDataPermissionGranularityRowsResponseBody::Rows> && rows) { DARABONBA_PTR_SET_RVALUE(rows_, rows) };


    // slots Field Functions 
    bool hasSlots() const { return this->slots_ != nullptr;};
    void deleteSlots() { this->slots_ = nullptr;};
    inline const vector<ListDataPermissionGranularityRowsResponseBody::Slots> & getSlots() const { DARABONBA_PTR_GET_CONST(slots_, vector<ListDataPermissionGranularityRowsResponseBody::Slots>) };
    inline vector<ListDataPermissionGranularityRowsResponseBody::Slots> getSlots() { DARABONBA_PTR_GET(slots_, vector<ListDataPermissionGranularityRowsResponseBody::Slots>) };
    inline ListDataPermissionGranularityRowsResponseBody& setSlots(const vector<ListDataPermissionGranularityRowsResponseBody::Slots> & slots) { DARABONBA_PTR_SET_VALUE(slots_, slots) };
    inline ListDataPermissionGranularityRowsResponseBody& setSlots(vector<ListDataPermissionGranularityRowsResponseBody::Slots> && slots) { DARABONBA_PTR_SET_RVALUE(slots_, slots) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListDataPermissionGranularityRowsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The unique identifier of the permission granularity corresponding to the current query.
    shared_ptr<string> granularityId_ {};
    // The full name of the managed authorization table in the current database.
    shared_ptr<string> managedTableName_ {};
    // The actual number of entries per page used in the current paged query.
    shared_ptr<int32_t> maxResults_ {};
    // The opaque token used to query the next page. An empty string indicates the last page.
    shared_ptr<string> nextToken_ {};
    // The unique identifier of the request, which is used to associate the request with server logs.
    shared_ptr<string> requestId_ {};
    // Each item includes customer_user_id, matched_principals, dimensions, remark, last_request_id, and updated_at_ms.
    shared_ptr<vector<ListDataPermissionGranularityRowsResponseBody::Rows>> rows_ {};
    // The array of permission dimension definitions for the granularity, including key, label, data_type, and allow_wildcard.
    shared_ptr<vector<ListDataPermissionGranularityRowsResponseBody::Slots>> slots_ {};
    // The total number of authorization data entries that match the current filter conditions.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
