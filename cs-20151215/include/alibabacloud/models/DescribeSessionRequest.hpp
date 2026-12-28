// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESESSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESESSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CS20151215
{
namespace Models
{
  class DescribeSessionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSessionRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, DescribeSessionRequest& obj) { 
      (void)j; (void)obj; 
    };
    DescribeSessionRequest() = default ;
    DescribeSessionRequest(const DescribeSessionRequest &) = default ;
    DescribeSessionRequest(DescribeSessionRequest &&) = default ;
    DescribeSessionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSessionRequest() = default ;
    DescribeSessionRequest& operator=(const DescribeSessionRequest &) = default ;
    DescribeSessionRequest& operator=(DescribeSessionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CS20151215
#endif
