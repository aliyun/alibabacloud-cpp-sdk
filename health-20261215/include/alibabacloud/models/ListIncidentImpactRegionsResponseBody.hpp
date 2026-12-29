// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINCIDENTIMPACTREGIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTINCIDENTIMPACTREGIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Health20261215
{
namespace Models
{
  class ListIncidentImpactRegionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIncidentImpactRegionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListIncidentImpactRegionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListIncidentImpactRegionsResponseBody() = default ;
    ListIncidentImpactRegionsResponseBody(const ListIncidentImpactRegionsResponseBody &) = default ;
    ListIncidentImpactRegionsResponseBody(ListIncidentImpactRegionsResponseBody &&) = default ;
    ListIncidentImpactRegionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIncidentImpactRegionsResponseBody() = default ;
    ListIncidentImpactRegionsResponseBody& operator=(const ListIncidentImpactRegionsResponseBody &) = default ;
    ListIncidentImpactRegionsResponseBody& operator=(ListIncidentImpactRegionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(RegionCode, regionCode_);
        DARABONBA_PTR_TO_JSON(RegionName, regionName_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(RegionCode, regionCode_);
        DARABONBA_PTR_FROM_JSON(RegionName, regionName_);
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
      class RegionName : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RegionName& obj) { 
          DARABONBA_PTR_TO_JSON(En, en_);
          DARABONBA_PTR_TO_JSON(Zh, zh_);
        };
        friend void from_json(const Darabonba::Json& j, RegionName& obj) { 
          DARABONBA_PTR_FROM_JSON(En, en_);
          DARABONBA_PTR_FROM_JSON(Zh, zh_);
        };
        RegionName() = default ;
        RegionName(const RegionName &) = default ;
        RegionName(RegionName &&) = default ;
        RegionName(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RegionName() = default ;
        RegionName& operator=(const RegionName &) = default ;
        RegionName& operator=(RegionName &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->en_ == nullptr
        && this->zh_ == nullptr; };
        // en Field Functions 
        bool hasEn() const { return this->en_ != nullptr;};
        void deleteEn() { this->en_ = nullptr;};
        inline string getEn() const { DARABONBA_PTR_GET_DEFAULT(en_, "") };
        inline RegionName& setEn(string en) { DARABONBA_PTR_SET_VALUE(en_, en) };


        // zh Field Functions 
        bool hasZh() const { return this->zh_ != nullptr;};
        void deleteZh() { this->zh_ = nullptr;};
        inline string getZh() const { DARABONBA_PTR_GET_DEFAULT(zh_, "") };
        inline RegionName& setZh(string zh) { DARABONBA_PTR_SET_VALUE(zh_, zh) };


      protected:
        shared_ptr<string> en_ {};
        shared_ptr<string> zh_ {};
      };

      virtual bool empty() const override { return this->regionCode_ == nullptr
        && this->regionName_ == nullptr; };
      // regionCode Field Functions 
      bool hasRegionCode() const { return this->regionCode_ != nullptr;};
      void deleteRegionCode() { this->regionCode_ = nullptr;};
      inline string getRegionCode() const { DARABONBA_PTR_GET_DEFAULT(regionCode_, "") };
      inline Data& setRegionCode(string regionCode) { DARABONBA_PTR_SET_VALUE(regionCode_, regionCode) };


      // regionName Field Functions 
      bool hasRegionName() const { return this->regionName_ != nullptr;};
      void deleteRegionName() { this->regionName_ = nullptr;};
      inline const Data::RegionName & getRegionName() const { DARABONBA_PTR_GET_CONST(regionName_, Data::RegionName) };
      inline Data::RegionName getRegionName() { DARABONBA_PTR_GET(regionName_, Data::RegionName) };
      inline Data& setRegionName(const Data::RegionName & regionName) { DARABONBA_PTR_SET_VALUE(regionName_, regionName) };
      inline Data& setRegionName(Data::RegionName && regionName) { DARABONBA_PTR_SET_RVALUE(regionName_, regionName) };


    protected:
      shared_ptr<string> regionCode_ {};
      shared_ptr<Data::RegionName> regionName_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline int32_t getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, 0) };
    inline ListIncidentImpactRegionsResponseBody& setCode(int32_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListIncidentImpactRegionsResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListIncidentImpactRegionsResponseBody::Data>) };
    inline vector<ListIncidentImpactRegionsResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListIncidentImpactRegionsResponseBody::Data>) };
    inline ListIncidentImpactRegionsResponseBody& setData(const vector<ListIncidentImpactRegionsResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListIncidentImpactRegionsResponseBody& setData(vector<ListIncidentImpactRegionsResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListIncidentImpactRegionsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListIncidentImpactRegionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListIncidentImpactRegionsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    shared_ptr<int32_t> code_ {};
    // 影响地域列表
    shared_ptr<vector<ListIncidentImpactRegionsResponseBody::Data>> data_ {};
    shared_ptr<string> message_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Health20261215
#endif
