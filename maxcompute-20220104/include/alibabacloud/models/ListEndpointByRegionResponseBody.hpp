// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTENDPOINTBYREGIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTENDPOINTBYREGIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListEndpointByRegionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEndpointByRegionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListEndpointByRegionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListEndpointByRegionResponseBody() = default ;
    ListEndpointByRegionResponseBody(const ListEndpointByRegionResponseBody &) = default ;
    ListEndpointByRegionResponseBody(ListEndpointByRegionResponseBody &&) = default ;
    ListEndpointByRegionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEndpointByRegionResponseBody() = default ;
    ListEndpointByRegionResponseBody& operator=(const ListEndpointByRegionResponseBody &) = default ;
    ListEndpointByRegionResponseBody& operator=(ListEndpointByRegionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(classic, classic_);
        DARABONBA_PTR_TO_JSON(external, external_);
        DARABONBA_PTR_TO_JSON(region, region_);
        DARABONBA_PTR_TO_JSON(vpc, vpc_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(classic, classic_);
        DARABONBA_PTR_FROM_JSON(external, external_);
        DARABONBA_PTR_FROM_JSON(region, region_);
        DARABONBA_PTR_FROM_JSON(vpc, vpc_);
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
      class Vpc : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Vpc& obj) { 
          DARABONBA_PTR_TO_JSON(mcEndpoint, mcEndpoint_);
          DARABONBA_PTR_TO_JSON(tunnelEndpoint, tunnelEndpoint_);
        };
        friend void from_json(const Darabonba::Json& j, Vpc& obj) { 
          DARABONBA_PTR_FROM_JSON(mcEndpoint, mcEndpoint_);
          DARABONBA_PTR_FROM_JSON(tunnelEndpoint, tunnelEndpoint_);
        };
        Vpc() = default ;
        Vpc(const Vpc &) = default ;
        Vpc(Vpc &&) = default ;
        Vpc(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Vpc() = default ;
        Vpc& operator=(const Vpc &) = default ;
        Vpc& operator=(Vpc &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->mcEndpoint_ == nullptr
        && this->tunnelEndpoint_ == nullptr; };
        // mcEndpoint Field Functions 
        bool hasMcEndpoint() const { return this->mcEndpoint_ != nullptr;};
        void deleteMcEndpoint() { this->mcEndpoint_ = nullptr;};
        inline string getMcEndpoint() const { DARABONBA_PTR_GET_DEFAULT(mcEndpoint_, "") };
        inline Vpc& setMcEndpoint(string mcEndpoint) { DARABONBA_PTR_SET_VALUE(mcEndpoint_, mcEndpoint) };


        // tunnelEndpoint Field Functions 
        bool hasTunnelEndpoint() const { return this->tunnelEndpoint_ != nullptr;};
        void deleteTunnelEndpoint() { this->tunnelEndpoint_ = nullptr;};
        inline string getTunnelEndpoint() const { DARABONBA_PTR_GET_DEFAULT(tunnelEndpoint_, "") };
        inline Vpc& setTunnelEndpoint(string tunnelEndpoint) { DARABONBA_PTR_SET_VALUE(tunnelEndpoint_, tunnelEndpoint) };


      protected:
        // The endpoint used to access the MaxCompute service over a VPC.
        shared_ptr<string> mcEndpoint_ {};
        // The endpoint used for Tunnel data transfer over a VPC.
        shared_ptr<string> tunnelEndpoint_ {};
      };

      class External : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const External& obj) { 
          DARABONBA_PTR_TO_JSON(mcEndpoint, mcEndpoint_);
          DARABONBA_PTR_TO_JSON(tunnelEndpoint, tunnelEndpoint_);
        };
        friend void from_json(const Darabonba::Json& j, External& obj) { 
          DARABONBA_PTR_FROM_JSON(mcEndpoint, mcEndpoint_);
          DARABONBA_PTR_FROM_JSON(tunnelEndpoint, tunnelEndpoint_);
        };
        External() = default ;
        External(const External &) = default ;
        External(External &&) = default ;
        External(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~External() = default ;
        External& operator=(const External &) = default ;
        External& operator=(External &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->mcEndpoint_ == nullptr
        && this->tunnelEndpoint_ == nullptr; };
        // mcEndpoint Field Functions 
        bool hasMcEndpoint() const { return this->mcEndpoint_ != nullptr;};
        void deleteMcEndpoint() { this->mcEndpoint_ = nullptr;};
        inline string getMcEndpoint() const { DARABONBA_PTR_GET_DEFAULT(mcEndpoint_, "") };
        inline External& setMcEndpoint(string mcEndpoint) { DARABONBA_PTR_SET_VALUE(mcEndpoint_, mcEndpoint) };


        // tunnelEndpoint Field Functions 
        bool hasTunnelEndpoint() const { return this->tunnelEndpoint_ != nullptr;};
        void deleteTunnelEndpoint() { this->tunnelEndpoint_ = nullptr;};
        inline string getTunnelEndpoint() const { DARABONBA_PTR_GET_DEFAULT(tunnelEndpoint_, "") };
        inline External& setTunnelEndpoint(string tunnelEndpoint) { DARABONBA_PTR_SET_VALUE(tunnelEndpoint_, tunnelEndpoint) };


      protected:
        // The endpoint for public network access to the MaxCompute service.
        shared_ptr<string> mcEndpoint_ {};
        // The endpoint used for Tunnel data transfer over the Internet.
        shared_ptr<string> tunnelEndpoint_ {};
      };

      class Classic : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Classic& obj) { 
          DARABONBA_PTR_TO_JSON(mcEndpoint, mcEndpoint_);
          DARABONBA_PTR_TO_JSON(tunnelEndpoint, tunnelEndpoint_);
        };
        friend void from_json(const Darabonba::Json& j, Classic& obj) { 
          DARABONBA_PTR_FROM_JSON(mcEndpoint, mcEndpoint_);
          DARABONBA_PTR_FROM_JSON(tunnelEndpoint, tunnelEndpoint_);
        };
        Classic() = default ;
        Classic(const Classic &) = default ;
        Classic(Classic &&) = default ;
        Classic(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Classic() = default ;
        Classic& operator=(const Classic &) = default ;
        Classic& operator=(Classic &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->mcEndpoint_ == nullptr
        && this->tunnelEndpoint_ == nullptr; };
        // mcEndpoint Field Functions 
        bool hasMcEndpoint() const { return this->mcEndpoint_ != nullptr;};
        void deleteMcEndpoint() { this->mcEndpoint_ = nullptr;};
        inline string getMcEndpoint() const { DARABONBA_PTR_GET_DEFAULT(mcEndpoint_, "") };
        inline Classic& setMcEndpoint(string mcEndpoint) { DARABONBA_PTR_SET_VALUE(mcEndpoint_, mcEndpoint) };


        // tunnelEndpoint Field Functions 
        bool hasTunnelEndpoint() const { return this->tunnelEndpoint_ != nullptr;};
        void deleteTunnelEndpoint() { this->tunnelEndpoint_ = nullptr;};
        inline string getTunnelEndpoint() const { DARABONBA_PTR_GET_DEFAULT(tunnelEndpoint_, "") };
        inline Classic& setTunnelEndpoint(string tunnelEndpoint) { DARABONBA_PTR_SET_VALUE(tunnelEndpoint_, tunnelEndpoint) };


      protected:
        // The endpoint used to access the MaxCompute service over the Alibaba Cloud product interconnect network.
        shared_ptr<string> mcEndpoint_ {};
        // The endpoint used for Tunnel data transfer over the Alibaba Cloud product interconnect network.
        shared_ptr<string> tunnelEndpoint_ {};
      };

      virtual bool empty() const override { return this->classic_ == nullptr
        && this->external_ == nullptr && this->region_ == nullptr && this->vpc_ == nullptr; };
      // classic Field Functions 
      bool hasClassic() const { return this->classic_ != nullptr;};
      void deleteClassic() { this->classic_ = nullptr;};
      inline const Data::Classic & getClassic() const { DARABONBA_PTR_GET_CONST(classic_, Data::Classic) };
      inline Data::Classic getClassic() { DARABONBA_PTR_GET(classic_, Data::Classic) };
      inline Data& setClassic(const Data::Classic & classic) { DARABONBA_PTR_SET_VALUE(classic_, classic) };
      inline Data& setClassic(Data::Classic && classic) { DARABONBA_PTR_SET_RVALUE(classic_, classic) };


      // external Field Functions 
      bool hasExternal() const { return this->external_ != nullptr;};
      void deleteExternal() { this->external_ = nullptr;};
      inline const Data::External & getExternal() const { DARABONBA_PTR_GET_CONST(external_, Data::External) };
      inline Data::External getExternal() { DARABONBA_PTR_GET(external_, Data::External) };
      inline Data& setExternal(const Data::External & external) { DARABONBA_PTR_SET_VALUE(external_, external) };
      inline Data& setExternal(Data::External && external) { DARABONBA_PTR_SET_RVALUE(external_, external) };


      // region Field Functions 
      bool hasRegion() const { return this->region_ != nullptr;};
      void deleteRegion() { this->region_ = nullptr;};
      inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
      inline Data& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


      // vpc Field Functions 
      bool hasVpc() const { return this->vpc_ != nullptr;};
      void deleteVpc() { this->vpc_ = nullptr;};
      inline const Data::Vpc & getVpc() const { DARABONBA_PTR_GET_CONST(vpc_, Data::Vpc) };
      inline Data::Vpc getVpc() { DARABONBA_PTR_GET(vpc_, Data::Vpc) };
      inline Data& setVpc(const Data::Vpc & vpc) { DARABONBA_PTR_SET_VALUE(vpc_, vpc) };
      inline Data& setVpc(Data::Vpc && vpc) { DARABONBA_PTR_SET_RVALUE(vpc_, vpc) };


    protected:
      // The MaxCompute service and Tunnel endpoints for the Alibaba Cloud product interconnect network. The API retains the classic field name.
      shared_ptr<Data::Classic> classic_ {};
      // The MaxCompute service and Tunnel endpoints for the Internet.
      shared_ptr<Data::External> external_ {};
      // The ID of the MaxCompute region to which these endpoints belong.
      shared_ptr<string> region_ {};
      // The MaxCompute service and Tunnel endpoints for Virtual Private Cloud (VPC).
      shared_ptr<Data::Vpc> vpc_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListEndpointByRegionResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListEndpointByRegionResponseBody::Data) };
    inline ListEndpointByRegionResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListEndpointByRegionResponseBody::Data) };
    inline ListEndpointByRegionResponseBody& setData(const ListEndpointByRegionResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListEndpointByRegionResponseBody& setData(ListEndpointByRegionResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListEndpointByRegionResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListEndpointByRegionResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListEndpointByRegionResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListEndpointByRegionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The MaxCompute service and Tunnel endpoints for various network types in the region.
    shared_ptr<ListEndpointByRegionResponseBody::Data> data_ {};
    // The error code returned when the request fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code returned when the request fails.
    shared_ptr<int32_t> httpCode_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
