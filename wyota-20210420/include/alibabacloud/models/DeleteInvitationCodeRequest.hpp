// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEINVITATIONCODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEINVITATIONCODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class DeleteInvitationCodeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteInvitationCodeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(InvitationCode, invitationCode_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteInvitationCodeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(InvitationCode, invitationCode_);
    };
    DeleteInvitationCodeRequest() = default ;
    DeleteInvitationCodeRequest(const DeleteInvitationCodeRequest &) = default ;
    DeleteInvitationCodeRequest(DeleteInvitationCodeRequest &&) = default ;
    DeleteInvitationCodeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteInvitationCodeRequest() = default ;
    DeleteInvitationCodeRequest& operator=(const DeleteInvitationCodeRequest &) = default ;
    DeleteInvitationCodeRequest& operator=(DeleteInvitationCodeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->invitationCode_ == nullptr; };
    // invitationCode Field Functions 
    bool hasInvitationCode() const { return this->invitationCode_ != nullptr;};
    void deleteInvitationCode() { this->invitationCode_ = nullptr;};
    inline string getInvitationCode() const { DARABONBA_PTR_GET_DEFAULT(invitationCode_, "") };
    inline DeleteInvitationCodeRequest& setInvitationCode(string invitationCode) { DARABONBA_PTR_SET_VALUE(invitationCode_, invitationCode) };


  protected:
    // The desktop client management invitation code to delete.
    shared_ptr<string> invitationCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
