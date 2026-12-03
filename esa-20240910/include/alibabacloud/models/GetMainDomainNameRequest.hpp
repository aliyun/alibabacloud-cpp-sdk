// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMAINDOMAINNAMEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMAINDOMAINNAMEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class GetMainDomainNameRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMainDomainNameRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SiteName, siteName_);
    };
    friend void from_json(const Darabonba::Json& j, GetMainDomainNameRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SiteName, siteName_);
    };
    GetMainDomainNameRequest() = default ;
    GetMainDomainNameRequest(const GetMainDomainNameRequest &) = default ;
    GetMainDomainNameRequest(GetMainDomainNameRequest &&) = default ;
    GetMainDomainNameRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMainDomainNameRequest() = default ;
    GetMainDomainNameRequest& operator=(const GetMainDomainNameRequest &) = default ;
    GetMainDomainNameRequest& operator=(GetMainDomainNameRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->siteName_ == nullptr; };
    // siteName Field Functions 
    bool hasSiteName() const { return this->siteName_ != nullptr;};
    void deleteSiteName() { this->siteName_ = nullptr;};
    inline string getSiteName() const { DARABONBA_PTR_GET_DEFAULT(siteName_, "") };
    inline GetMainDomainNameRequest& setSiteName(string siteName) { DARABONBA_PTR_SET_VALUE(siteName_, siteName) };


  protected:
    // The name of the site. Set the value to the name of a site that is added to Edge Security Acceleration (ESA) within the current account. You can call the [ListSites](~~ListSites~~) operation to query site names. If the site does not exist, the operation returns a 404 SiteNotFound error.
    // 
    // This parameter is required.
    shared_ptr<string> siteName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
