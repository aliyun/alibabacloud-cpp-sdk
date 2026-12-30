// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_APPLYALERTRULETEMPLATERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_APPLYALERTRULETEMPLATERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AlertRuleTemplate.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ApplyAlertRuleTemplateResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ApplyAlertRuleTemplateResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ApplyAlertRuleTemplateResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ApplyAlertRuleTemplateResponseBody() = default ;
    ApplyAlertRuleTemplateResponseBody(const ApplyAlertRuleTemplateResponseBody &) = default ;
    ApplyAlertRuleTemplateResponseBody(ApplyAlertRuleTemplateResponseBody &&) = default ;
    ApplyAlertRuleTemplateResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ApplyAlertRuleTemplateResponseBody() = default ;
    ApplyAlertRuleTemplateResponseBody& operator=(const ApplyAlertRuleTemplateResponseBody &) = default ;
    ApplyAlertRuleTemplateResponseBody& operator=(ApplyAlertRuleTemplateResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(convertFailed, convertFailed_);
        DARABONBA_PTR_TO_JSON(data, data_);
        DARABONBA_PTR_TO_JSON(failed, failed_);
        DARABONBA_PTR_TO_JSON(messages, messages_);
        DARABONBA_PTR_TO_JSON(skipped, skipped_);
        DARABONBA_PTR_TO_JSON(success, success_);
        DARABONBA_PTR_TO_JSON(total, total_);
        DARABONBA_PTR_TO_JSON(updated, updated_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(convertFailed, convertFailed_);
        DARABONBA_PTR_FROM_JSON(data, data_);
        DARABONBA_PTR_FROM_JSON(failed, failed_);
        DARABONBA_PTR_FROM_JSON(messages, messages_);
        DARABONBA_PTR_FROM_JSON(skipped, skipped_);
        DARABONBA_PTR_FROM_JSON(success, success_);
        DARABONBA_PTR_FROM_JSON(total, total_);
        DARABONBA_PTR_FROM_JSON(updated, updated_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->convertFailed_ == nullptr
        && this->data_ == nullptr && this->failed_ == nullptr && this->messages_ == nullptr && this->skipped_ == nullptr && this->success_ == nullptr
        && this->total_ == nullptr && this->updated_ == nullptr; };
      // convertFailed Field Functions 
      bool hasConvertFailed() const { return this->convertFailed_ != nullptr;};
      void deleteConvertFailed() { this->convertFailed_ = nullptr;};
      inline string getConvertFailed() const { DARABONBA_PTR_GET_DEFAULT(convertFailed_, "") };
      inline Data& setConvertFailed(string convertFailed) { DARABONBA_PTR_SET_VALUE(convertFailed_, convertFailed) };


      // data Field Functions 
      bool hasData() const { return this->data_ != nullptr;};
      void deleteData() { this->data_ = nullptr;};
      inline const vector<AlertRuleTemplate> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<AlertRuleTemplate>) };
      inline vector<AlertRuleTemplate> getData() { DARABONBA_PTR_GET(data_, vector<AlertRuleTemplate>) };
      inline Data& setData(const vector<AlertRuleTemplate> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
      inline Data& setData(vector<AlertRuleTemplate> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


      // failed Field Functions 
      bool hasFailed() const { return this->failed_ != nullptr;};
      void deleteFailed() { this->failed_ = nullptr;};
      inline string getFailed() const { DARABONBA_PTR_GET_DEFAULT(failed_, "") };
      inline Data& setFailed(string failed) { DARABONBA_PTR_SET_VALUE(failed_, failed) };


      // messages Field Functions 
      bool hasMessages() const { return this->messages_ != nullptr;};
      void deleteMessages() { this->messages_ = nullptr;};
      inline const vector<string> & getMessages() const { DARABONBA_PTR_GET_CONST(messages_, vector<string>) };
      inline vector<string> getMessages() { DARABONBA_PTR_GET(messages_, vector<string>) };
      inline Data& setMessages(const vector<string> & messages) { DARABONBA_PTR_SET_VALUE(messages_, messages) };
      inline Data& setMessages(vector<string> && messages) { DARABONBA_PTR_SET_RVALUE(messages_, messages) };


      // skipped Field Functions 
      bool hasSkipped() const { return this->skipped_ != nullptr;};
      void deleteSkipped() { this->skipped_ = nullptr;};
      inline string getSkipped() const { DARABONBA_PTR_GET_DEFAULT(skipped_, "") };
      inline Data& setSkipped(string skipped) { DARABONBA_PTR_SET_VALUE(skipped_, skipped) };


      // success Field Functions 
      bool hasSuccess() const { return this->success_ != nullptr;};
      void deleteSuccess() { this->success_ = nullptr;};
      inline string getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, "") };
      inline Data& setSuccess(string success) { DARABONBA_PTR_SET_VALUE(success_, success) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline string getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, "") };
      inline Data& setTotal(string total) { DARABONBA_PTR_SET_VALUE(total_, total) };


      // updated Field Functions 
      bool hasUpdated() const { return this->updated_ != nullptr;};
      void deleteUpdated() { this->updated_ = nullptr;};
      inline string getUpdated() const { DARABONBA_PTR_GET_DEFAULT(updated_, "") };
      inline Data& setUpdated(string updated) { DARABONBA_PTR_SET_VALUE(updated_, updated) };


    protected:
      // The number of failures recorded during the template conversion phase.
      shared_ptr<string> convertFailed_ {};
      // The list of template information corresponding to the alert rules that are successfully created or updated. This list is empty when no rules are successfully created or updated.
      shared_ptr<vector<AlertRuleTemplate>> data_ {};
      // The number of alert rules that fail to be applied.
      shared_ptr<string> failed_ {};
      // The list of processing details, such as the reasons for filter misses or alert rule delivery failures. This list is empty when there are no details.
      shared_ptr<vector<string>> messages_ {};
      // The number of alert rules that are skipped during the current processing.
      shared_ptr<string> skipped_ {};
      // The number of alert rules that are successfully created.
      shared_ptr<string> success_ {};
      // The total number of alert rules that enter the application process after conversion.
      shared_ptr<string> total_ {};
      // The number of existing alert rules that are successfully updated.
      shared_ptr<string> updated_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ApplyAlertRuleTemplateResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ApplyAlertRuleTemplateResponseBody::Data) };
    inline ApplyAlertRuleTemplateResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ApplyAlertRuleTemplateResponseBody::Data) };
    inline ApplyAlertRuleTemplateResponseBody& setData(const ApplyAlertRuleTemplateResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ApplyAlertRuleTemplateResponseBody& setData(ApplyAlertRuleTemplateResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ApplyAlertRuleTemplateResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The application result of the alert rule template. When executed synchronously, this includes the rule processing statistics, processing details, and information about the successfully applied templates.
    shared_ptr<ApplyAlertRuleTemplateResponseBody::Data> data_ {};
    // The unique identifier of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
