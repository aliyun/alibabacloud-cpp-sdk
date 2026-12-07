// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEUSERSBASICINFOBYWYIDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEUSERSBASICINFOBYWYIDRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class DescribeUsersBasicInfoByWyIdResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeUsersBasicInfoByWyIdResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(UsersBasicInfo, usersBasicInfo_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeUsersBasicInfoByWyIdResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(UsersBasicInfo, usersBasicInfo_);
    };
    DescribeUsersBasicInfoByWyIdResponseBody() = default ;
    DescribeUsersBasicInfoByWyIdResponseBody(const DescribeUsersBasicInfoByWyIdResponseBody &) = default ;
    DescribeUsersBasicInfoByWyIdResponseBody(DescribeUsersBasicInfoByWyIdResponseBody &&) = default ;
    DescribeUsersBasicInfoByWyIdResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeUsersBasicInfoByWyIdResponseBody() = default ;
    DescribeUsersBasicInfoByWyIdResponseBody& operator=(const DescribeUsersBasicInfoByWyIdResponseBody &) = default ;
    DescribeUsersBasicInfoByWyIdResponseBody& operator=(DescribeUsersBasicInfoByWyIdResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class UsersBasicInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const UsersBasicInfo& obj) { 
        DARABONBA_PTR_TO_JSON(AccountType, accountType_);
        DARABONBA_PTR_TO_JSON(AliUid, aliUid_);
        DARABONBA_PTR_TO_JSON(DomainName, domainName_);
        DARABONBA_PTR_TO_JSON(EndUserId, endUserId_);
        DARABONBA_PTR_TO_JSON(WyId, wyId_);
      };
      friend void from_json(const Darabonba::Json& j, UsersBasicInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(AccountType, accountType_);
        DARABONBA_PTR_FROM_JSON(AliUid, aliUid_);
        DARABONBA_PTR_FROM_JSON(DomainName, domainName_);
        DARABONBA_PTR_FROM_JSON(EndUserId, endUserId_);
        DARABONBA_PTR_FROM_JSON(WyId, wyId_);
      };
      UsersBasicInfo() = default ;
      UsersBasicInfo(const UsersBasicInfo &) = default ;
      UsersBasicInfo(UsersBasicInfo &&) = default ;
      UsersBasicInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~UsersBasicInfo() = default ;
      UsersBasicInfo& operator=(const UsersBasicInfo &) = default ;
      UsersBasicInfo& operator=(UsersBasicInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->accountType_ == nullptr
        && this->aliUid_ == nullptr && this->domainName_ == nullptr && this->endUserId_ == nullptr && this->wyId_ == nullptr; };
      // accountType Field Functions 
      bool hasAccountType() const { return this->accountType_ != nullptr;};
      void deleteAccountType() { this->accountType_ = nullptr;};
      inline string getAccountType() const { DARABONBA_PTR_GET_DEFAULT(accountType_, "") };
      inline UsersBasicInfo& setAccountType(string accountType) { DARABONBA_PTR_SET_VALUE(accountType_, accountType) };


      // aliUid Field Functions 
      bool hasAliUid() const { return this->aliUid_ != nullptr;};
      void deleteAliUid() { this->aliUid_ = nullptr;};
      inline int64_t getAliUid() const { DARABONBA_PTR_GET_DEFAULT(aliUid_, 0L) };
      inline UsersBasicInfo& setAliUid(int64_t aliUid) { DARABONBA_PTR_SET_VALUE(aliUid_, aliUid) };


      // domainName Field Functions 
      bool hasDomainName() const { return this->domainName_ != nullptr;};
      void deleteDomainName() { this->domainName_ = nullptr;};
      inline string getDomainName() const { DARABONBA_PTR_GET_DEFAULT(domainName_, "") };
      inline UsersBasicInfo& setDomainName(string domainName) { DARABONBA_PTR_SET_VALUE(domainName_, domainName) };


      // endUserId Field Functions 
      bool hasEndUserId() const { return this->endUserId_ != nullptr;};
      void deleteEndUserId() { this->endUserId_ = nullptr;};
      inline string getEndUserId() const { DARABONBA_PTR_GET_DEFAULT(endUserId_, "") };
      inline UsersBasicInfo& setEndUserId(string endUserId) { DARABONBA_PTR_SET_VALUE(endUserId_, endUserId) };


      // wyId Field Functions 
      bool hasWyId() const { return this->wyId_ != nullptr;};
      void deleteWyId() { this->wyId_ = nullptr;};
      inline string getWyId() const { DARABONBA_PTR_GET_DEFAULT(wyId_, "") };
      inline UsersBasicInfo& setWyId(string wyId) { DARABONBA_PTR_SET_VALUE(wyId_, wyId) };


    protected:
      // The account type of the user.
      shared_ptr<string> accountType_ {};
      // The Alibaba Cloud account ID to which the account belongs.
      shared_ptr<int64_t> aliUid_ {};
      // The domain name.
      shared_ptr<string> domainName_ {};
      // The username of the Wuying account.
      shared_ptr<string> endUserId_ {};
      // The globally unique ID of the Wuying account.
      shared_ptr<string> wyId_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->usersBasicInfo_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeUsersBasicInfoByWyIdResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // usersBasicInfo Field Functions 
    bool hasUsersBasicInfo() const { return this->usersBasicInfo_ != nullptr;};
    void deleteUsersBasicInfo() { this->usersBasicInfo_ = nullptr;};
    inline const vector<DescribeUsersBasicInfoByWyIdResponseBody::UsersBasicInfo> & getUsersBasicInfo() const { DARABONBA_PTR_GET_CONST(usersBasicInfo_, vector<DescribeUsersBasicInfoByWyIdResponseBody::UsersBasicInfo>) };
    inline vector<DescribeUsersBasicInfoByWyIdResponseBody::UsersBasicInfo> getUsersBasicInfo() { DARABONBA_PTR_GET(usersBasicInfo_, vector<DescribeUsersBasicInfoByWyIdResponseBody::UsersBasicInfo>) };
    inline DescribeUsersBasicInfoByWyIdResponseBody& setUsersBasicInfo(const vector<DescribeUsersBasicInfoByWyIdResponseBody::UsersBasicInfo> & usersBasicInfo) { DARABONBA_PTR_SET_VALUE(usersBasicInfo_, usersBasicInfo) };
    inline DescribeUsersBasicInfoByWyIdResponseBody& setUsersBasicInfo(vector<DescribeUsersBasicInfoByWyIdResponseBody::UsersBasicInfo> && usersBasicInfo) { DARABONBA_PTR_SET_RVALUE(usersBasicInfo_, usersBasicInfo) };


  protected:
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The list of basic user information.
    shared_ptr<vector<DescribeUsersBasicInfoByWyIdResponseBody::UsersBasicInfo>> usersBasicInfo_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
