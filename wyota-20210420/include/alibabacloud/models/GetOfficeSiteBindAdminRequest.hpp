// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETOFFICESITEBINDADMINREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETOFFICESITEBINDADMINREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class GetOfficeSiteBindAdminRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetOfficeSiteBindAdminRequest& obj) { 
      DARABONBA_PTR_TO_JSON(OfficeSiteId, officeSiteId_);
      DARABONBA_PTR_TO_JSON(OfficeSiteRegion, officeSiteRegion_);
    };
    friend void from_json(const Darabonba::Json& j, GetOfficeSiteBindAdminRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(OfficeSiteId, officeSiteId_);
      DARABONBA_PTR_FROM_JSON(OfficeSiteRegion, officeSiteRegion_);
    };
    GetOfficeSiteBindAdminRequest() = default ;
    GetOfficeSiteBindAdminRequest(const GetOfficeSiteBindAdminRequest &) = default ;
    GetOfficeSiteBindAdminRequest(GetOfficeSiteBindAdminRequest &&) = default ;
    GetOfficeSiteBindAdminRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetOfficeSiteBindAdminRequest() = default ;
    GetOfficeSiteBindAdminRequest& operator=(const GetOfficeSiteBindAdminRequest &) = default ;
    GetOfficeSiteBindAdminRequest& operator=(GetOfficeSiteBindAdminRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->officeSiteId_ == nullptr
        && this->officeSiteRegion_ == nullptr; };
    // officeSiteId Field Functions 
    bool hasOfficeSiteId() const { return this->officeSiteId_ != nullptr;};
    void deleteOfficeSiteId() { this->officeSiteId_ = nullptr;};
    inline string getOfficeSiteId() const { DARABONBA_PTR_GET_DEFAULT(officeSiteId_, "") };
    inline GetOfficeSiteBindAdminRequest& setOfficeSiteId(string officeSiteId) { DARABONBA_PTR_SET_VALUE(officeSiteId_, officeSiteId) };


    // officeSiteRegion Field Functions 
    bool hasOfficeSiteRegion() const { return this->officeSiteRegion_ != nullptr;};
    void deleteOfficeSiteRegion() { this->officeSiteRegion_ = nullptr;};
    inline string getOfficeSiteRegion() const { DARABONBA_PTR_GET_DEFAULT(officeSiteRegion_, "") };
    inline GetOfficeSiteBindAdminRequest& setOfficeSiteRegion(string officeSiteRegion) { DARABONBA_PTR_SET_VALUE(officeSiteRegion_, officeSiteRegion) };


  protected:
    // The workspace ID.
    shared_ptr<string> officeSiteId_ {};
    // The workspace region.
    shared_ptr<string> officeSiteRegion_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
