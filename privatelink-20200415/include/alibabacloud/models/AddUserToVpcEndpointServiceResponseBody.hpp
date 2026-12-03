// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDUSERTOVPCENDPOINTSERVICERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_ADDUSERTOVPCENDPOINTSERVICERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Privatelink20200415
{
namespace Models
{
  class AddUserToVpcEndpointServiceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddUserToVpcEndpointServiceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(userARN, userARN_);
      DARABONBA_PTR_TO_JSON(userId, userId_);
    };
    friend void from_json(const Darabonba::Json& j, AddUserToVpcEndpointServiceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(userARN, userARN_);
      DARABONBA_PTR_FROM_JSON(userId, userId_);
    };
    AddUserToVpcEndpointServiceResponseBody() = default ;
    AddUserToVpcEndpointServiceResponseBody(const AddUserToVpcEndpointServiceResponseBody &) = default ;
    AddUserToVpcEndpointServiceResponseBody(AddUserToVpcEndpointServiceResponseBody &&) = default ;
    AddUserToVpcEndpointServiceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddUserToVpcEndpointServiceResponseBody() = default ;
    AddUserToVpcEndpointServiceResponseBody& operator=(const AddUserToVpcEndpointServiceResponseBody &) = default ;
    AddUserToVpcEndpointServiceResponseBody& operator=(AddUserToVpcEndpointServiceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->userARN_ == nullptr && this->userId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline AddUserToVpcEndpointServiceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // userARN Field Functions 
    bool hasUserARN() const { return this->userARN_ != nullptr;};
    void deleteUserARN() { this->userARN_ = nullptr;};
    inline string getUserARN() const { DARABONBA_PTR_GET_DEFAULT(userARN_, "") };
    inline AddUserToVpcEndpointServiceResponseBody& setUserARN(string userARN) { DARABONBA_PTR_SET_VALUE(userARN_, userARN) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline int64_t getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, 0L) };
    inline AddUserToVpcEndpointServiceResponseBody& setUserId(int64_t userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


  protected:
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The service whitelist in ARN format that is added in this authorization.
    shared_ptr<string> userARN_ {};
    // The service whitelist in UID format that is added in this authorization.
    shared_ptr<int64_t> userId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Privatelink20200415
#endif
