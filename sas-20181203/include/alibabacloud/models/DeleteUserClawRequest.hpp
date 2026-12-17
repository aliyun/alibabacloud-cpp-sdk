// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEUSERCLAWREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEUSERCLAWREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DeleteUserClawRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteUserClawRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClawId, clawId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteUserClawRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClawId, clawId_);
    };
    DeleteUserClawRequest() = default ;
    DeleteUserClawRequest(const DeleteUserClawRequest &) = default ;
    DeleteUserClawRequest(DeleteUserClawRequest &&) = default ;
    DeleteUserClawRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteUserClawRequest() = default ;
    DeleteUserClawRequest& operator=(const DeleteUserClawRequest &) = default ;
    DeleteUserClawRequest& operator=(DeleteUserClawRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clawId_ == nullptr; };
    // clawId Field Functions 
    bool hasClawId() const { return this->clawId_ != nullptr;};
    void deleteClawId() { this->clawId_ = nullptr;};
    inline string getClawId() const { DARABONBA_PTR_GET_DEFAULT(clawId_, "") };
    inline DeleteUserClawRequest& setClawId(string clawId) { DARABONBA_PTR_SET_VALUE(clawId_, clawId) };


  protected:
    // The unique ID of the SasClaw instance to be deleted. The ID is a 32-character hexadecimal string without hyphens, formatted as a UUID. This parameter is required. If it is empty, a PARAM_ERROR error is returned. If the instance does not exist or does not belong to the current account, a NOT_FOUND error is returned.
    shared_ptr<string> clawId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
