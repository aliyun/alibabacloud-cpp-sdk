// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETESITEPAIRREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETESITEPAIRREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DeleteSitePairRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteSitePairRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteSitePairRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
    };
    DeleteSitePairRequest() = default ;
    DeleteSitePairRequest(const DeleteSitePairRequest &) = default ;
    DeleteSitePairRequest(DeleteSitePairRequest &&) = default ;
    DeleteSitePairRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteSitePairRequest() = default ;
    DeleteSitePairRequest& operator=(const DeleteSitePairRequest &) = default ;
    DeleteSitePairRequest& operator=(DeleteSitePairRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->securityToken_ == nullptr
        && this->sitePairId_ == nullptr; };
    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline DeleteSitePairRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline DeleteSitePairRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


  protected:
    shared_ptr<string> securityToken_ {};
    // The ID of the site pair.
    // 
    // This parameter is required.
    shared_ptr<string> sitePairId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
