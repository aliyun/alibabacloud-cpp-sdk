// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYSQLCATALOGPROFILESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYSQLCATALOGPROFILESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class ModifySQLCatalogProfileShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifySQLCatalogProfileShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(ExpectedProfileVersion, expectedProfileVersion_);
      DARABONBA_PTR_TO_JSON(ManualProfile, manualProfileShrink_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(Tags, tagsShrink_);
      DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifySQLCatalogProfileShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(ExpectedProfileVersion, expectedProfileVersion_);
      DARABONBA_PTR_FROM_JSON(ManualProfile, manualProfileShrink_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(Tags, tagsShrink_);
      DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
    };
    ModifySQLCatalogProfileShrinkRequest() = default ;
    ModifySQLCatalogProfileShrinkRequest(const ModifySQLCatalogProfileShrinkRequest &) = default ;
    ModifySQLCatalogProfileShrinkRequest(ModifySQLCatalogProfileShrinkRequest &&) = default ;
    ModifySQLCatalogProfileShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifySQLCatalogProfileShrinkRequest() = default ;
    ModifySQLCatalogProfileShrinkRequest& operator=(const ModifySQLCatalogProfileShrinkRequest &) = default ;
    ModifySQLCatalogProfileShrinkRequest& operator=(ModifySQLCatalogProfileShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBInstanceId_ == nullptr
        && this->expectedProfileVersion_ == nullptr && this->manualProfileShrink_ == nullptr && this->regionId_ == nullptr && this->tagsShrink_ == nullptr && this->templateId_ == nullptr; };
    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline ModifySQLCatalogProfileShrinkRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // expectedProfileVersion Field Functions 
    bool hasExpectedProfileVersion() const { return this->expectedProfileVersion_ != nullptr;};
    void deleteExpectedProfileVersion() { this->expectedProfileVersion_ = nullptr;};
    inline int64_t getExpectedProfileVersion() const { DARABONBA_PTR_GET_DEFAULT(expectedProfileVersion_, 0L) };
    inline ModifySQLCatalogProfileShrinkRequest& setExpectedProfileVersion(int64_t expectedProfileVersion) { DARABONBA_PTR_SET_VALUE(expectedProfileVersion_, expectedProfileVersion) };


    // manualProfileShrink Field Functions 
    bool hasManualProfileShrink() const { return this->manualProfileShrink_ != nullptr;};
    void deleteManualProfileShrink() { this->manualProfileShrink_ = nullptr;};
    inline string getManualProfileShrink() const { DARABONBA_PTR_GET_DEFAULT(manualProfileShrink_, "") };
    inline ModifySQLCatalogProfileShrinkRequest& setManualProfileShrink(string manualProfileShrink) { DARABONBA_PTR_SET_VALUE(manualProfileShrink_, manualProfileShrink) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifySQLCatalogProfileShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // tagsShrink Field Functions 
    bool hasTagsShrink() const { return this->tagsShrink_ != nullptr;};
    void deleteTagsShrink() { this->tagsShrink_ = nullptr;};
    inline string getTagsShrink() const { DARABONBA_PTR_GET_DEFAULT(tagsShrink_, "") };
    inline ModifySQLCatalogProfileShrinkRequest& setTagsShrink(string tagsShrink) { DARABONBA_PTR_SET_VALUE(tagsShrink_, tagsShrink) };


    // templateId Field Functions 
    bool hasTemplateId() const { return this->templateId_ != nullptr;};
    void deleteTemplateId() { this->templateId_ = nullptr;};
    inline string getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, "") };
    inline ModifySQLCatalogProfileShrinkRequest& setTemplateId(string templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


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
    shared_ptr<string> manualProfileShrink_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The tags of the template. A maximum of 20 tags are allowed. Pass an empty array to clear the tags.
    // 
    // This parameter is required.
    shared_ptr<string> tagsShrink_ {};
    // The ID of the SQL template.
    // 
    // This parameter is required.
    shared_ptr<string> templateId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
