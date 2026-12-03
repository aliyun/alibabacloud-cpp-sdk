// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESTATICIPPRICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESTATICIPPRICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class DescribeStaticIPPriceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeStaticIPPriceRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, DescribeStaticIPPriceRequest& obj) { 
      (void)j; (void)obj; 
    };
    DescribeStaticIPPriceRequest() = default ;
    DescribeStaticIPPriceRequest(const DescribeStaticIPPriceRequest &) = default ;
    DescribeStaticIPPriceRequest(DescribeStaticIPPriceRequest &&) = default ;
    DescribeStaticIPPriceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeStaticIPPriceRequest() = default ;
    DescribeStaticIPPriceRequest& operator=(const DescribeStaticIPPriceRequest &) = default ;
    DescribeStaticIPPriceRequest& operator=(DescribeStaticIPPriceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
