// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEIMAGECRITERIAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEIMAGECRITERIAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeImageCriteriaRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeImageCriteriaRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CriteriaScene, criteriaScene_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(Value, value_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeImageCriteriaRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CriteriaScene, criteriaScene_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(Value, value_);
    };
    DescribeImageCriteriaRequest() = default ;
    DescribeImageCriteriaRequest(const DescribeImageCriteriaRequest &) = default ;
    DescribeImageCriteriaRequest(DescribeImageCriteriaRequest &&) = default ;
    DescribeImageCriteriaRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeImageCriteriaRequest() = default ;
    DescribeImageCriteriaRequest& operator=(const DescribeImageCriteriaRequest &) = default ;
    DescribeImageCriteriaRequest& operator=(DescribeImageCriteriaRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->criteriaScene_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->value_ == nullptr; };
    // criteriaScene Field Functions 
    bool hasCriteriaScene() const { return this->criteriaScene_ != nullptr;};
    void deleteCriteriaScene() { this->criteriaScene_ = nullptr;};
    inline string getCriteriaScene() const { DARABONBA_PTR_GET_DEFAULT(criteriaScene_, "") };
    inline DescribeImageCriteriaRequest& setCriteriaScene(string criteriaScene) { DARABONBA_PTR_SET_VALUE(criteriaScene_, criteriaScene) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DescribeImageCriteriaRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // value Field Functions 
    bool hasValue() const { return this->value_ != nullptr;};
    void deleteValue() { this->value_ = nullptr;};
    inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
    inline DescribeImageCriteriaRequest& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


  protected:
    // The filter scenario. When set to IMAGE_ASSET, returns the risk level and repository namespace filter options for the image asset list.
    shared_ptr<string> criteriaScene_ {};
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The fuzzy match value entered when querying images.
    // 
    // > This parameter supports fuzzy queries for image IDs, image tags, image instance IDs, image repository names, image repository IDs, image repository namespaces, image regions, image digests, and image repository types.
    shared_ptr<string> value_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
