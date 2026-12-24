// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEINTRANETREGIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEINTRANETREGIONSRESPONSEBODY_HPP_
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
  class DescribeIntranetRegionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeIntranetRegionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(regions, regions_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeIntranetRegionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(regions, regions_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    DescribeIntranetRegionsResponseBody() = default ;
    DescribeIntranetRegionsResponseBody(const DescribeIntranetRegionsResponseBody &) = default ;
    DescribeIntranetRegionsResponseBody(DescribeIntranetRegionsResponseBody &&) = default ;
    DescribeIntranetRegionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeIntranetRegionsResponseBody() = default ;
    DescribeIntranetRegionsResponseBody& operator=(const DescribeIntranetRegionsResponseBody &) = default ;
    DescribeIntranetRegionsResponseBody& operator=(DescribeIntranetRegionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Regions : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Regions& obj) { 
        DARABONBA_PTR_TO_JSON(regionCN, regionCN_);
        DARABONBA_PTR_TO_JSON(regionEN, regionEN_);
      };
      friend void from_json(const Darabonba::Json& j, Regions& obj) { 
        DARABONBA_PTR_FROM_JSON(regionCN, regionCN_);
        DARABONBA_PTR_FROM_JSON(regionEN, regionEN_);
      };
      Regions() = default ;
      Regions(const Regions &) = default ;
      Regions(Regions &&) = default ;
      Regions(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Regions() = default ;
      Regions& operator=(const Regions &) = default ;
      Regions& operator=(Regions &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->regionCN_ == nullptr
        && this->regionEN_ == nullptr; };
      // regionCN Field Functions 
      bool hasRegionCN() const { return this->regionCN_ != nullptr;};
      void deleteRegionCN() { this->regionCN_ = nullptr;};
      inline string getRegionCN() const { DARABONBA_PTR_GET_DEFAULT(regionCN_, "") };
      inline Regions& setRegionCN(string regionCN) { DARABONBA_PTR_SET_VALUE(regionCN_, regionCN) };


      // regionEN Field Functions 
      bool hasRegionEN() const { return this->regionEN_ != nullptr;};
      void deleteRegionEN() { this->regionEN_ = nullptr;};
      inline string getRegionEN() const { DARABONBA_PTR_GET_DEFAULT(regionEN_, "") };
      inline Regions& setRegionEN(string regionEN) { DARABONBA_PTR_SET_VALUE(regionEN_, regionEN) };


    protected:
      // The display name of the region, which is the configured Chinese name for the region.
      shared_ptr<string> regionCN_ {};
      // The ID of the region that supports internal network probing.
      shared_ptr<string> regionEN_ {};
    };

    virtual bool empty() const override { return this->message_ == nullptr
        && this->regions_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeIntranetRegionsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // regions Field Functions 
    bool hasRegions() const { return this->regions_ != nullptr;};
    void deleteRegions() { this->regions_ = nullptr;};
    inline const vector<DescribeIntranetRegionsResponseBody::Regions> & getRegions() const { DARABONBA_PTR_GET_CONST(regions_, vector<DescribeIntranetRegionsResponseBody::Regions>) };
    inline vector<DescribeIntranetRegionsResponseBody::Regions> getRegions() { DARABONBA_PTR_GET(regions_, vector<DescribeIntranetRegionsResponseBody::Regions>) };
    inline DescribeIntranetRegionsResponseBody& setRegions(const vector<DescribeIntranetRegionsResponseBody::Regions> & regions) { DARABONBA_PTR_SET_VALUE(regions_, regions) };
    inline DescribeIntranetRegionsResponseBody& setRegions(vector<DescribeIntranetRegionsResponseBody::Regions> && regions) { DARABONBA_PTR_SET_RVALUE(regions_, regions) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeIntranetRegionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeIntranetRegionsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result message of the region query.
    shared_ptr<string> message_ {};
    // The list of regions that support internal network probing.
    shared_ptr<vector<DescribeIntranetRegionsResponseBody::Regions>> regions_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // Indicates whether the region query is successful. A value of `true` indicates success, and `false` indicates failure.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
