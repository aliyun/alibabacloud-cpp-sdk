// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCREDITSQUOTARESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCREDITSQUOTARESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssAgent20260622
{
namespace Models
{
  class GetCreditsQuotaResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCreditsQuotaResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(quota, quota_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetCreditsQuotaResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(quota, quota_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetCreditsQuotaResponseBody() = default ;
    GetCreditsQuotaResponseBody(const GetCreditsQuotaResponseBody &) = default ;
    GetCreditsQuotaResponseBody(GetCreditsQuotaResponseBody &&) = default ;
    GetCreditsQuotaResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCreditsQuotaResponseBody() = default ;
    GetCreditsQuotaResponseBody& operator=(const GetCreditsQuotaResponseBody &) = default ;
    GetCreditsQuotaResponseBody& operator=(GetCreditsQuotaResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->quota_ == nullptr
        && this->requestId_ == nullptr; };
    // quota Field Functions 
    bool hasQuota() const { return this->quota_ != nullptr;};
    void deleteQuota() { this->quota_ = nullptr;};
    inline int64_t getQuota() const { DARABONBA_PTR_GET_DEFAULT(quota_, 0L) };
    inline GetCreditsQuotaResponseBody& setQuota(int64_t quota) { DARABONBA_PTR_SET_VALUE(quota_, quota) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetCreditsQuotaResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The monthly Credits usage quota configuration for the OSS Agent Alibaba Cloud account.
    shared_ptr<int64_t> quota_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssAgent20260622
#endif
