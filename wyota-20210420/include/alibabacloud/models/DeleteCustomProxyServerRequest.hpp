// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETECUSTOMPROXYSERVERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETECUSTOMPROXYSERVERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class DeleteCustomProxyServerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteCustomProxyServerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(OfficeSiteId, officeSiteId_);
      DARABONBA_PTR_TO_JSON(OfficeSiteRegion, officeSiteRegion_);
      DARABONBA_PTR_TO_JSON(ProxyId, proxyId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteCustomProxyServerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(OfficeSiteId, officeSiteId_);
      DARABONBA_PTR_FROM_JSON(OfficeSiteRegion, officeSiteRegion_);
      DARABONBA_PTR_FROM_JSON(ProxyId, proxyId_);
    };
    DeleteCustomProxyServerRequest() = default ;
    DeleteCustomProxyServerRequest(const DeleteCustomProxyServerRequest &) = default ;
    DeleteCustomProxyServerRequest(DeleteCustomProxyServerRequest &&) = default ;
    DeleteCustomProxyServerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteCustomProxyServerRequest() = default ;
    DeleteCustomProxyServerRequest& operator=(const DeleteCustomProxyServerRequest &) = default ;
    DeleteCustomProxyServerRequest& operator=(DeleteCustomProxyServerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->officeSiteId_ == nullptr
        && this->officeSiteRegion_ == nullptr && this->proxyId_ == nullptr; };
    // officeSiteId Field Functions 
    bool hasOfficeSiteId() const { return this->officeSiteId_ != nullptr;};
    void deleteOfficeSiteId() { this->officeSiteId_ = nullptr;};
    inline string getOfficeSiteId() const { DARABONBA_PTR_GET_DEFAULT(officeSiteId_, "") };
    inline DeleteCustomProxyServerRequest& setOfficeSiteId(string officeSiteId) { DARABONBA_PTR_SET_VALUE(officeSiteId_, officeSiteId) };


    // officeSiteRegion Field Functions 
    bool hasOfficeSiteRegion() const { return this->officeSiteRegion_ != nullptr;};
    void deleteOfficeSiteRegion() { this->officeSiteRegion_ = nullptr;};
    inline string getOfficeSiteRegion() const { DARABONBA_PTR_GET_DEFAULT(officeSiteRegion_, "") };
    inline DeleteCustomProxyServerRequest& setOfficeSiteRegion(string officeSiteRegion) { DARABONBA_PTR_SET_VALUE(officeSiteRegion_, officeSiteRegion) };


    // proxyId Field Functions 
    bool hasProxyId() const { return this->proxyId_ != nullptr;};
    void deleteProxyId() { this->proxyId_ = nullptr;};
    inline string getProxyId() const { DARABONBA_PTR_GET_DEFAULT(proxyId_, "") };
    inline DeleteCustomProxyServerRequest& setProxyId(string proxyId) { DARABONBA_PTR_SET_VALUE(proxyId_, proxyId) };


  protected:
    // The ID of the office network where the custom proxy is located.
    shared_ptr<string> officeSiteId_ {};
    // The region ID of the office network where the custom proxy is located.
    shared_ptr<string> officeSiteRegion_ {};
    // The ID of the proxy.
    shared_ptr<string> proxyId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
