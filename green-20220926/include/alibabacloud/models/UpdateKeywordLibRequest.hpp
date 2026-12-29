// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEKEYWORDLIBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEKEYWORDLIBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Green20220926
{
namespace Models
{
  class UpdateKeywordLibRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateKeywordLibRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DistanceEnabled, distanceEnabled_);
      DARABONBA_PTR_TO_JSON(DistanceValue, distanceValue_);
      DARABONBA_PTR_TO_JSON(LibId, libId_);
      DARABONBA_PTR_TO_JSON(LibName, libName_);
      DARABONBA_PTR_TO_JSON(MatchMode, matchMode_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(TenantCode, tenantCode_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateKeywordLibRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DistanceEnabled, distanceEnabled_);
      DARABONBA_PTR_FROM_JSON(DistanceValue, distanceValue_);
      DARABONBA_PTR_FROM_JSON(LibId, libId_);
      DARABONBA_PTR_FROM_JSON(LibName, libName_);
      DARABONBA_PTR_FROM_JSON(MatchMode, matchMode_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(TenantCode, tenantCode_);
    };
    UpdateKeywordLibRequest() = default ;
    UpdateKeywordLibRequest(const UpdateKeywordLibRequest &) = default ;
    UpdateKeywordLibRequest(UpdateKeywordLibRequest &&) = default ;
    UpdateKeywordLibRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateKeywordLibRequest() = default ;
    UpdateKeywordLibRequest& operator=(const UpdateKeywordLibRequest &) = default ;
    UpdateKeywordLibRequest& operator=(UpdateKeywordLibRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->distanceEnabled_ == nullptr
        && this->distanceValue_ == nullptr && this->libId_ == nullptr && this->libName_ == nullptr && this->matchMode_ == nullptr && this->regionId_ == nullptr
        && this->tenantCode_ == nullptr; };
    // distanceEnabled Field Functions 
    bool hasDistanceEnabled() const { return this->distanceEnabled_ != nullptr;};
    void deleteDistanceEnabled() { this->distanceEnabled_ = nullptr;};
    inline bool getDistanceEnabled() const { DARABONBA_PTR_GET_DEFAULT(distanceEnabled_, false) };
    inline UpdateKeywordLibRequest& setDistanceEnabled(bool distanceEnabled) { DARABONBA_PTR_SET_VALUE(distanceEnabled_, distanceEnabled) };


    // distanceValue Field Functions 
    bool hasDistanceValue() const { return this->distanceValue_ != nullptr;};
    void deleteDistanceValue() { this->distanceValue_ = nullptr;};
    inline int32_t getDistanceValue() const { DARABONBA_PTR_GET_DEFAULT(distanceValue_, 0) };
    inline UpdateKeywordLibRequest& setDistanceValue(int32_t distanceValue) { DARABONBA_PTR_SET_VALUE(distanceValue_, distanceValue) };


    // libId Field Functions 
    bool hasLibId() const { return this->libId_ != nullptr;};
    void deleteLibId() { this->libId_ = nullptr;};
    inline string getLibId() const { DARABONBA_PTR_GET_DEFAULT(libId_, "") };
    inline UpdateKeywordLibRequest& setLibId(string libId) { DARABONBA_PTR_SET_VALUE(libId_, libId) };


    // libName Field Functions 
    bool hasLibName() const { return this->libName_ != nullptr;};
    void deleteLibName() { this->libName_ = nullptr;};
    inline string getLibName() const { DARABONBA_PTR_GET_DEFAULT(libName_, "") };
    inline UpdateKeywordLibRequest& setLibName(string libName) { DARABONBA_PTR_SET_VALUE(libName_, libName) };


    // matchMode Field Functions 
    bool hasMatchMode() const { return this->matchMode_ != nullptr;};
    void deleteMatchMode() { this->matchMode_ = nullptr;};
    inline string getMatchMode() const { DARABONBA_PTR_GET_DEFAULT(matchMode_, "") };
    inline UpdateKeywordLibRequest& setMatchMode(string matchMode) { DARABONBA_PTR_SET_VALUE(matchMode_, matchMode) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline UpdateKeywordLibRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // tenantCode Field Functions 
    bool hasTenantCode() const { return this->tenantCode_ != nullptr;};
    void deleteTenantCode() { this->tenantCode_ = nullptr;};
    inline string getTenantCode() const { DARABONBA_PTR_GET_DEFAULT(tenantCode_, "") };
    inline UpdateKeywordLibRequest& setTenantCode(string tenantCode) { DARABONBA_PTR_SET_VALUE(tenantCode_, tenantCode) };


  protected:
    // Specifies whether to enable the distance limit for combined words. If this parameter is not specified, the configuration is not modified.
    shared_ptr<bool> distanceEnabled_ {};
    // The distance between combined words, which is the maximum number of characters allowed between keywords in a combined word (&). Valid values: 1 to 20000. This parameter takes effect only when DistanceEnabled is set to true. If this parameter is not specified, the configuration is not modified.
    shared_ptr<int32_t> distanceValue_ {};
    // The ID of the keyword library.
    shared_ptr<string> libId_ {};
    // The name of the keyword library.
    shared_ptr<string> libName_ {};
    // The matching mode of the keyword library. A value of sentence indicates exact match, where a hit occurs only when the text is exactly the same as the keyword. A value of contain indicates inclusion match, where a hit occurs when the text contains the keyword. If this parameter is not specified, the configuration is not modified. The default value is contain.
    shared_ptr<string> matchMode_ {};
    // The region ID.
    shared_ptr<string> regionId_ {};
    // The tenant code.
    // 
    // - desensitize: desensitization library.
    shared_ptr<string> tenantCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Green20220926
#endif
