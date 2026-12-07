// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYUSERPASSWORDEXPIREDAYSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYUSERPASSWORDEXPIREDAYSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class ModifyUserPasswordExpireDaysRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyUserPasswordExpireDaysRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(EndUserIds, endUserIds_);
      DARABONBA_PTR_TO_JSON(PasswordExpireDays, passwordExpireDays_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyUserPasswordExpireDaysRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(EndUserIds, endUserIds_);
      DARABONBA_PTR_FROM_JSON(PasswordExpireDays, passwordExpireDays_);
    };
    ModifyUserPasswordExpireDaysRequest() = default ;
    ModifyUserPasswordExpireDaysRequest(const ModifyUserPasswordExpireDaysRequest &) = default ;
    ModifyUserPasswordExpireDaysRequest(ModifyUserPasswordExpireDaysRequest &&) = default ;
    ModifyUserPasswordExpireDaysRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyUserPasswordExpireDaysRequest() = default ;
    ModifyUserPasswordExpireDaysRequest& operator=(const ModifyUserPasswordExpireDaysRequest &) = default ;
    ModifyUserPasswordExpireDaysRequest& operator=(ModifyUserPasswordExpireDaysRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->endUserIds_ == nullptr && this->passwordExpireDays_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline ModifyUserPasswordExpireDaysRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // endUserIds Field Functions 
    bool hasEndUserIds() const { return this->endUserIds_ != nullptr;};
    void deleteEndUserIds() { this->endUserIds_ = nullptr;};
    inline const vector<string> & getEndUserIds() const { DARABONBA_PTR_GET_CONST(endUserIds_, vector<string>) };
    inline vector<string> getEndUserIds() { DARABONBA_PTR_GET(endUserIds_, vector<string>) };
    inline ModifyUserPasswordExpireDaysRequest& setEndUserIds(const vector<string> & endUserIds) { DARABONBA_PTR_SET_VALUE(endUserIds_, endUserIds) };
    inline ModifyUserPasswordExpireDaysRequest& setEndUserIds(vector<string> && endUserIds) { DARABONBA_PTR_SET_RVALUE(endUserIds_, endUserIds) };


    // passwordExpireDays Field Functions 
    bool hasPasswordExpireDays() const { return this->passwordExpireDays_ != nullptr;};
    void deletePasswordExpireDays() { this->passwordExpireDays_ = nullptr;};
    inline int32_t getPasswordExpireDays() const { DARABONBA_PTR_GET_DEFAULT(passwordExpireDays_, 0) };
    inline ModifyUserPasswordExpireDaysRequest& setPasswordExpireDays(int32_t passwordExpireDays) { DARABONBA_PTR_SET_VALUE(passwordExpireDays_, passwordExpireDays) };


  protected:
    // The channel.
    shared_ptr<string> businessChannel_ {};
    // The list of usernames for which to set the password expiration period.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> endUserIds_ {};
    // The password expiration period for the user, in days.
    shared_ptr<int32_t> passwordExpireDays_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
