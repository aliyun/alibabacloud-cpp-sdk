// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PROXYAPIFORMEMBERACCOUNTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_PROXYAPIFORMEMBERACCOUNTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ProxyApiForMemberAccountResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ProxyApiForMemberAccountResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ProxyApiForMemberAccountResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ProxyApiForMemberAccountResponseBody() = default ;
    ProxyApiForMemberAccountResponseBody(const ProxyApiForMemberAccountResponseBody &) = default ;
    ProxyApiForMemberAccountResponseBody(ProxyApiForMemberAccountResponseBody &&) = default ;
    ProxyApiForMemberAccountResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ProxyApiForMemberAccountResponseBody() = default ;
    ProxyApiForMemberAccountResponseBody& operator=(const ProxyApiForMemberAccountResponseBody &) = default ;
    ProxyApiForMemberAccountResponseBody& operator=(ProxyApiForMemberAccountResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline string getData() const { DARABONBA_PTR_GET_DEFAULT(data_, "") };
    inline ProxyApiForMemberAccountResponseBody& setData(string data) { DARABONBA_PTR_SET_VALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ProxyApiForMemberAccountResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The response content of the proxied API, returned as a JSON string. Exceptions captured during proxy execution are also serialized into this field.
    shared_ptr<string> data_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
