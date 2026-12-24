// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REFRESHTABLESTORAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REFRESHTABLESTORAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class RefreshTableStorageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RefreshTableStorageRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, RefreshTableStorageRequest& obj) { 
      (void)j; (void)obj; 
    };
    RefreshTableStorageRequest() = default ;
    RefreshTableStorageRequest(const RefreshTableStorageRequest &) = default ;
    RefreshTableStorageRequest(RefreshTableStorageRequest &&) = default ;
    RefreshTableStorageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RefreshTableStorageRequest() = default ;
    RefreshTableStorageRequest& operator=(const RefreshTableStorageRequest &) = default ;
    RefreshTableStorageRequest& operator=(RefreshTableStorageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
