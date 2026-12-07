// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEEVENTONSTAGERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEEVENTONSTAGERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeEventOnStageResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeEventOnStageResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SecurityEventStageResponse, securityEventStageResponse_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeEventOnStageResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SecurityEventStageResponse, securityEventStageResponse_);
    };
    DescribeEventOnStageResponseBody() = default ;
    DescribeEventOnStageResponseBody(const DescribeEventOnStageResponseBody &) = default ;
    DescribeEventOnStageResponseBody(DescribeEventOnStageResponseBody &&) = default ;
    DescribeEventOnStageResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeEventOnStageResponseBody() = default ;
    DescribeEventOnStageResponseBody& operator=(const DescribeEventOnStageResponseBody &) = default ;
    DescribeEventOnStageResponseBody& operator=(DescribeEventOnStageResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SecurityEventStageResponse : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SecurityEventStageResponse& obj) { 
        DARABONBA_ANY_TO_JSON(SecurityEventOnStag, securityEventOnStag_);
      };
      friend void from_json(const Darabonba::Json& j, SecurityEventStageResponse& obj) { 
        DARABONBA_ANY_FROM_JSON(SecurityEventOnStag, securityEventOnStag_);
      };
      SecurityEventStageResponse() = default ;
      SecurityEventStageResponse(const SecurityEventStageResponse &) = default ;
      SecurityEventStageResponse(SecurityEventStageResponse &&) = default ;
      SecurityEventStageResponse(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SecurityEventStageResponse() = default ;
      SecurityEventStageResponse& operator=(const SecurityEventStageResponse &) = default ;
      SecurityEventStageResponse& operator=(SecurityEventStageResponse &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->securityEventOnStag_ == nullptr; };
      // securityEventOnStag Field Functions 
      bool hasSecurityEventOnStag() const { return this->securityEventOnStag_ != nullptr;};
      void deleteSecurityEventOnStag() { this->securityEventOnStag_ = nullptr;};
      inline       const Darabonba::Json & getSecurityEventOnStag() const { DARABONBA_GET(securityEventOnStag_) };
      Darabonba::Json & getSecurityEventOnStag() { DARABONBA_GET(securityEventOnStag_) };
      inline SecurityEventStageResponse& setSecurityEventOnStag(const Darabonba::Json & securityEventOnStag) { DARABONBA_SET_VALUE(securityEventOnStag_, securityEventOnStag) };
      inline SecurityEventStageResponse& setSecurityEventOnStag(Darabonba::Json && securityEventOnStag) { DARABONBA_SET_RVALUE(securityEventOnStag_, securityEventOnStag) };


    protected:
      // The threat detection events supported in each attack stage. The key is the stage sequence number (incrementing from 1), and the value is a JSON string that maps tactics to event lists. Each event includes displayEventType, displayEventName, and stageSupportType (the platforms supported by the event: container, linux, or windows).
      Darabonba::Json securityEventOnStag_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->securityEventStageResponse_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeEventOnStageResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // securityEventStageResponse Field Functions 
    bool hasSecurityEventStageResponse() const { return this->securityEventStageResponse_ != nullptr;};
    void deleteSecurityEventStageResponse() { this->securityEventStageResponse_ = nullptr;};
    inline const DescribeEventOnStageResponseBody::SecurityEventStageResponse & getSecurityEventStageResponse() const { DARABONBA_PTR_GET_CONST(securityEventStageResponse_, DescribeEventOnStageResponseBody::SecurityEventStageResponse) };
    inline DescribeEventOnStageResponseBody::SecurityEventStageResponse getSecurityEventStageResponse() { DARABONBA_PTR_GET(securityEventStageResponse_, DescribeEventOnStageResponseBody::SecurityEventStageResponse) };
    inline DescribeEventOnStageResponseBody& setSecurityEventStageResponse(const DescribeEventOnStageResponseBody::SecurityEventStageResponse & securityEventStageResponse) { DARABONBA_PTR_SET_VALUE(securityEventStageResponse_, securityEventStageResponse) };
    inline DescribeEventOnStageResponseBody& setSecurityEventStageResponse(DescribeEventOnStageResponseBody::SecurityEventStageResponse && securityEventStageResponse) { DARABONBA_PTR_SET_RVALUE(securityEventStageResponse_, securityEventStageResponse) };


  protected:
    // The unique identifier generated by Alibaba Cloud for the request.
    shared_ptr<string> requestId_ {};
    // The platforms supported by threat detection.
    shared_ptr<DescribeEventOnStageResponseBody::SecurityEventStageResponse> securityEventStageResponse_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
