// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEVPCCONNECTIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEVPCCONNECTIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EhpcInstant20230701
{
namespace Models
{
  class CreateVpcConnectionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateVpcConnectionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(VpcConnectionId, vpcConnectionId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateVpcConnectionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(VpcConnectionId, vpcConnectionId_);
    };
    CreateVpcConnectionResponseBody() = default ;
    CreateVpcConnectionResponseBody(const CreateVpcConnectionResponseBody &) = default ;
    CreateVpcConnectionResponseBody(CreateVpcConnectionResponseBody &&) = default ;
    CreateVpcConnectionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateVpcConnectionResponseBody() = default ;
    CreateVpcConnectionResponseBody& operator=(const CreateVpcConnectionResponseBody &) = default ;
    CreateVpcConnectionResponseBody& operator=(CreateVpcConnectionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->vpcConnectionId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateVpcConnectionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // vpcConnectionId Field Functions 
    bool hasVpcConnectionId() const { return this->vpcConnectionId_ != nullptr;};
    void deleteVpcConnectionId() { this->vpcConnectionId_ = nullptr;};
    inline string getVpcConnectionId() const { DARABONBA_PTR_GET_DEFAULT(vpcConnectionId_, "") };
    inline CreateVpcConnectionResponseBody& setVpcConnectionId(string vpcConnectionId) { DARABONBA_PTR_SET_VALUE(vpcConnectionId_, vpcConnectionId) };


  protected:
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The ID of the network connectivity.
    shared_ptr<string> vpcConnectionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701
#endif
