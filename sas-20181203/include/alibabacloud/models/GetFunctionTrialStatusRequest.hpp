// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETFUNCTIONTRIALSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETFUNCTIONTRIALSTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetFunctionTrialStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetFunctionTrialStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FunctionName, functionName_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, GetFunctionTrialStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FunctionName, functionName_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    GetFunctionTrialStatusRequest() = default ;
    GetFunctionTrialStatusRequest(const GetFunctionTrialStatusRequest &) = default ;
    GetFunctionTrialStatusRequest(GetFunctionTrialStatusRequest &&) = default ;
    GetFunctionTrialStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetFunctionTrialStatusRequest() = default ;
    GetFunctionTrialStatusRequest& operator=(const GetFunctionTrialStatusRequest &) = default ;
    GetFunctionTrialStatusRequest& operator=(GetFunctionTrialStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->functionName_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // functionName Field Functions 
    bool hasFunctionName() const { return this->functionName_ != nullptr;};
    void deleteFunctionName() { this->functionName_ = nullptr;};
    inline string getFunctionName() const { DARABONBA_PTR_GET_DEFAULT(functionName_, "") };
    inline GetFunctionTrialStatusRequest& setFunctionName(string functionName) { DARABONBA_PTR_SET_VALUE(functionName_, functionName) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline GetFunctionTrialStatusRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The name of the feature module. Valid values:
    // 
    // - trail_file_detect_api_reward: file detection API trial
    // - trail_honeypot_reward: honeypot trial
    // 
    // > This parameter is required. If it is not provided, the API returns an HTTP 400 error with the error code -101.
    shared_ptr<string> functionName_ {};
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
