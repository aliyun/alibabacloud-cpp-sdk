// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETP2PTOKENRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETP2PTOKENRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class GetP2PTokenResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetP2PTokenResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(P2PToken, p2PToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetP2PTokenResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(P2PToken, p2PToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetP2PTokenResponseBody() = default ;
    GetP2PTokenResponseBody(const GetP2PTokenResponseBody &) = default ;
    GetP2PTokenResponseBody(GetP2PTokenResponseBody &&) = default ;
    GetP2PTokenResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetP2PTokenResponseBody() = default ;
    GetP2PTokenResponseBody& operator=(const GetP2PTokenResponseBody &) = default ;
    GetP2PTokenResponseBody& operator=(GetP2PTokenResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->p2PToken_ == nullptr
        && this->requestId_ == nullptr; };
    // p2PToken Field Functions 
    bool hasP2PToken() const { return this->p2PToken_ != nullptr;};
    void deleteP2PToken() { this->p2PToken_ = nullptr;};
    inline string getP2PToken() const { DARABONBA_PTR_GET_DEFAULT(p2PToken_, "") };
    inline GetP2PTokenResponseBody& setP2PToken(string p2PToken) { DARABONBA_PTR_SET_VALUE(p2PToken_, p2PToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetP2PTokenResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The short-lived P2P credential, which is valid for 10 minutes.
    shared_ptr<string> p2PToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
