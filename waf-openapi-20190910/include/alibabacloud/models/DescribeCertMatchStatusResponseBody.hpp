// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBECERTMATCHSTATUSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBECERTMATCHSTATUSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeCertMatchStatusResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeCertMatchStatusResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MatchStatus, matchStatus_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeCertMatchStatusResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MatchStatus, matchStatus_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeCertMatchStatusResponseBody() = default ;
    DescribeCertMatchStatusResponseBody(const DescribeCertMatchStatusResponseBody &) = default ;
    DescribeCertMatchStatusResponseBody(DescribeCertMatchStatusResponseBody &&) = default ;
    DescribeCertMatchStatusResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeCertMatchStatusResponseBody() = default ;
    DescribeCertMatchStatusResponseBody& operator=(const DescribeCertMatchStatusResponseBody &) = default ;
    DescribeCertMatchStatusResponseBody& operator=(DescribeCertMatchStatusResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->matchStatus_ == nullptr
        && this->requestId_ == nullptr; };
    // matchStatus Field Functions 
    bool hasMatchStatus() const { return this->matchStatus_ != nullptr;};
    void deleteMatchStatus() { this->matchStatus_ = nullptr;};
    inline bool getMatchStatus() const { DARABONBA_PTR_GET_DEFAULT(matchStatus_, false) };
    inline DescribeCertMatchStatusResponseBody& setMatchStatus(bool matchStatus) { DARABONBA_PTR_SET_VALUE(matchStatus_, matchStatus) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeCertMatchStatusResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Indicates whether the certificate and private key match.
    shared_ptr<bool> matchStatus_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
