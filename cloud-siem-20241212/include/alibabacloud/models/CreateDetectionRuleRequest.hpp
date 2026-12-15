// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDETECTIONRULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDETECTIONRULEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class CreateDetectionRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDetectionRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AlertAttCk, alertAttCk_);
      DARABONBA_PTR_TO_JSON(AlertAttCkMapping, alertAttCkMapping_);
      DARABONBA_PTR_TO_JSON(AlertDescription, alertDescription_);
      DARABONBA_PTR_TO_JSON(AlertLevel, alertLevel_);
      DARABONBA_PTR_TO_JSON(AlertLevelMapping, alertLevelMapping_);
      DARABONBA_PTR_TO_JSON(AlertName, alertName_);
      DARABONBA_PTR_TO_JSON(AlertSchemaId, alertSchemaId_);
      DARABONBA_PTR_TO_JSON(AlertTacticId, alertTacticId_);
      DARABONBA_PTR_TO_JSON(AlertThresholdCount, alertThresholdCount_);
      DARABONBA_PTR_TO_JSON(AlertThresholdGroup, alertThresholdGroup_);
      DARABONBA_PTR_TO_JSON(AlertThresholdPeriod, alertThresholdPeriod_);
      DARABONBA_PTR_TO_JSON(AlertType, alertType_);
      DARABONBA_PTR_TO_JSON(AlertTypeMapping, alertTypeMapping_);
      DARABONBA_PTR_TO_JSON(DetectionExpressionContent, detectionExpressionContent_);
      DARABONBA_PTR_TO_JSON(DetectionExpressionType, detectionExpressionType_);
      DARABONBA_PTR_TO_JSON(DetectionRuleDescription, detectionRuleDescription_);
      DARABONBA_PTR_TO_JSON(DetectionRuleName, detectionRuleName_);
      DARABONBA_PTR_TO_JSON(DetectionRuleStatus, detectionRuleStatus_);
      DARABONBA_PTR_TO_JSON(DetectionRuleTemplateId, detectionRuleTemplateId_);
      DARABONBA_PTR_TO_JSON(DetectionRuleTemplateVersion, detectionRuleTemplateVersion_);
      DARABONBA_PTR_TO_JSON(DetectionRuleType, detectionRuleType_);
      DARABONBA_PTR_TO_JSON(DetectionRules, detectionRules_);
      DARABONBA_PTR_TO_JSON(EntityMappings, entityMappings_);
      DARABONBA_PTR_TO_JSON(IncidentAggregationExpression, incidentAggregationExpression_);
      DARABONBA_PTR_TO_JSON(IncidentAggregationType, incidentAggregationType_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(LogCategoryId, logCategoryId_);
      DARABONBA_PTR_TO_JSON(LogSchemaId, logSchemaId_);
      DARABONBA_PTR_TO_JSON(PlaybookParameters, playbookParameters_);
      DARABONBA_PTR_TO_JSON(PlaybookUuid, playbookUuid_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_TO_JSON(ScheduleBeginTime, scheduleBeginTime_);
      DARABONBA_PTR_TO_JSON(ScheduleExpression, scheduleExpression_);
      DARABONBA_PTR_TO_JSON(ScheduleMaxRetries, scheduleMaxRetries_);
      DARABONBA_PTR_TO_JSON(ScheduleMaxTimeout, scheduleMaxTimeout_);
      DARABONBA_PTR_TO_JSON(ScheduleType, scheduleType_);
      DARABONBA_PTR_TO_JSON(ScheduleWindow, scheduleWindow_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDetectionRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AlertAttCk, alertAttCk_);
      DARABONBA_PTR_FROM_JSON(AlertAttCkMapping, alertAttCkMapping_);
      DARABONBA_PTR_FROM_JSON(AlertDescription, alertDescription_);
      DARABONBA_PTR_FROM_JSON(AlertLevel, alertLevel_);
      DARABONBA_PTR_FROM_JSON(AlertLevelMapping, alertLevelMapping_);
      DARABONBA_PTR_FROM_JSON(AlertName, alertName_);
      DARABONBA_PTR_FROM_JSON(AlertSchemaId, alertSchemaId_);
      DARABONBA_PTR_FROM_JSON(AlertTacticId, alertTacticId_);
      DARABONBA_PTR_FROM_JSON(AlertThresholdCount, alertThresholdCount_);
      DARABONBA_PTR_FROM_JSON(AlertThresholdGroup, alertThresholdGroup_);
      DARABONBA_PTR_FROM_JSON(AlertThresholdPeriod, alertThresholdPeriod_);
      DARABONBA_PTR_FROM_JSON(AlertType, alertType_);
      DARABONBA_PTR_FROM_JSON(AlertTypeMapping, alertTypeMapping_);
      DARABONBA_PTR_FROM_JSON(DetectionExpressionContent, detectionExpressionContent_);
      DARABONBA_PTR_FROM_JSON(DetectionExpressionType, detectionExpressionType_);
      DARABONBA_PTR_FROM_JSON(DetectionRuleDescription, detectionRuleDescription_);
      DARABONBA_PTR_FROM_JSON(DetectionRuleName, detectionRuleName_);
      DARABONBA_PTR_FROM_JSON(DetectionRuleStatus, detectionRuleStatus_);
      DARABONBA_PTR_FROM_JSON(DetectionRuleTemplateId, detectionRuleTemplateId_);
      DARABONBA_PTR_FROM_JSON(DetectionRuleTemplateVersion, detectionRuleTemplateVersion_);
      DARABONBA_PTR_FROM_JSON(DetectionRuleType, detectionRuleType_);
      DARABONBA_PTR_FROM_JSON(DetectionRules, detectionRules_);
      DARABONBA_PTR_FROM_JSON(EntityMappings, entityMappings_);
      DARABONBA_PTR_FROM_JSON(IncidentAggregationExpression, incidentAggregationExpression_);
      DARABONBA_PTR_FROM_JSON(IncidentAggregationType, incidentAggregationType_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(LogCategoryId, logCategoryId_);
      DARABONBA_PTR_FROM_JSON(LogSchemaId, logSchemaId_);
      DARABONBA_PTR_FROM_JSON(PlaybookParameters, playbookParameters_);
      DARABONBA_PTR_FROM_JSON(PlaybookUuid, playbookUuid_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_FROM_JSON(ScheduleBeginTime, scheduleBeginTime_);
      DARABONBA_PTR_FROM_JSON(ScheduleExpression, scheduleExpression_);
      DARABONBA_PTR_FROM_JSON(ScheduleMaxRetries, scheduleMaxRetries_);
      DARABONBA_PTR_FROM_JSON(ScheduleMaxTimeout, scheduleMaxTimeout_);
      DARABONBA_PTR_FROM_JSON(ScheduleType, scheduleType_);
      DARABONBA_PTR_FROM_JSON(ScheduleWindow, scheduleWindow_);
    };
    CreateDetectionRuleRequest() = default ;
    CreateDetectionRuleRequest(const CreateDetectionRuleRequest &) = default ;
    CreateDetectionRuleRequest(CreateDetectionRuleRequest &&) = default ;
    CreateDetectionRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDetectionRuleRequest() = default ;
    CreateDetectionRuleRequest& operator=(const CreateDetectionRuleRequest &) = default ;
    CreateDetectionRuleRequest& operator=(CreateDetectionRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertAttCk_ == nullptr
        && this->alertAttCkMapping_ == nullptr && this->alertDescription_ == nullptr && this->alertLevel_ == nullptr && this->alertLevelMapping_ == nullptr && this->alertName_ == nullptr
        && this->alertSchemaId_ == nullptr && this->alertTacticId_ == nullptr && this->alertThresholdCount_ == nullptr && this->alertThresholdGroup_ == nullptr && this->alertThresholdPeriod_ == nullptr
        && this->alertType_ == nullptr && this->alertTypeMapping_ == nullptr && this->detectionExpressionContent_ == nullptr && this->detectionExpressionType_ == nullptr && this->detectionRuleDescription_ == nullptr
        && this->detectionRuleName_ == nullptr && this->detectionRuleStatus_ == nullptr && this->detectionRuleTemplateId_ == nullptr && this->detectionRuleTemplateVersion_ == nullptr && this->detectionRuleType_ == nullptr
        && this->detectionRules_ == nullptr && this->entityMappings_ == nullptr && this->incidentAggregationExpression_ == nullptr && this->incidentAggregationType_ == nullptr && this->lang_ == nullptr
        && this->logCategoryId_ == nullptr && this->logSchemaId_ == nullptr && this->playbookParameters_ == nullptr && this->playbookUuid_ == nullptr && this->regionId_ == nullptr
        && this->roleFor_ == nullptr && this->scheduleBeginTime_ == nullptr && this->scheduleExpression_ == nullptr && this->scheduleMaxRetries_ == nullptr && this->scheduleMaxTimeout_ == nullptr
        && this->scheduleType_ == nullptr && this->scheduleWindow_ == nullptr; };
    // alertAttCk Field Functions 
    bool hasAlertAttCk() const { return this->alertAttCk_ != nullptr;};
    void deleteAlertAttCk() { this->alertAttCk_ = nullptr;};
    inline string getAlertAttCk() const { DARABONBA_PTR_GET_DEFAULT(alertAttCk_, "") };
    inline CreateDetectionRuleRequest& setAlertAttCk(string alertAttCk) { DARABONBA_PTR_SET_VALUE(alertAttCk_, alertAttCk) };


    // alertAttCkMapping Field Functions 
    bool hasAlertAttCkMapping() const { return this->alertAttCkMapping_ != nullptr;};
    void deleteAlertAttCkMapping() { this->alertAttCkMapping_ = nullptr;};
    inline string getAlertAttCkMapping() const { DARABONBA_PTR_GET_DEFAULT(alertAttCkMapping_, "") };
    inline CreateDetectionRuleRequest& setAlertAttCkMapping(string alertAttCkMapping) { DARABONBA_PTR_SET_VALUE(alertAttCkMapping_, alertAttCkMapping) };


    // alertDescription Field Functions 
    bool hasAlertDescription() const { return this->alertDescription_ != nullptr;};
    void deleteAlertDescription() { this->alertDescription_ = nullptr;};
    inline string getAlertDescription() const { DARABONBA_PTR_GET_DEFAULT(alertDescription_, "") };
    inline CreateDetectionRuleRequest& setAlertDescription(string alertDescription) { DARABONBA_PTR_SET_VALUE(alertDescription_, alertDescription) };


    // alertLevel Field Functions 
    bool hasAlertLevel() const { return this->alertLevel_ != nullptr;};
    void deleteAlertLevel() { this->alertLevel_ = nullptr;};
    inline string getAlertLevel() const { DARABONBA_PTR_GET_DEFAULT(alertLevel_, "") };
    inline CreateDetectionRuleRequest& setAlertLevel(string alertLevel) { DARABONBA_PTR_SET_VALUE(alertLevel_, alertLevel) };


    // alertLevelMapping Field Functions 
    bool hasAlertLevelMapping() const { return this->alertLevelMapping_ != nullptr;};
    void deleteAlertLevelMapping() { this->alertLevelMapping_ = nullptr;};
    inline string getAlertLevelMapping() const { DARABONBA_PTR_GET_DEFAULT(alertLevelMapping_, "") };
    inline CreateDetectionRuleRequest& setAlertLevelMapping(string alertLevelMapping) { DARABONBA_PTR_SET_VALUE(alertLevelMapping_, alertLevelMapping) };


    // alertName Field Functions 
    bool hasAlertName() const { return this->alertName_ != nullptr;};
    void deleteAlertName() { this->alertName_ = nullptr;};
    inline string getAlertName() const { DARABONBA_PTR_GET_DEFAULT(alertName_, "") };
    inline CreateDetectionRuleRequest& setAlertName(string alertName) { DARABONBA_PTR_SET_VALUE(alertName_, alertName) };


    // alertSchemaId Field Functions 
    bool hasAlertSchemaId() const { return this->alertSchemaId_ != nullptr;};
    void deleteAlertSchemaId() { this->alertSchemaId_ = nullptr;};
    inline string getAlertSchemaId() const { DARABONBA_PTR_GET_DEFAULT(alertSchemaId_, "") };
    inline CreateDetectionRuleRequest& setAlertSchemaId(string alertSchemaId) { DARABONBA_PTR_SET_VALUE(alertSchemaId_, alertSchemaId) };


    // alertTacticId Field Functions 
    bool hasAlertTacticId() const { return this->alertTacticId_ != nullptr;};
    void deleteAlertTacticId() { this->alertTacticId_ = nullptr;};
    inline string getAlertTacticId() const { DARABONBA_PTR_GET_DEFAULT(alertTacticId_, "") };
    inline CreateDetectionRuleRequest& setAlertTacticId(string alertTacticId) { DARABONBA_PTR_SET_VALUE(alertTacticId_, alertTacticId) };


    // alertThresholdCount Field Functions 
    bool hasAlertThresholdCount() const { return this->alertThresholdCount_ != nullptr;};
    void deleteAlertThresholdCount() { this->alertThresholdCount_ = nullptr;};
    inline int32_t getAlertThresholdCount() const { DARABONBA_PTR_GET_DEFAULT(alertThresholdCount_, 0) };
    inline CreateDetectionRuleRequest& setAlertThresholdCount(int32_t alertThresholdCount) { DARABONBA_PTR_SET_VALUE(alertThresholdCount_, alertThresholdCount) };


    // alertThresholdGroup Field Functions 
    bool hasAlertThresholdGroup() const { return this->alertThresholdGroup_ != nullptr;};
    void deleteAlertThresholdGroup() { this->alertThresholdGroup_ = nullptr;};
    inline string getAlertThresholdGroup() const { DARABONBA_PTR_GET_DEFAULT(alertThresholdGroup_, "") };
    inline CreateDetectionRuleRequest& setAlertThresholdGroup(string alertThresholdGroup) { DARABONBA_PTR_SET_VALUE(alertThresholdGroup_, alertThresholdGroup) };


    // alertThresholdPeriod Field Functions 
    bool hasAlertThresholdPeriod() const { return this->alertThresholdPeriod_ != nullptr;};
    void deleteAlertThresholdPeriod() { this->alertThresholdPeriod_ = nullptr;};
    inline string getAlertThresholdPeriod() const { DARABONBA_PTR_GET_DEFAULT(alertThresholdPeriod_, "") };
    inline CreateDetectionRuleRequest& setAlertThresholdPeriod(string alertThresholdPeriod) { DARABONBA_PTR_SET_VALUE(alertThresholdPeriod_, alertThresholdPeriod) };


    // alertType Field Functions 
    bool hasAlertType() const { return this->alertType_ != nullptr;};
    void deleteAlertType() { this->alertType_ = nullptr;};
    inline string getAlertType() const { DARABONBA_PTR_GET_DEFAULT(alertType_, "") };
    inline CreateDetectionRuleRequest& setAlertType(string alertType) { DARABONBA_PTR_SET_VALUE(alertType_, alertType) };


    // alertTypeMapping Field Functions 
    bool hasAlertTypeMapping() const { return this->alertTypeMapping_ != nullptr;};
    void deleteAlertTypeMapping() { this->alertTypeMapping_ = nullptr;};
    inline string getAlertTypeMapping() const { DARABONBA_PTR_GET_DEFAULT(alertTypeMapping_, "") };
    inline CreateDetectionRuleRequest& setAlertTypeMapping(string alertTypeMapping) { DARABONBA_PTR_SET_VALUE(alertTypeMapping_, alertTypeMapping) };


    // detectionExpressionContent Field Functions 
    bool hasDetectionExpressionContent() const { return this->detectionExpressionContent_ != nullptr;};
    void deleteDetectionExpressionContent() { this->detectionExpressionContent_ = nullptr;};
    inline string getDetectionExpressionContent() const { DARABONBA_PTR_GET_DEFAULT(detectionExpressionContent_, "") };
    inline CreateDetectionRuleRequest& setDetectionExpressionContent(string detectionExpressionContent) { DARABONBA_PTR_SET_VALUE(detectionExpressionContent_, detectionExpressionContent) };


    // detectionExpressionType Field Functions 
    bool hasDetectionExpressionType() const { return this->detectionExpressionType_ != nullptr;};
    void deleteDetectionExpressionType() { this->detectionExpressionType_ = nullptr;};
    inline string getDetectionExpressionType() const { DARABONBA_PTR_GET_DEFAULT(detectionExpressionType_, "") };
    inline CreateDetectionRuleRequest& setDetectionExpressionType(string detectionExpressionType) { DARABONBA_PTR_SET_VALUE(detectionExpressionType_, detectionExpressionType) };


    // detectionRuleDescription Field Functions 
    bool hasDetectionRuleDescription() const { return this->detectionRuleDescription_ != nullptr;};
    void deleteDetectionRuleDescription() { this->detectionRuleDescription_ = nullptr;};
    inline string getDetectionRuleDescription() const { DARABONBA_PTR_GET_DEFAULT(detectionRuleDescription_, "") };
    inline CreateDetectionRuleRequest& setDetectionRuleDescription(string detectionRuleDescription) { DARABONBA_PTR_SET_VALUE(detectionRuleDescription_, detectionRuleDescription) };


    // detectionRuleName Field Functions 
    bool hasDetectionRuleName() const { return this->detectionRuleName_ != nullptr;};
    void deleteDetectionRuleName() { this->detectionRuleName_ = nullptr;};
    inline string getDetectionRuleName() const { DARABONBA_PTR_GET_DEFAULT(detectionRuleName_, "") };
    inline CreateDetectionRuleRequest& setDetectionRuleName(string detectionRuleName) { DARABONBA_PTR_SET_VALUE(detectionRuleName_, detectionRuleName) };


    // detectionRuleStatus Field Functions 
    bool hasDetectionRuleStatus() const { return this->detectionRuleStatus_ != nullptr;};
    void deleteDetectionRuleStatus() { this->detectionRuleStatus_ = nullptr;};
    inline string getDetectionRuleStatus() const { DARABONBA_PTR_GET_DEFAULT(detectionRuleStatus_, "") };
    inline CreateDetectionRuleRequest& setDetectionRuleStatus(string detectionRuleStatus) { DARABONBA_PTR_SET_VALUE(detectionRuleStatus_, detectionRuleStatus) };


    // detectionRuleTemplateId Field Functions 
    bool hasDetectionRuleTemplateId() const { return this->detectionRuleTemplateId_ != nullptr;};
    void deleteDetectionRuleTemplateId() { this->detectionRuleTemplateId_ = nullptr;};
    inline string getDetectionRuleTemplateId() const { DARABONBA_PTR_GET_DEFAULT(detectionRuleTemplateId_, "") };
    inline CreateDetectionRuleRequest& setDetectionRuleTemplateId(string detectionRuleTemplateId) { DARABONBA_PTR_SET_VALUE(detectionRuleTemplateId_, detectionRuleTemplateId) };


    // detectionRuleTemplateVersion Field Functions 
    bool hasDetectionRuleTemplateVersion() const { return this->detectionRuleTemplateVersion_ != nullptr;};
    void deleteDetectionRuleTemplateVersion() { this->detectionRuleTemplateVersion_ = nullptr;};
    inline string getDetectionRuleTemplateVersion() const { DARABONBA_PTR_GET_DEFAULT(detectionRuleTemplateVersion_, "") };
    inline CreateDetectionRuleRequest& setDetectionRuleTemplateVersion(string detectionRuleTemplateVersion) { DARABONBA_PTR_SET_VALUE(detectionRuleTemplateVersion_, detectionRuleTemplateVersion) };


    // detectionRuleType Field Functions 
    bool hasDetectionRuleType() const { return this->detectionRuleType_ != nullptr;};
    void deleteDetectionRuleType() { this->detectionRuleType_ = nullptr;};
    inline string getDetectionRuleType() const { DARABONBA_PTR_GET_DEFAULT(detectionRuleType_, "") };
    inline CreateDetectionRuleRequest& setDetectionRuleType(string detectionRuleType) { DARABONBA_PTR_SET_VALUE(detectionRuleType_, detectionRuleType) };


    // detectionRules Field Functions 
    bool hasDetectionRules() const { return this->detectionRules_ != nullptr;};
    void deleteDetectionRules() { this->detectionRules_ = nullptr;};
    inline string getDetectionRules() const { DARABONBA_PTR_GET_DEFAULT(detectionRules_, "") };
    inline CreateDetectionRuleRequest& setDetectionRules(string detectionRules) { DARABONBA_PTR_SET_VALUE(detectionRules_, detectionRules) };


    // entityMappings Field Functions 
    bool hasEntityMappings() const { return this->entityMappings_ != nullptr;};
    void deleteEntityMappings() { this->entityMappings_ = nullptr;};
    inline string getEntityMappings() const { DARABONBA_PTR_GET_DEFAULT(entityMappings_, "") };
    inline CreateDetectionRuleRequest& setEntityMappings(string entityMappings) { DARABONBA_PTR_SET_VALUE(entityMappings_, entityMappings) };


    // incidentAggregationExpression Field Functions 
    bool hasIncidentAggregationExpression() const { return this->incidentAggregationExpression_ != nullptr;};
    void deleteIncidentAggregationExpression() { this->incidentAggregationExpression_ = nullptr;};
    inline string getIncidentAggregationExpression() const { DARABONBA_PTR_GET_DEFAULT(incidentAggregationExpression_, "") };
    inline CreateDetectionRuleRequest& setIncidentAggregationExpression(string incidentAggregationExpression) { DARABONBA_PTR_SET_VALUE(incidentAggregationExpression_, incidentAggregationExpression) };


    // incidentAggregationType Field Functions 
    bool hasIncidentAggregationType() const { return this->incidentAggregationType_ != nullptr;};
    void deleteIncidentAggregationType() { this->incidentAggregationType_ = nullptr;};
    inline string getIncidentAggregationType() const { DARABONBA_PTR_GET_DEFAULT(incidentAggregationType_, "") };
    inline CreateDetectionRuleRequest& setIncidentAggregationType(string incidentAggregationType) { DARABONBA_PTR_SET_VALUE(incidentAggregationType_, incidentAggregationType) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline CreateDetectionRuleRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // logCategoryId Field Functions 
    bool hasLogCategoryId() const { return this->logCategoryId_ != nullptr;};
    void deleteLogCategoryId() { this->logCategoryId_ = nullptr;};
    inline string getLogCategoryId() const { DARABONBA_PTR_GET_DEFAULT(logCategoryId_, "") };
    inline CreateDetectionRuleRequest& setLogCategoryId(string logCategoryId) { DARABONBA_PTR_SET_VALUE(logCategoryId_, logCategoryId) };


    // logSchemaId Field Functions 
    bool hasLogSchemaId() const { return this->logSchemaId_ != nullptr;};
    void deleteLogSchemaId() { this->logSchemaId_ = nullptr;};
    inline string getLogSchemaId() const { DARABONBA_PTR_GET_DEFAULT(logSchemaId_, "") };
    inline CreateDetectionRuleRequest& setLogSchemaId(string logSchemaId) { DARABONBA_PTR_SET_VALUE(logSchemaId_, logSchemaId) };


    // playbookParameters Field Functions 
    bool hasPlaybookParameters() const { return this->playbookParameters_ != nullptr;};
    void deletePlaybookParameters() { this->playbookParameters_ = nullptr;};
    inline string getPlaybookParameters() const { DARABONBA_PTR_GET_DEFAULT(playbookParameters_, "") };
    inline CreateDetectionRuleRequest& setPlaybookParameters(string playbookParameters) { DARABONBA_PTR_SET_VALUE(playbookParameters_, playbookParameters) };


    // playbookUuid Field Functions 
    bool hasPlaybookUuid() const { return this->playbookUuid_ != nullptr;};
    void deletePlaybookUuid() { this->playbookUuid_ = nullptr;};
    inline string getPlaybookUuid() const { DARABONBA_PTR_GET_DEFAULT(playbookUuid_, "") };
    inline CreateDetectionRuleRequest& setPlaybookUuid(string playbookUuid) { DARABONBA_PTR_SET_VALUE(playbookUuid_, playbookUuid) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateDetectionRuleRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline CreateDetectionRuleRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


    // scheduleBeginTime Field Functions 
    bool hasScheduleBeginTime() const { return this->scheduleBeginTime_ != nullptr;};
    void deleteScheduleBeginTime() { this->scheduleBeginTime_ = nullptr;};
    inline int64_t getScheduleBeginTime() const { DARABONBA_PTR_GET_DEFAULT(scheduleBeginTime_, 0L) };
    inline CreateDetectionRuleRequest& setScheduleBeginTime(int64_t scheduleBeginTime) { DARABONBA_PTR_SET_VALUE(scheduleBeginTime_, scheduleBeginTime) };


    // scheduleExpression Field Functions 
    bool hasScheduleExpression() const { return this->scheduleExpression_ != nullptr;};
    void deleteScheduleExpression() { this->scheduleExpression_ = nullptr;};
    inline string getScheduleExpression() const { DARABONBA_PTR_GET_DEFAULT(scheduleExpression_, "") };
    inline CreateDetectionRuleRequest& setScheduleExpression(string scheduleExpression) { DARABONBA_PTR_SET_VALUE(scheduleExpression_, scheduleExpression) };


    // scheduleMaxRetries Field Functions 
    bool hasScheduleMaxRetries() const { return this->scheduleMaxRetries_ != nullptr;};
    void deleteScheduleMaxRetries() { this->scheduleMaxRetries_ = nullptr;};
    inline int32_t getScheduleMaxRetries() const { DARABONBA_PTR_GET_DEFAULT(scheduleMaxRetries_, 0) };
    inline CreateDetectionRuleRequest& setScheduleMaxRetries(int32_t scheduleMaxRetries) { DARABONBA_PTR_SET_VALUE(scheduleMaxRetries_, scheduleMaxRetries) };


    // scheduleMaxTimeout Field Functions 
    bool hasScheduleMaxTimeout() const { return this->scheduleMaxTimeout_ != nullptr;};
    void deleteScheduleMaxTimeout() { this->scheduleMaxTimeout_ = nullptr;};
    inline int32_t getScheduleMaxTimeout() const { DARABONBA_PTR_GET_DEFAULT(scheduleMaxTimeout_, 0) };
    inline CreateDetectionRuleRequest& setScheduleMaxTimeout(int32_t scheduleMaxTimeout) { DARABONBA_PTR_SET_VALUE(scheduleMaxTimeout_, scheduleMaxTimeout) };


    // scheduleType Field Functions 
    bool hasScheduleType() const { return this->scheduleType_ != nullptr;};
    void deleteScheduleType() { this->scheduleType_ = nullptr;};
    inline string getScheduleType() const { DARABONBA_PTR_GET_DEFAULT(scheduleType_, "") };
    inline CreateDetectionRuleRequest& setScheduleType(string scheduleType) { DARABONBA_PTR_SET_VALUE(scheduleType_, scheduleType) };


    // scheduleWindow Field Functions 
    bool hasScheduleWindow() const { return this->scheduleWindow_ != nullptr;};
    void deleteScheduleWindow() { this->scheduleWindow_ = nullptr;};
    inline string getScheduleWindow() const { DARABONBA_PTR_GET_DEFAULT(scheduleWindow_, "") };
    inline CreateDetectionRuleRequest& setScheduleWindow(string scheduleWindow) { DARABONBA_PTR_SET_VALUE(scheduleWindow_, scheduleWindow) };


  protected:
    // The ATT&CK technique of the alert.
    shared_ptr<string> alertAttCk_ {};
    // The MITRE ATT&CK technique mapping.
    shared_ptr<string> alertAttCkMapping_ {};
    // The description of the alert. You can use $$ to reference query output fields.
    shared_ptr<string> alertDescription_ {};
    // The threat level of the alert. Valid values:
    // - 5: critical
    // - 4: high
    // - 3: medium
    // - 2: low
    // - 1: informational
    shared_ptr<string> alertLevel_ {};
    // The alert level mapping.
    shared_ptr<string> alertLevelMapping_ {};
    // The name of the alert. You can use $$ to reference query output fields.
    shared_ptr<string> alertName_ {};
    // The ID of the alert template for the detection rule. Valid values:
    // - ALERT_ACTIVITY: other alerts
    // - EDR_ALERT_ACTIVITY: endpoint detection and response (EDR) alerts
    // - FIREWALL_ALERT_ACTIVITY: firewall alerts
    // - WAF_ALERT_ACTIVITY: Web Application Firewall (WAF) alerts
    shared_ptr<string> alertSchemaId_ {};
    // The tactic phase of the alert.
    shared_ptr<string> alertTacticId_ {};
    // The alert threshold count.
    shared_ptr<int32_t> alertThresholdCount_ {};
    // The list of alert threshold fields. The value is a JSON string array.
    shared_ptr<string> alertThresholdGroup_ {};
    // The length of the alert threshold period.
    shared_ptr<string> alertThresholdPeriod_ {};
    // The alerting type.
    shared_ptr<string> alertType_ {};
    // The alerting type mapping.
    shared_ptr<string> alertTypeMapping_ {};
    // The content of the detection rule expression.
    shared_ptr<string> detectionExpressionContent_ {};
    // The type of the detection rule expression. Valid values:
    // - sql: SQL
    // - playbook: playbook
    shared_ptr<string> detectionExpressionType_ {};
    // The description of the detection rule.
    shared_ptr<string> detectionRuleDescription_ {};
    // The name of the detection rule.
    shared_ptr<string> detectionRuleName_ {};
    // The status of the detection rule.
    shared_ptr<string> detectionRuleStatus_ {};
    // The ID of the detection rule template.
    shared_ptr<string> detectionRuleTemplateId_ {};
    // The version of the detection rule template.
    shared_ptr<string> detectionRuleTemplateVersion_ {};
    // The type of the detection rule. Valid values:
    // - preset: preset detection rule
    // - custom: custom detection rule
    // - custom_template: rule template
    shared_ptr<string> detectionRuleType_ {};
    // The list of detection rule conditions.
    shared_ptr<string> detectionRules_ {};
    // The entity mapping configuration.
    shared_ptr<string> entityMappings_ {};
    // The configuration of the event aggregation period.
    shared_ptr<string> incidentAggregationExpression_ {};
    // The event aggregation type. Valid values:
    // - none: no events are generated
    // - graph_compute: graph computing, supported by predefined rules
    // - expert: expert rules
    // - passthrough: alerting pass-through, one-to-one mapping
    // - window: homogeneous aggregation within a window
    shared_ptr<string> incidentAggregationType_ {};
    // The language of the response message. Valid values:
    // - **zh** (default): Chinese.
    // - **en**: English.
    // 
    // Note: This parameter is required in actual API calls. If this parameter is not provided, the service returns a 400 error with the message "The specified Lang can not be empty." Explicitly pass the language code.
    shared_ptr<string> lang_ {};
    // The ID of the log normalization category.
    shared_ptr<string> logCategoryId_ {};
    // The ID of the log normalization schema.
    shared_ptr<string> logSchemaId_ {};
    // The custom parameters for the playbook.
    shared_ptr<string> playbookParameters_ {};
    // The UUID of the playbook.
    shared_ptr<string> playbookUuid_ {};
    // The region where the data management center of Threat Analysis is located. Select the region of the management center based on the region where your assets are located. Valid values:
    // - cn-hangzhou: The assets are located in the Chinese mainland.
    // - ap-southeast-1: The assets are located outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the user whose perspective the administrator switches to.
    shared_ptr<int64_t> roleFor_ {};
    // The start time of the schedule. The value is a 13-digit timestamp.
    shared_ptr<int64_t> scheduleBeginTime_ {};
    // The cron expression for scheduling. This parameter is required when ScheduleType is set to cron.
    shared_ptr<string> scheduleExpression_ {};
    // The maximum number of retries after a timeout. Valid values: 1 to 100.
    shared_ptr<int32_t> scheduleMaxRetries_ {};
    // The maximum timeout period in seconds. Valid values: 60 to 1800.
    shared_ptr<int32_t> scheduleMaxTimeout_ {};
    // The schedule type. Valid values:
    // - fixed_rate: fixed interval
    // - cron: cron expression
    shared_ptr<string> scheduleType_ {};
    // The length of the schedule window.
    shared_ptr<string> scheduleWindow_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
