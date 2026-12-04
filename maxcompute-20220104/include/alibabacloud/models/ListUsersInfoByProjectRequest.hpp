// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTUSERSINFOBYPROJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTUSERSINFOBYPROJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListUsersInfoByProjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListUsersInfoByProjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(marker, marker_);
      DARABONBA_PTR_TO_JSON(maxItem, maxItem_);
    };
    friend void from_json(const Darabonba::Json& j, ListUsersInfoByProjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(marker, marker_);
      DARABONBA_PTR_FROM_JSON(maxItem, maxItem_);
    };
    ListUsersInfoByProjectRequest() = default ;
    ListUsersInfoByProjectRequest(const ListUsersInfoByProjectRequest &) = default ;
    ListUsersInfoByProjectRequest(ListUsersInfoByProjectRequest &&) = default ;
    ListUsersInfoByProjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListUsersInfoByProjectRequest() = default ;
    ListUsersInfoByProjectRequest& operator=(const ListUsersInfoByProjectRequest &) = default ;
    ListUsersInfoByProjectRequest& operator=(ListUsersInfoByProjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->marker_ == nullptr
        && this->maxItem_ == nullptr; };
    // marker Field Functions 
    bool hasMarker() const { return this->marker_ != nullptr;};
    void deleteMarker() { this->marker_ = nullptr;};
    inline string getMarker() const { DARABONBA_PTR_GET_DEFAULT(marker_, "") };
    inline ListUsersInfoByProjectRequest& setMarker(string marker) { DARABONBA_PTR_SET_VALUE(marker_, marker) };


    // maxItem Field Functions 
    bool hasMaxItem() const { return this->maxItem_ != nullptr;};
    void deleteMaxItem() { this->maxItem_ = nullptr;};
    inline int32_t getMaxItem() const { DARABONBA_PTR_GET_DEFAULT(maxItem_, 0) };
    inline ListUsersInfoByProjectRequest& setMaxItem(int32_t maxItem) { DARABONBA_PTR_SET_VALUE(maxItem_, maxItem) };


  protected:
    // The pagination cursor reserved for compatibility with existing calls. The current implementation does not split results based on this value.
    shared_ptr<string> marker_ {};
    // The page size parameter reserved for compatibility with existing calls. Default value: 10. The value must be greater than 0 when specified. The current implementation does not truncate the list based on this value.
    shared_ptr<int32_t> maxItem_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
