// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAVAILABLEREGIONSFORSYNTHETICSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTAVAILABLEREGIONSFORSYNTHETICSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListAvailableRegionsForSyntheticsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAvailableRegionsForSyntheticsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(relatedService, relatedService_);
    };
    friend void from_json(const Darabonba::Json& j, ListAvailableRegionsForSyntheticsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(relatedService, relatedService_);
    };
    ListAvailableRegionsForSyntheticsRequest() = default ;
    ListAvailableRegionsForSyntheticsRequest(const ListAvailableRegionsForSyntheticsRequest &) = default ;
    ListAvailableRegionsForSyntheticsRequest(ListAvailableRegionsForSyntheticsRequest &&) = default ;
    ListAvailableRegionsForSyntheticsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAvailableRegionsForSyntheticsRequest() = default ;
    ListAvailableRegionsForSyntheticsRequest& operator=(const ListAvailableRegionsForSyntheticsRequest &) = default ;
    ListAvailableRegionsForSyntheticsRequest& operator=(ListAvailableRegionsForSyntheticsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->relatedService_ == nullptr; };
    // relatedService Field Functions 
    bool hasRelatedService() const { return this->relatedService_ != nullptr;};
    void deleteRelatedService() { this->relatedService_ = nullptr;};
    inline string getRelatedService() const { DARABONBA_PTR_GET_DEFAULT(relatedService_, "") };
    inline ListAvailableRegionsForSyntheticsRequest& setRelatedService(string relatedService) { DARABONBA_PTR_SET_VALUE(relatedService_, relatedService) };


  protected:
    // The identifier of the associated service, which is used to filter the regions available for synthetic monitoring. Separate multiple identifiers with commas (`,`). The returned list of regions depends on the service configuration and may be empty.
    shared_ptr<string> relatedService_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
