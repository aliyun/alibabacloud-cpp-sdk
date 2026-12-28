// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEALERTRULETEMPLATEARMSSYNCRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATEALERTRULETEMPLATEARMSSYNCRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class UpdateAlertRuleTemplateArmsSyncResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAlertRuleTemplateArmsSyncResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAlertRuleTemplateArmsSyncResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    UpdateAlertRuleTemplateArmsSyncResponseBody() = default ;
    UpdateAlertRuleTemplateArmsSyncResponseBody(const UpdateAlertRuleTemplateArmsSyncResponseBody &) = default ;
    UpdateAlertRuleTemplateArmsSyncResponseBody(UpdateAlertRuleTemplateArmsSyncResponseBody &&) = default ;
    UpdateAlertRuleTemplateArmsSyncResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAlertRuleTemplateArmsSyncResponseBody() = default ;
    UpdateAlertRuleTemplateArmsSyncResponseBody& operator=(const UpdateAlertRuleTemplateArmsSyncResponseBody &) = default ;
    UpdateAlertRuleTemplateArmsSyncResponseBody& operator=(UpdateAlertRuleTemplateArmsSyncResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(convertFailed, convertFailed_);
        DARABONBA_PTR_TO_JSON(failed, failed_);
        DARABONBA_PTR_TO_JSON(skipped, skipped_);
        DARABONBA_PTR_TO_JSON(success, success_);
        DARABONBA_PTR_TO_JSON(total, total_);
        DARABONBA_PTR_TO_JSON(updated, updated_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(convertFailed, convertFailed_);
        DARABONBA_PTR_FROM_JSON(failed, failed_);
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
        && this->failed_ == nullptr && this->skipped_ == nullptr && this->success_ == nullptr && this->total_ == nullptr && this->updated_ == nullptr; };
      // convertFailed Field Functions 
      bool hasConvertFailed() const { return this->convertFailed_ != nullptr;};
      void deleteConvertFailed() { this->convertFailed_ = nullptr;};
      inline int32_t getConvertFailed() const { DARABONBA_PTR_GET_DEFAULT(convertFailed_, 0) };
      inline Data& setConvertFailed(int32_t convertFailed) { DARABONBA_PTR_SET_VALUE(convertFailed_, convertFailed) };


      // failed Field Functions 
      bool hasFailed() const { return this->failed_ != nullptr;};
      void deleteFailed() { this->failed_ = nullptr;};
      inline int32_t getFailed() const { DARABONBA_PTR_GET_DEFAULT(failed_, 0) };
      inline Data& setFailed(int32_t failed) { DARABONBA_PTR_SET_VALUE(failed_, failed) };


      // skipped Field Functions 
      bool hasSkipped() const { return this->skipped_ != nullptr;};
      void deleteSkipped() { this->skipped_ = nullptr;};
      inline int32_t getSkipped() const { DARABONBA_PTR_GET_DEFAULT(skipped_, 0) };
      inline Data& setSkipped(int32_t skipped) { DARABONBA_PTR_SET_VALUE(skipped_, skipped) };


      // success Field Functions 
      bool hasSuccess() const { return this->success_ != nullptr;};
      void deleteSuccess() { this->success_ = nullptr;};
      inline int32_t getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, 0) };
      inline Data& setSuccess(int32_t success) { DARABONBA_PTR_SET_VALUE(success_, success) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
      inline Data& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


      // updated Field Functions 
      bool hasUpdated() const { return this->updated_ != nullptr;};
      void deleteUpdated() { this->updated_ = nullptr;};
      inline int32_t getUpdated() const { DARABONBA_PTR_GET_DEFAULT(updated_, 0) };
      inline Data& setUpdated(int32_t updated) { DARABONBA_PTR_SET_VALUE(updated_, updated) };


    protected:
      // The number of ARMS alert rule templates that failed to be converted to CloudMonitor 2.0 templates.
      shared_ptr<int32_t> convertFailed_ {};
      // The number of ARMS alert rule templates for which exceptions occurred when querying, creating, or updating CloudMonitor 2.0 templates.
      shared_ptr<int32_t> failed_ {};
      // The number of ARMS alert rule templates skipped during the synchronization.
      shared_ptr<int32_t> skipped_ {};
      // The number of CloudMonitor 2.0 alert rule templates created during the synchronization.
      shared_ptr<int32_t> success_ {};
      // The total number of ARMS alert rule templates under the current user queried at the beginning of the synchronization.
      shared_ptr<int32_t> total_ {};
      // The number of existing CloudMonitor 2.0 alert rule templates updated during the synchronization.
      shared_ptr<int32_t> updated_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const UpdateAlertRuleTemplateArmsSyncResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, UpdateAlertRuleTemplateArmsSyncResponseBody::Data) };
    inline UpdateAlertRuleTemplateArmsSyncResponseBody::Data getData() { DARABONBA_PTR_GET(data_, UpdateAlertRuleTemplateArmsSyncResponseBody::Data) };
    inline UpdateAlertRuleTemplateArmsSyncResponseBody& setData(const UpdateAlertRuleTemplateArmsSyncResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline UpdateAlertRuleTemplateArmsSyncResponseBody& setData(UpdateAlertRuleTemplateArmsSyncResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateAlertRuleTemplateArmsSyncResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The synchronization statistics for ARMS alert rule templates.
    shared_ptr<UpdateAlertRuleTemplateArmsSyncResponseBody::Data> data_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
