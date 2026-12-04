// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEOFFICESITEIPV6INFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEOFFICESITEIPV6INFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class DescribeOfficeSiteIpv6InfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeOfficeSiteIpv6InfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Ipv6Info, ipv6Info_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeOfficeSiteIpv6InfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Ipv6Info, ipv6Info_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeOfficeSiteIpv6InfoResponseBody() = default ;
    DescribeOfficeSiteIpv6InfoResponseBody(const DescribeOfficeSiteIpv6InfoResponseBody &) = default ;
    DescribeOfficeSiteIpv6InfoResponseBody(DescribeOfficeSiteIpv6InfoResponseBody &&) = default ;
    DescribeOfficeSiteIpv6InfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeOfficeSiteIpv6InfoResponseBody() = default ;
    DescribeOfficeSiteIpv6InfoResponseBody& operator=(const DescribeOfficeSiteIpv6InfoResponseBody &) = default ;
    DescribeOfficeSiteIpv6InfoResponseBody& operator=(DescribeOfficeSiteIpv6InfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Ipv6Info : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Ipv6Info& obj) { 
        DARABONBA_PTR_TO_JSON(Bandwidth, bandwidth_);
        DARABONBA_PTR_TO_JSON(InternetChargeType, internetChargeType_);
        DARABONBA_PTR_TO_JSON(Ipv6GatewayId, ipv6GatewayId_);
      };
      friend void from_json(const Darabonba::Json& j, Ipv6Info& obj) { 
        DARABONBA_PTR_FROM_JSON(Bandwidth, bandwidth_);
        DARABONBA_PTR_FROM_JSON(InternetChargeType, internetChargeType_);
        DARABONBA_PTR_FROM_JSON(Ipv6GatewayId, ipv6GatewayId_);
      };
      Ipv6Info() = default ;
      Ipv6Info(const Ipv6Info &) = default ;
      Ipv6Info(Ipv6Info &&) = default ;
      Ipv6Info(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Ipv6Info() = default ;
      Ipv6Info& operator=(const Ipv6Info &) = default ;
      Ipv6Info& operator=(Ipv6Info &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->bandwidth_ == nullptr
        && this->internetChargeType_ == nullptr && this->ipv6GatewayId_ == nullptr; };
      // bandwidth Field Functions 
      bool hasBandwidth() const { return this->bandwidth_ != nullptr;};
      void deleteBandwidth() { this->bandwidth_ = nullptr;};
      inline int32_t getBandwidth() const { DARABONBA_PTR_GET_DEFAULT(bandwidth_, 0) };
      inline Ipv6Info& setBandwidth(int32_t bandwidth) { DARABONBA_PTR_SET_VALUE(bandwidth_, bandwidth) };


      // internetChargeType Field Functions 
      bool hasInternetChargeType() const { return this->internetChargeType_ != nullptr;};
      void deleteInternetChargeType() { this->internetChargeType_ = nullptr;};
      inline string getInternetChargeType() const { DARABONBA_PTR_GET_DEFAULT(internetChargeType_, "") };
      inline Ipv6Info& setInternetChargeType(string internetChargeType) { DARABONBA_PTR_SET_VALUE(internetChargeType_, internetChargeType) };


      // ipv6GatewayId Field Functions 
      bool hasIpv6GatewayId() const { return this->ipv6GatewayId_ != nullptr;};
      void deleteIpv6GatewayId() { this->ipv6GatewayId_ = nullptr;};
      inline string getIpv6GatewayId() const { DARABONBA_PTR_GET_DEFAULT(ipv6GatewayId_, "") };
      inline Ipv6Info& setIpv6GatewayId(string ipv6GatewayId) { DARABONBA_PTR_SET_VALUE(ipv6GatewayId_, ipv6GatewayId) };


    protected:
      // The IPv6 Internet bandwidth configured for the office network.
      shared_ptr<int32_t> bandwidth_ {};
      // The billing method for the IPv6 Internet bandwidth.
      shared_ptr<string> internetChargeType_ {};
      // The ID of the IPv6 gateway associated with the office network.
      shared_ptr<string> ipv6GatewayId_ {};
    };

    virtual bool empty() const override { return this->ipv6Info_ == nullptr
        && this->requestId_ == nullptr; };
    // ipv6Info Field Functions 
    bool hasIpv6Info() const { return this->ipv6Info_ != nullptr;};
    void deleteIpv6Info() { this->ipv6Info_ = nullptr;};
    inline const DescribeOfficeSiteIpv6InfoResponseBody::Ipv6Info & getIpv6Info() const { DARABONBA_PTR_GET_CONST(ipv6Info_, DescribeOfficeSiteIpv6InfoResponseBody::Ipv6Info) };
    inline DescribeOfficeSiteIpv6InfoResponseBody::Ipv6Info getIpv6Info() { DARABONBA_PTR_GET(ipv6Info_, DescribeOfficeSiteIpv6InfoResponseBody::Ipv6Info) };
    inline DescribeOfficeSiteIpv6InfoResponseBody& setIpv6Info(const DescribeOfficeSiteIpv6InfoResponseBody::Ipv6Info & ipv6Info) { DARABONBA_PTR_SET_VALUE(ipv6Info_, ipv6Info) };
    inline DescribeOfficeSiteIpv6InfoResponseBody& setIpv6Info(DescribeOfficeSiteIpv6InfoResponseBody::Ipv6Info && ipv6Info) { DARABONBA_PTR_SET_RVALUE(ipv6Info_, ipv6Info) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeOfficeSiteIpv6InfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The IPv6 gateway and Internet bandwidth configurations of the office network.
    shared_ptr<DescribeOfficeSiteIpv6InfoResponseBody::Ipv6Info> ipv6Info_ {};
    // The unique identifier of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
