// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSPEEDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSPEEDRESPONSEBODY_HPP_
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
  class GetSpeedResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSpeedResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSpeedResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetSpeedResponseBody() = default ;
    GetSpeedResponseBody(const GetSpeedResponseBody &) = default ;
    GetSpeedResponseBody(GetSpeedResponseBody &&) = default ;
    GetSpeedResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSpeedResponseBody() = default ;
    GetSpeedResponseBody& operator=(const GetSpeedResponseBody &) = default ;
    GetSpeedResponseBody& operator=(GetSpeedResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(detail, detail_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(detail, detail_);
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
          DARABONBA_PTR_TO_JSON(sourceId, sourceId_);
          DARABONBA_PTR_TO_JSON(sourceName, sourceName_);
          DARABONBA_PTR_TO_JSON(value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Detail& obj) { 
          DARABONBA_PTR_FROM_JSON(sourceId, sourceId_);
          DARABONBA_PTR_FROM_JSON(sourceName, sourceName_);
          DARABONBA_PTR_FROM_JSON(value, value_);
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
        class Value : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Value& obj) { 
            DARABONBA_PTR_TO_JSON(readSize, readSize_);
            DARABONBA_PTR_TO_JSON(size, size_);
            DARABONBA_PTR_TO_JSON(time, time_);
          };
          friend void from_json(const Darabonba::Json& j, Value& obj) { 
            DARABONBA_PTR_FROM_JSON(readSize, readSize_);
            DARABONBA_PTR_FROM_JSON(size, size_);
            DARABONBA_PTR_FROM_JSON(time, time_);
          };
          Value() = default ;
          Value(const Value &) = default ;
          Value(Value &&) = default ;
          Value(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Value() = default ;
          Value& operator=(const Value &) = default ;
          Value& operator=(Value &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->readSize_ == nullptr
        && this->size_ == nullptr && this->time_ == nullptr; };
          // readSize Field Functions 
          bool hasReadSize() const { return this->readSize_ != nullptr;};
          void deleteReadSize() { this->readSize_ = nullptr;};
          inline int64_t getReadSize() const { DARABONBA_PTR_GET_DEFAULT(readSize_, 0L) };
          inline Value& setReadSize(int64_t readSize) { DARABONBA_PTR_SET_VALUE(readSize_, readSize) };


          // size Field Functions 
          bool hasSize() const { return this->size_ != nullptr;};
          void deleteSize() { this->size_ = nullptr;};
          inline int64_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0L) };
          inline Value& setSize(int64_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


          // time Field Functions 
          bool hasTime() const { return this->time_ != nullptr;};
          void deleteTime() { this->time_ = nullptr;};
          inline string getTime() const { DARABONBA_PTR_GET_DEFAULT(time_, "") };
          inline Value& setTime(string time) { DARABONBA_PTR_SET_VALUE(time_, time) };


        protected:
          // The actual data volume read for completed migration tasks, in bytes.
          shared_ptr<int64_t> readSize_ {};
          // The planned data volume of completed migration tasks, in bytes.
          shared_ptr<int64_t> size_ {};
          // The statistical time. The format is yyyy-MM-dd when statistics are collected by day, and yyyy-MM-dd\"T\"HH when statistics are collected by hour.
          shared_ptr<string> time_ {};
        };

        virtual bool empty() const override { return this->sourceId_ == nullptr
        && this->sourceName_ == nullptr && this->value_ == nullptr; };
        // sourceId Field Functions 
        bool hasSourceId() const { return this->sourceId_ != nullptr;};
        void deleteSourceId() { this->sourceId_ = nullptr;};
        inline int64_t getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, 0L) };
        inline Detail& setSourceId(int64_t sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


        // sourceName Field Functions 
        bool hasSourceName() const { return this->sourceName_ != nullptr;};
        void deleteSourceName() { this->sourceName_ = nullptr;};
        inline string getSourceName() const { DARABONBA_PTR_GET_DEFAULT(sourceName_, "") };
        inline Detail& setSourceName(string sourceName) { DARABONBA_PTR_SET_VALUE(sourceName_, sourceName) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline const vector<Detail::Value> & getValue() const { DARABONBA_PTR_GET_CONST(value_, vector<Detail::Value>) };
        inline vector<Detail::Value> getValue() { DARABONBA_PTR_GET(value_, vector<Detail::Value>) };
        inline Detail& setValue(const vector<Detail::Value> & value) { DARABONBA_PTR_SET_VALUE(value_, value) };
        inline Detail& setValue(vector<Detail::Value> && value) { DARABONBA_PTR_SET_RVALUE(value_, value) };


      protected:
        // The data source ID.
        shared_ptr<int64_t> sourceId_ {};
        // The data source name.
        shared_ptr<string> sourceName_ {};
        // The list of migration data volumes aggregated by the specified granularity for the data source.
        shared_ptr<vector<Detail::Value>> value_ {};
      };

      virtual bool empty() const override { return this->detail_ == nullptr; };
      // detail Field Functions 
      bool hasDetail() const { return this->detail_ != nullptr;};
      void deleteDetail() { this->detail_ = nullptr;};
      inline const vector<Data::Detail> & getDetail() const { DARABONBA_PTR_GET_CONST(detail_, vector<Data::Detail>) };
      inline vector<Data::Detail> getDetail() { DARABONBA_PTR_GET(detail_, vector<Data::Detail>) };
      inline Data& setDetail(const vector<Data::Detail> & detail) { DARABONBA_PTR_SET_VALUE(detail_, detail) };
      inline Data& setDetail(vector<Data::Detail> && detail) { DARABONBA_PTR_SET_RVALUE(detail_, detail) };


    protected:
      // The list of statistics on the migration data volume for each data source.
      shared_ptr<vector<Data::Detail>> detail_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetSpeedResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetSpeedResponseBody::Data) };
    inline GetSpeedResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetSpeedResponseBody::Data) };
    inline GetSpeedResponseBody& setData(const GetSpeedResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetSpeedResponseBody& setData(GetSpeedResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSpeedResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The migration speed statistics.
    shared_ptr<GetSpeedResponseBody::Data> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
