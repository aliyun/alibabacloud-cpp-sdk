// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESECURITYGROUPFORINTRANETSYNTHETICREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESECURITYGROUPFORINTRANETSYNTHETICREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DescribeSecurityGroupForIntranetSyntheticRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSecurityGroupForIntranetSyntheticRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, DescribeSecurityGroupForIntranetSyntheticRequest& obj) { 
      (void)j; (void)obj; 
    };
    DescribeSecurityGroupForIntranetSyntheticRequest() = default ;
    DescribeSecurityGroupForIntranetSyntheticRequest(const DescribeSecurityGroupForIntranetSyntheticRequest &) = default ;
    DescribeSecurityGroupForIntranetSyntheticRequest(DescribeSecurityGroupForIntranetSyntheticRequest &&) = default ;
    DescribeSecurityGroupForIntranetSyntheticRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSecurityGroupForIntranetSyntheticRequest() = default ;
    DescribeSecurityGroupForIntranetSyntheticRequest& operator=(const DescribeSecurityGroupForIntranetSyntheticRequest &) = default ;
    DescribeSecurityGroupForIntranetSyntheticRequest& operator=(DescribeSecurityGroupForIntranetSyntheticRequest &&) = default ;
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
