// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEDRSITEPAIRREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEDRSITEPAIRREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DeleteDrSitePairRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteDrSitePairRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteDrSitePairRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
    };
    DeleteDrSitePairRequest() = default ;
    DeleteDrSitePairRequest(const DeleteDrSitePairRequest &) = default ;
    DeleteDrSitePairRequest(DeleteDrSitePairRequest &&) = default ;
    DeleteDrSitePairRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteDrSitePairRequest() = default ;
    DeleteDrSitePairRequest& operator=(const DeleteDrSitePairRequest &) = default ;
    DeleteDrSitePairRequest& operator=(DeleteDrSitePairRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->sitePairId_ == nullptr; };
    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline DeleteDrSitePairRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


  protected:
    // The ID of the site pair.
    // 
    // This parameter is required.
    shared_ptr<string> sitePairId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
