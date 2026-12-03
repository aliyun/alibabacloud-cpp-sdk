// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVEORGCHILDRENREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REMOVEORGCHILDRENREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class RemoveOrgChildrenRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveOrgChildrenRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(OrgId, orgId_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveOrgChildrenRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(OrgId, orgId_);
    };
    RemoveOrgChildrenRequest() = default ;
    RemoveOrgChildrenRequest(const RemoveOrgChildrenRequest &) = default ;
    RemoveOrgChildrenRequest(RemoveOrgChildrenRequest &&) = default ;
    RemoveOrgChildrenRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveOrgChildrenRequest() = default ;
    RemoveOrgChildrenRequest& operator=(const RemoveOrgChildrenRequest &) = default ;
    RemoveOrgChildrenRequest& operator=(RemoveOrgChildrenRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->orgId_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline RemoveOrgChildrenRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // orgId Field Functions 
    bool hasOrgId() const { return this->orgId_ != nullptr;};
    void deleteOrgId() { this->orgId_ = nullptr;};
    inline string getOrgId() const { DARABONBA_PTR_GET_DEFAULT(orgId_, "") };
    inline RemoveOrgChildrenRequest& setOrgId(string orgId) { DARABONBA_PTR_SET_VALUE(orgId_, orgId) };


  protected:
    // The business channel.
    shared_ptr<string> businessChannel_ {};
    // The ID of the organization to remove.
    // 
    // This parameter is required.
    shared_ptr<string> orgId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
