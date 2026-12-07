// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSUBSTATUSHISTORYSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSUBSTATUSHISTORYSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetSubStatusHistoryShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSubStatusHistoryShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(accessId, accessId_);
      DARABONBA_PTR_TO_JSON(accessKey, accessKey_);
      DARABONBA_PTR_TO_JSON(authType, authType_);
      DARABONBA_PTR_TO_JSON(extendParams, extendParamsShrink_);
      DARABONBA_PTR_TO_JSON(h, h_);
      DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(projectName, projectName_);
      DARABONBA_PTR_TO_JSON(subkeys, subkeysShrink_);
      DARABONBA_PTR_TO_JSON(token, token_);
      DARABONBA_PTR_TO_JSON(yunKp, yunKp_);
    };
    friend void from_json(const Darabonba::Json& j, GetSubStatusHistoryShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(accessId, accessId_);
      DARABONBA_PTR_FROM_JSON(accessKey, accessKey_);
      DARABONBA_PTR_FROM_JSON(authType, authType_);
      DARABONBA_PTR_FROM_JSON(extendParams, extendParamsShrink_);
      DARABONBA_PTR_FROM_JSON(h, h_);
      DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(projectName, projectName_);
      DARABONBA_PTR_FROM_JSON(subkeys, subkeysShrink_);
      DARABONBA_PTR_FROM_JSON(token, token_);
      DARABONBA_PTR_FROM_JSON(yunKp, yunKp_);
    };
    GetSubStatusHistoryShrinkRequest() = default ;
    GetSubStatusHistoryShrinkRequest(const GetSubStatusHistoryShrinkRequest &) = default ;
    GetSubStatusHistoryShrinkRequest(GetSubStatusHistoryShrinkRequest &&) = default ;
    GetSubStatusHistoryShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSubStatusHistoryShrinkRequest() = default ;
    GetSubStatusHistoryShrinkRequest& operator=(const GetSubStatusHistoryShrinkRequest &) = default ;
    GetSubStatusHistoryShrinkRequest& operator=(GetSubStatusHistoryShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accessId_ == nullptr
        && this->accessKey_ == nullptr && this->authType_ == nullptr && this->extendParamsShrink_ == nullptr && this->h_ == nullptr && this->instanceId_ == nullptr
        && this->projectName_ == nullptr && this->subkeysShrink_ == nullptr && this->token_ == nullptr && this->yunKp_ == nullptr; };
    // accessId Field Functions 
    bool hasAccessId() const { return this->accessId_ != nullptr;};
    void deleteAccessId() { this->accessId_ = nullptr;};
    inline string getAccessId() const { DARABONBA_PTR_GET_DEFAULT(accessId_, "") };
    inline GetSubStatusHistoryShrinkRequest& setAccessId(string accessId) { DARABONBA_PTR_SET_VALUE(accessId_, accessId) };


    // accessKey Field Functions 
    bool hasAccessKey() const { return this->accessKey_ != nullptr;};
    void deleteAccessKey() { this->accessKey_ = nullptr;};
    inline string getAccessKey() const { DARABONBA_PTR_GET_DEFAULT(accessKey_, "") };
    inline GetSubStatusHistoryShrinkRequest& setAccessKey(string accessKey) { DARABONBA_PTR_SET_VALUE(accessKey_, accessKey) };


    // authType Field Functions 
    bool hasAuthType() const { return this->authType_ != nullptr;};
    void deleteAuthType() { this->authType_ = nullptr;};
    inline string getAuthType() const { DARABONBA_PTR_GET_DEFAULT(authType_, "") };
    inline GetSubStatusHistoryShrinkRequest& setAuthType(string authType) { DARABONBA_PTR_SET_VALUE(authType_, authType) };


    // extendParamsShrink Field Functions 
    bool hasExtendParamsShrink() const { return this->extendParamsShrink_ != nullptr;};
    void deleteExtendParamsShrink() { this->extendParamsShrink_ = nullptr;};
    inline string getExtendParamsShrink() const { DARABONBA_PTR_GET_DEFAULT(extendParamsShrink_, "") };
    inline GetSubStatusHistoryShrinkRequest& setExtendParamsShrink(string extendParamsShrink) { DARABONBA_PTR_SET_VALUE(extendParamsShrink_, extendParamsShrink) };


    // h Field Functions 
    bool hasH() const { return this->h_ != nullptr;};
    void deleteH() { this->h_ = nullptr;};
    inline string getH() const { DARABONBA_PTR_GET_DEFAULT(h_, "") };
    inline GetSubStatusHistoryShrinkRequest& setH(string h) { DARABONBA_PTR_SET_VALUE(h_, h) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline GetSubStatusHistoryShrinkRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline GetSubStatusHistoryShrinkRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // subkeysShrink Field Functions 
    bool hasSubkeysShrink() const { return this->subkeysShrink_ != nullptr;};
    void deleteSubkeysShrink() { this->subkeysShrink_ = nullptr;};
    inline string getSubkeysShrink() const { DARABONBA_PTR_GET_DEFAULT(subkeysShrink_, "") };
    inline GetSubStatusHistoryShrinkRequest& setSubkeysShrink(string subkeysShrink) { DARABONBA_PTR_SET_VALUE(subkeysShrink_, subkeysShrink) };


    // token Field Functions 
    bool hasToken() const { return this->token_ != nullptr;};
    void deleteToken() { this->token_ = nullptr;};
    inline string getToken() const { DARABONBA_PTR_GET_DEFAULT(token_, "") };
    inline GetSubStatusHistoryShrinkRequest& setToken(string token) { DARABONBA_PTR_SET_VALUE(token_, token) };


    // yunKp Field Functions 
    bool hasYunKp() const { return this->yunKp_ != nullptr;};
    void deleteYunKp() { this->yunKp_ = nullptr;};
    inline string getYunKp() const { DARABONBA_PTR_GET_DEFAULT(yunKp_, "") };
    inline GetSubStatusHistoryShrinkRequest& setYunKp(string yunKp) { DARABONBA_PTR_SET_VALUE(yunKp_, yunKp) };


  protected:
    // The legacy authentication parameter. You do not need to provide an AccessKey ID in this field for the current operation.
    shared_ptr<string> accessId_ {};
    // The legacy authentication parameter. You do not need to provide an AccessKey secret in this field for the current operation.
    shared_ptr<string> accessKey_ {};
    // The legacy authentication parameter. You can omit this parameter because the current operation uses the request identity to access the job instance.
    shared_ptr<string> authType_ {};
    // The extended query parameters. Use a JSON object in which both keys and values are strings. If you omit this parameter, an empty object is used.
    shared_ptr<string> extendParamsShrink_ {};
    // The MaxCompute service registration endpoint.
    shared_ptr<string> h_ {};
    // The instance ID, which is obtained from the instance path parameter. You can omit this query parameter.
    shared_ptr<string> instanceId_ {};
    // The project name, which is obtained from the project path parameter. You can omit this query parameter.
    shared_ptr<string> projectName_ {};
    // The list of subkeys used by the selected LogView data items. If you omit this parameter, an empty list is used.
    shared_ptr<string> subkeysShrink_ {};
    // The legacy authentication parameter. You do not need to provide a token in this field for the current operation.
    shared_ptr<string> token_ {};
    // The legacy account identifier. You can omit this parameter because the current operation uses the request identity.
    shared_ptr<string> yunKp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
