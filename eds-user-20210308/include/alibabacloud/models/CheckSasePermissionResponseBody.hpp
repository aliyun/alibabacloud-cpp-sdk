// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHECKSASEPERMISSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CHECKSASEPERMISSIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class CheckSasePermissionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CheckSasePermissionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Authorize, authorize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, CheckSasePermissionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Authorize, authorize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    CheckSasePermissionResponseBody() = default ;
    CheckSasePermissionResponseBody(const CheckSasePermissionResponseBody &) = default ;
    CheckSasePermissionResponseBody(CheckSasePermissionResponseBody &&) = default ;
    CheckSasePermissionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CheckSasePermissionResponseBody() = default ;
    CheckSasePermissionResponseBody& operator=(const CheckSasePermissionResponseBody &) = default ;
    CheckSasePermissionResponseBody& operator=(CheckSasePermissionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->authorize_ == nullptr
        && this->requestId_ == nullptr; };
    // authorize Field Functions 
    bool hasAuthorize() const { return this->authorize_ != nullptr;};
    void deleteAuthorize() { this->authorize_ = nullptr;};
    inline bool getAuthorize() const { DARABONBA_PTR_GET_DEFAULT(authorize_, false) };
    inline CheckSasePermissionResponseBody& setAuthorize(bool authorize) { DARABONBA_PTR_SET_VALUE(authorize_, authorize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CheckSasePermissionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Indicates whether SASE service authorization has been granted.
    shared_ptr<bool> authorize_ {};
    // The unique ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
