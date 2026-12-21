// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DATAENDPOINTSVALUE_HPP_
#define ALIBABACLOUD_MODELS_DATAENDPOINTSVALUE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DataEndpointsValue : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DataEndpointsValue& obj) { 
      DARABONBA_PTR_TO_JSON(ShareEndpoint, shareEndpoint_);
      DARABONBA_PTR_TO_JSON(VpcEndpoint, vpcEndpoint_);
    };
    friend void from_json(const Darabonba::Json& j, DataEndpointsValue& obj) { 
      DARABONBA_PTR_FROM_JSON(ShareEndpoint, shareEndpoint_);
      DARABONBA_PTR_FROM_JSON(VpcEndpoint, vpcEndpoint_);
    };
    DataEndpointsValue() = default ;
    DataEndpointsValue(const DataEndpointsValue &) = default ;
    DataEndpointsValue(DataEndpointsValue &&) = default ;
    DataEndpointsValue(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DataEndpointsValue() = default ;
    DataEndpointsValue& operator=(const DataEndpointsValue &) = default ;
    DataEndpointsValue& operator=(DataEndpointsValue &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->shareEndpoint_ == nullptr
        && this->vpcEndpoint_ == nullptr; };
    // shareEndpoint Field Functions 
    bool hasShareEndpoint() const { return this->shareEndpoint_ != nullptr;};
    void deleteShareEndpoint() { this->shareEndpoint_ = nullptr;};
    inline string getShareEndpoint() const { DARABONBA_PTR_GET_DEFAULT(shareEndpoint_, "") };
    inline DataEndpointsValue& setShareEndpoint(string shareEndpoint) { DARABONBA_PTR_SET_VALUE(shareEndpoint_, shareEndpoint) };


    // vpcEndpoint Field Functions 
    bool hasVpcEndpoint() const { return this->vpcEndpoint_ != nullptr;};
    void deleteVpcEndpoint() { this->vpcEndpoint_ = nullptr;};
    inline string getVpcEndpoint() const { DARABONBA_PTR_GET_DEFAULT(vpcEndpoint_, "") };
    inline DataEndpointsValue& setVpcEndpoint(string vpcEndpoint) { DARABONBA_PTR_SET_VALUE(vpcEndpoint_, vpcEndpoint) };


  protected:
    // The shared public network access endpoint domain name, which is used to call the service API of the management center over the Internet.
    shared_ptr<string> shareEndpoint_ {};
    // The VPC internal network access endpoint domain name, which is used to call the service API of the management center from the VPC internal network. This endpoint is paired with the ShareEndpoint.
    shared_ptr<string> vpcEndpoint_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
