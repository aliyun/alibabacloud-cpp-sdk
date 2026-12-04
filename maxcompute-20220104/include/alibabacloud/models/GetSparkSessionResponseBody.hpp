// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSPARKSESSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSPARKSESSIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetSparkSessionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSparkSessionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSparkSessionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetSparkSessionResponseBody() = default ;
    GetSparkSessionResponseBody(const GetSparkSessionResponseBody &) = default ;
    GetSparkSessionResponseBody(GetSparkSessionResponseBody &&) = default ;
    GetSparkSessionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSparkSessionResponseBody() = default ;
    GetSparkSessionResponseBody& operator=(const GetSparkSessionResponseBody &) = default ;
    GetSparkSessionResponseBody& operator=(GetSparkSessionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(cluster, cluster_);
        DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
        DARABONBA_PTR_TO_JSON(gmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(gmtModified, gmtModified_);
        DARABONBA_PTR_TO_JSON(livyAccessToken, livyAccessToken_);
        DARABONBA_PTR_TO_JSON(livyConfig, livyConfig_);
        DARABONBA_PTR_TO_JSON(livyInstId, livyInstId_);
        DARABONBA_PTR_TO_JSON(livyName, livyName_);
        DARABONBA_PTR_TO_JSON(livyQuotaNickName, livyQuotaNickName_);
        DARABONBA_PTR_TO_JSON(livyStatus, livyStatus_);
        DARABONBA_PTR_TO_JSON(projectName, projectName_);
        DARABONBA_PTR_TO_JSON(sparkConfig, sparkConfig_);
        DARABONBA_PTR_TO_JSON(sparkId, sparkId_);
        DARABONBA_PTR_TO_JSON(sparkKind, sparkKind_);
        DARABONBA_PTR_TO_JSON(sparkState, sparkState_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
        DARABONBA_PTR_TO_JSON(ticketId, ticketId_);
        DARABONBA_PTR_TO_JSON(userId, userId_);
        DARABONBA_PTR_TO_JSON(userType, userType_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(cluster, cluster_);
        DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
        DARABONBA_PTR_FROM_JSON(gmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(gmtModified, gmtModified_);
        DARABONBA_PTR_FROM_JSON(livyAccessToken, livyAccessToken_);
        DARABONBA_PTR_FROM_JSON(livyConfig, livyConfig_);
        DARABONBA_PTR_FROM_JSON(livyInstId, livyInstId_);
        DARABONBA_PTR_FROM_JSON(livyName, livyName_);
        DARABONBA_PTR_FROM_JSON(livyQuotaNickName, livyQuotaNickName_);
        DARABONBA_PTR_FROM_JSON(livyStatus, livyStatus_);
        DARABONBA_PTR_FROM_JSON(projectName, projectName_);
        DARABONBA_PTR_FROM_JSON(sparkConfig, sparkConfig_);
        DARABONBA_PTR_FROM_JSON(sparkId, sparkId_);
        DARABONBA_PTR_FROM_JSON(sparkKind, sparkKind_);
        DARABONBA_PTR_FROM_JSON(sparkState, sparkState_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
        DARABONBA_PTR_FROM_JSON(ticketId, ticketId_);
        DARABONBA_PTR_FROM_JSON(userId, userId_);
        DARABONBA_PTR_FROM_JSON(userType, userType_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cluster_ == nullptr
        && this->errorMsg_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->livyAccessToken_ == nullptr && this->livyConfig_ == nullptr
        && this->livyInstId_ == nullptr && this->livyName_ == nullptr && this->livyQuotaNickName_ == nullptr && this->livyStatus_ == nullptr && this->projectName_ == nullptr
        && this->sparkConfig_ == nullptr && this->sparkId_ == nullptr && this->sparkKind_ == nullptr && this->sparkState_ == nullptr && this->status_ == nullptr
        && this->tenantId_ == nullptr && this->ticketId_ == nullptr && this->userId_ == nullptr && this->userType_ == nullptr; };
      // cluster Field Functions 
      bool hasCluster() const { return this->cluster_ != nullptr;};
      void deleteCluster() { this->cluster_ = nullptr;};
      inline string getCluster() const { DARABONBA_PTR_GET_DEFAULT(cluster_, "") };
      inline Data& setCluster(string cluster) { DARABONBA_PTR_SET_VALUE(cluster_, cluster) };


      // errorMsg Field Functions 
      bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
      void deleteErrorMsg() { this->errorMsg_ = nullptr;};
      inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
      inline Data& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
      inline Data& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // gmtModified Field Functions 
      bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
      void deleteGmtModified() { this->gmtModified_ = nullptr;};
      inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
      inline Data& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


      // livyAccessToken Field Functions 
      bool hasLivyAccessToken() const { return this->livyAccessToken_ != nullptr;};
      void deleteLivyAccessToken() { this->livyAccessToken_ = nullptr;};
      inline string getLivyAccessToken() const { DARABONBA_PTR_GET_DEFAULT(livyAccessToken_, "") };
      inline Data& setLivyAccessToken(string livyAccessToken) { DARABONBA_PTR_SET_VALUE(livyAccessToken_, livyAccessToken) };


      // livyConfig Field Functions 
      bool hasLivyConfig() const { return this->livyConfig_ != nullptr;};
      void deleteLivyConfig() { this->livyConfig_ = nullptr;};
      inline string getLivyConfig() const { DARABONBA_PTR_GET_DEFAULT(livyConfig_, "") };
      inline Data& setLivyConfig(string livyConfig) { DARABONBA_PTR_SET_VALUE(livyConfig_, livyConfig) };


      // livyInstId Field Functions 
      bool hasLivyInstId() const { return this->livyInstId_ != nullptr;};
      void deleteLivyInstId() { this->livyInstId_ = nullptr;};
      inline string getLivyInstId() const { DARABONBA_PTR_GET_DEFAULT(livyInstId_, "") };
      inline Data& setLivyInstId(string livyInstId) { DARABONBA_PTR_SET_VALUE(livyInstId_, livyInstId) };


      // livyName Field Functions 
      bool hasLivyName() const { return this->livyName_ != nullptr;};
      void deleteLivyName() { this->livyName_ = nullptr;};
      inline string getLivyName() const { DARABONBA_PTR_GET_DEFAULT(livyName_, "") };
      inline Data& setLivyName(string livyName) { DARABONBA_PTR_SET_VALUE(livyName_, livyName) };


      // livyQuotaNickName Field Functions 
      bool hasLivyQuotaNickName() const { return this->livyQuotaNickName_ != nullptr;};
      void deleteLivyQuotaNickName() { this->livyQuotaNickName_ = nullptr;};
      inline string getLivyQuotaNickName() const { DARABONBA_PTR_GET_DEFAULT(livyQuotaNickName_, "") };
      inline Data& setLivyQuotaNickName(string livyQuotaNickName) { DARABONBA_PTR_SET_VALUE(livyQuotaNickName_, livyQuotaNickName) };


      // livyStatus Field Functions 
      bool hasLivyStatus() const { return this->livyStatus_ != nullptr;};
      void deleteLivyStatus() { this->livyStatus_ = nullptr;};
      inline string getLivyStatus() const { DARABONBA_PTR_GET_DEFAULT(livyStatus_, "") };
      inline Data& setLivyStatus(string livyStatus) { DARABONBA_PTR_SET_VALUE(livyStatus_, livyStatus) };


      // projectName Field Functions 
      bool hasProjectName() const { return this->projectName_ != nullptr;};
      void deleteProjectName() { this->projectName_ = nullptr;};
      inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
      inline Data& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


      // sparkConfig Field Functions 
      bool hasSparkConfig() const { return this->sparkConfig_ != nullptr;};
      void deleteSparkConfig() { this->sparkConfig_ = nullptr;};
      inline string getSparkConfig() const { DARABONBA_PTR_GET_DEFAULT(sparkConfig_, "") };
      inline Data& setSparkConfig(string sparkConfig) { DARABONBA_PTR_SET_VALUE(sparkConfig_, sparkConfig) };


      // sparkId Field Functions 
      bool hasSparkId() const { return this->sparkId_ != nullptr;};
      void deleteSparkId() { this->sparkId_ = nullptr;};
      inline string getSparkId() const { DARABONBA_PTR_GET_DEFAULT(sparkId_, "") };
      inline Data& setSparkId(string sparkId) { DARABONBA_PTR_SET_VALUE(sparkId_, sparkId) };


      // sparkKind Field Functions 
      bool hasSparkKind() const { return this->sparkKind_ != nullptr;};
      void deleteSparkKind() { this->sparkKind_ = nullptr;};
      inline string getSparkKind() const { DARABONBA_PTR_GET_DEFAULT(sparkKind_, "") };
      inline Data& setSparkKind(string sparkKind) { DARABONBA_PTR_SET_VALUE(sparkKind_, sparkKind) };


      // sparkState Field Functions 
      bool hasSparkState() const { return this->sparkState_ != nullptr;};
      void deleteSparkState() { this->sparkState_ = nullptr;};
      inline string getSparkState() const { DARABONBA_PTR_GET_DEFAULT(sparkState_, "") };
      inline Data& setSparkState(string sparkState) { DARABONBA_PTR_SET_VALUE(sparkState_, sparkState) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tenantId Field Functions 
      bool hasTenantId() const { return this->tenantId_ != nullptr;};
      void deleteTenantId() { this->tenantId_ = nullptr;};
      inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
      inline Data& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


      // ticketId Field Functions 
      bool hasTicketId() const { return this->ticketId_ != nullptr;};
      void deleteTicketId() { this->ticketId_ = nullptr;};
      inline string getTicketId() const { DARABONBA_PTR_GET_DEFAULT(ticketId_, "") };
      inline Data& setTicketId(string ticketId) { DARABONBA_PTR_SET_VALUE(ticketId_, ticketId) };


      // userId Field Functions 
      bool hasUserId() const { return this->userId_ != nullptr;};
      void deleteUserId() { this->userId_ = nullptr;};
      inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
      inline Data& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


      // userType Field Functions 
      bool hasUserType() const { return this->userType_ != nullptr;};
      void deleteUserType() { this->userType_ = nullptr;};
      inline string getUserType() const { DARABONBA_PTR_GET_DEFAULT(userType_, "") };
      inline Data& setUserType(string userType) { DARABONBA_PTR_SET_VALUE(userType_, userType) };


    protected:
      // The identifier of the computing cluster that runs the Livy server. This field may be empty if the instance has not been started.
      shared_ptr<string> cluster_ {};
      // The reason recorded when the creation fails.
      shared_ptr<string> errorMsg_ {};
      // The time when the ticket was created.
      shared_ptr<string> gmtCreate_ {};
      // The time when the ticket was last updated.
      shared_ptr<string> gmtModified_ {};
      // The JSON Web Token (JWT) used to access the Livy server. This field may be empty if the server has not generated a token. The example shows a fictitious token.
      shared_ptr<string> livyAccessToken_ {};
      // The Livy server configuration. The value is a JSON object string in which both the key and value of each item are strings.
      shared_ptr<string> livyConfig_ {};
      // The ID of the MaxCompute instance that runs the Livy server. This field may be empty if the instance has not been started.
      shared_ptr<string> livyInstId_ {};
      // The name of the associated Livy server.
      shared_ptr<string> livyName_ {};
      // The name of the MaxCompute computing quota used by the Livy server.
      shared_ptr<string> livyQuotaNickName_ {};
      // The status of the associated Livy server. Valid values:
      // - Waiting: Waiting to start.
      // - Starting: Starting.
      // - Running: Running.
      // - Restarting: Restarting.
      // - Terminating: Terminating.
      // - Terminated: Terminated.
      // - Failed: Failed.
      shared_ptr<string> livyStatus_ {};
      // The name of the MaxCompute project to which the Livy server belongs.
      shared_ptr<string> projectName_ {};
      // The Spark session configuration retrieved from Livy, returned as a JSON object string.
      shared_ptr<string> sparkConfig_ {};
      // The identifier of the Spark session in the associated Livy server. This field may be empty if the session has not been created.
      shared_ptr<string> sparkId_ {};
      // The type of the Spark session retrieved from Livy.
      shared_ptr<string> sparkKind_ {};
      // The running status of the Spark session retrieved from Livy. A value of idle indicates that the session is ready and idle.
      shared_ptr<string> sparkState_ {};
      // The asynchronous creation status. Valid values:
      // - pending: The creation is in progress.
      // - created: The creation is complete.
      // - failed: The creation failed.
      shared_ptr<string> status_ {};
      // The ID of the MaxCompute tenant that submitted the creation request.
      shared_ptr<string> tenantId_ {};
      // The ticket ID of the creation request.
      shared_ptr<string> ticketId_ {};
      // The ID of the user that submitted the creation request.
      shared_ptr<string> userId_ {};
      // The account type of the user to which the Livy server belongs. Valid values:
      // - customer: Alibaba Cloud account.
      // - sub: RAM user.
      // - AssumedRoleUser: STS temporary identity.
      shared_ptr<string> userType_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetSparkSessionResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetSparkSessionResponseBody::Data) };
    inline GetSparkSessionResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetSparkSessionResponseBody::Data) };
    inline GetSparkSessionResponseBody& setData(const GetSparkSessionResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetSparkSessionResponseBody& setData(GetSparkSessionResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetSparkSessionResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetSparkSessionResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetSparkSessionResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSparkSessionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The creation ticket and the retrieved Livy server and Spark session information.
    shared_ptr<GetSparkSessionResponseBody::Data> data_ {};
    // The error code returned if the API request fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned if the API request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the API request.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
