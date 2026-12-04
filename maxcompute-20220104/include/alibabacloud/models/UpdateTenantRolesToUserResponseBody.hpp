// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATETENANTROLESTOUSERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATETENANTROLESTOUSERRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class UpdateTenantRolesToUserResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateTenantRolesToUserResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateTenantRolesToUserResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    UpdateTenantRolesToUserResponseBody() = default ;
    UpdateTenantRolesToUserResponseBody(const UpdateTenantRolesToUserResponseBody &) = default ;
    UpdateTenantRolesToUserResponseBody(UpdateTenantRolesToUserResponseBody &&) = default ;
    UpdateTenantRolesToUserResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateTenantRolesToUserResponseBody() = default ;
    UpdateTenantRolesToUserResponseBody& operator=(const UpdateTenantRolesToUserResponseBody &) = default ;
    UpdateTenantRolesToUserResponseBody& operator=(UpdateTenantRolesToUserResponseBody &&) = default ;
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
    inline UpdateTenantRolesToUserResponseBody& setData(string data) { DARABONBA_PTR_SET_VALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateTenantRolesToUserResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Returns success if the operation is successful.
    shared_ptr<string> data_ {};
    // The unique identifier of the API request. You can provide this identifier when troubleshooting call issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
