// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ENABLESITEMONITORREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ENABLESITEMONITORREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class EnableSiteMonitorRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EnableSiteMonitorRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, EnableSiteMonitorRequest& obj) { 
      (void)j; (void)obj; 
    };
    EnableSiteMonitorRequest() = default ;
    EnableSiteMonitorRequest(const EnableSiteMonitorRequest &) = default ;
    EnableSiteMonitorRequest(EnableSiteMonitorRequest &&) = default ;
    EnableSiteMonitorRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EnableSiteMonitorRequest() = default ;
    EnableSiteMonitorRequest& operator=(const EnableSiteMonitorRequest &) = default ;
    EnableSiteMonitorRequest& operator=(EnableSiteMonitorRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
