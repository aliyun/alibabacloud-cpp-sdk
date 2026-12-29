// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPCREATESERVICELINKEDROLERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPCREATESERVICELINKEDROLERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpCreateServiceLinkedRoleResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpCreateServiceLinkedRoleResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(HasPermission, hasPermission_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SddpCreateServiceLinkedRoleResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(HasPermission, hasPermission_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    SddpCreateServiceLinkedRoleResponseBody() = default ;
    SddpCreateServiceLinkedRoleResponseBody(const SddpCreateServiceLinkedRoleResponseBody &) = default ;
    SddpCreateServiceLinkedRoleResponseBody(SddpCreateServiceLinkedRoleResponseBody &&) = default ;
    SddpCreateServiceLinkedRoleResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpCreateServiceLinkedRoleResponseBody() = default ;
    SddpCreateServiceLinkedRoleResponseBody& operator=(const SddpCreateServiceLinkedRoleResponseBody &) = default ;
    SddpCreateServiceLinkedRoleResponseBody& operator=(SddpCreateServiceLinkedRoleResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->hasPermission_ == nullptr
        && this->requestId_ == nullptr; };
    // hasPermission Field Functions 
    bool hasHasPermission() const { return this->hasPermission_ != nullptr;};
    void deleteHasPermission() { this->hasPermission_ = nullptr;};
    inline bool getHasPermission() const { DARABONBA_PTR_GET_DEFAULT(hasPermission_, false) };
    inline SddpCreateServiceLinkedRoleResponseBody& setHasPermission(bool hasPermission) { DARABONBA_PTR_SET_VALUE(hasPermission_, hasPermission) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpCreateServiceLinkedRoleResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Indicates whether the service-linked role is successfully activated. A value of true indicates that the role is activated. A value of false indicates that the role is not activated.
    shared_ptr<bool> hasPermission_ {};
    // The unique identifier of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
