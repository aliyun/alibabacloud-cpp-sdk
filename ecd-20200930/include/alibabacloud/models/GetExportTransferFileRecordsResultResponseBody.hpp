// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETEXPORTTRANSFERFILERECORDSRESULTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETEXPORTTRANSFERFILERECORDSRESULTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class GetExportTransferFileRecordsResultResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetExportTransferFileRecordsResultResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(IsCompleted, isCompleted_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Url, url_);
    };
    friend void from_json(const Darabonba::Json& j, GetExportTransferFileRecordsResultResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(IsCompleted, isCompleted_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Url, url_);
    };
    GetExportTransferFileRecordsResultResponseBody() = default ;
    GetExportTransferFileRecordsResultResponseBody(const GetExportTransferFileRecordsResultResponseBody &) = default ;
    GetExportTransferFileRecordsResultResponseBody(GetExportTransferFileRecordsResultResponseBody &&) = default ;
    GetExportTransferFileRecordsResultResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetExportTransferFileRecordsResultResponseBody() = default ;
    GetExportTransferFileRecordsResultResponseBody& operator=(const GetExportTransferFileRecordsResultResponseBody &) = default ;
    GetExportTransferFileRecordsResultResponseBody& operator=(GetExportTransferFileRecordsResultResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->isCompleted_ == nullptr
        && this->requestId_ == nullptr && this->url_ == nullptr; };
    // isCompleted Field Functions 
    bool hasIsCompleted() const { return this->isCompleted_ != nullptr;};
    void deleteIsCompleted() { this->isCompleted_ = nullptr;};
    inline bool getIsCompleted() const { DARABONBA_PTR_GET_DEFAULT(isCompleted_, false) };
    inline GetExportTransferFileRecordsResultResponseBody& setIsCompleted(bool isCompleted) { DARABONBA_PTR_SET_VALUE(isCompleted_, isCompleted) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetExportTransferFileRecordsResultResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // url Field Functions 
    bool hasUrl() const { return this->url_ != nullptr;};
    void deleteUrl() { this->url_ = nullptr;};
    inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
    inline GetExportTransferFileRecordsResultResponseBody& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


  protected:
    // Indicates whether the export task is complete.
    shared_ptr<bool> isCompleted_ {};
    // The unique identifier of the API request.
    shared_ptr<string> requestId_ {};
    // The URL of the exported result file.
    shared_ptr<string> url_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
