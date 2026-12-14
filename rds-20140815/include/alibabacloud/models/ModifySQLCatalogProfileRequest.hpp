// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYSQLCATALOGPROFILEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYSQLCATALOGPROFILEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class ModifySQLCatalogProfileRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifySQLCatalogProfileRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(ExpectedProfileVersion, expectedProfileVersion_);
      DARABONBA_ANY_TO_JSON(ManualProfile, manualProfile_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(Tags, tags_);
      DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifySQLCatalogProfileRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(ExpectedProfileVersion, expectedProfileVersion_);
      DARABONBA_ANY_FROM_JSON(ManualProfile, manualProfile_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(Tags, tags_);
      DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
    };
    ModifySQLCatalogProfileRequest() = default ;
    ModifySQLCatalogProfileRequest(const ModifySQLCatalogProfileRequest &) = default ;
    ModifySQLCatalogProfileRequest(ModifySQLCatalogProfileRequest &&) = default ;
    ModifySQLCatalogProfileRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifySQLCatalogProfileRequest() = default ;
    ModifySQLCatalogProfileRequest& operator=(const ModifySQLCatalogProfileRequest &) = default ;
    ModifySQLCatalogProfileRequest& operator=(ModifySQLCatalogProfileRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBInstanceId_ == nullptr
        && this->expectedProfileVersion_ == nullptr && this->manualProfile_ == nullptr && this->regionId_ == nullptr && this->tags_ == nullptr && this->templateId_ == nullptr; };
    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline ModifySQLCatalogProfileRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // expectedProfileVersion Field Functions 
    bool hasExpectedProfileVersion() const { return this->expectedProfileVersion_ != nullptr;};
    void deleteExpectedProfileVersion() { this->expectedProfileVersion_ = nullptr;};
    inline int64_t getExpectedProfileVersion() const { DARABONBA_PTR_GET_DEFAULT(expectedProfileVersion_, 0L) };
    inline ModifySQLCatalogProfileRequest& setExpectedProfileVersion(int64_t expectedProfileVersion) { DARABONBA_PTR_SET_VALUE(expectedProfileVersion_, expectedProfileVersion) };


    // manualProfile Field Functions 
    bool hasManualProfile() const { return this->manualProfile_ != nullptr;};
    void deleteManualProfile() { this->manualProfile_ = nullptr;};
    inline     const Darabonba::Json & getManualProfile() const { DARABONBA_GET(manualProfile_) };
    Darabonba::Json & getManualProfile() { DARABONBA_GET(manualProfile_) };
    inline ModifySQLCatalogProfileRequest& setManualProfile(const Darabonba::Json & manualProfile) { DARABONBA_SET_VALUE(manualProfile_, manualProfile) };
    inline ModifySQLCatalogProfileRequest& setManualProfile(Darabonba::Json && manualProfile) { DARABONBA_SET_RVALUE(manualProfile_, manualProfile) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifySQLCatalogProfileRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const vector<string> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<string>) };
    inline vector<string> getTags() { DARABONBA_PTR_GET(tags_, vector<string>) };
    inline ModifySQLCatalogProfileRequest& setTags(const vector<string> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline ModifySQLCatalogProfileRequest& setTags(vector<string> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


    // templateId Field Functions 
    bool hasTemplateId() const { return this->templateId_ != nullptr;};
    void deleteTemplateId() { this->templateId_ = nullptr;};
    inline string getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, "") };
    inline ModifySQLCatalogProfileRequest& setTemplateId(string templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


  protected:
    // The RDS instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> DBInstanceId_ {};
    // The profile version that was read, which is used for concurrent update checks.
    // 
    // This parameter is required.
    shared_ptr<int64_t> expectedProfileVersion_ {};
    // The manually confirmed or revised profile fields. Pass an empty object to clear the manual profile.
    // 
    // This parameter is required.
    Darabonba::Json manualProfile_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The tags of the template. A maximum of 20 tags are allowed. Pass an empty array to clear the tags.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> tags_ {};
    // The ID of the SQL template.
    // 
    // This parameter is required.
    shared_ptr<string> templateId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
