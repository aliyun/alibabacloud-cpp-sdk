// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PURCHASESTATICIPINSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PURCHASESTATICIPINSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class PurchaseStaticIPInstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PurchaseStaticIPInstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SiteInstanceId, siteInstanceId_);
    };
    friend void from_json(const Darabonba::Json& j, PurchaseStaticIPInstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SiteInstanceId, siteInstanceId_);
    };
    PurchaseStaticIPInstanceRequest() = default ;
    PurchaseStaticIPInstanceRequest(const PurchaseStaticIPInstanceRequest &) = default ;
    PurchaseStaticIPInstanceRequest(PurchaseStaticIPInstanceRequest &&) = default ;
    PurchaseStaticIPInstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PurchaseStaticIPInstanceRequest() = default ;
    PurchaseStaticIPInstanceRequest& operator=(const PurchaseStaticIPInstanceRequest &) = default ;
    PurchaseStaticIPInstanceRequest& operator=(PurchaseStaticIPInstanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->siteInstanceId_ == nullptr; };
    // siteInstanceId Field Functions 
    bool hasSiteInstanceId() const { return this->siteInstanceId_ != nullptr;};
    void deleteSiteInstanceId() { this->siteInstanceId_ = nullptr;};
    inline string getSiteInstanceId() const { DARABONBA_PTR_GET_DEFAULT(siteInstanceId_, "") };
    inline PurchaseStaticIPInstanceRequest& setSiteInstanceId(string siteInstanceId) { DARABONBA_PTR_SET_VALUE(siteInstanceId_, siteInstanceId) };


  protected:
    // The site instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> siteInstanceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
