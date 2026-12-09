// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDIAGNOSEREPORTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDIAGNOSEREPORTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Elasticsearch20170613
{
namespace Models
{
  class ListDiagnoseReportRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDiagnoseReportRequest& obj) { 
      DARABONBA_PTR_TO_JSON(detail, detail_);
      DARABONBA_PTR_TO_JSON(endTime, endTime_);
      DARABONBA_PTR_TO_JSON(lang, lang_);
      DARABONBA_PTR_TO_JSON(page, page_);
      DARABONBA_PTR_TO_JSON(size, size_);
      DARABONBA_PTR_TO_JSON(startTime, startTime_);
      DARABONBA_PTR_TO_JSON(trigger, trigger_);
    };
    friend void from_json(const Darabonba::Json& j, ListDiagnoseReportRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(detail, detail_);
      DARABONBA_PTR_FROM_JSON(endTime, endTime_);
      DARABONBA_PTR_FROM_JSON(lang, lang_);
      DARABONBA_PTR_FROM_JSON(page, page_);
      DARABONBA_PTR_FROM_JSON(size, size_);
      DARABONBA_PTR_FROM_JSON(startTime, startTime_);
      DARABONBA_PTR_FROM_JSON(trigger, trigger_);
    };
    ListDiagnoseReportRequest() = default ;
    ListDiagnoseReportRequest(const ListDiagnoseReportRequest &) = default ;
    ListDiagnoseReportRequest(ListDiagnoseReportRequest &&) = default ;
    ListDiagnoseReportRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDiagnoseReportRequest() = default ;
    ListDiagnoseReportRequest& operator=(const ListDiagnoseReportRequest &) = default ;
    ListDiagnoseReportRequest& operator=(ListDiagnoseReportRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->detail_ == nullptr
        && this->endTime_ == nullptr && this->lang_ == nullptr && this->page_ == nullptr && this->size_ == nullptr && this->startTime_ == nullptr
        && this->trigger_ == nullptr; };
    // detail Field Functions 
    bool hasDetail() const { return this->detail_ != nullptr;};
    void deleteDetail() { this->detail_ = nullptr;};
    inline bool getDetail() const { DARABONBA_PTR_GET_DEFAULT(detail_, false) };
    inline ListDiagnoseReportRequest& setDetail(bool detail) { DARABONBA_PTR_SET_VALUE(detail_, detail) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline ListDiagnoseReportRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListDiagnoseReportRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // page Field Functions 
    bool hasPage() const { return this->page_ != nullptr;};
    void deletePage() { this->page_ = nullptr;};
    inline int32_t getPage() const { DARABONBA_PTR_GET_DEFAULT(page_, 0) };
    inline ListDiagnoseReportRequest& setPage(int32_t page) { DARABONBA_PTR_SET_VALUE(page_, page) };


    // size Field Functions 
    bool hasSize() const { return this->size_ != nullptr;};
    void deleteSize() { this->size_ = nullptr;};
    inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
    inline ListDiagnoseReportRequest& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline ListDiagnoseReportRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // trigger Field Functions 
    bool hasTrigger() const { return this->trigger_ != nullptr;};
    void deleteTrigger() { this->trigger_ = nullptr;};
    inline string getTrigger() const { DARABONBA_PTR_GET_DEFAULT(trigger_, "") };
    inline ListDiagnoseReportRequest& setTrigger(string trigger) { DARABONBA_PTR_SET_VALUE(trigger_, trigger) };


  protected:
    // Specifies whether to display the details of diagnostic items.
    shared_ptr<bool> detail_ {};
    // The end timestamp of the query. Unit: milliseconds.
    // - Minimum value: 1000000000000.
    // - Maximum value: 2000000000000.
    // 
    // This parameter is required.
    shared_ptr<int64_t> endTime_ {};
    // The language of the retrieved reports. Default value: the browser language. Valid values:
    // 
    // - en: English.
    // - zh: Simplified Chinese.
    // - zt: Traditional Chinese.
    // - es: Spanish.
    // - fr: French.
    shared_ptr<string> lang_ {};
    // The page number. Default value: 1. Minimum value: 1. Maximum value: 200.
    shared_ptr<int32_t> page_ {};
    // The number of reports per page. Default value: 10. Minimum value: 1. Maximum value: 500.
    shared_ptr<int32_t> size_ {};
    // The start timestamp of the query. Unit: milliseconds.
    // 
    // - Minimum value: 1000000000000.
    // - Maximum value: 2000000000000.
    // 
    // This parameter is required.
    shared_ptr<int64_t> startTime_ {};
    // The trigger method for the health diagnosis. Valid values:
    // 
    // - SYSTEM (default): Automatically triggered by the system.
    // - INNER: Internally triggered.
    // - USER: Manually triggered by the user.
    shared_ptr<string> trigger_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Elasticsearch20170613
#endif
