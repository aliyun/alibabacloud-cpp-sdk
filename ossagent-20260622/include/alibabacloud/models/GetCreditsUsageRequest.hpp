// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCREDITSUSAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCREDITSUSAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssAgent20260622
{
namespace Models
{
  class GetCreditsUsageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCreditsUsageRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, GetCreditsUsageRequest& obj) { 
      (void)j; (void)obj; 
    };
    GetCreditsUsageRequest() = default ;
    GetCreditsUsageRequest(const GetCreditsUsageRequest &) = default ;
    GetCreditsUsageRequest(GetCreditsUsageRequest &&) = default ;
    GetCreditsUsageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCreditsUsageRequest() = default ;
    GetCreditsUsageRequest& operator=(const GetCreditsUsageRequest &) = default ;
    GetCreditsUsageRequest& operator=(GetCreditsUsageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssAgent20260622
#endif
