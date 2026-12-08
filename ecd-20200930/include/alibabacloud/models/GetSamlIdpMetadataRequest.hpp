// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSAMLIDPMETADATAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSAMLIDPMETADATAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class GetSamlIdpMetadataRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSamlIdpMetadataRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DirectoryId, directoryId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSamlIdpMetadataRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DirectoryId, directoryId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    GetSamlIdpMetadataRequest() = default ;
    GetSamlIdpMetadataRequest(const GetSamlIdpMetadataRequest &) = default ;
    GetSamlIdpMetadataRequest(GetSamlIdpMetadataRequest &&) = default ;
    GetSamlIdpMetadataRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSamlIdpMetadataRequest() = default ;
    GetSamlIdpMetadataRequest& operator=(const GetSamlIdpMetadataRequest &) = default ;
    GetSamlIdpMetadataRequest& operator=(GetSamlIdpMetadataRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->directoryId_ == nullptr
        && this->regionId_ == nullptr; };
    // directoryId Field Functions 
    bool hasDirectoryId() const { return this->directoryId_ != nullptr;};
    void deleteDirectoryId() { this->directoryId_ = nullptr;};
    inline string getDirectoryId() const { DARABONBA_PTR_GET_DEFAULT(directoryId_, "") };
    inline GetSamlIdpMetadataRequest& setDirectoryId(string directoryId) { DARABONBA_PTR_SET_VALUE(directoryId_, directoryId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetSamlIdpMetadataRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The ID of the office network for which you want to query the SAML IdP metadata.
    shared_ptr<string> directoryId_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
