// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCREDENTIALREPORTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCREDENTIALREPORTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ims20190815
{
namespace Models
{
  class GetCredentialReportResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCredentialReportResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(GeneratedTime, generatedTime_);
      DARABONBA_PTR_TO_JSON(IsTruncated, isTruncated_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetCredentialReportResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(GeneratedTime, generatedTime_);
      DARABONBA_PTR_FROM_JSON(IsTruncated, isTruncated_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetCredentialReportResponseBody() = default ;
    GetCredentialReportResponseBody(const GetCredentialReportResponseBody &) = default ;
    GetCredentialReportResponseBody(GetCredentialReportResponseBody &&) = default ;
    GetCredentialReportResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCredentialReportResponseBody() = default ;
    GetCredentialReportResponseBody& operator=(const GetCredentialReportResponseBody &) = default ;
    GetCredentialReportResponseBody& operator=(GetCredentialReportResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->content_ == nullptr
        && this->generatedTime_ == nullptr && this->isTruncated_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline GetCredentialReportResponseBody& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // generatedTime Field Functions 
    bool hasGeneratedTime() const { return this->generatedTime_ != nullptr;};
    void deleteGeneratedTime() { this->generatedTime_ = nullptr;};
    inline string getGeneratedTime() const { DARABONBA_PTR_GET_DEFAULT(generatedTime_, "") };
    inline GetCredentialReportResponseBody& setGeneratedTime(string generatedTime) { DARABONBA_PTR_SET_VALUE(generatedTime_, generatedTime) };


    // isTruncated Field Functions 
    bool hasIsTruncated() const { return this->isTruncated_ != nullptr;};
    void deleteIsTruncated() { this->isTruncated_ = nullptr;};
    inline string getIsTruncated() const { DARABONBA_PTR_GET_DEFAULT(isTruncated_, "") };
    inline GetCredentialReportResponseBody& setIsTruncated(string isTruncated) { DARABONBA_PTR_SET_VALUE(isTruncated_, isTruncated) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline GetCredentialReportResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetCredentialReportResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The content of the user credential report. The content is Base64-encoded. After decoding, the content is in CSV format.
    shared_ptr<string> content_ {};
    // The time when the user credential report was generated. The time is displayed in the RFC 3339 format in UTC. Example: 2020-10-19T15:06:52Z.
    shared_ptr<string> generatedTime_ {};
    // Indicates whether the response is truncated. Valid values:
    // 
    // - true
    // - false
    shared_ptr<string> isTruncated_ {};
    // The token used to retrieve the next set of results. This parameter takes effect only when IsTruncated is set to true.
    shared_ptr<string> nextToken_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ims20190815
#endif
