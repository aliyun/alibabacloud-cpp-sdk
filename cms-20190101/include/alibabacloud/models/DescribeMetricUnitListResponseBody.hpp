// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEMETRICUNITLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEMETRICUNITLISTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class DescribeMetricUnitListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeMetricUnitListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Result, result_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeMetricUnitListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Result, result_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeMetricUnitListResponseBody() = default ;
    DescribeMetricUnitListResponseBody(const DescribeMetricUnitListResponseBody &) = default ;
    DescribeMetricUnitListResponseBody(DescribeMetricUnitListResponseBody &&) = default ;
    DescribeMetricUnitListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeMetricUnitListResponseBody() = default ;
    DescribeMetricUnitListResponseBody& operator=(const DescribeMetricUnitListResponseBody &) = default ;
    DescribeMetricUnitListResponseBody& operator=(DescribeMetricUnitListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Result : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Result& obj) { 
        DARABONBA_ANY_TO_JSON(Conversions, conversions_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(Name, name_);
      };
      friend void from_json(const Darabonba::Json& j, Result& obj) { 
        DARABONBA_ANY_FROM_JSON(Conversions, conversions_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
      };
      Result() = default ;
      Result(const Result &) = default ;
      Result(Result &&) = default ;
      Result(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Result() = default ;
      Result& operator=(const Result &) = default ;
      Result& operator=(Result &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Description : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Description& obj) { 
          DARABONBA_PTR_TO_JSON(Cn, cn_);
          DARABONBA_PTR_TO_JSON(DisplayNameCn, displayNameCn_);
          DARABONBA_PTR_TO_JSON(En, en_);
        };
        friend void from_json(const Darabonba::Json& j, Description& obj) { 
          DARABONBA_PTR_FROM_JSON(Cn, cn_);
          DARABONBA_PTR_FROM_JSON(DisplayNameCn, displayNameCn_);
          DARABONBA_PTR_FROM_JSON(En, en_);
        };
        Description() = default ;
        Description(const Description &) = default ;
        Description(Description &&) = default ;
        Description(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Description() = default ;
        Description& operator=(const Description &) = default ;
        Description& operator=(Description &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->cn_ == nullptr
        && this->displayNameCn_ == nullptr && this->en_ == nullptr; };
        // cn Field Functions 
        bool hasCn() const { return this->cn_ != nullptr;};
        void deleteCn() { this->cn_ = nullptr;};
        inline string getCn() const { DARABONBA_PTR_GET_DEFAULT(cn_, "") };
        inline Description& setCn(string cn) { DARABONBA_PTR_SET_VALUE(cn_, cn) };


        // displayNameCn Field Functions 
        bool hasDisplayNameCn() const { return this->displayNameCn_ != nullptr;};
        void deleteDisplayNameCn() { this->displayNameCn_ = nullptr;};
        inline string getDisplayNameCn() const { DARABONBA_PTR_GET_DEFAULT(displayNameCn_, "") };
        inline Description& setDisplayNameCn(string displayNameCn) { DARABONBA_PTR_SET_VALUE(displayNameCn_, displayNameCn) };


        // en Field Functions 
        bool hasEn() const { return this->en_ != nullptr;};
        void deleteEn() { this->en_ = nullptr;};
        inline string getEn() const { DARABONBA_PTR_GET_DEFAULT(en_, "") };
        inline Description& setEn(string en) { DARABONBA_PTR_SET_VALUE(en_, en) };


      protected:
        // The Chinese description.
        shared_ptr<string> cn_ {};
        // The Chinese display name.
        shared_ptr<string> displayNameCn_ {};
        // The English description.
        shared_ptr<string> en_ {};
      };

      virtual bool empty() const override { return this->conversions_ == nullptr
        && this->description_ == nullptr && this->name_ == nullptr; };
      // conversions Field Functions 
      bool hasConversions() const { return this->conversions_ != nullptr;};
      void deleteConversions() { this->conversions_ = nullptr;};
      inline       const Darabonba::Json & getConversions() const { DARABONBA_GET(conversions_) };
      Darabonba::Json & getConversions() { DARABONBA_GET(conversions_) };
      inline Result& setConversions(const Darabonba::Json & conversions) { DARABONBA_SET_VALUE(conversions_, conversions) };
      inline Result& setConversions(Darabonba::Json && conversions) { DARABONBA_SET_RVALUE(conversions_, conversions) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline const Result::Description & getDescription() const { DARABONBA_PTR_GET_CONST(description_, Result::Description) };
      inline Result::Description getDescription() { DARABONBA_PTR_GET(description_, Result::Description) };
      inline Result& setDescription(const Result::Description & description) { DARABONBA_PTR_SET_VALUE(description_, description) };
      inline Result& setDescription(Result::Description && description) { DARABONBA_PTR_SET_RVALUE(description_, description) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Result& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    protected:
      // The conversion relationships supported by the current metric unit. The key is the name of the target unit, and the value is the numerical conversion factor. Divide the value in the current unit by this factor to obtain the value in the target unit.
      Darabonba::Json conversions_ {};
      // The description.
      shared_ptr<Result::Description> description_ {};
      // The name.
      shared_ptr<string> name_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr && this->result_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeMetricUnitListResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeMetricUnitListResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeMetricUnitListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // result Field Functions 
    bool hasResult() const { return this->result_ != nullptr;};
    void deleteResult() { this->result_ = nullptr;};
    inline const vector<DescribeMetricUnitListResponseBody::Result> & getResult() const { DARABONBA_PTR_GET_CONST(result_, vector<DescribeMetricUnitListResponseBody::Result>) };
    inline vector<DescribeMetricUnitListResponseBody::Result> getResult() { DARABONBA_PTR_GET(result_, vector<DescribeMetricUnitListResponseBody::Result>) };
    inline DescribeMetricUnitListResponseBody& setResult(const vector<DescribeMetricUnitListResponseBody::Result> & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
    inline DescribeMetricUnitListResponseBody& setResult(vector<DescribeMetricUnitListResponseBody::Result> && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeMetricUnitListResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code. A value of 200 indicates success.
    shared_ptr<string> code_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The returned result.
    shared_ptr<vector<DescribeMetricUnitListResponseBody::Result>> result_ {};
    // Indicates whether the operation is successful. Valid values:
    // - true: Successful.
    // - false: Failed.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
