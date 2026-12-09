// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEJOBFIELD_HPP_
#define ALIBABACLOUD_MODELS_UPDATEJOBFIELD_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class UpdateJobField : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateJobField& obj) { 
      DARABONBA_PTR_TO_JSON(ExpectedValue, expectedValue_);
      DARABONBA_PTR_TO_JSON(Field, field_);
      DARABONBA_PTR_TO_JSON(OperationID, operationID_);
      DARABONBA_PTR_TO_JSON(ReasonCode, reasonCode_);
      DARABONBA_PTR_TO_JSON(ReasonMessage, reasonMessage_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateJobField& obj) { 
      DARABONBA_PTR_FROM_JSON(ExpectedValue, expectedValue_);
      DARABONBA_PTR_FROM_JSON(Field, field_);
      DARABONBA_PTR_FROM_JSON(OperationID, operationID_);
      DARABONBA_PTR_FROM_JSON(ReasonCode, reasonCode_);
      DARABONBA_PTR_FROM_JSON(ReasonMessage, reasonMessage_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    UpdateJobField() = default ;
    UpdateJobField(const UpdateJobField &) = default ;
    UpdateJobField(UpdateJobField &&) = default ;
    UpdateJobField(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateJobField() = default ;
    UpdateJobField& operator=(const UpdateJobField &) = default ;
    UpdateJobField& operator=(UpdateJobField &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->expectedValue_ == nullptr
        && this->field_ == nullptr && this->operationID_ == nullptr && this->reasonCode_ == nullptr && this->reasonMessage_ == nullptr && this->status_ == nullptr; };
    // expectedValue Field Functions 
    bool hasExpectedValue() const { return this->expectedValue_ != nullptr;};
    void deleteExpectedValue() { this->expectedValue_ = nullptr;};
    inline string getExpectedValue() const { DARABONBA_PTR_GET_DEFAULT(expectedValue_, "") };
    inline UpdateJobField& setExpectedValue(string expectedValue) { DARABONBA_PTR_SET_VALUE(expectedValue_, expectedValue) };


    // field Field Functions 
    bool hasField() const { return this->field_ != nullptr;};
    void deleteField() { this->field_ = nullptr;};
    inline string getField() const { DARABONBA_PTR_GET_DEFAULT(field_, "") };
    inline UpdateJobField& setField(string field) { DARABONBA_PTR_SET_VALUE(field_, field) };


    // operationID Field Functions 
    bool hasOperationID() const { return this->operationID_ != nullptr;};
    void deleteOperationID() { this->operationID_ = nullptr;};
    inline string getOperationID() const { DARABONBA_PTR_GET_DEFAULT(operationID_, "") };
    inline UpdateJobField& setOperationID(string operationID) { DARABONBA_PTR_SET_VALUE(operationID_, operationID) };


    // reasonCode Field Functions 
    bool hasReasonCode() const { return this->reasonCode_ != nullptr;};
    void deleteReasonCode() { this->reasonCode_ = nullptr;};
    inline string getReasonCode() const { DARABONBA_PTR_GET_DEFAULT(reasonCode_, "") };
    inline UpdateJobField& setReasonCode(string reasonCode) { DARABONBA_PTR_SET_VALUE(reasonCode_, reasonCode) };


    // reasonMessage Field Functions 
    bool hasReasonMessage() const { return this->reasonMessage_ != nullptr;};
    void deleteReasonMessage() { this->reasonMessage_ = nullptr;};
    inline string getReasonMessage() const { DARABONBA_PTR_GET_DEFAULT(reasonMessage_, "") };
    inline UpdateJobField& setReasonMessage(string reasonMessage) { DARABONBA_PTR_SET_VALUE(reasonMessage_, reasonMessage) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline UpdateJobField& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The expected value of the UpdateJob asynchronous operation.
    shared_ptr<string> expectedValue_ {};
    // The field of the UpdateJob asynchronous operation.
    shared_ptr<string> field_ {};
    // The ID of the UpdateJob asynchronous operation.
    shared_ptr<string> operationID_ {};
    // The error code of the UpdateJob asynchronous operation.
    shared_ptr<string> reasonCode_ {};
    // The error message of the UpdateJob asynchronous operation.
    shared_ptr<string> reasonMessage_ {};
    // The status of the UpdateJob asynchronous operation.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
