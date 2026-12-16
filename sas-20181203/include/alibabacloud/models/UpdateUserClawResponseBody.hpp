// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEUSERCLAWRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATEUSERCLAWRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class UpdateUserClawResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateUserClawResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateUserClawResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    UpdateUserClawResponseBody() = default ;
    UpdateUserClawResponseBody(const UpdateUserClawResponseBody &) = default ;
    UpdateUserClawResponseBody(UpdateUserClawResponseBody &&) = default ;
    UpdateUserClawResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateUserClawResponseBody() = default ;
    UpdateUserClawResponseBody& operator=(const UpdateUserClawResponseBody &) = default ;
    UpdateUserClawResponseBody& operator=(UpdateUserClawResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ClawId, clawId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ClawId, clawId_);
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
      virtual bool empty() const override { return this->clawId_ == nullptr; };
      // clawId Field Functions 
      bool hasClawId() const { return this->clawId_ != nullptr;};
      void deleteClawId() { this->clawId_ = nullptr;};
      inline string getClawId() const { DARABONBA_PTR_GET_DEFAULT(clawId_, "") };
      inline Data& setClawId(string clawId) { DARABONBA_PTR_SET_VALUE(clawId_, clawId) };


    protected:
      shared_ptr<string> clawId_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const UpdateUserClawResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, UpdateUserClawResponseBody::Data) };
    inline UpdateUserClawResponseBody::Data getData() { DARABONBA_PTR_GET(data_, UpdateUserClawResponseBody::Data) };
    inline UpdateUserClawResponseBody& setData(const UpdateUserClawResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline UpdateUserClawResponseBody& setData(UpdateUserClawResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateUserClawResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    shared_ptr<UpdateUserClawResponseBody::Data> data_ {};
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
