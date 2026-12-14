// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GENERATESQLCATALOGPROFILESSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GENERATESQLCATALOGPROFILESSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class GenerateSQLCatalogProfilesShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GenerateSQLCatalogProfilesShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(Force, force_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(TemplateIds, templateIdsShrink_);
    };
    friend void from_json(const Darabonba::Json& j, GenerateSQLCatalogProfilesShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(Force, force_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(TemplateIds, templateIdsShrink_);
    };
    GenerateSQLCatalogProfilesShrinkRequest() = default ;
    GenerateSQLCatalogProfilesShrinkRequest(const GenerateSQLCatalogProfilesShrinkRequest &) = default ;
    GenerateSQLCatalogProfilesShrinkRequest(GenerateSQLCatalogProfilesShrinkRequest &&) = default ;
    GenerateSQLCatalogProfilesShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GenerateSQLCatalogProfilesShrinkRequest() = default ;
    GenerateSQLCatalogProfilesShrinkRequest& operator=(const GenerateSQLCatalogProfilesShrinkRequest &) = default ;
    GenerateSQLCatalogProfilesShrinkRequest& operator=(GenerateSQLCatalogProfilesShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBInstanceId_ == nullptr
        && this->force_ == nullptr && this->regionId_ == nullptr && this->templateIdsShrink_ == nullptr; };
    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline GenerateSQLCatalogProfilesShrinkRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // force Field Functions 
    bool hasForce() const { return this->force_ != nullptr;};
    void deleteForce() { this->force_ = nullptr;};
    inline bool getForce() const { DARABONBA_PTR_GET_DEFAULT(force_, false) };
    inline GenerateSQLCatalogProfilesShrinkRequest& setForce(bool force) { DARABONBA_PTR_SET_VALUE(force_, force) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GenerateSQLCatalogProfilesShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // templateIdsShrink Field Functions 
    bool hasTemplateIdsShrink() const { return this->templateIdsShrink_ != nullptr;};
    void deleteTemplateIdsShrink() { this->templateIdsShrink_ = nullptr;};
    inline string getTemplateIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(templateIdsShrink_, "") };
    inline GenerateSQLCatalogProfilesShrinkRequest& setTemplateIdsShrink(string templateIdsShrink) { DARABONBA_PTR_SET_VALUE(templateIdsShrink_, templateIdsShrink) };


  protected:
    // The ID of the ApsaraDB RDS instance.
    // 
    // This parameter is required.
    shared_ptr<string> DBInstanceId_ {};
    // Specifies whether to forcibly regenerate existing profiles. Default value: false.
    shared_ptr<bool> force_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The IDs of the templates for which you want to generate profiles. You can specify 1 to 100 template IDs.
    // 
    // This parameter is required.
    shared_ptr<string> templateIdsShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
