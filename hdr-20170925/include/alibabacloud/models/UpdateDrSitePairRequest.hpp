// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEDRSITEPAIRREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEDRSITEPAIRREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class UpdateDrSitePairRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateDrSitePairRequest& obj) { 
      DARABONBA_PTR_TO_JSON(PrimarySiteName, primarySiteName_);
      DARABONBA_PTR_TO_JSON(SecondarySiteName, secondarySiteName_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateDrSitePairRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(PrimarySiteName, primarySiteName_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteName, secondarySiteName_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
    };
    UpdateDrSitePairRequest() = default ;
    UpdateDrSitePairRequest(const UpdateDrSitePairRequest &) = default ;
    UpdateDrSitePairRequest(UpdateDrSitePairRequest &&) = default ;
    UpdateDrSitePairRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateDrSitePairRequest() = default ;
    UpdateDrSitePairRequest& operator=(const UpdateDrSitePairRequest &) = default ;
    UpdateDrSitePairRequest& operator=(UpdateDrSitePairRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->primarySiteName_ == nullptr
        && this->secondarySiteName_ == nullptr && this->sitePairId_ == nullptr; };
    // primarySiteName Field Functions 
    bool hasPrimarySiteName() const { return this->primarySiteName_ != nullptr;};
    void deletePrimarySiteName() { this->primarySiteName_ = nullptr;};
    inline string getPrimarySiteName() const { DARABONBA_PTR_GET_DEFAULT(primarySiteName_, "") };
    inline UpdateDrSitePairRequest& setPrimarySiteName(string primarySiteName) { DARABONBA_PTR_SET_VALUE(primarySiteName_, primarySiteName) };


    // secondarySiteName Field Functions 
    bool hasSecondarySiteName() const { return this->secondarySiteName_ != nullptr;};
    void deleteSecondarySiteName() { this->secondarySiteName_ = nullptr;};
    inline string getSecondarySiteName() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteName_, "") };
    inline UpdateDrSitePairRequest& setSecondarySiteName(string secondarySiteName) { DARABONBA_PTR_SET_VALUE(secondarySiteName_, secondarySiteName) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline UpdateDrSitePairRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


  protected:
    // The primary site name.
    // 
    // This parameter is required.
    shared_ptr<string> primarySiteName_ {};
    // The secondary site name.
    // 
    // This parameter is required.
    shared_ptr<string> secondarySiteName_ {};
    // The site pair ID.
    // 
    // This parameter is required.
    shared_ptr<string> sitePairId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
