// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYLOGINMETHODSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYLOGINMETHODSTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class ModifyLoginMethodStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyLoginMethodStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(Enable, enable_);
      DARABONBA_PTR_TO_JSON(IdpId, idpId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyLoginMethodStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(Enable, enable_);
      DARABONBA_PTR_FROM_JSON(IdpId, idpId_);
    };
    ModifyLoginMethodStatusRequest() = default ;
    ModifyLoginMethodStatusRequest(const ModifyLoginMethodStatusRequest &) = default ;
    ModifyLoginMethodStatusRequest(ModifyLoginMethodStatusRequest &&) = default ;
    ModifyLoginMethodStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyLoginMethodStatusRequest() = default ;
    ModifyLoginMethodStatusRequest& operator=(const ModifyLoginMethodStatusRequest &) = default ;
    ModifyLoginMethodStatusRequest& operator=(ModifyLoginMethodStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->enable_ == nullptr && this->idpId_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline ModifyLoginMethodStatusRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // enable Field Functions 
    bool hasEnable() const { return this->enable_ != nullptr;};
    void deleteEnable() { this->enable_ = nullptr;};
    inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
    inline ModifyLoginMethodStatusRequest& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


    // idpId Field Functions 
    bool hasIdpId() const { return this->idpId_ != nullptr;};
    void deleteIdpId() { this->idpId_ = nullptr;};
    inline string getIdpId() const { DARABONBA_PTR_GET_DEFAULT(idpId_, "") };
    inline ModifyLoginMethodStatusRequest& setIdpId(string idpId) { DARABONBA_PTR_SET_VALUE(idpId_, idpId) };


  protected:
    // The channel.
    shared_ptr<string> businessChannel_ {};
    // Specifies whether to enable the specified logon method.
    shared_ptr<bool> enable_ {};
    // The ID of the identity source corresponding to the logon method.
    shared_ptr<string> idpId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
