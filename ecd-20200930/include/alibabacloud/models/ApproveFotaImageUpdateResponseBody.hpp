// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_APPROVEFOTAIMAGEUPDATERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_APPROVEFOTAIMAGEUPDATERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class ApproveFotaImageUpdateResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ApproveFotaImageUpdateResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ApproveFotaImageUpdateResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ApproveFotaImageUpdateResponseBody() = default ;
    ApproveFotaImageUpdateResponseBody(const ApproveFotaImageUpdateResponseBody &) = default ;
    ApproveFotaImageUpdateResponseBody(ApproveFotaImageUpdateResponseBody &&) = default ;
    ApproveFotaImageUpdateResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ApproveFotaImageUpdateResponseBody() = default ;
    ApproveFotaImageUpdateResponseBody& operator=(const ApproveFotaImageUpdateResponseBody &) = default ;
    ApproveFotaImageUpdateResponseBody& operator=(ApproveFotaImageUpdateResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ApproveFotaImageUpdateResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The unique ID of the API request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
