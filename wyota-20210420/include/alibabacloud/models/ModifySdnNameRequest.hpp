// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYSDNNAMEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYSDNNAMEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class ModifySdnNameRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifySdnNameRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(OfficeSiteId, officeSiteId_);
      DARABONBA_PTR_TO_JSON(OfficeSiteRegion, officeSiteRegion_);
      DARABONBA_PTR_TO_JSON(SdnId, sdnId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifySdnNameRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(OfficeSiteId, officeSiteId_);
      DARABONBA_PTR_FROM_JSON(OfficeSiteRegion, officeSiteRegion_);
      DARABONBA_PTR_FROM_JSON(SdnId, sdnId_);
    };
    ModifySdnNameRequest() = default ;
    ModifySdnNameRequest(const ModifySdnNameRequest &) = default ;
    ModifySdnNameRequest(ModifySdnNameRequest &&) = default ;
    ModifySdnNameRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifySdnNameRequest() = default ;
    ModifySdnNameRequest& operator=(const ModifySdnNameRequest &) = default ;
    ModifySdnNameRequest& operator=(ModifySdnNameRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->name_ == nullptr
        && this->officeSiteId_ == nullptr && this->officeSiteRegion_ == nullptr && this->sdnId_ == nullptr; };
    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline ModifySdnNameRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // officeSiteId Field Functions 
    bool hasOfficeSiteId() const { return this->officeSiteId_ != nullptr;};
    void deleteOfficeSiteId() { this->officeSiteId_ = nullptr;};
    inline string getOfficeSiteId() const { DARABONBA_PTR_GET_DEFAULT(officeSiteId_, "") };
    inline ModifySdnNameRequest& setOfficeSiteId(string officeSiteId) { DARABONBA_PTR_SET_VALUE(officeSiteId_, officeSiteId) };


    // officeSiteRegion Field Functions 
    bool hasOfficeSiteRegion() const { return this->officeSiteRegion_ != nullptr;};
    void deleteOfficeSiteRegion() { this->officeSiteRegion_ = nullptr;};
    inline string getOfficeSiteRegion() const { DARABONBA_PTR_GET_DEFAULT(officeSiteRegion_, "") };
    inline ModifySdnNameRequest& setOfficeSiteRegion(string officeSiteRegion) { DARABONBA_PTR_SET_VALUE(officeSiteRegion_, officeSiteRegion) };


    // sdnId Field Functions 
    bool hasSdnId() const { return this->sdnId_ != nullptr;};
    void deleteSdnId() { this->sdnId_ = nullptr;};
    inline string getSdnId() const { DARABONBA_PTR_GET_DEFAULT(sdnId_, "") };
    inline ModifySdnNameRequest& setSdnId(string sdnId) { DARABONBA_PTR_SET_VALUE(sdnId_, sdnId) };


  protected:
    // The name of the virtual private line.
    shared_ptr<string> name_ {};
    // The ID of the workspace.
    shared_ptr<string> officeSiteId_ {};
    // The region of the workspace.
    shared_ptr<string> officeSiteRegion_ {};
    // The ID of the virtual private line.
    shared_ptr<string> sdnId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
