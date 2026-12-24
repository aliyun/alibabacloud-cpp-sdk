// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPLISTREGIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPLISTREGIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpListRegionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpListRegionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RegionList, regionList_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SddpListRegionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RegionList, regionList_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    SddpListRegionResponseBody() = default ;
    SddpListRegionResponseBody(const SddpListRegionResponseBody &) = default ;
    SddpListRegionResponseBody(SddpListRegionResponseBody &&) = default ;
    SddpListRegionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpListRegionResponseBody() = default ;
    SddpListRegionResponseBody& operator=(const SddpListRegionResponseBody &) = default ;
    SddpListRegionResponseBody& operator=(SddpListRegionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RegionList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RegionList& obj) { 
        DARABONBA_PTR_TO_JSON(BucketCount, bucketCount_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(RegionName, regionName_);
      };
      friend void from_json(const Darabonba::Json& j, RegionList& obj) { 
        DARABONBA_PTR_FROM_JSON(BucketCount, bucketCount_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(RegionName, regionName_);
      };
      RegionList() = default ;
      RegionList(const RegionList &) = default ;
      RegionList(RegionList &&) = default ;
      RegionList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RegionList() = default ;
      RegionList& operator=(const RegionList &) = default ;
      RegionList& operator=(RegionList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->bucketCount_ == nullptr
        && this->regionId_ == nullptr && this->regionName_ == nullptr; };
      // bucketCount Field Functions 
      bool hasBucketCount() const { return this->bucketCount_ != nullptr;};
      void deleteBucketCount() { this->bucketCount_ = nullptr;};
      inline int64_t getBucketCount() const { DARABONBA_PTR_GET_DEFAULT(bucketCount_, 0L) };
      inline RegionList& setBucketCount(int64_t bucketCount) { DARABONBA_PTR_SET_VALUE(bucketCount_, bucketCount) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline RegionList& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // regionName Field Functions 
      bool hasRegionName() const { return this->regionName_ != nullptr;};
      void deleteRegionName() { this->regionName_ = nullptr;};
      inline string getRegionName() const { DARABONBA_PTR_GET_DEFAULT(regionName_, "") };
      inline RegionList& setRegionName(string regionName) { DARABONBA_PTR_SET_VALUE(regionName_, regionName) };


    protected:
      // The number of synchronized buckets in the region.
      shared_ptr<int64_t> bucketCount_ {};
      // The OSS region ID.
      shared_ptr<string> regionId_ {};
      // The OSS region name.
      shared_ptr<string> regionName_ {};
    };

    virtual bool empty() const override { return this->regionList_ == nullptr
        && this->requestId_ == nullptr; };
    // regionList Field Functions 
    bool hasRegionList() const { return this->regionList_ != nullptr;};
    void deleteRegionList() { this->regionList_ = nullptr;};
    inline const vector<SddpListRegionResponseBody::RegionList> & getRegionList() const { DARABONBA_PTR_GET_CONST(regionList_, vector<SddpListRegionResponseBody::RegionList>) };
    inline vector<SddpListRegionResponseBody::RegionList> getRegionList() { DARABONBA_PTR_GET(regionList_, vector<SddpListRegionResponseBody::RegionList>) };
    inline SddpListRegionResponseBody& setRegionList(const vector<SddpListRegionResponseBody::RegionList> & regionList) { DARABONBA_PTR_SET_VALUE(regionList_, regionList) };
    inline SddpListRegionResponseBody& setRegionList(vector<SddpListRegionResponseBody::RegionList> && regionList) { DARABONBA_PTR_SET_RVALUE(regionList_, regionList) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpListRegionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of regions that contain synchronized OSS buckets.
    shared_ptr<vector<SddpListRegionResponseBody::RegionList>> regionList_ {};
    // The unique identifier of the request, which can be used to query call records.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
