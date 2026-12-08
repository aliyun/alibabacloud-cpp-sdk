// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCREDITSQUOTAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCREDITSQUOTAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssAgent20260622
{
namespace Models
{
  class GetCreditsQuotaRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCreditsQuotaRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, GetCreditsQuotaRequest& obj) { 
      (void)j; (void)obj; 
    };
    GetCreditsQuotaRequest() = default ;
    GetCreditsQuotaRequest(const GetCreditsQuotaRequest &) = default ;
    GetCreditsQuotaRequest(GetCreditsQuotaRequest &&) = default ;
    GetCreditsQuotaRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCreditsQuotaRequest() = default ;
    GetCreditsQuotaRequest& operator=(const GetCreditsQuotaRequest &) = default ;
    GetCreditsQuotaRequest& operator=(GetCreditsQuotaRequest &&) = default ;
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
