// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETCREDITSQUOTAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETCREDITSQUOTAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssAgent20260622
{
namespace Models
{
  class SetCreditsQuotaRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetCreditsQuotaRequest& obj) { 
      DARABONBA_PTR_TO_JSON(quota, quota_);
    };
    friend void from_json(const Darabonba::Json& j, SetCreditsQuotaRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(quota, quota_);
    };
    SetCreditsQuotaRequest() = default ;
    SetCreditsQuotaRequest(const SetCreditsQuotaRequest &) = default ;
    SetCreditsQuotaRequest(SetCreditsQuotaRequest &&) = default ;
    SetCreditsQuotaRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetCreditsQuotaRequest() = default ;
    SetCreditsQuotaRequest& operator=(const SetCreditsQuotaRequest &) = default ;
    SetCreditsQuotaRequest& operator=(SetCreditsQuotaRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->quota_ == nullptr; };
    // quota Field Functions 
    bool hasQuota() const { return this->quota_ != nullptr;};
    void deleteQuota() { this->quota_ = nullptr;};
    inline int64_t getQuota() const { DARABONBA_PTR_GET_DEFAULT(quota_, 0L) };
    inline SetCreditsQuotaRequest& setQuota(int64_t quota) { DARABONBA_PTR_SET_VALUE(quota_, quota) };


  protected:
    // The monthly OSS Agent Credits usage quota configuration for the Alibaba Cloud account.
    shared_ptr<int64_t> quota_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssAgent20260622
#endif
