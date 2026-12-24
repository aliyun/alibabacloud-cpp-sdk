// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBECONTAINERCRITERIAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBECONTAINERCRITERIAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeContainerCriteriaRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeContainerCriteriaRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GroupField, groupField_);
      DARABONBA_PTR_TO_JSON(IncludeMulticloud, includeMulticloud_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(Value, value_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeContainerCriteriaRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GroupField, groupField_);
      DARABONBA_PTR_FROM_JSON(IncludeMulticloud, includeMulticloud_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(Value, value_);
    };
    DescribeContainerCriteriaRequest() = default ;
    DescribeContainerCriteriaRequest(const DescribeContainerCriteriaRequest &) = default ;
    DescribeContainerCriteriaRequest(DescribeContainerCriteriaRequest &&) = default ;
    DescribeContainerCriteriaRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeContainerCriteriaRequest() = default ;
    DescribeContainerCriteriaRequest& operator=(const DescribeContainerCriteriaRequest &) = default ;
    DescribeContainerCriteriaRequest& operator=(DescribeContainerCriteriaRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->groupField_ == nullptr
        && this->includeMulticloud_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->value_ == nullptr; };
    // groupField Field Functions 
    bool hasGroupField() const { return this->groupField_ != nullptr;};
    void deleteGroupField() { this->groupField_ = nullptr;};
    inline string getGroupField() const { DARABONBA_PTR_GET_DEFAULT(groupField_, "") };
    inline DescribeContainerCriteriaRequest& setGroupField(string groupField) { DARABONBA_PTR_SET_VALUE(groupField_, groupField) };


    // includeMulticloud Field Functions 
    bool hasIncludeMulticloud() const { return this->includeMulticloud_ != nullptr;};
    void deleteIncludeMulticloud() { this->includeMulticloud_ = nullptr;};
    inline bool getIncludeMulticloud() const { DARABONBA_PTR_GET_DEFAULT(includeMulticloud_, false) };
    inline DescribeContainerCriteriaRequest& setIncludeMulticloud(bool includeMulticloud) { DARABONBA_PTR_SET_VALUE(includeMulticloud_, includeMulticloud) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DescribeContainerCriteriaRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // value Field Functions 
    bool hasValue() const { return this->value_ != nullptr;};
    void deleteValue() { this->value_ = nullptr;};
    inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
    inline DescribeContainerCriteriaRequest& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


  protected:
    // The search field. Valid values:
    // - **pod**: Pod.
    // - **appName**: Application name.
    // - **clusterId**: Cluster ID.
    // - **namespace**: Namespace.
    // - **image**: Image.
    // - **containerScan**: Container scan.
    shared_ptr<string> groupField_ {};
    // Specifies whether to include connected multi-cloud clusters in the cluster search criteria. If this parameter is set to true, GroupField must be set to clusterId. If this parameter is not specified or is set to false, the original search criteria are used.
    shared_ptr<bool> includeMulticloud_ {};
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The value of the search field. Fuzzy search is supported for application names, node names, namespaces, cluster names, public IP addresses, pod IP addresses, regions, pods, instance IDs, cluster IDs, and container IDs.
    shared_ptr<string> value_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
