// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESQLCATALOGTEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESQLCATALOGTEMPLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class DescribeSQLCatalogTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSQLCatalogTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(IncludeAnomalyEvidence, includeAnomalyEvidence_);
      DARABONBA_PTR_TO_JSON(IncludeSQL, includeSQL_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSQLCatalogTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(IncludeAnomalyEvidence, includeAnomalyEvidence_);
      DARABONBA_PTR_FROM_JSON(IncludeSQL, includeSQL_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
    };
    DescribeSQLCatalogTemplateRequest() = default ;
    DescribeSQLCatalogTemplateRequest(const DescribeSQLCatalogTemplateRequest &) = default ;
    DescribeSQLCatalogTemplateRequest(DescribeSQLCatalogTemplateRequest &&) = default ;
    DescribeSQLCatalogTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSQLCatalogTemplateRequest() = default ;
    DescribeSQLCatalogTemplateRequest& operator=(const DescribeSQLCatalogTemplateRequest &) = default ;
    DescribeSQLCatalogTemplateRequest& operator=(DescribeSQLCatalogTemplateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBInstanceId_ == nullptr
        && this->includeAnomalyEvidence_ == nullptr && this->includeSQL_ == nullptr && this->regionId_ == nullptr && this->templateId_ == nullptr; };
    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline DescribeSQLCatalogTemplateRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // includeAnomalyEvidence Field Functions 
    bool hasIncludeAnomalyEvidence() const { return this->includeAnomalyEvidence_ != nullptr;};
    void deleteIncludeAnomalyEvidence() { this->includeAnomalyEvidence_ = nullptr;};
    inline bool getIncludeAnomalyEvidence() const { DARABONBA_PTR_GET_DEFAULT(includeAnomalyEvidence_, false) };
    inline DescribeSQLCatalogTemplateRequest& setIncludeAnomalyEvidence(bool includeAnomalyEvidence) { DARABONBA_PTR_SET_VALUE(includeAnomalyEvidence_, includeAnomalyEvidence) };


    // includeSQL Field Functions 
    bool hasIncludeSQL() const { return this->includeSQL_ != nullptr;};
    void deleteIncludeSQL() { this->includeSQL_ = nullptr;};
    inline bool getIncludeSQL() const { DARABONBA_PTR_GET_DEFAULT(includeSQL_, false) };
    inline DescribeSQLCatalogTemplateRequest& setIncludeSQL(bool includeSQL) { DARABONBA_PTR_SET_VALUE(includeSQL_, includeSQL) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeSQLCatalogTemplateRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // templateId Field Functions 
    bool hasTemplateId() const { return this->templateId_ != nullptr;};
    void deleteTemplateId() { this->templateId_ = nullptr;};
    inline string getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, "") };
    inline DescribeSQLCatalogTemplateRequest& setTemplateId(string templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


  protected:
    // The ID of the ApsaraDB RDS instance.
    // 
    // This parameter is required.
    shared_ptr<string> DBInstanceId_ {};
    // Specifies whether to return anomaly evidence. Default value: false.
    shared_ptr<bool> includeAnomalyEvidence_ {};
    // Specifies whether to return the template body. Default value: false. Enable this parameter only when necessary.
    shared_ptr<bool> includeSQL_ {};
    // The ID of the region where the instance resides. The request uses the ApsaraDB RDS endpoint of this region.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The ID of the SQL template.
    // 
    // This parameter is required.
    shared_ptr<string> templateId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
