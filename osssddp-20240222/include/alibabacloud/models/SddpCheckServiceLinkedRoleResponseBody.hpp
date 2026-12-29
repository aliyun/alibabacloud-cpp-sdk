// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPCHECKSERVICELINKEDROLERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPCHECKSERVICELINKEDROLERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpCheckServiceLinkedRoleResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpCheckServiceLinkedRoleResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Exists, exists_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SddpCheckServiceLinkedRoleResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Exists, exists_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    SddpCheckServiceLinkedRoleResponseBody() = default ;
    SddpCheckServiceLinkedRoleResponseBody(const SddpCheckServiceLinkedRoleResponseBody &) = default ;
    SddpCheckServiceLinkedRoleResponseBody(SddpCheckServiceLinkedRoleResponseBody &&) = default ;
    SddpCheckServiceLinkedRoleResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpCheckServiceLinkedRoleResponseBody() = default ;
    SddpCheckServiceLinkedRoleResponseBody& operator=(const SddpCheckServiceLinkedRoleResponseBody &) = default ;
    SddpCheckServiceLinkedRoleResponseBody& operator=(SddpCheckServiceLinkedRoleResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->exists_ == nullptr
        && this->requestId_ == nullptr; };
    // exists Field Functions 
    bool hasExists() const { return this->exists_ != nullptr;};
    void deleteExists() { this->exists_ = nullptr;};
    inline bool getExists() const { DARABONBA_PTR_GET_DEFAULT(exists_, false) };
    inline SddpCheckServiceLinkedRoleResponseBody& setExists(bool exists) { DARABONBA_PTR_SET_VALUE(exists_, exists) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpCheckServiceLinkedRoleResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Indicates whether the service-linked role exists. Valid values:
    // - true: The role exists.
    // - false: The role does not exist.
    shared_ptr<bool> exists_ {};
    // The unique identifier of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
