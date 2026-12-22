// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEWAFSOURCEIPSEGMENTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEWAFSOURCEIPSEGMENTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeWafSourceIpSegmentResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeWafSourceIpSegmentResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(IpV6s, ipV6s_);
      DARABONBA_PTR_TO_JSON(Ips, ips_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeWafSourceIpSegmentResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(IpV6s, ipV6s_);
      DARABONBA_PTR_FROM_JSON(Ips, ips_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeWafSourceIpSegmentResponseBody() = default ;
    DescribeWafSourceIpSegmentResponseBody(const DescribeWafSourceIpSegmentResponseBody &) = default ;
    DescribeWafSourceIpSegmentResponseBody(DescribeWafSourceIpSegmentResponseBody &&) = default ;
    DescribeWafSourceIpSegmentResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeWafSourceIpSegmentResponseBody() = default ;
    DescribeWafSourceIpSegmentResponseBody& operator=(const DescribeWafSourceIpSegmentResponseBody &) = default ;
    DescribeWafSourceIpSegmentResponseBody& operator=(DescribeWafSourceIpSegmentResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->ipV6s_ == nullptr
        && this->ips_ == nullptr && this->requestId_ == nullptr; };
    // ipV6s Field Functions 
    bool hasIpV6s() const { return this->ipV6s_ != nullptr;};
    void deleteIpV6s() { this->ipV6s_ = nullptr;};
    inline string getIpV6s() const { DARABONBA_PTR_GET_DEFAULT(ipV6s_, "") };
    inline DescribeWafSourceIpSegmentResponseBody& setIpV6s(string ipV6s) { DARABONBA_PTR_SET_VALUE(ipV6s_, ipV6s) };


    // ips Field Functions 
    bool hasIps() const { return this->ips_ != nullptr;};
    void deleteIps() { this->ips_ = nullptr;};
    inline string getIps() const { DARABONBA_PTR_GET_DEFAULT(ips_, "") };
    inline DescribeWafSourceIpSegmentResponseBody& setIps(string ips) { DARABONBA_PTR_SET_VALUE(ips_, ips) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeWafSourceIpSegmentResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of CIDR blocks of back-to-origin IP addresses used by IPv6 protection clusters.
    shared_ptr<string> ipV6s_ {};
    // The list of CIDR blocks of back-to-origin IP addresses used by IPv4 protection clusters.
    shared_ptr<string> ips_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
