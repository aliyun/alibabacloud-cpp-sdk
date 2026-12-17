// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEMETRICUNITLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEMETRICUNITLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class DescribeMetricUnitListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeMetricUnitListRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, DescribeMetricUnitListRequest& obj) { 
      (void)j; (void)obj; 
    };
    DescribeMetricUnitListRequest() = default ;
    DescribeMetricUnitListRequest(const DescribeMetricUnitListRequest &) = default ;
    DescribeMetricUnitListRequest(DescribeMetricUnitListRequest &&) = default ;
    DescribeMetricUnitListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeMetricUnitListRequest() = default ;
    DescribeMetricUnitListRequest& operator=(const DescribeMetricUnitListRequest &) = default ;
    DescribeMetricUnitListRequest& operator=(DescribeMetricUnitListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
