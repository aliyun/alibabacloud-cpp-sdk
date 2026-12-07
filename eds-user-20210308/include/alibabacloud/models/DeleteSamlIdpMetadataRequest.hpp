// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETESAMLIDPMETADATAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETESAMLIDPMETADATAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class DeleteSamlIdpMetadataRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteSamlIdpMetadataRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(IdpId, idpId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteSamlIdpMetadataRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(IdpId, idpId_);
    };
    DeleteSamlIdpMetadataRequest() = default ;
    DeleteSamlIdpMetadataRequest(const DeleteSamlIdpMetadataRequest &) = default ;
    DeleteSamlIdpMetadataRequest(DeleteSamlIdpMetadataRequest &&) = default ;
    DeleteSamlIdpMetadataRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteSamlIdpMetadataRequest() = default ;
    DeleteSamlIdpMetadataRequest& operator=(const DeleteSamlIdpMetadataRequest &) = default ;
    DeleteSamlIdpMetadataRequest& operator=(DeleteSamlIdpMetadataRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->idpId_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline DeleteSamlIdpMetadataRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // idpId Field Functions 
    bool hasIdpId() const { return this->idpId_ != nullptr;};
    void deleteIdpId() { this->idpId_ = nullptr;};
    inline string getIdpId() const { DARABONBA_PTR_GET_DEFAULT(idpId_, "") };
    inline DeleteSamlIdpMetadataRequest& setIdpId(string idpId) { DARABONBA_PTR_SET_VALUE(idpId_, idpId) };


  protected:
    // The business channel.
    shared_ptr<string> businessChannel_ {};
    // The ID of the SAML identity source whose metadata you want to delete.
    shared_ptr<string> idpId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
