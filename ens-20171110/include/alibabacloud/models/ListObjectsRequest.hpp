// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTOBJECTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTOBJECTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ens20171110
{
namespace Models
{
  class ListObjectsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListObjectsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BucketName, bucketName_);
      DARABONBA_PTR_TO_JSON(ContinuationToken, continuationToken_);
      DARABONBA_PTR_TO_JSON(EncodingType, encodingType_);
      DARABONBA_PTR_TO_JSON(Marker, marker_);
      DARABONBA_PTR_TO_JSON(MaxKeys, maxKeys_);
      DARABONBA_PTR_TO_JSON(Prefix, prefix_);
      DARABONBA_PTR_TO_JSON(StartAfter, startAfter_);
    };
    friend void from_json(const Darabonba::Json& j, ListObjectsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BucketName, bucketName_);
      DARABONBA_PTR_FROM_JSON(ContinuationToken, continuationToken_);
      DARABONBA_PTR_FROM_JSON(EncodingType, encodingType_);
      DARABONBA_PTR_FROM_JSON(Marker, marker_);
      DARABONBA_PTR_FROM_JSON(MaxKeys, maxKeys_);
      DARABONBA_PTR_FROM_JSON(Prefix, prefix_);
      DARABONBA_PTR_FROM_JSON(StartAfter, startAfter_);
    };
    ListObjectsRequest() = default ;
    ListObjectsRequest(const ListObjectsRequest &) = default ;
    ListObjectsRequest(ListObjectsRequest &&) = default ;
    ListObjectsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListObjectsRequest() = default ;
    ListObjectsRequest& operator=(const ListObjectsRequest &) = default ;
    ListObjectsRequest& operator=(ListObjectsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bucketName_ == nullptr
        && this->continuationToken_ == nullptr && this->encodingType_ == nullptr && this->marker_ == nullptr && this->maxKeys_ == nullptr && this->prefix_ == nullptr
        && this->startAfter_ == nullptr; };
    // bucketName Field Functions 
    bool hasBucketName() const { return this->bucketName_ != nullptr;};
    void deleteBucketName() { this->bucketName_ = nullptr;};
    inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
    inline ListObjectsRequest& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


    // continuationToken Field Functions 
    bool hasContinuationToken() const { return this->continuationToken_ != nullptr;};
    void deleteContinuationToken() { this->continuationToken_ = nullptr;};
    inline string getContinuationToken() const { DARABONBA_PTR_GET_DEFAULT(continuationToken_, "") };
    inline ListObjectsRequest& setContinuationToken(string continuationToken) { DARABONBA_PTR_SET_VALUE(continuationToken_, continuationToken) };


    // encodingType Field Functions 
    bool hasEncodingType() const { return this->encodingType_ != nullptr;};
    void deleteEncodingType() { this->encodingType_ = nullptr;};
    inline string getEncodingType() const { DARABONBA_PTR_GET_DEFAULT(encodingType_, "") };
    inline ListObjectsRequest& setEncodingType(string encodingType) { DARABONBA_PTR_SET_VALUE(encodingType_, encodingType) };


    // marker Field Functions 
    bool hasMarker() const { return this->marker_ != nullptr;};
    void deleteMarker() { this->marker_ = nullptr;};
    inline string getMarker() const { DARABONBA_PTR_GET_DEFAULT(marker_, "") };
    inline ListObjectsRequest& setMarker(string marker) { DARABONBA_PTR_SET_VALUE(marker_, marker) };


    // maxKeys Field Functions 
    bool hasMaxKeys() const { return this->maxKeys_ != nullptr;};
    void deleteMaxKeys() { this->maxKeys_ = nullptr;};
    inline int64_t getMaxKeys() const { DARABONBA_PTR_GET_DEFAULT(maxKeys_, 0L) };
    inline ListObjectsRequest& setMaxKeys(int64_t maxKeys) { DARABONBA_PTR_SET_VALUE(maxKeys_, maxKeys) };


    // prefix Field Functions 
    bool hasPrefix() const { return this->prefix_ != nullptr;};
    void deletePrefix() { this->prefix_ = nullptr;};
    inline string getPrefix() const { DARABONBA_PTR_GET_DEFAULT(prefix_, "") };
    inline ListObjectsRequest& setPrefix(string prefix) { DARABONBA_PTR_SET_VALUE(prefix_, prefix) };


    // startAfter Field Functions 
    bool hasStartAfter() const { return this->startAfter_ != nullptr;};
    void deleteStartAfter() { this->startAfter_ = nullptr;};
    inline string getStartAfter() const { DARABONBA_PTR_GET_DEFAULT(startAfter_, "") };
    inline ListObjectsRequest& setStartAfter(string startAfter) { DARABONBA_PTR_SET_VALUE(startAfter_, startAfter) };


  protected:
    // The name of the bucket.
    // 
    // This parameter is required.
    shared_ptr<string> bucketName_ {};
    // The continuation token used for listing objects. If the maximum number of objects to return is reached and the listing is not complete, the response includes NextContinuationToken as the continuation token for the next listing.
    shared_ptr<string> continuationToken_ {};
    // The encoding type of object names in the response. Only URL encoding is supported.
    shared_ptr<string> encodingType_ {};
    // The starting point for listing objects. Objects are returned in alphabetical order starting from the marker. The marker is used to paginate results. The length of this parameter must be less than 1,024 bytes. If the marker does not exist in the list during a conditional query, the listing starts from the next object in alphabetical order after the marker.
    shared_ptr<string> marker_ {};
    // The maximum number of objects to list. Valid values: 0 to 1000. Default value: 100.
    shared_ptr<int64_t> maxKeys_ {};
    // The prefix that returned objects must match. When you query objects by prefix, the returned object names still include the prefix. The length of this parameter must be less than 1,000 bytes.
    shared_ptr<string> prefix_ {};
    // The starting point for listing objects. Objects are returned in alphabetical order starting from the specified start-after value. The start-after value is used to paginate results. The length of this parameter must be less than 1,000 bytes. If the start-after value does not exist in the list during a conditional query, the listing starts from the next object in alphabetical order after the start-after value.
    shared_ptr<string> startAfter_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ens20171110
#endif
