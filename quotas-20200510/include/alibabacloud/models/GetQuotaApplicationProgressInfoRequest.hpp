// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETQUOTAAPPLICATIONPROGRESSINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETQUOTAAPPLICATIONPROGRESSINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Quotas20200510
{
namespace Models
{
  class GetQuotaApplicationProgressInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetQuotaApplicationProgressInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ApplicationId, applicationId_);
    };
    friend void from_json(const Darabonba::Json& j, GetQuotaApplicationProgressInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ApplicationId, applicationId_);
    };
    GetQuotaApplicationProgressInfoRequest() = default ;
    GetQuotaApplicationProgressInfoRequest(const GetQuotaApplicationProgressInfoRequest &) = default ;
    GetQuotaApplicationProgressInfoRequest(GetQuotaApplicationProgressInfoRequest &&) = default ;
    GetQuotaApplicationProgressInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetQuotaApplicationProgressInfoRequest() = default ;
    GetQuotaApplicationProgressInfoRequest& operator=(const GetQuotaApplicationProgressInfoRequest &) = default ;
    GetQuotaApplicationProgressInfoRequest& operator=(GetQuotaApplicationProgressInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->applicationId_ == nullptr; };
    // applicationId Field Functions 
    bool hasApplicationId() const { return this->applicationId_ != nullptr;};
    void deleteApplicationId() { this->applicationId_ = nullptr;};
    inline string getApplicationId() const { DARABONBA_PTR_GET_DEFAULT(applicationId_, "") };
    inline GetQuotaApplicationProgressInfoRequest& setApplicationId(string applicationId) { DARABONBA_PTR_SET_VALUE(applicationId_, applicationId) };


  protected:
    shared_ptr<string> applicationId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Quotas20200510
#endif
