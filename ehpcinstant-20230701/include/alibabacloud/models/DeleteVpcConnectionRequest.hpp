// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEVPCCONNECTIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEVPCCONNECTIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EhpcInstant20230701
{
namespace Models
{
  class DeleteVpcConnectionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteVpcConnectionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(VpcConnectionId, vpcConnectionId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteVpcConnectionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(VpcConnectionId, vpcConnectionId_);
    };
    DeleteVpcConnectionRequest() = default ;
    DeleteVpcConnectionRequest(const DeleteVpcConnectionRequest &) = default ;
    DeleteVpcConnectionRequest(DeleteVpcConnectionRequest &&) = default ;
    DeleteVpcConnectionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteVpcConnectionRequest() = default ;
    DeleteVpcConnectionRequest& operator=(const DeleteVpcConnectionRequest &) = default ;
    DeleteVpcConnectionRequest& operator=(DeleteVpcConnectionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->vpcConnectionId_ == nullptr; };
    // vpcConnectionId Field Functions 
    bool hasVpcConnectionId() const { return this->vpcConnectionId_ != nullptr;};
    void deleteVpcConnectionId() { this->vpcConnectionId_ = nullptr;};
    inline string getVpcConnectionId() const { DARABONBA_PTR_GET_DEFAULT(vpcConnectionId_, "") };
    inline DeleteVpcConnectionRequest& setVpcConnectionId(string vpcConnectionId) { DARABONBA_PTR_SET_VALUE(vpcConnectionId_, vpcConnectionId) };


  protected:
    // The network connectivity ID.
    shared_ptr<string> vpcConnectionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701
#endif
