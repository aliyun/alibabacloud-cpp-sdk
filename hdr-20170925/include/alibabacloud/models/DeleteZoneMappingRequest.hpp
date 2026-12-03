// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEZONEMAPPINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEZONEMAPPINGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DeleteZoneMappingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteZoneMappingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_TO_JSON(ZoneMappingId, zoneMappingId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteZoneMappingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_FROM_JSON(ZoneMappingId, zoneMappingId_);
    };
    DeleteZoneMappingRequest() = default ;
    DeleteZoneMappingRequest(const DeleteZoneMappingRequest &) = default ;
    DeleteZoneMappingRequest(DeleteZoneMappingRequest &&) = default ;
    DeleteZoneMappingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteZoneMappingRequest() = default ;
    DeleteZoneMappingRequest& operator=(const DeleteZoneMappingRequest &) = default ;
    DeleteZoneMappingRequest& operator=(DeleteZoneMappingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->sitePairId_ == nullptr
        && this->zoneMappingId_ == nullptr; };
    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline DeleteZoneMappingRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


    // zoneMappingId Field Functions 
    bool hasZoneMappingId() const { return this->zoneMappingId_ != nullptr;};
    void deleteZoneMappingId() { this->zoneMappingId_ = nullptr;};
    inline string getZoneMappingId() const { DARABONBA_PTR_GET_DEFAULT(zoneMappingId_, "") };
    inline DeleteZoneMappingRequest& setZoneMappingId(string zoneMappingId) { DARABONBA_PTR_SET_VALUE(zoneMappingId_, zoneMappingId) };


  protected:
    // The site pair ID.
    // 
    // This parameter is required.
    shared_ptr<string> sitePairId_ {};
    // The zone mapping ID.
    shared_ptr<string> zoneMappingId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
