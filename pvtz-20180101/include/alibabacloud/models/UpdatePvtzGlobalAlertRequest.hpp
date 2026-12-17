// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEPVTZGLOBALALERTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEPVTZGLOBALALERTREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Pvtz20180101
{
namespace Models
{
  class UpdatePvtzGlobalAlertRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdatePvtzGlobalAlertRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_TO_JSON(AlertConfig, alertConfig_);
      DARABONBA_PTR_TO_JSON(AlertGroup, alertGroup_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, UpdatePvtzGlobalAlertRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_FROM_JSON(AlertConfig, alertConfig_);
      DARABONBA_PTR_FROM_JSON(AlertGroup, alertGroup_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
    };
    UpdatePvtzGlobalAlertRequest() = default ;
    UpdatePvtzGlobalAlertRequest(const UpdatePvtzGlobalAlertRequest &) = default ;
    UpdatePvtzGlobalAlertRequest(UpdatePvtzGlobalAlertRequest &&) = default ;
    UpdatePvtzGlobalAlertRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdatePvtzGlobalAlertRequest() = default ;
    UpdatePvtzGlobalAlertRequest& operator=(const UpdatePvtzGlobalAlertRequest &) = default ;
    UpdatePvtzGlobalAlertRequest& operator=(UpdatePvtzGlobalAlertRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AlertConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AlertConfig& obj) { 
        DARABONBA_PTR_TO_JSON(DingtalkNotice, dingtalkNotice_);
        DARABONBA_PTR_TO_JSON(EmailNotice, emailNotice_);
        DARABONBA_PTR_TO_JSON(NoticeType, noticeType_);
        DARABONBA_PTR_TO_JSON(QpsThreshold, qpsThreshold_);
        DARABONBA_PTR_TO_JSON(SmsNotice, smsNotice_);
        DARABONBA_PTR_TO_JSON(Threshold, threshold_);
      };
      friend void from_json(const Darabonba::Json& j, AlertConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(DingtalkNotice, dingtalkNotice_);
        DARABONBA_PTR_FROM_JSON(EmailNotice, emailNotice_);
        DARABONBA_PTR_FROM_JSON(NoticeType, noticeType_);
        DARABONBA_PTR_FROM_JSON(QpsThreshold, qpsThreshold_);
        DARABONBA_PTR_FROM_JSON(SmsNotice, smsNotice_);
        DARABONBA_PTR_FROM_JSON(Threshold, threshold_);
      };
      AlertConfig() = default ;
      AlertConfig(const AlertConfig &) = default ;
      AlertConfig(AlertConfig &&) = default ;
      AlertConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AlertConfig() = default ;
      AlertConfig& operator=(const AlertConfig &) = default ;
      AlertConfig& operator=(AlertConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dingtalkNotice_ == nullptr
        && this->emailNotice_ == nullptr && this->noticeType_ == nullptr && this->qpsThreshold_ == nullptr && this->smsNotice_ == nullptr && this->threshold_ == nullptr; };
      // dingtalkNotice Field Functions 
      bool hasDingtalkNotice() const { return this->dingtalkNotice_ != nullptr;};
      void deleteDingtalkNotice() { this->dingtalkNotice_ = nullptr;};
      inline bool getDingtalkNotice() const { DARABONBA_PTR_GET_DEFAULT(dingtalkNotice_, false) };
      inline AlertConfig& setDingtalkNotice(bool dingtalkNotice) { DARABONBA_PTR_SET_VALUE(dingtalkNotice_, dingtalkNotice) };


      // emailNotice Field Functions 
      bool hasEmailNotice() const { return this->emailNotice_ != nullptr;};
      void deleteEmailNotice() { this->emailNotice_ = nullptr;};
      inline bool getEmailNotice() const { DARABONBA_PTR_GET_DEFAULT(emailNotice_, false) };
      inline AlertConfig& setEmailNotice(bool emailNotice) { DARABONBA_PTR_SET_VALUE(emailNotice_, emailNotice) };


      // noticeType Field Functions 
      bool hasNoticeType() const { return this->noticeType_ != nullptr;};
      void deleteNoticeType() { this->noticeType_ = nullptr;};
      inline string getNoticeType() const { DARABONBA_PTR_GET_DEFAULT(noticeType_, "") };
      inline AlertConfig& setNoticeType(string noticeType) { DARABONBA_PTR_SET_VALUE(noticeType_, noticeType) };


      // qpsThreshold Field Functions 
      bool hasQpsThreshold() const { return this->qpsThreshold_ != nullptr;};
      void deleteQpsThreshold() { this->qpsThreshold_ = nullptr;};
      inline int64_t getQpsThreshold() const { DARABONBA_PTR_GET_DEFAULT(qpsThreshold_, 0L) };
      inline AlertConfig& setQpsThreshold(int64_t qpsThreshold) { DARABONBA_PTR_SET_VALUE(qpsThreshold_, qpsThreshold) };


      // smsNotice Field Functions 
      bool hasSmsNotice() const { return this->smsNotice_ != nullptr;};
      void deleteSmsNotice() { this->smsNotice_ = nullptr;};
      inline bool getSmsNotice() const { DARABONBA_PTR_GET_DEFAULT(smsNotice_, false) };
      inline AlertConfig& setSmsNotice(bool smsNotice) { DARABONBA_PTR_SET_VALUE(smsNotice_, smsNotice) };


      // threshold Field Functions 
      bool hasThreshold() const { return this->threshold_ != nullptr;};
      void deleteThreshold() { this->threshold_ = nullptr;};
      inline int32_t getThreshold() const { DARABONBA_PTR_GET_DEFAULT(threshold_, 0) };
      inline AlertConfig& setThreshold(int32_t threshold) { DARABONBA_PTR_SET_VALUE(threshold_, threshold) };


    protected:
      // Specifies whether to enable DingTalk notifications. Valid values:
      // - true: Enabled.
      // - false: Disabled.
      shared_ptr<bool> dingtalkNotice_ {};
      // Specifies whether to enable email notifications. Valid values:
      // - true: Enabled.
      // - false: Disabled.
      shared_ptr<bool> emailNotice_ {};
      // The alert event type. Valid values:
      // - resolve_success_decrease_ratio: A sudden drop in the DNS resolution success rate.
      // - resolve_qps_increase_ratio: A sudden increase in queries per second (QPS).
      // - resolve_qps_decrease_ratio: A sudden drop in QPS.
      // - resolve_rt_avg: The average DNS resolution latency exceeds the threshold.
      shared_ptr<string> noticeType_ {};
      // The QPS threshold.
      shared_ptr<int64_t> qpsThreshold_ {};
      // Specifies whether to enable SMS notifications. Valid values:
      // - true: Enabled.
      // - false: Disabled.
      // SMS notifications are disabled for users on the Alibaba Cloud International site.
      shared_ptr<bool> smsNotice_ {};
      // The alert threshold. For a sudden drop in the DNS resolution success rate or a sudden increase or drop in QPS, enter a percentage value. For the average DNS resolution latency, enter a latency value in milliseconds.
      shared_ptr<int32_t> threshold_ {};
    };

    virtual bool empty() const override { return this->acceptLanguage_ == nullptr
        && this->alertConfig_ == nullptr && this->alertGroup_ == nullptr && this->clientToken_ == nullptr; };
    // acceptLanguage Field Functions 
    bool hasAcceptLanguage() const { return this->acceptLanguage_ != nullptr;};
    void deleteAcceptLanguage() { this->acceptLanguage_ = nullptr;};
    inline string getAcceptLanguage() const { DARABONBA_PTR_GET_DEFAULT(acceptLanguage_, "") };
    inline UpdatePvtzGlobalAlertRequest& setAcceptLanguage(string acceptLanguage) { DARABONBA_PTR_SET_VALUE(acceptLanguage_, acceptLanguage) };


    // alertConfig Field Functions 
    bool hasAlertConfig() const { return this->alertConfig_ != nullptr;};
    void deleteAlertConfig() { this->alertConfig_ = nullptr;};
    inline const vector<UpdatePvtzGlobalAlertRequest::AlertConfig> & getAlertConfig() const { DARABONBA_PTR_GET_CONST(alertConfig_, vector<UpdatePvtzGlobalAlertRequest::AlertConfig>) };
    inline vector<UpdatePvtzGlobalAlertRequest::AlertConfig> getAlertConfig() { DARABONBA_PTR_GET(alertConfig_, vector<UpdatePvtzGlobalAlertRequest::AlertConfig>) };
    inline UpdatePvtzGlobalAlertRequest& setAlertConfig(const vector<UpdatePvtzGlobalAlertRequest::AlertConfig> & alertConfig) { DARABONBA_PTR_SET_VALUE(alertConfig_, alertConfig) };
    inline UpdatePvtzGlobalAlertRequest& setAlertConfig(vector<UpdatePvtzGlobalAlertRequest::AlertConfig> && alertConfig) { DARABONBA_PTR_SET_RVALUE(alertConfig_, alertConfig) };


    // alertGroup Field Functions 
    bool hasAlertGroup() const { return this->alertGroup_ != nullptr;};
    void deleteAlertGroup() { this->alertGroup_ = nullptr;};
    inline const vector<string> & getAlertGroup() const { DARABONBA_PTR_GET_CONST(alertGroup_, vector<string>) };
    inline vector<string> getAlertGroup() { DARABONBA_PTR_GET(alertGroup_, vector<string>) };
    inline UpdatePvtzGlobalAlertRequest& setAlertGroup(const vector<string> & alertGroup) { DARABONBA_PTR_SET_VALUE(alertGroup_, alertGroup) };
    inline UpdatePvtzGlobalAlertRequest& setAlertGroup(vector<string> && alertGroup) { DARABONBA_PTR_SET_RVALUE(alertGroup_, alertGroup) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdatePvtzGlobalAlertRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // The supported language. Valid values:
    // - zh-CN: Chinese.
    // - en-US: English.
    // - ja: Japanese.
    shared_ptr<string> acceptLanguage_ {};
    // The list of global alert notification configurations.
    shared_ptr<vector<UpdatePvtzGlobalAlertRequest::AlertConfig>> alertConfig_ {};
    // The list of contact groups that receive alert notifications.
    shared_ptr<vector<string>> alertGroup_ {};
    // The client token used for backend request tracking.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Pvtz20180101
#endif
