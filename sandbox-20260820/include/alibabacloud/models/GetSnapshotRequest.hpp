// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSNAPSHOTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSNAPSHOTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sandbox20260820
{
namespace Models
{
  class GetSnapshotRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSnapshotRequest& obj) { 
      DARABONBA_PTR_TO_JSON(teamID, teamID_);
    };
    friend void from_json(const Darabonba::Json& j, GetSnapshotRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(teamID, teamID_);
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
    virtual bool empty() const override { return this->teamID_ == nullptr; };
    // teamID Field Functions 
    bool hasTeamID() const { return this->teamID_ != nullptr;};
    void deleteTeamID() { this->teamID_ = nullptr;};
    inline string getTeamID() const { DARABONBA_PTR_GET_DEFAULT(teamID_, "") };
    inline GetSnapshotRequest& setTeamID(string teamID) { DARABONBA_PTR_SET_VALUE(teamID_, teamID) };


  protected:
    // The ID of the team to which the snapshot belongs. This parameter is required. If this parameter is not specified, the API returns a 400 error.
    shared_ptr<string> teamID_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sandbox20260820
#endif
