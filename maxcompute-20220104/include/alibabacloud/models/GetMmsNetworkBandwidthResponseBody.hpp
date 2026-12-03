// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMMSNETWORKBANDWIDTHRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETMMSNETWORKBANDWIDTHRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetMmsNetworkBandwidthResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMmsNetworkBandwidthResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetMmsNetworkBandwidthResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetMmsNetworkBandwidthResponseBody() = default ;
    GetMmsNetworkBandwidthResponseBody(const GetMmsNetworkBandwidthResponseBody &) = default ;
    GetMmsNetworkBandwidthResponseBody(GetMmsNetworkBandwidthResponseBody &&) = default ;
    GetMmsNetworkBandwidthResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMmsNetworkBandwidthResponseBody() = default ;
    GetMmsNetworkBandwidthResponseBody& operator=(const GetMmsNetworkBandwidthResponseBody &) = default ;
    GetMmsNetworkBandwidthResponseBody& operator=(GetMmsNetworkBandwidthResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(detail, detail_);
        DARABONBA_PTR_TO_JSON(inAvg, inAvg_);
        DARABONBA_PTR_TO_JSON(maxBandwidth, maxBandwidth_);
        DARABONBA_PTR_TO_JSON(networklink, networklink_);
        DARABONBA_PTR_TO_JSON(outAvg, outAvg_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(detail, detail_);
        DARABONBA_PTR_FROM_JSON(inAvg, inAvg_);
        DARABONBA_PTR_FROM_JSON(maxBandwidth, maxBandwidth_);
        DARABONBA_PTR_FROM_JSON(networklink, networklink_);
        DARABONBA_PTR_FROM_JSON(outAvg, outAvg_);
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
      class Detail : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Detail& obj) { 
          DARABONBA_PTR_TO_JSON(in, in_);
          DARABONBA_PTR_TO_JSON(out, out_);
          DARABONBA_PTR_TO_JSON(time, time_);
        };
        friend void from_json(const Darabonba::Json& j, Detail& obj) { 
          DARABONBA_PTR_FROM_JSON(in, in_);
          DARABONBA_PTR_FROM_JSON(out, out_);
          DARABONBA_PTR_FROM_JSON(time, time_);
        };
        Detail() = default ;
        Detail(const Detail &) = default ;
        Detail(Detail &&) = default ;
        Detail(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Detail() = default ;
        Detail& operator=(const Detail &) = default ;
        Detail& operator=(Detail &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->in_ == nullptr
        && this->out_ == nullptr && this->time_ == nullptr; };
        // in Field Functions 
        bool hasIn() const { return this->in_ != nullptr;};
        void deleteIn() { this->in_ = nullptr;};
        inline double getIn() const { DARABONBA_PTR_GET_DEFAULT(in_, 0.0) };
        inline Detail& setIn(double in) { DARABONBA_PTR_SET_VALUE(in_, in) };


        // out Field Functions 
        bool hasOut() const { return this->out_ != nullptr;};
        void deleteOut() { this->out_ = nullptr;};
        inline double getOut() const { DARABONBA_PTR_GET_DEFAULT(out_, 0.0) };
        inline Detail& setOut(double out) { DARABONBA_PTR_SET_VALUE(out_, out) };


        // time Field Functions 
        bool hasTime() const { return this->time_ != nullptr;};
        void deleteTime() { this->time_ = nullptr;};
        inline int64_t getTime() const { DARABONBA_PTR_GET_DEFAULT(time_, 0L) };
        inline Detail& setTime(int64_t time) { DARABONBA_PTR_SET_VALUE(time_, time) };


      protected:
        // The inbound bandwidth, in bit/s.
        shared_ptr<double> in_ {};
        // The outbound bandwidth, in bit/s.
        shared_ptr<double> out_ {};
        // The timestamp of the data point, specified as a UNIX timestamp in seconds. Adjacent data points are 60 seconds apart.
        shared_ptr<int64_t> time_ {};
      };

      virtual bool empty() const override { return this->detail_ == nullptr
        && this->inAvg_ == nullptr && this->maxBandwidth_ == nullptr && this->networklink_ == nullptr && this->outAvg_ == nullptr; };
      // detail Field Functions 
      bool hasDetail() const { return this->detail_ != nullptr;};
      void deleteDetail() { this->detail_ = nullptr;};
      inline const vector<Data::Detail> & getDetail() const { DARABONBA_PTR_GET_CONST(detail_, vector<Data::Detail>) };
      inline vector<Data::Detail> getDetail() { DARABONBA_PTR_GET(detail_, vector<Data::Detail>) };
      inline Data& setDetail(const vector<Data::Detail> & detail) { DARABONBA_PTR_SET_VALUE(detail_, detail) };
      inline Data& setDetail(vector<Data::Detail> && detail) { DARABONBA_PTR_SET_RVALUE(detail_, detail) };


      // inAvg Field Functions 
      bool hasInAvg() const { return this->inAvg_ != nullptr;};
      void deleteInAvg() { this->inAvg_ = nullptr;};
      inline string getInAvg() const { DARABONBA_PTR_GET_DEFAULT(inAvg_, "") };
      inline Data& setInAvg(string inAvg) { DARABONBA_PTR_SET_VALUE(inAvg_, inAvg) };


      // maxBandwidth Field Functions 
      bool hasMaxBandwidth() const { return this->maxBandwidth_ != nullptr;};
      void deleteMaxBandwidth() { this->maxBandwidth_ = nullptr;};
      inline double getMaxBandwidth() const { DARABONBA_PTR_GET_DEFAULT(maxBandwidth_, 0.0) };
      inline Data& setMaxBandwidth(double maxBandwidth) { DARABONBA_PTR_SET_VALUE(maxBandwidth_, maxBandwidth) };


      // networklink Field Functions 
      bool hasNetworklink() const { return this->networklink_ != nullptr;};
      void deleteNetworklink() { this->networklink_ = nullptr;};
      inline string getNetworklink() const { DARABONBA_PTR_GET_DEFAULT(networklink_, "") };
      inline Data& setNetworklink(string networklink) { DARABONBA_PTR_SET_VALUE(networklink_, networklink) };


      // outAvg Field Functions 
      bool hasOutAvg() const { return this->outAvg_ != nullptr;};
      void deleteOutAvg() { this->outAvg_ = nullptr;};
      inline string getOutAvg() const { DARABONBA_PTR_GET_DEFAULT(outAvg_, "") };
      inline Data& setOutAvg(string outAvg) { DARABONBA_PTR_SET_VALUE(outAvg_, outAvg) };


    protected:
      // The per-minute inbound and outbound bandwidth details.
      shared_ptr<vector<Data::Detail>> detail_ {};
      // The average inbound bandwidth within the query range, in bit/s.
      shared_ptr<string> inAvg_ {};
      // The effective maximum bandwidth of the NetworkLink, in bit/s. This field may not be returned when the upstream maximum bandwidth query is unavailable.
      shared_ptr<double> maxBandwidth_ {};
      // The queried NetworkLink.
      shared_ptr<string> networklink_ {};
      // The average outbound bandwidth within the query range, in bit/s.
      shared_ptr<string> outAvg_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetMmsNetworkBandwidthResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetMmsNetworkBandwidthResponseBody::Data) };
    inline GetMmsNetworkBandwidthResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetMmsNetworkBandwidthResponseBody::Data) };
    inline GetMmsNetworkBandwidthResponseBody& setData(const GetMmsNetworkBandwidthResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetMmsNetworkBandwidthResponseBody& setData(GetMmsNetworkBandwidthResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetMmsNetworkBandwidthResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The NetworkLink bandwidth query results.
    shared_ptr<GetMmsNetworkBandwidthResponseBody::Data> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
