// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ENABLESEARCHSERVERLESSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_ENABLESEARCHSERVERLESSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class EnableSearchServerlessResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EnableSearchServerlessResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, EnableSearchServerlessResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    EnableSearchServerlessResponseBody() = default ;
    EnableSearchServerlessResponseBody(const EnableSearchServerlessResponseBody &) = default ;
    EnableSearchServerlessResponseBody(EnableSearchServerlessResponseBody &&) = default ;
    EnableSearchServerlessResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EnableSearchServerlessResponseBody() = default ;
    EnableSearchServerlessResponseBody& operator=(const EnableSearchServerlessResponseBody &) = default ;
    EnableSearchServerlessResponseBody& operator=(EnableSearchServerlessResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline EnableSearchServerlessResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The unique identifier of the request. This identifier is used to locate the request and is not a background task ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
