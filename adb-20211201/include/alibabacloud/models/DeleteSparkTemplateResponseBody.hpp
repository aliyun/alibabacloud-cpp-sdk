// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETESPARKTEMPLATERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETESPARKTEMPLATERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class DeleteSparkTemplateResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteSparkTemplateResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteSparkTemplateResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DeleteSparkTemplateResponseBody() = default ;
    DeleteSparkTemplateResponseBody(const DeleteSparkTemplateResponseBody &) = default ;
    DeleteSparkTemplateResponseBody(DeleteSparkTemplateResponseBody &&) = default ;
    DeleteSparkTemplateResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteSparkTemplateResponseBody() = default ;
    DeleteSparkTemplateResponseBody& operator=(const DeleteSparkTemplateResponseBody &) = default ;
    DeleteSparkTemplateResponseBody& operator=(DeleteSparkTemplateResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Succeeded, succeeded_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Succeeded, succeeded_);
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
      virtual bool empty() const override { return this->succeeded_ == nullptr; };
      // succeeded Field Functions 
      bool hasSucceeded() const { return this->succeeded_ != nullptr;};
      void deleteSucceeded() { this->succeeded_ = nullptr;};
      inline bool getSucceeded() const { DARABONBA_PTR_GET_DEFAULT(succeeded_, false) };
      inline Data& setSucceeded(bool succeeded) { DARABONBA_PTR_SET_VALUE(succeeded_, succeeded) };


    protected:
      // Indicates whether the deletion is successful. Valid values:
      // - **True**: The deletion is successful.
      // - **False**: The deletion failed.
      shared_ptr<bool> succeeded_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DeleteSparkTemplateResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DeleteSparkTemplateResponseBody::Data) };
    inline DeleteSparkTemplateResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DeleteSparkTemplateResponseBody::Data) };
    inline DeleteSparkTemplateResponseBody& setData(const DeleteSparkTemplateResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DeleteSparkTemplateResponseBody& setData(DeleteSparkTemplateResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeleteSparkTemplateResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The deletion result.
    shared_ptr<DeleteSparkTemplateResponseBody::Data> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
