// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTENDPOINTBYREGIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTENDPOINTBYREGIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListEndpointByRegionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEndpointByRegionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(region, region_);
    };
    friend void from_json(const Darabonba::Json& j, ListEndpointByRegionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(region, region_);
    };
    ListEndpointByRegionRequest() = default ;
    ListEndpointByRegionRequest(const ListEndpointByRegionRequest &) = default ;
    ListEndpointByRegionRequest(ListEndpointByRegionRequest &&) = default ;
    ListEndpointByRegionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEndpointByRegionRequest() = default ;
    ListEndpointByRegionRequest& operator=(const ListEndpointByRegionRequest &) = default ;
    ListEndpointByRegionRequest& operator=(ListEndpointByRegionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->region_ == nullptr; };
    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline ListEndpointByRegionRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


  protected:
    // The ID of the MaxCompute region to query. If omitted, the region in the request context is used.
    shared_ptr<string> region_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
