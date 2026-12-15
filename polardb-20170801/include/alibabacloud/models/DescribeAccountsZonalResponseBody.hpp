// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEACCOUNTSZONALRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEACCOUNTSZONALRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class DescribeAccountsZonalResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAccountsZonalResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Accounts, accounts_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageRecordCount, pageRecordCount_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAccountsZonalResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Accounts, accounts_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageRecordCount, pageRecordCount_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeAccountsZonalResponseBody() = default ;
    DescribeAccountsZonalResponseBody(const DescribeAccountsZonalResponseBody &) = default ;
    DescribeAccountsZonalResponseBody(DescribeAccountsZonalResponseBody &&) = default ;
    DescribeAccountsZonalResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAccountsZonalResponseBody() = default ;
    DescribeAccountsZonalResponseBody& operator=(const DescribeAccountsZonalResponseBody &) = default ;
    DescribeAccountsZonalResponseBody& operator=(DescribeAccountsZonalResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Accounts : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Accounts& obj) { 
        DARABONBA_PTR_TO_JSON(AccountDescription, accountDescription_);
        DARABONBA_PTR_TO_JSON(AccountLockState, accountLockState_);
        DARABONBA_PTR_TO_JSON(AccountName, accountName_);
        DARABONBA_PTR_TO_JSON(AccountPasswordValidTime, accountPasswordValidTime_);
        DARABONBA_PTR_TO_JSON(AccountStatus, accountStatus_);
        DARABONBA_PTR_TO_JSON(AccountType, accountType_);
        DARABONBA_PTR_TO_JSON(DatabasePrivileges, databasePrivileges_);
      };
      friend void from_json(const Darabonba::Json& j, Accounts& obj) { 
        DARABONBA_PTR_FROM_JSON(AccountDescription, accountDescription_);
        DARABONBA_PTR_FROM_JSON(AccountLockState, accountLockState_);
        DARABONBA_PTR_FROM_JSON(AccountName, accountName_);
        DARABONBA_PTR_FROM_JSON(AccountPasswordValidTime, accountPasswordValidTime_);
        DARABONBA_PTR_FROM_JSON(AccountStatus, accountStatus_);
        DARABONBA_PTR_FROM_JSON(AccountType, accountType_);
        DARABONBA_PTR_FROM_JSON(DatabasePrivileges, databasePrivileges_);
      };
      Accounts() = default ;
      Accounts(const Accounts &) = default ;
      Accounts(Accounts &&) = default ;
      Accounts(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Accounts() = default ;
      Accounts& operator=(const Accounts &) = default ;
      Accounts& operator=(Accounts &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class DatabasePrivileges : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DatabasePrivileges& obj) { 
          DARABONBA_PTR_TO_JSON(AccountPrivilege, accountPrivilege_);
          DARABONBA_PTR_TO_JSON(DBName, DBName_);
        };
        friend void from_json(const Darabonba::Json& j, DatabasePrivileges& obj) { 
          DARABONBA_PTR_FROM_JSON(AccountPrivilege, accountPrivilege_);
          DARABONBA_PTR_FROM_JSON(DBName, DBName_);
        };
        DatabasePrivileges() = default ;
        DatabasePrivileges(const DatabasePrivileges &) = default ;
        DatabasePrivileges(DatabasePrivileges &&) = default ;
        DatabasePrivileges(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DatabasePrivileges() = default ;
        DatabasePrivileges& operator=(const DatabasePrivileges &) = default ;
        DatabasePrivileges& operator=(DatabasePrivileges &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->accountPrivilege_ == nullptr
        && this->DBName_ == nullptr; };
        // accountPrivilege Field Functions 
        bool hasAccountPrivilege() const { return this->accountPrivilege_ != nullptr;};
        void deleteAccountPrivilege() { this->accountPrivilege_ = nullptr;};
        inline string getAccountPrivilege() const { DARABONBA_PTR_GET_DEFAULT(accountPrivilege_, "") };
        inline DatabasePrivileges& setAccountPrivilege(string accountPrivilege) { DARABONBA_PTR_SET_VALUE(accountPrivilege_, accountPrivilege) };


        // DBName Field Functions 
        bool hasDBName() const { return this->DBName_ != nullptr;};
        void deleteDBName() { this->DBName_ = nullptr;};
        inline string getDBName() const { DARABONBA_PTR_GET_DEFAULT(DBName_, "") };
        inline DatabasePrivileges& setDBName(string DBName) { DARABONBA_PTR_SET_VALUE(DBName_, DBName) };


      protected:
        // The permissions of the account.
        shared_ptr<string> accountPrivilege_ {};
        // The name of the database.
        shared_ptr<string> DBName_ {};
      };

      virtual bool empty() const override { return this->accountDescription_ == nullptr
        && this->accountLockState_ == nullptr && this->accountName_ == nullptr && this->accountPasswordValidTime_ == nullptr && this->accountStatus_ == nullptr && this->accountType_ == nullptr
        && this->databasePrivileges_ == nullptr; };
      // accountDescription Field Functions 
      bool hasAccountDescription() const { return this->accountDescription_ != nullptr;};
      void deleteAccountDescription() { this->accountDescription_ = nullptr;};
      inline string getAccountDescription() const { DARABONBA_PTR_GET_DEFAULT(accountDescription_, "") };
      inline Accounts& setAccountDescription(string accountDescription) { DARABONBA_PTR_SET_VALUE(accountDescription_, accountDescription) };


      // accountLockState Field Functions 
      bool hasAccountLockState() const { return this->accountLockState_ != nullptr;};
      void deleteAccountLockState() { this->accountLockState_ = nullptr;};
      inline string getAccountLockState() const { DARABONBA_PTR_GET_DEFAULT(accountLockState_, "") };
      inline Accounts& setAccountLockState(string accountLockState) { DARABONBA_PTR_SET_VALUE(accountLockState_, accountLockState) };


      // accountName Field Functions 
      bool hasAccountName() const { return this->accountName_ != nullptr;};
      void deleteAccountName() { this->accountName_ = nullptr;};
      inline string getAccountName() const { DARABONBA_PTR_GET_DEFAULT(accountName_, "") };
      inline Accounts& setAccountName(string accountName) { DARABONBA_PTR_SET_VALUE(accountName_, accountName) };


      // accountPasswordValidTime Field Functions 
      bool hasAccountPasswordValidTime() const { return this->accountPasswordValidTime_ != nullptr;};
      void deleteAccountPasswordValidTime() { this->accountPasswordValidTime_ = nullptr;};
      inline string getAccountPasswordValidTime() const { DARABONBA_PTR_GET_DEFAULT(accountPasswordValidTime_, "") };
      inline Accounts& setAccountPasswordValidTime(string accountPasswordValidTime) { DARABONBA_PTR_SET_VALUE(accountPasswordValidTime_, accountPasswordValidTime) };


      // accountStatus Field Functions 
      bool hasAccountStatus() const { return this->accountStatus_ != nullptr;};
      void deleteAccountStatus() { this->accountStatus_ = nullptr;};
      inline string getAccountStatus() const { DARABONBA_PTR_GET_DEFAULT(accountStatus_, "") };
      inline Accounts& setAccountStatus(string accountStatus) { DARABONBA_PTR_SET_VALUE(accountStatus_, accountStatus) };


      // accountType Field Functions 
      bool hasAccountType() const { return this->accountType_ != nullptr;};
      void deleteAccountType() { this->accountType_ = nullptr;};
      inline string getAccountType() const { DARABONBA_PTR_GET_DEFAULT(accountType_, "") };
      inline Accounts& setAccountType(string accountType) { DARABONBA_PTR_SET_VALUE(accountType_, accountType) };


      // databasePrivileges Field Functions 
      bool hasDatabasePrivileges() const { return this->databasePrivileges_ != nullptr;};
      void deleteDatabasePrivileges() { this->databasePrivileges_ = nullptr;};
      inline const vector<Accounts::DatabasePrivileges> & getDatabasePrivileges() const { DARABONBA_PTR_GET_CONST(databasePrivileges_, vector<Accounts::DatabasePrivileges>) };
      inline vector<Accounts::DatabasePrivileges> getDatabasePrivileges() { DARABONBA_PTR_GET(databasePrivileges_, vector<Accounts::DatabasePrivileges>) };
      inline Accounts& setDatabasePrivileges(const vector<Accounts::DatabasePrivileges> & databasePrivileges) { DARABONBA_PTR_SET_VALUE(databasePrivileges_, databasePrivileges) };
      inline Accounts& setDatabasePrivileges(vector<Accounts::DatabasePrivileges> && databasePrivileges) { DARABONBA_PTR_SET_RVALUE(databasePrivileges_, databasePrivileges) };


    protected:
      // The description of the account.
      shared_ptr<string> accountDescription_ {};
      // The lock status of the account. Valid values:
      // 
      // - UnLock: The account is unlocked.
      // 
      // - Lock: The account is locked.
      shared_ptr<string> accountLockState_ {};
      // The name of the account.
      shared_ptr<string> accountName_ {};
      // The password validity period of the account. A value of `undefined` indicates that no validity period is set, `infinity` indicates that the password never expires, and `-infinity` indicates that the password has expired. If a specific expiration time is set, a UTC time string in ISO 8601 format (`YYYY-MM-DDThh:mm:ssZ`) is returned instead of a timestamp.
      shared_ptr<string> accountPasswordValidTime_ {};
      // The status of the account. Valid values:
      // 
      // Creating: The account is being created.
      // 
      // Available: The account is available.
      // 
      // Deleting: The account is being deleted.
      shared_ptr<string> accountStatus_ {};
      // The type of the account. Valid values:
      // 
      // - Normal: standard account.
      // 
      // - Super: privileged account.
      // 
      // - ReadOnly: global read-only account.
      shared_ptr<string> accountType_ {};
      // The details of the database permissions granted to the account.
      shared_ptr<vector<Accounts::DatabasePrivileges>> databasePrivileges_ {};
    };

    virtual bool empty() const override { return this->accounts_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->pageNumber_ == nullptr && this->pageRecordCount_ == nullptr && this->requestId_ == nullptr; };
    // accounts Field Functions 
    bool hasAccounts() const { return this->accounts_ != nullptr;};
    void deleteAccounts() { this->accounts_ = nullptr;};
    inline const vector<DescribeAccountsZonalResponseBody::Accounts> & getAccounts() const { DARABONBA_PTR_GET_CONST(accounts_, vector<DescribeAccountsZonalResponseBody::Accounts>) };
    inline vector<DescribeAccountsZonalResponseBody::Accounts> getAccounts() { DARABONBA_PTR_GET(accounts_, vector<DescribeAccountsZonalResponseBody::Accounts>) };
    inline DescribeAccountsZonalResponseBody& setAccounts(const vector<DescribeAccountsZonalResponseBody::Accounts> & accounts) { DARABONBA_PTR_SET_VALUE(accounts_, accounts) };
    inline DescribeAccountsZonalResponseBody& setAccounts(vector<DescribeAccountsZonalResponseBody::Accounts> && accounts) { DARABONBA_PTR_SET_RVALUE(accounts_, accounts) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline DescribeAccountsZonalResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeAccountsZonalResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeAccountsZonalResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageRecordCount Field Functions 
    bool hasPageRecordCount() const { return this->pageRecordCount_ != nullptr;};
    void deletePageRecordCount() { this->pageRecordCount_ = nullptr;};
    inline int32_t getPageRecordCount() const { DARABONBA_PTR_GET_DEFAULT(pageRecordCount_, 0) };
    inline DescribeAccountsZonalResponseBody& setPageRecordCount(int32_t pageRecordCount) { DARABONBA_PTR_SET_VALUE(pageRecordCount_, pageRecordCount) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeAccountsZonalResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The details of the account information.
    shared_ptr<vector<DescribeAccountsZonalResponseBody::Accounts>> accounts_ {};
    // The maximum number of entries to return for this request.
    shared_ptr<int32_t> maxResults_ {};
    // The query token. Set the value to the NextToken value returned from the previous API call. If no subsequent query is required, do not specify this parameter.
    shared_ptr<string> nextToken_ {};
    // The page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries returned on the current page.
    shared_ptr<int32_t> pageRecordCount_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
