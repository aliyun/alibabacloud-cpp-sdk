// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBECUSTOMROLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBECUSTOMROLEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class DescribeCustomRoleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeCustomRoleRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, DescribeCustomRoleRequest& obj) { 
      (void)j; (void)obj; 
    };
    DescribeCustomRoleRequest() = default ;
    DescribeCustomRoleRequest(const DescribeCustomRoleRequest &) = default ;
    DescribeCustomRoleRequest(DescribeCustomRoleRequest &&) = default ;
    DescribeCustomRoleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeCustomRoleRequest() = default ;
    DescribeCustomRoleRequest& operator=(const DescribeCustomRoleRequest &) = default ;
    DescribeCustomRoleRequest& operator=(DescribeCustomRoleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
