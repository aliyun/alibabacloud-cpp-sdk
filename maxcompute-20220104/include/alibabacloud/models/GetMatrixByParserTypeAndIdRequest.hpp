// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMATRIXBYPARSERTYPEANDIDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMATRIXBYPARSERTYPEANDIDREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetMatrixByParserTypeAndIdRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMatrixByParserTypeAndIdRequest& obj) { 
      DARABONBA_PTR_TO_JSON(accessId, accessId_);
      DARABONBA_PTR_TO_JSON(accessKey, accessKey_);
      DARABONBA_PTR_TO_JSON(authType, authType_);
      DARABONBA_PTR_TO_JSON(extendParams, extendParams_);
      DARABONBA_PTR_TO_JSON(h, h_);
      DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(projectName, projectName_);
      DARABONBA_PTR_TO_JSON(subkeys, subkeys_);
      DARABONBA_PTR_TO_JSON(token, token_);
      DARABONBA_PTR_TO_JSON(yunKp, yunKp_);
    };
    friend void from_json(const Darabonba::Json& j, GetMatrixByParserTypeAndIdRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(accessId, accessId_);
      DARABONBA_PTR_FROM_JSON(accessKey, accessKey_);
      DARABONBA_PTR_FROM_JSON(authType, authType_);
      DARABONBA_PTR_FROM_JSON(extendParams, extendParams_);
      DARABONBA_PTR_FROM_JSON(h, h_);
      DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(projectName, projectName_);
      DARABONBA_PTR_FROM_JSON(subkeys, subkeys_);
      DARABONBA_PTR_FROM_JSON(token, token_);
      DARABONBA_PTR_FROM_JSON(yunKp, yunKp_);
    };
    GetMatrixByParserTypeAndIdRequest() = default ;
    GetMatrixByParserTypeAndIdRequest(const GetMatrixByParserTypeAndIdRequest &) = default ;
    GetMatrixByParserTypeAndIdRequest(GetMatrixByParserTypeAndIdRequest &&) = default ;
    GetMatrixByParserTypeAndIdRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMatrixByParserTypeAndIdRequest() = default ;
    GetMatrixByParserTypeAndIdRequest& operator=(const GetMatrixByParserTypeAndIdRequest &) = default ;
    GetMatrixByParserTypeAndIdRequest& operator=(GetMatrixByParserTypeAndIdRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accessId_ == nullptr
        && this->accessKey_ == nullptr && this->authType_ == nullptr && this->extendParams_ == nullptr && this->h_ == nullptr && this->instanceId_ == nullptr
        && this->projectName_ == nullptr && this->subkeys_ == nullptr && this->token_ == nullptr && this->yunKp_ == nullptr; };
    // accessId Field Functions 
    bool hasAccessId() const { return this->accessId_ != nullptr;};
    void deleteAccessId() { this->accessId_ = nullptr;};
    inline string getAccessId() const { DARABONBA_PTR_GET_DEFAULT(accessId_, "") };
    inline GetMatrixByParserTypeAndIdRequest& setAccessId(string accessId) { DARABONBA_PTR_SET_VALUE(accessId_, accessId) };


    // accessKey Field Functions 
    bool hasAccessKey() const { return this->accessKey_ != nullptr;};
    void deleteAccessKey() { this->accessKey_ = nullptr;};
    inline string getAccessKey() const { DARABONBA_PTR_GET_DEFAULT(accessKey_, "") };
    inline GetMatrixByParserTypeAndIdRequest& setAccessKey(string accessKey) { DARABONBA_PTR_SET_VALUE(accessKey_, accessKey) };


    // authType Field Functions 
    bool hasAuthType() const { return this->authType_ != nullptr;};
    void deleteAuthType() { this->authType_ = nullptr;};
    inline string getAuthType() const { DARABONBA_PTR_GET_DEFAULT(authType_, "") };
    inline GetMatrixByParserTypeAndIdRequest& setAuthType(string authType) { DARABONBA_PTR_SET_VALUE(authType_, authType) };


    // extendParams Field Functions 
    bool hasExtendParams() const { return this->extendParams_ != nullptr;};
    void deleteExtendParams() { this->extendParams_ = nullptr;};
    inline const map<string, string> & getExtendParams() const { DARABONBA_PTR_GET_CONST(extendParams_, map<string, string>) };
    inline map<string, string> getExtendParams() { DARABONBA_PTR_GET(extendParams_, map<string, string>) };
    inline GetMatrixByParserTypeAndIdRequest& setExtendParams(const map<string, string> & extendParams) { DARABONBA_PTR_SET_VALUE(extendParams_, extendParams) };
    inline GetMatrixByParserTypeAndIdRequest& setExtendParams(map<string, string> && extendParams) { DARABONBA_PTR_SET_RVALUE(extendParams_, extendParams) };


    // h Field Functions 
    bool hasH() const { return this->h_ != nullptr;};
    void deleteH() { this->h_ = nullptr;};
    inline string getH() const { DARABONBA_PTR_GET_DEFAULT(h_, "") };
    inline GetMatrixByParserTypeAndIdRequest& setH(string h) { DARABONBA_PTR_SET_VALUE(h_, h) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline GetMatrixByParserTypeAndIdRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline GetMatrixByParserTypeAndIdRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // subkeys Field Functions 
    bool hasSubkeys() const { return this->subkeys_ != nullptr;};
    void deleteSubkeys() { this->subkeys_ = nullptr;};
    inline const vector<string> & getSubkeys() const { DARABONBA_PTR_GET_CONST(subkeys_, vector<string>) };
    inline vector<string> getSubkeys() { DARABONBA_PTR_GET(subkeys_, vector<string>) };
    inline GetMatrixByParserTypeAndIdRequest& setSubkeys(const vector<string> & subkeys) { DARABONBA_PTR_SET_VALUE(subkeys_, subkeys) };
    inline GetMatrixByParserTypeAndIdRequest& setSubkeys(vector<string> && subkeys) { DARABONBA_PTR_SET_RVALUE(subkeys_, subkeys) };


    // token Field Functions 
    bool hasToken() const { return this->token_ != nullptr;};
    void deleteToken() { this->token_ = nullptr;};
    inline string getToken() const { DARABONBA_PTR_GET_DEFAULT(token_, "") };
    inline GetMatrixByParserTypeAndIdRequest& setToken(string token) { DARABONBA_PTR_SET_VALUE(token_, token) };


    // yunKp Field Functions 
    bool hasYunKp() const { return this->yunKp_ != nullptr;};
    void deleteYunKp() { this->yunKp_ = nullptr;};
    inline string getYunKp() const { DARABONBA_PTR_GET_DEFAULT(yunKp_, "") };
    inline GetMatrixByParserTypeAndIdRequest& setYunKp(string yunKp) { DARABONBA_PTR_SET_VALUE(yunKp_, yunKp) };


  protected:
    // The legacy authentication parameter. You do not need to specify an AccessKey ID in this field for the current operation.
    shared_ptr<string> accessId_ {};
    // The legacy authentication parameter. You do not need to specify an AccessKey secret in this field for the current operation.
    shared_ptr<string> accessKey_ {};
    // The legacy authentication parameter. This parameter is optional because the current operation uses the request identity to access the job instance.
    shared_ptr<string> authType_ {};
    // The extended query parameters. Use a JSON object where both keys and values are strings. If omitted, an empty object is used.
    shared_ptr<map<string, string>> extendParams_ {};
    // The MaxCompute service registration endpoint.
    shared_ptr<string> h_ {};
    // The instance ID. This query parameter is optional because the value is obtained from the instance path parameter.
    shared_ptr<string> instanceId_ {};
    // The project name. This query parameter is optional because the value is obtained from the project path parameter.
    shared_ptr<string> projectName_ {};
    // The list of subkeys used by the selected LogView data item. If omitted, an empty list is used.
    shared_ptr<vector<string>> subkeys_ {};
    // The legacy authentication parameter. You do not need to specify a token in this field for the current operation.
    shared_ptr<string> token_ {};
    // The legacy account identifier. This parameter is optional because the current operation uses the request identity.
    shared_ptr<string> yunKp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
