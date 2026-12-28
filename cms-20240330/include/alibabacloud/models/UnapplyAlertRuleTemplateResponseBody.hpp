// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UNAPPLYALERTRULETEMPLATERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UNAPPLYALERTRULETEMPLATERESPONSEBODY_HPP_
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
  class UnapplyAlertRuleTemplateResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UnapplyAlertRuleTemplateResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, UnapplyAlertRuleTemplateResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    UnapplyAlertRuleTemplateResponseBody() = default ;
    UnapplyAlertRuleTemplateResponseBody(const UnapplyAlertRuleTemplateResponseBody &) = default ;
    UnapplyAlertRuleTemplateResponseBody(UnapplyAlertRuleTemplateResponseBody &&) = default ;
    UnapplyAlertRuleTemplateResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UnapplyAlertRuleTemplateResponseBody() = default ;
    UnapplyAlertRuleTemplateResponseBody& operator=(const UnapplyAlertRuleTemplateResponseBody &) = default ;
    UnapplyAlertRuleTemplateResponseBody& operator=(UnapplyAlertRuleTemplateResponseBody &&) = default ;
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
      // The number of rules that failed to be converted. This field is 0 in the cancellation process.
      shared_ptr<string> convertFailed_ {};
      // The list of alert rule templates in the result. An empty list is returned for the cancellation.
      shared_ptr<vector<AlertRuleTemplate>> data_ {};
      // The failure count. If a deletion fails or an entire batch is rejected, the count is calculated based on the number of involved rules. If an exception is thrown when querying the rules to be deleted, the count is 1.
      shared_ptr<string> failed_ {};
      // The list of processing details for the cancellation, which records information such as query exceptions, entire batch rejections, or deletion failures.
      shared_ptr<vector<string>> messages_ {};
      // The number of skipped rules counted in the result. This field is 0 in the cancellation process.
      shared_ptr<string> skipped_ {};
      // The number of submitted alert rules in the batches that are successfully returned by the downstream batch deletion.
      shared_ptr<string> success_ {};
      // The number of alert rules included in the current cancellation after querying and filtering.
      shared_ptr<string> total_ {};
      // The number of updated rules. This field is 0 in the cancellation process.
      shared_ptr<string> updated_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const UnapplyAlertRuleTemplateResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, UnapplyAlertRuleTemplateResponseBody::Data) };
    inline UnapplyAlertRuleTemplateResponseBody::Data getData() { DARABONBA_PTR_GET(data_, UnapplyAlertRuleTemplateResponseBody::Data) };
    inline UnapplyAlertRuleTemplateResponseBody& setData(const UnapplyAlertRuleTemplateResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline UnapplyAlertRuleTemplateResponseBody& setData(UnapplyAlertRuleTemplateResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UnapplyAlertRuleTemplateResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The processing result of the cancellation, including the alert rule count and processing details. Synchronous calls return the current processing result, while asynchronous calls return the initial result first.
    shared_ptr<UnapplyAlertRuleTemplateResponseBody::Data> data_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
