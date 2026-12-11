// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETQUOTAWORKLOADDIAGNOSISREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETQUOTAWORKLOADDIAGNOSISREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiStudio20220112
{
namespace Models
{
  class GetQuotaWorkloadDiagnosisRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetQuotaWorkloadDiagnosisRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, GetQuotaWorkloadDiagnosisRequest& obj) { 
      (void)j; (void)obj; 
    };
    GetQuotaWorkloadDiagnosisRequest() = default ;
    GetQuotaWorkloadDiagnosisRequest(const GetQuotaWorkloadDiagnosisRequest &) = default ;
    GetQuotaWorkloadDiagnosisRequest(GetQuotaWorkloadDiagnosisRequest &&) = default ;
    GetQuotaWorkloadDiagnosisRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetQuotaWorkloadDiagnosisRequest() = default ;
    GetQuotaWorkloadDiagnosisRequest& operator=(const GetQuotaWorkloadDiagnosisRequest &) = default ;
    GetQuotaWorkloadDiagnosisRequest& operator=(GetQuotaWorkloadDiagnosisRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiStudio20220112
#endif
