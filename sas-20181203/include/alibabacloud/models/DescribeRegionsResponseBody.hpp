// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEREGIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEREGIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/DataEndpointsValue.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeRegionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeRegionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeRegionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeRegionsResponseBody() = default ;
    DescribeRegionsResponseBody(const DescribeRegionsResponseBody &) = default ;
    DescribeRegionsResponseBody(DescribeRegionsResponseBody &&) = default ;
    DescribeRegionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeRegionsResponseBody() = default ;
    DescribeRegionsResponseBody& operator=(const DescribeRegionsResponseBody &) = default ;
    DescribeRegionsResponseBody& operator=(DescribeRegionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Endpoints, endpoints_);
        DARABONBA_PTR_TO_JSON(ManagementCenter, managementCenter_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Endpoints, endpoints_);
        DARABONBA_PTR_FROM_JSON(ManagementCenter, managementCenter_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->endpoints_ == nullptr
        && this->managementCenter_ == nullptr && this->regionId_ == nullptr; };
      // endpoints Field Functions 
      bool hasEndpoints() const { return this->endpoints_ != nullptr;};
      void deleteEndpoints() { this->endpoints_ = nullptr;};
      inline const map<string, DataEndpointsValue> & getEndpoints() const { DARABONBA_PTR_GET_CONST(endpoints_, map<string, DataEndpointsValue>) };
      inline map<string, DataEndpointsValue> getEndpoints() { DARABONBA_PTR_GET(endpoints_, map<string, DataEndpointsValue>) };
      inline Data& setEndpoints(const map<string, DataEndpointsValue> & endpoints) { DARABONBA_PTR_SET_VALUE(endpoints_, endpoints) };
      inline Data& setEndpoints(map<string, DataEndpointsValue> && endpoints) { DARABONBA_PTR_SET_RVALUE(endpoints_, endpoints) };


      // managementCenter Field Functions 
      bool hasManagementCenter() const { return this->managementCenter_ != nullptr;};
      void deleteManagementCenter() { this->managementCenter_ = nullptr;};
      inline string getManagementCenter() const { DARABONBA_PTR_GET_DEFAULT(managementCenter_, "") };
      inline Data& setManagementCenter(string managementCenter) { DARABONBA_PTR_SET_VALUE(managementCenter_, managementCenter) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Data& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    protected:
      // The endpoint set of the management center to which the region belongs. This is a map structure where the key is the endpoint group identifier, such as tds, and the value is the shared and VPC endpoint pair for the group. The group set is subject to server-side configurations.
      shared_ptr<map<string, DataEndpointsValue>> endpoints_ {};
      // The identifier of the management center to which the region belongs. By default, the management center is mapped based on the region. For special regions, a special management center is used when the BizType matches the supported business types. The valid values are subject to server-side configurations.
      shared_ptr<string> managementCenter_ {};
      // The region ID. For example, cn-hangzhou indicates China (Hangzhou).
      shared_ptr<string> regionId_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<DescribeRegionsResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<DescribeRegionsResponseBody::Data>) };
    inline vector<DescribeRegionsResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<DescribeRegionsResponseBody::Data>) };
    inline DescribeRegionsResponseBody& setData(const vector<DescribeRegionsResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeRegionsResponseBody& setData(vector<DescribeRegionsResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeRegionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of region endpoint information. Each element contains the region ID, the associated management center, and the API endpoint set of the management center.
    shared_ptr<vector<DescribeRegionsResponseBody::Data>> data_ {};
    // The ID of the request. This is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
