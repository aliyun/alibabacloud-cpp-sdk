// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDATABASEACCESSPOINTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTDATABASEACCESSPOINTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
namespace Models
{
  class ListDatabaseAccessPointResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDatabaseAccessPointResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Count, count_);
      DARABONBA_PTR_TO_JSON(DbInstanceAccessPointList, dbInstanceAccessPointList_);
      DARABONBA_PTR_TO_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListDatabaseAccessPointResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Count, count_);
      DARABONBA_PTR_FROM_JSON(DbInstanceAccessPointList, dbInstanceAccessPointList_);
      DARABONBA_PTR_FROM_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListDatabaseAccessPointResponseBody() = default ;
    ListDatabaseAccessPointResponseBody(const ListDatabaseAccessPointResponseBody &) = default ;
    ListDatabaseAccessPointResponseBody(ListDatabaseAccessPointResponseBody &&) = default ;
    ListDatabaseAccessPointResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDatabaseAccessPointResponseBody() = default ;
    ListDatabaseAccessPointResponseBody& operator=(const ListDatabaseAccessPointResponseBody &) = default ;
    ListDatabaseAccessPointResponseBody& operator=(ListDatabaseAccessPointResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DbInstanceAccessPointList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DbInstanceAccessPointList& obj) { 
        DARABONBA_PTR_TO_JSON(AccessAddr, accessAddr_);
        DARABONBA_PTR_TO_JSON(AccessPort, accessPort_);
        DARABONBA_PTR_TO_JSON(DbInstanceId, dbInstanceId_);
        DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_TO_JSON(RouterId, routerId_);
        DARABONBA_PTR_TO_JSON(VpcAzoneId, vpcAzoneId_);
        DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
        DARABONBA_PTR_TO_JSON(VswitchId, vswitchId_);
      };
      friend void from_json(const Darabonba::Json& j, DbInstanceAccessPointList& obj) { 
        DARABONBA_PTR_FROM_JSON(AccessAddr, accessAddr_);
        DARABONBA_PTR_FROM_JSON(AccessPort, accessPort_);
        DARABONBA_PTR_FROM_JSON(DbInstanceId, dbInstanceId_);
        DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_FROM_JSON(RouterId, routerId_);
        DARABONBA_PTR_FROM_JSON(VpcAzoneId, vpcAzoneId_);
        DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
        DARABONBA_PTR_FROM_JSON(VswitchId, vswitchId_);
      };
      DbInstanceAccessPointList() = default ;
      DbInstanceAccessPointList(const DbInstanceAccessPointList &) = default ;
      DbInstanceAccessPointList(DbInstanceAccessPointList &&) = default ;
      DbInstanceAccessPointList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DbInstanceAccessPointList() = default ;
      DbInstanceAccessPointList& operator=(const DbInstanceAccessPointList &) = default ;
      DbInstanceAccessPointList& operator=(DbInstanceAccessPointList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->accessAddr_ == nullptr
        && this->accessPort_ == nullptr && this->dbInstanceId_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->routerId_ == nullptr
        && this->vpcAzoneId_ == nullptr && this->vpcId_ == nullptr && this->vswitchId_ == nullptr; };
      // accessAddr Field Functions 
      bool hasAccessAddr() const { return this->accessAddr_ != nullptr;};
      void deleteAccessAddr() { this->accessAddr_ = nullptr;};
      inline string getAccessAddr() const { DARABONBA_PTR_GET_DEFAULT(accessAddr_, "") };
      inline DbInstanceAccessPointList& setAccessAddr(string accessAddr) { DARABONBA_PTR_SET_VALUE(accessAddr_, accessAddr) };


      // accessPort Field Functions 
      bool hasAccessPort() const { return this->accessPort_ != nullptr;};
      void deleteAccessPort() { this->accessPort_ = nullptr;};
      inline int32_t getAccessPort() const { DARABONBA_PTR_GET_DEFAULT(accessPort_, 0) };
      inline DbInstanceAccessPointList& setAccessPort(int32_t accessPort) { DARABONBA_PTR_SET_VALUE(accessPort_, accessPort) };


      // dbInstanceId Field Functions 
      bool hasDbInstanceId() const { return this->dbInstanceId_ != nullptr;};
      void deleteDbInstanceId() { this->dbInstanceId_ = nullptr;};
      inline string getDbInstanceId() const { DARABONBA_PTR_GET_DEFAULT(dbInstanceId_, "") };
      inline DbInstanceAccessPointList& setDbInstanceId(string dbInstanceId) { DARABONBA_PTR_SET_VALUE(dbInstanceId_, dbInstanceId) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
      inline DbInstanceAccessPointList& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // gmtModified Field Functions 
      bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
      void deleteGmtModified() { this->gmtModified_ = nullptr;};
      inline int64_t getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, 0L) };
      inline DbInstanceAccessPointList& setGmtModified(int64_t gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


      // routerId Field Functions 
      bool hasRouterId() const { return this->routerId_ != nullptr;};
      void deleteRouterId() { this->routerId_ = nullptr;};
      inline string getRouterId() const { DARABONBA_PTR_GET_DEFAULT(routerId_, "") };
      inline DbInstanceAccessPointList& setRouterId(string routerId) { DARABONBA_PTR_SET_VALUE(routerId_, routerId) };


      // vpcAzoneId Field Functions 
      bool hasVpcAzoneId() const { return this->vpcAzoneId_ != nullptr;};
      void deleteVpcAzoneId() { this->vpcAzoneId_ = nullptr;};
      inline string getVpcAzoneId() const { DARABONBA_PTR_GET_DEFAULT(vpcAzoneId_, "") };
      inline DbInstanceAccessPointList& setVpcAzoneId(string vpcAzoneId) { DARABONBA_PTR_SET_VALUE(vpcAzoneId_, vpcAzoneId) };


      // vpcId Field Functions 
      bool hasVpcId() const { return this->vpcId_ != nullptr;};
      void deleteVpcId() { this->vpcId_ = nullptr;};
      inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
      inline DbInstanceAccessPointList& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      // vswitchId Field Functions 
      bool hasVswitchId() const { return this->vswitchId_ != nullptr;};
      void deleteVswitchId() { this->vswitchId_ = nullptr;};
      inline string getVswitchId() const { DARABONBA_PTR_GET_DEFAULT(vswitchId_, "") };
      inline DbInstanceAccessPointList& setVswitchId(string vswitchId) { DARABONBA_PTR_SET_VALUE(vswitchId_, vswitchId) };


    protected:
      // The IP address of the access point.
      shared_ptr<string> accessAddr_ {};
      // The port of the access point.
      shared_ptr<int32_t> accessPort_ {};
      // The database instance ID.
      shared_ptr<string> dbInstanceId_ {};
      // The time when the gateway was created. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> gmtCreate_ {};
      // The modification time. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> gmtModified_ {};
      // The gateway ID.
      shared_ptr<string> routerId_ {};
      // The zone ID of the access point.
      shared_ptr<string> vpcAzoneId_ {};
      // The ID of the VPC where the access point is located.
      shared_ptr<string> vpcId_ {};
      // The ID of the vSwitch where the access point is located.
      shared_ptr<string> vswitchId_ {};
    };

    class AccessDeniedDetail : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AccessDeniedDetail& obj) { 
        DARABONBA_PTR_TO_JSON(AuthAction, authAction_);
        DARABONBA_PTR_TO_JSON(AuthPrincipalDisplayName, authPrincipalDisplayName_);
        DARABONBA_PTR_TO_JSON(AuthPrincipalOwnerId, authPrincipalOwnerId_);
        DARABONBA_PTR_TO_JSON(AuthPrincipalType, authPrincipalType_);
        DARABONBA_PTR_TO_JSON(EncodedDiagnosticMessage, encodedDiagnosticMessage_);
        DARABONBA_PTR_TO_JSON(NoPermissionType, noPermissionType_);
        DARABONBA_PTR_TO_JSON(PolicyType, policyType_);
      };
      friend void from_json(const Darabonba::Json& j, AccessDeniedDetail& obj) { 
        DARABONBA_PTR_FROM_JSON(AuthAction, authAction_);
        DARABONBA_PTR_FROM_JSON(AuthPrincipalDisplayName, authPrincipalDisplayName_);
        DARABONBA_PTR_FROM_JSON(AuthPrincipalOwnerId, authPrincipalOwnerId_);
        DARABONBA_PTR_FROM_JSON(AuthPrincipalType, authPrincipalType_);
        DARABONBA_PTR_FROM_JSON(EncodedDiagnosticMessage, encodedDiagnosticMessage_);
        DARABONBA_PTR_FROM_JSON(NoPermissionType, noPermissionType_);
        DARABONBA_PTR_FROM_JSON(PolicyType, policyType_);
      };
      AccessDeniedDetail() = default ;
      AccessDeniedDetail(const AccessDeniedDetail &) = default ;
      AccessDeniedDetail(AccessDeniedDetail &&) = default ;
      AccessDeniedDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AccessDeniedDetail() = default ;
      AccessDeniedDetail& operator=(const AccessDeniedDetail &) = default ;
      AccessDeniedDetail& operator=(AccessDeniedDetail &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->authAction_ == nullptr
        && this->authPrincipalDisplayName_ == nullptr && this->authPrincipalOwnerId_ == nullptr && this->authPrincipalType_ == nullptr && this->encodedDiagnosticMessage_ == nullptr && this->noPermissionType_ == nullptr
        && this->policyType_ == nullptr; };
      // authAction Field Functions 
      bool hasAuthAction() const { return this->authAction_ != nullptr;};
      void deleteAuthAction() { this->authAction_ = nullptr;};
      inline string getAuthAction() const { DARABONBA_PTR_GET_DEFAULT(authAction_, "") };
      inline AccessDeniedDetail& setAuthAction(string authAction) { DARABONBA_PTR_SET_VALUE(authAction_, authAction) };


      // authPrincipalDisplayName Field Functions 
      bool hasAuthPrincipalDisplayName() const { return this->authPrincipalDisplayName_ != nullptr;};
      void deleteAuthPrincipalDisplayName() { this->authPrincipalDisplayName_ = nullptr;};
      inline string getAuthPrincipalDisplayName() const { DARABONBA_PTR_GET_DEFAULT(authPrincipalDisplayName_, "") };
      inline AccessDeniedDetail& setAuthPrincipalDisplayName(string authPrincipalDisplayName) { DARABONBA_PTR_SET_VALUE(authPrincipalDisplayName_, authPrincipalDisplayName) };


      // authPrincipalOwnerId Field Functions 
      bool hasAuthPrincipalOwnerId() const { return this->authPrincipalOwnerId_ != nullptr;};
      void deleteAuthPrincipalOwnerId() { this->authPrincipalOwnerId_ = nullptr;};
      inline string getAuthPrincipalOwnerId() const { DARABONBA_PTR_GET_DEFAULT(authPrincipalOwnerId_, "") };
      inline AccessDeniedDetail& setAuthPrincipalOwnerId(string authPrincipalOwnerId) { DARABONBA_PTR_SET_VALUE(authPrincipalOwnerId_, authPrincipalOwnerId) };


      // authPrincipalType Field Functions 
      bool hasAuthPrincipalType() const { return this->authPrincipalType_ != nullptr;};
      void deleteAuthPrincipalType() { this->authPrincipalType_ = nullptr;};
      inline string getAuthPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(authPrincipalType_, "") };
      inline AccessDeniedDetail& setAuthPrincipalType(string authPrincipalType) { DARABONBA_PTR_SET_VALUE(authPrincipalType_, authPrincipalType) };


      // encodedDiagnosticMessage Field Functions 
      bool hasEncodedDiagnosticMessage() const { return this->encodedDiagnosticMessage_ != nullptr;};
      void deleteEncodedDiagnosticMessage() { this->encodedDiagnosticMessage_ = nullptr;};
      inline string getEncodedDiagnosticMessage() const { DARABONBA_PTR_GET_DEFAULT(encodedDiagnosticMessage_, "") };
      inline AccessDeniedDetail& setEncodedDiagnosticMessage(string encodedDiagnosticMessage) { DARABONBA_PTR_SET_VALUE(encodedDiagnosticMessage_, encodedDiagnosticMessage) };


      // noPermissionType Field Functions 
      bool hasNoPermissionType() const { return this->noPermissionType_ != nullptr;};
      void deleteNoPermissionType() { this->noPermissionType_ = nullptr;};
      inline string getNoPermissionType() const { DARABONBA_PTR_GET_DEFAULT(noPermissionType_, "") };
      inline AccessDeniedDetail& setNoPermissionType(string noPermissionType) { DARABONBA_PTR_SET_VALUE(noPermissionType_, noPermissionType) };


      // policyType Field Functions 
      bool hasPolicyType() const { return this->policyType_ != nullptr;};
      void deletePolicyType() { this->policyType_ = nullptr;};
      inline string getPolicyType() const { DARABONBA_PTR_GET_DEFAULT(policyType_, "") };
      inline AccessDeniedDetail& setPolicyType(string policyType) { DARABONBA_PTR_SET_VALUE(policyType_, policyType) };


    protected:
      // The name of the API operation.
      shared_ptr<string> authAction_ {};
      // The identity used for authentication in the request.
      shared_ptr<string> authPrincipalDisplayName_ {};
      // The ID of the principal owner.
      shared_ptr<string> authPrincipalOwnerId_ {};
      // The principal type.
      shared_ptr<string> authPrincipalType_ {};
      // The encoded complete diagnostic information.
      shared_ptr<string> encodedDiagnosticMessage_ {};
      // The cause of the authentication failure.
      shared_ptr<string> noPermissionType_ {};
      // The type of the policy that caused the authentication failure.
      shared_ptr<string> policyType_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->count_ == nullptr && this->dbInstanceAccessPointList_ == nullptr && this->errorMsg_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline const ListDatabaseAccessPointResponseBody::AccessDeniedDetail & getAccessDeniedDetail() const { DARABONBA_PTR_GET_CONST(accessDeniedDetail_, ListDatabaseAccessPointResponseBody::AccessDeniedDetail) };
    inline ListDatabaseAccessPointResponseBody::AccessDeniedDetail getAccessDeniedDetail() { DARABONBA_PTR_GET(accessDeniedDetail_, ListDatabaseAccessPointResponseBody::AccessDeniedDetail) };
    inline ListDatabaseAccessPointResponseBody& setAccessDeniedDetail(const ListDatabaseAccessPointResponseBody::AccessDeniedDetail & accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };
    inline ListDatabaseAccessPointResponseBody& setAccessDeniedDetail(ListDatabaseAccessPointResponseBody::AccessDeniedDetail && accessDeniedDetail) { DARABONBA_PTR_SET_RVALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListDatabaseAccessPointResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // count Field Functions 
    bool hasCount() const { return this->count_ != nullptr;};
    void deleteCount() { this->count_ = nullptr;};
    inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
    inline ListDatabaseAccessPointResponseBody& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


    // dbInstanceAccessPointList Field Functions 
    bool hasDbInstanceAccessPointList() const { return this->dbInstanceAccessPointList_ != nullptr;};
    void deleteDbInstanceAccessPointList() { this->dbInstanceAccessPointList_ = nullptr;};
    inline const vector<ListDatabaseAccessPointResponseBody::DbInstanceAccessPointList> & getDbInstanceAccessPointList() const { DARABONBA_PTR_GET_CONST(dbInstanceAccessPointList_, vector<ListDatabaseAccessPointResponseBody::DbInstanceAccessPointList>) };
    inline vector<ListDatabaseAccessPointResponseBody::DbInstanceAccessPointList> getDbInstanceAccessPointList() { DARABONBA_PTR_GET(dbInstanceAccessPointList_, vector<ListDatabaseAccessPointResponseBody::DbInstanceAccessPointList>) };
    inline ListDatabaseAccessPointResponseBody& setDbInstanceAccessPointList(const vector<ListDatabaseAccessPointResponseBody::DbInstanceAccessPointList> & dbInstanceAccessPointList) { DARABONBA_PTR_SET_VALUE(dbInstanceAccessPointList_, dbInstanceAccessPointList) };
    inline ListDatabaseAccessPointResponseBody& setDbInstanceAccessPointList(vector<ListDatabaseAccessPointResponseBody::DbInstanceAccessPointList> && dbInstanceAccessPointList) { DARABONBA_PTR_SET_RVALUE(dbInstanceAccessPointList_, dbInstanceAccessPointList) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListDatabaseAccessPointResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListDatabaseAccessPointResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline string getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, "") };
    inline ListDatabaseAccessPointResponseBody& setSuccess(string success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The access denial details.
    shared_ptr<ListDatabaseAccessPointResponseBody::AccessDeniedDetail> accessDeniedDetail_ {};
    // The response code.
    shared_ptr<string> code_ {};
    // The total number of entries.
    shared_ptr<int32_t> count_ {};
    // The list of database access points.
    shared_ptr<vector<ListDatabaseAccessPointResponseBody::DbInstanceAccessPointList>> dbInstanceAccessPointList_ {};
    // The error message.
    shared_ptr<string> errorMsg_ {};
    // The request ID, which is used to locate logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. Valid values:
    // - **true**: The request is successful.                                
    // - **false**: The request fails.
    shared_ptr<string> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsDg20230914
#endif
