// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESITEMONITOREXECUTIONPACKAGERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESITEMONITOREXECUTIONPACKAGERESPONSEBODY_HPP_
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
  class DescribeSiteMonitorExecutionPackageResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSiteMonitorExecutionPackageResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSiteMonitorExecutionPackageResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeSiteMonitorExecutionPackageResponseBody() = default ;
    DescribeSiteMonitorExecutionPackageResponseBody(const DescribeSiteMonitorExecutionPackageResponseBody &) = default ;
    DescribeSiteMonitorExecutionPackageResponseBody(DescribeSiteMonitorExecutionPackageResponseBody &&) = default ;
    DescribeSiteMonitorExecutionPackageResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSiteMonitorExecutionPackageResponseBody() = default ;
    DescribeSiteMonitorExecutionPackageResponseBody& operator=(const DescribeSiteMonitorExecutionPackageResponseBody &) = default ;
    DescribeSiteMonitorExecutionPackageResponseBody& operator=(DescribeSiteMonitorExecutionPackageResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Urls, urls_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Urls, urls_);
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
      class Urls : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Urls& obj) { 
          DARABONBA_PTR_TO_JSON(Url, url_);
        };
        friend void from_json(const Darabonba::Json& j, Urls& obj) { 
          DARABONBA_PTR_FROM_JSON(Url, url_);
        };
        Urls() = default ;
        Urls(const Urls &) = default ;
        Urls(Urls &&) = default ;
        Urls(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Urls() = default ;
        Urls& operator=(const Urls &) = default ;
        Urls& operator=(Urls &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->url_ == nullptr; };
        // url Field Functions 
        bool hasUrl() const { return this->url_ != nullptr;};
        void deleteUrl() { this->url_ = nullptr;};
        inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
        inline Urls& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


      protected:
        // The download link for the packet capture file.
        shared_ptr<string> url_ {};
      };

      virtual bool empty() const override { return this->urls_ == nullptr; };
      // urls Field Functions 
      bool hasUrls() const { return this->urls_ != nullptr;};
      void deleteUrls() { this->urls_ = nullptr;};
      inline const vector<Data::Urls> & getUrls() const { DARABONBA_PTR_GET_CONST(urls_, vector<Data::Urls>) };
      inline vector<Data::Urls> getUrls() { DARABONBA_PTR_GET(urls_, vector<Data::Urls>) };
      inline Data& setUrls(const vector<Data::Urls> & urls) { DARABONBA_PTR_SET_VALUE(urls_, urls) };
      inline Data& setUrls(vector<Data::Urls> && urls) { DARABONBA_PTR_SET_RVALUE(urls_, urls) };


    protected:
      // The list of download links for the packet capture files.
      shared_ptr<vector<Data::Urls>> urls_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DescribeSiteMonitorExecutionPackageResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DescribeSiteMonitorExecutionPackageResponseBody::Data) };
    inline DescribeSiteMonitorExecutionPackageResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DescribeSiteMonitorExecutionPackageResponseBody::Data) };
    inline DescribeSiteMonitorExecutionPackageResponseBody& setData(const DescribeSiteMonitorExecutionPackageResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeSiteMonitorExecutionPackageResponseBody& setData(DescribeSiteMonitorExecutionPackageResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSiteMonitorExecutionPackageResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeSiteMonitorExecutionPackageResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The data returned for the packet capture query, which includes a list of download links for the packet capture files.
    shared_ptr<DescribeSiteMonitorExecutionPackageResponseBody::Data> data_ {};
    // The ID of the request, which is used to troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the API request was processed successfully. A value of true indicates success, and a value of false indicates failure. The download links for the packet capture files are returned in Data.Urls.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
