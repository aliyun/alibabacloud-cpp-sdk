// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETBDRCAGENTSERVICERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETBDRCAGENTSERVICERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class GetBdrcAgentServiceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetBdrcAgentServiceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetBdrcAgentServiceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetBdrcAgentServiceResponseBody() = default ;
    GetBdrcAgentServiceResponseBody(const GetBdrcAgentServiceResponseBody &) = default ;
    GetBdrcAgentServiceResponseBody(GetBdrcAgentServiceResponseBody &&) = default ;
    GetBdrcAgentServiceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetBdrcAgentServiceResponseBody() = default ;
    GetBdrcAgentServiceResponseBody& operator=(const GetBdrcAgentServiceResponseBody &) = default ;
    GetBdrcAgentServiceResponseBody& operator=(GetBdrcAgentServiceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(OpenTime, openTime_);
        DARABONBA_PTR_TO_JSON(ServiceStatus, serviceStatus_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(OpenTime, openTime_);
        DARABONBA_PTR_FROM_JSON(ServiceStatus, serviceStatus_);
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
      virtual bool empty() const override { return this->openTime_ == nullptr
        && this->serviceStatus_ == nullptr; };
      // openTime Field Functions 
      bool hasOpenTime() const { return this->openTime_ != nullptr;};
      void deleteOpenTime() { this->openTime_ = nullptr;};
      inline int64_t getOpenTime() const { DARABONBA_PTR_GET_DEFAULT(openTime_, 0L) };
      inline Data& setOpenTime(int64_t openTime) { DARABONBA_PTR_SET_VALUE(openTime_, openTime) };


      // serviceStatus Field Functions 
      bool hasServiceStatus() const { return this->serviceStatus_ != nullptr;};
      void deleteServiceStatus() { this->serviceStatus_ = nullptr;};
      inline string getServiceStatus() const { DARABONBA_PTR_GET_DEFAULT(serviceStatus_, "") };
      inline Data& setServiceStatus(string serviceStatus) { DARABONBA_PTR_SET_VALUE(serviceStatus_, serviceStatus) };


    protected:
      // The activation time of the service. The value is a UNIX timestamp in seconds.
      shared_ptr<int64_t> openTime_ {};
      // The activation status of the service. Valid values:
      // - NOT_OPEN: Not activated.
      // - OPENED: Activated.
      // - CEASED: Suspending.
      // - CLOSED: Closed.
      shared_ptr<string> serviceStatus_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetBdrcAgentServiceResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetBdrcAgentServiceResponseBody::Data) };
    inline GetBdrcAgentServiceResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetBdrcAgentServiceResponseBody::Data) };
    inline GetBdrcAgentServiceResponseBody& setData(const GetBdrcAgentServiceResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetBdrcAgentServiceResponseBody& setData(GetBdrcAgentServiceResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetBdrcAgentServiceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The activation information of the Agent service.
    shared_ptr<GetBdrcAgentServiceResponseBody::Data> data_ {};
    // The unique ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BDRC20230808
#endif
