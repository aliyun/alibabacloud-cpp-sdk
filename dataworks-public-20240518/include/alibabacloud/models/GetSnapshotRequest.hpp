// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSNAPSHOTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSNAPSHOTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class GetSnapshotRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSnapshotRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Id, id_);
    };
    friend void from_json(const Darabonba::Json& j, GetSnapshotRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Id, id_);
    };
    GetSnapshotRequest() = default ;
    GetSnapshotRequest(const GetSnapshotRequest &) = default ;
    GetSnapshotRequest(GetSnapshotRequest &&) = default ;
    GetSnapshotRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSnapshotRequest() = default ;
    GetSnapshotRequest& operator=(const GetSnapshotRequest &) = default ;
    GetSnapshotRequest& operator=(GetSnapshotRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->id_ == nullptr; };
    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline GetSnapshotRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


  protected:
    // The unique ID of the snapshot. You can obtain this ID from the Snapshots[].Id field returned by the ListSnapshots operation when you specify the Namespace, ObjectId, and Type parameters.
    // 
    // This parameter is required.
    shared_ptr<string> id_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
