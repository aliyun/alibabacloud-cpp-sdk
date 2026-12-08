// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCREDITSUSAGERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCREDITSUSAGERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssAgent20260622
{
namespace Models
{
  class GetCreditsUsageResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCreditsUsageResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(credits, credits_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetCreditsUsageResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(credits, credits_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetCreditsUsageResponseBody() = default ;
    GetCreditsUsageResponseBody(const GetCreditsUsageResponseBody &) = default ;
    GetCreditsUsageResponseBody(GetCreditsUsageResponseBody &&) = default ;
    GetCreditsUsageResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCreditsUsageResponseBody() = default ;
    GetCreditsUsageResponseBody& operator=(const GetCreditsUsageResponseBody &) = default ;
    GetCreditsUsageResponseBody& operator=(GetCreditsUsageResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->credits_ == nullptr
        && this->requestId_ == nullptr; };
    // credits Field Functions 
    bool hasCredits() const { return this->credits_ != nullptr;};
    void deleteCredits() { this->credits_ = nullptr;};
    inline double getCredits() const { DARABONBA_PTR_GET_DEFAULT(credits_, 0.0) };
    inline GetCreditsUsageResponseBody& setCredits(double credits) { DARABONBA_PTR_SET_VALUE(credits_, credits) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetCreditsUsageResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The monthly cumulative credits usage.
    shared_ptr<double> credits_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssAgent20260622
#endif
