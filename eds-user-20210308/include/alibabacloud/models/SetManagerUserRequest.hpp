// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETMANAGERUSERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETMANAGERUSERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class SetManagerUserRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetManagerUserRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(EndUserId, endUserId_);
      DARABONBA_PTR_TO_JSON(IsTenantManager, isTenantManager_);
    };
    friend void from_json(const Darabonba::Json& j, SetManagerUserRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(EndUserId, endUserId_);
      DARABONBA_PTR_FROM_JSON(IsTenantManager, isTenantManager_);
    };
    SetManagerUserRequest() = default ;
    SetManagerUserRequest(const SetManagerUserRequest &) = default ;
    SetManagerUserRequest(SetManagerUserRequest &&) = default ;
    SetManagerUserRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetManagerUserRequest() = default ;
    SetManagerUserRequest& operator=(const SetManagerUserRequest &) = default ;
    SetManagerUserRequest& operator=(SetManagerUserRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->endUserId_ == nullptr && this->isTenantManager_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline SetManagerUserRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // endUserId Field Functions 
    bool hasEndUserId() const { return this->endUserId_ != nullptr;};
    void deleteEndUserId() { this->endUserId_ = nullptr;};
    inline string getEndUserId() const { DARABONBA_PTR_GET_DEFAULT(endUserId_, "") };
    inline SetManagerUserRequest& setEndUserId(string endUserId) { DARABONBA_PTR_SET_VALUE(endUserId_, endUserId) };


    // isTenantManager Field Functions 
    bool hasIsTenantManager() const { return this->isTenantManager_ != nullptr;};
    void deleteIsTenantManager() { this->isTenantManager_ = nullptr;};
    inline bool getIsTenantManager() const { DARABONBA_PTR_GET_DEFAULT(isTenantManager_, false) };
    inline SetManagerUserRequest& setIsTenantManager(bool isTenantManager) { DARABONBA_PTR_SET_VALUE(isTenantManager_, isTenantManager) };


  protected:
    // The channel.
    shared_ptr<string> businessChannel_ {};
    // The username of the convenience account.
    // 
    // This parameter is required.
    shared_ptr<string> endUserId_ {};
    // Specifies whether to set the user as a tenant administrator.
    shared_ptr<bool> isTenantManager_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
