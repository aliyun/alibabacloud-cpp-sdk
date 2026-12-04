// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTVSWZONESBYREGIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTVSWZONESBYREGIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListVswZonesByRegionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListVswZonesByRegionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(regionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ListVswZonesByRegionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(regionId, regionId_);
    };
    ListVswZonesByRegionRequest() = default ;
    ListVswZonesByRegionRequest(const ListVswZonesByRegionRequest &) = default ;
    ListVswZonesByRegionRequest(ListVswZonesByRegionRequest &&) = default ;
    ListVswZonesByRegionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListVswZonesByRegionRequest() = default ;
    ListVswZonesByRegionRequest& operator=(const ListVswZonesByRegionRequest &) = default ;
    ListVswZonesByRegionRequest& operator=(ListVswZonesByRegionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->regionId_ == nullptr; };
    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListVswZonesByRegionRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The ID of the region to query. If omitted, the region of the current request is used.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
