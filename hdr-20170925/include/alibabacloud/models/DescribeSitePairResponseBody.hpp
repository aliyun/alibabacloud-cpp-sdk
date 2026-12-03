// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESITEPAIRRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESITEPAIRRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeSitePairResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSitePairResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PrimarySiteId, primarySiteId_);
      DARABONBA_PTR_TO_JSON(PrimarySiteName, primarySiteName_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SecondarySiteId, secondarySiteId_);
      DARABONBA_PTR_TO_JSON(SecondarySiteName, secondarySiteName_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_TO_JSON(SitePairType, sitePairType_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(Version, version_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSitePairResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteId, primarySiteId_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteName, primarySiteName_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteId, secondarySiteId_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteName, secondarySiteName_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_FROM_JSON(SitePairType, sitePairType_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(Version, version_);
    };
    DescribeSitePairResponseBody() = default ;
    DescribeSitePairResponseBody(const DescribeSitePairResponseBody &) = default ;
    DescribeSitePairResponseBody(DescribeSitePairResponseBody &&) = default ;
    DescribeSitePairResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSitePairResponseBody() = default ;
    DescribeSitePairResponseBody& operator=(const DescribeSitePairResponseBody &) = default ;
    DescribeSitePairResponseBody& operator=(DescribeSitePairResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->createdTime_ == nullptr && this->message_ == nullptr && this->primarySiteId_ == nullptr && this->primarySiteName_ == nullptr && this->requestId_ == nullptr
        && this->secondarySiteId_ == nullptr && this->secondarySiteName_ == nullptr && this->sitePairId_ == nullptr && this->sitePairType_ == nullptr && this->success_ == nullptr
        && this->version_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeSitePairResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // createdTime Field Functions 
    bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
    void deleteCreatedTime() { this->createdTime_ = nullptr;};
    inline int64_t getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, 0L) };
    inline DescribeSitePairResponseBody& setCreatedTime(int64_t createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeSitePairResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // primarySiteId Field Functions 
    bool hasPrimarySiteId() const { return this->primarySiteId_ != nullptr;};
    void deletePrimarySiteId() { this->primarySiteId_ = nullptr;};
    inline string getPrimarySiteId() const { DARABONBA_PTR_GET_DEFAULT(primarySiteId_, "") };
    inline DescribeSitePairResponseBody& setPrimarySiteId(string primarySiteId) { DARABONBA_PTR_SET_VALUE(primarySiteId_, primarySiteId) };


    // primarySiteName Field Functions 
    bool hasPrimarySiteName() const { return this->primarySiteName_ != nullptr;};
    void deletePrimarySiteName() { this->primarySiteName_ = nullptr;};
    inline string getPrimarySiteName() const { DARABONBA_PTR_GET_DEFAULT(primarySiteName_, "") };
    inline DescribeSitePairResponseBody& setPrimarySiteName(string primarySiteName) { DARABONBA_PTR_SET_VALUE(primarySiteName_, primarySiteName) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSitePairResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // secondarySiteId Field Functions 
    bool hasSecondarySiteId() const { return this->secondarySiteId_ != nullptr;};
    void deleteSecondarySiteId() { this->secondarySiteId_ = nullptr;};
    inline string getSecondarySiteId() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteId_, "") };
    inline DescribeSitePairResponseBody& setSecondarySiteId(string secondarySiteId) { DARABONBA_PTR_SET_VALUE(secondarySiteId_, secondarySiteId) };


    // secondarySiteName Field Functions 
    bool hasSecondarySiteName() const { return this->secondarySiteName_ != nullptr;};
    void deleteSecondarySiteName() { this->secondarySiteName_ = nullptr;};
    inline string getSecondarySiteName() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteName_, "") };
    inline DescribeSitePairResponseBody& setSecondarySiteName(string secondarySiteName) { DARABONBA_PTR_SET_VALUE(secondarySiteName_, secondarySiteName) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline DescribeSitePairResponseBody& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


    // sitePairType Field Functions 
    bool hasSitePairType() const { return this->sitePairType_ != nullptr;};
    void deleteSitePairType() { this->sitePairType_ = nullptr;};
    inline string getSitePairType() const { DARABONBA_PTR_GET_DEFAULT(sitePairType_, "") };
    inline DescribeSitePairResponseBody& setSitePairType(string sitePairType) { DARABONBA_PTR_SET_VALUE(sitePairType_, sitePairType) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeSitePairResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
    inline DescribeSitePairResponseBody& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // The status code.
    shared_ptr<string> code_ {};
    // The creation time.
    shared_ptr<int64_t> createdTime_ {};
    // The error message.
    shared_ptr<string> message_ {};
    // The primary site ID.
    shared_ptr<string> primarySiteId_ {};
    // The primary site name.
    shared_ptr<string> primarySiteName_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The secondary site ID.
    shared_ptr<string> secondarySiteId_ {};
    // The secondary site name.
    shared_ptr<string> secondarySiteName_ {};
    // The site pair ID.
    shared_ptr<string> sitePairId_ {};
    // The site pair type.
    shared_ptr<string> sitePairType_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The version number.
    shared_ptr<string> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
