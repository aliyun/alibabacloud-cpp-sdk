// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYOFFICESITESECURITYPROTECTIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_MODIFYOFFICESITESECURITYPROTECTIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class ModifyOfficeSiteSecurityProtectionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyOfficeSiteSecurityProtectionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyOfficeSiteSecurityProtectionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ModifyOfficeSiteSecurityProtectionResponseBody() = default ;
    ModifyOfficeSiteSecurityProtectionResponseBody(const ModifyOfficeSiteSecurityProtectionResponseBody &) = default ;
    ModifyOfficeSiteSecurityProtectionResponseBody(ModifyOfficeSiteSecurityProtectionResponseBody &&) = default ;
    ModifyOfficeSiteSecurityProtectionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyOfficeSiteSecurityProtectionResponseBody() = default ;
    ModifyOfficeSiteSecurityProtectionResponseBody& operator=(const ModifyOfficeSiteSecurityProtectionResponseBody &) = default ;
    ModifyOfficeSiteSecurityProtectionResponseBody& operator=(ModifyOfficeSiteSecurityProtectionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->success_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ModifyOfficeSiteSecurityProtectionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ModifyOfficeSiteSecurityProtectionResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the operation is successful. Valid values:
    // - true: The operation is successful.
    // - false: The operation fails.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
