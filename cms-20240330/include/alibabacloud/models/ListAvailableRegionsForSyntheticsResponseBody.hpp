// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAVAILABLEREGIONSFORSYNTHETICSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAVAILABLEREGIONSFORSYNTHETICSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListAvailableRegionsForSyntheticsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAvailableRegionsForSyntheticsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(regions, regions_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAvailableRegionsForSyntheticsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(regions, regions_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListAvailableRegionsForSyntheticsResponseBody() = default ;
    ListAvailableRegionsForSyntheticsResponseBody(const ListAvailableRegionsForSyntheticsResponseBody &) = default ;
    ListAvailableRegionsForSyntheticsResponseBody(ListAvailableRegionsForSyntheticsResponseBody &&) = default ;
    ListAvailableRegionsForSyntheticsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAvailableRegionsForSyntheticsResponseBody() = default ;
    ListAvailableRegionsForSyntheticsResponseBody& operator=(const ListAvailableRegionsForSyntheticsResponseBody &) = default ;
    ListAvailableRegionsForSyntheticsResponseBody& operator=(ListAvailableRegionsForSyntheticsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->regions_ == nullptr
        && this->requestId_ == nullptr; };
    // regions Field Functions 
    bool hasRegions() const { return this->regions_ != nullptr;};
    void deleteRegions() { this->regions_ = nullptr;};
    inline const vector<string> & getRegions() const { DARABONBA_PTR_GET_CONST(regions_, vector<string>) };
    inline vector<string> getRegions() { DARABONBA_PTR_GET(regions_, vector<string>) };
    inline ListAvailableRegionsForSyntheticsResponseBody& setRegions(const vector<string> & regions) { DARABONBA_PTR_SET_VALUE(regions_, regions) };
    inline ListAvailableRegionsForSyntheticsResponseBody& setRegions(vector<string> && regions) { DARABONBA_PTR_SET_RVALUE(regions_, regions) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAvailableRegionsForSyntheticsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of regions supported by synthetic monitoring. If `relatedService` is specified, the regions supported by both synthetic monitoring and all specified services are returned. The list may be empty.
    shared_ptr<vector<string>> regions_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
