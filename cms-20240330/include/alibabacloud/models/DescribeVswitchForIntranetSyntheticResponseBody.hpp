// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEVSWITCHFORINTRANETSYNTHETICRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEVSWITCHFORINTRANETSYNTHETICRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DescribeVswitchForIntranetSyntheticResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeVswitchForIntranetSyntheticResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(vswitches, vswitches_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeVswitchForIntranetSyntheticResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(vswitches, vswitches_);
    };
    DescribeVswitchForIntranetSyntheticResponseBody() = default ;
    DescribeVswitchForIntranetSyntheticResponseBody(const DescribeVswitchForIntranetSyntheticResponseBody &) = default ;
    DescribeVswitchForIntranetSyntheticResponseBody(DescribeVswitchForIntranetSyntheticResponseBody &&) = default ;
    DescribeVswitchForIntranetSyntheticResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeVswitchForIntranetSyntheticResponseBody() = default ;
    DescribeVswitchForIntranetSyntheticResponseBody& operator=(const DescribeVswitchForIntranetSyntheticResponseBody &) = default ;
    DescribeVswitchForIntranetSyntheticResponseBody& operator=(DescribeVswitchForIntranetSyntheticResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Vswitches : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Vswitches& obj) { 
        DARABONBA_PTR_TO_JSON(available, available_);
        DARABONBA_PTR_TO_JSON(vswitchId, vswitchId_);
        DARABONBA_PTR_TO_JSON(vswitchName, vswitchName_);
        DARABONBA_PTR_TO_JSON(zoneId, zoneId_);
      };
      friend void from_json(const Darabonba::Json& j, Vswitches& obj) { 
        DARABONBA_PTR_FROM_JSON(available, available_);
        DARABONBA_PTR_FROM_JSON(vswitchId, vswitchId_);
        DARABONBA_PTR_FROM_JSON(vswitchName, vswitchName_);
        DARABONBA_PTR_FROM_JSON(zoneId, zoneId_);
      };
      Vswitches() = default ;
      Vswitches(const Vswitches &) = default ;
      Vswitches(Vswitches &&) = default ;
      Vswitches(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Vswitches() = default ;
      Vswitches& operator=(const Vswitches &) = default ;
      Vswitches& operator=(Vswitches &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->available_ == nullptr
        && this->vswitchId_ == nullptr && this->vswitchName_ == nullptr && this->zoneId_ == nullptr; };
      // available Field Functions 
      bool hasAvailable() const { return this->available_ != nullptr;};
      void deleteAvailable() { this->available_ = nullptr;};
      inline bool getAvailable() const { DARABONBA_PTR_GET_DEFAULT(available_, false) };
      inline Vswitches& setAvailable(bool available) { DARABONBA_PTR_SET_VALUE(available_, available) };


      // vswitchId Field Functions 
      bool hasVswitchId() const { return this->vswitchId_ != nullptr;};
      void deleteVswitchId() { this->vswitchId_ = nullptr;};
      inline string getVswitchId() const { DARABONBA_PTR_GET_DEFAULT(vswitchId_, "") };
      inline Vswitches& setVswitchId(string vswitchId) { DARABONBA_PTR_SET_VALUE(vswitchId_, vswitchId) };


      // vswitchName Field Functions 
      bool hasVswitchName() const { return this->vswitchName_ != nullptr;};
      void deleteVswitchName() { this->vswitchName_ = nullptr;};
      inline string getVswitchName() const { DARABONBA_PTR_GET_DEFAULT(vswitchName_, "") };
      inline Vswitches& setVswitchName(string vswitchName) { DARABONBA_PTR_SET_VALUE(vswitchName_, vswitchName) };


      // zoneId Field Functions 
      bool hasZoneId() const { return this->zoneId_ != nullptr;};
      void deleteZoneId() { this->zoneId_ = nullptr;};
      inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
      inline Vswitches& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


    protected:
      // Indicates whether the zone where the vSwitch resides supports internal network probing. A value of `true` indicates that internal network probing is supported, and a value of `false` indicates that internal network probing is not supported.
      shared_ptr<bool> available_ {};
      // The ID of the vSwitch.
      shared_ptr<string> vswitchId_ {};
      // The name of the vSwitch.
      shared_ptr<string> vswitchName_ {};
      // The ID of the zone where the vSwitch resides.
      shared_ptr<string> zoneId_ {};
    };

    virtual bool empty() const override { return this->message_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->totalCount_ == nullptr
        && this->vswitches_ == nullptr; };
    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeVswitchForIntranetSyntheticResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
    inline DescribeVswitchForIntranetSyntheticResponseBody& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline DescribeVswitchForIntranetSyntheticResponseBody& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeVswitchForIntranetSyntheticResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeVswitchForIntranetSyntheticResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline DescribeVswitchForIntranetSyntheticResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // vswitches Field Functions 
    bool hasVswitches() const { return this->vswitches_ != nullptr;};
    void deleteVswitches() { this->vswitches_ = nullptr;};
    inline const vector<DescribeVswitchForIntranetSyntheticResponseBody::Vswitches> & getVswitches() const { DARABONBA_PTR_GET_CONST(vswitches_, vector<DescribeVswitchForIntranetSyntheticResponseBody::Vswitches>) };
    inline vector<DescribeVswitchForIntranetSyntheticResponseBody::Vswitches> getVswitches() { DARABONBA_PTR_GET(vswitches_, vector<DescribeVswitchForIntranetSyntheticResponseBody::Vswitches>) };
    inline DescribeVswitchForIntranetSyntheticResponseBody& setVswitches(const vector<DescribeVswitchForIntranetSyntheticResponseBody::Vswitches> & vswitches) { DARABONBA_PTR_SET_VALUE(vswitches_, vswitches) };
    inline DescribeVswitchForIntranetSyntheticResponseBody& setVswitches(vector<DescribeVswitchForIntranetSyntheticResponseBody::Vswitches> && vswitches) { DARABONBA_PTR_SET_RVALUE(vswitches_, vswitches) };


  protected:
    // The message returned by the API operation.
    shared_ptr<string> message_ {};
    // The page number of the query result. If `queryAll=true` and pagination information is returned, the value is 1.
    shared_ptr<int64_t> pageNumber_ {};
    // The number of entries per page in a paged query. If `queryAll=true`, this value indicates the number of vSwitches returned in the current request.
    shared_ptr<int64_t> pageSize_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The processing status returned by the API operation. A value of `true` indicates success, and a value of `false` indicates failure.
    shared_ptr<bool> success_ {};
    // The total number of vSwitches that meet the query conditions. If `queryAll=true`, this value indicates the number of vSwitches returned in the current request.
    shared_ptr<int64_t> totalCount_ {};
    // The list of vSwitches that meet the query conditions. Each item includes the vSwitch ID, name, zone, and internal network probing availability status.
    shared_ptr<vector<DescribeVswitchForIntranetSyntheticResponseBody::Vswitches>> vswitches_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
