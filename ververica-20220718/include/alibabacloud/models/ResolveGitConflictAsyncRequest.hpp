// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RESOLVEGITCONFLICTASYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RESOLVEGITCONFLICTASYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/Conflict.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class ResolveGitConflictAsyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ResolveGitConflictAsyncRequest& obj) { 
      DARABONBA_PTR_TO_JSON(conflicts, conflicts_);
      DARABONBA_PTR_TO_JSON(latestCommitId, latestCommitId_);
    };
    friend void from_json(const Darabonba::Json& j, ResolveGitConflictAsyncRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(conflicts, conflicts_);
      DARABONBA_PTR_FROM_JSON(latestCommitId, latestCommitId_);
    };
    ResolveGitConflictAsyncRequest() = default ;
    ResolveGitConflictAsyncRequest(const ResolveGitConflictAsyncRequest &) = default ;
    ResolveGitConflictAsyncRequest(ResolveGitConflictAsyncRequest &&) = default ;
    ResolveGitConflictAsyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ResolveGitConflictAsyncRequest() = default ;
    ResolveGitConflictAsyncRequest& operator=(const ResolveGitConflictAsyncRequest &) = default ;
    ResolveGitConflictAsyncRequest& operator=(ResolveGitConflictAsyncRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->conflicts_ == nullptr
        && this->latestCommitId_ == nullptr; };
    // conflicts Field Functions 
    bool hasConflicts() const { return this->conflicts_ != nullptr;};
    void deleteConflicts() { this->conflicts_ = nullptr;};
    inline const vector<Conflict> & getConflicts() const { DARABONBA_PTR_GET_CONST(conflicts_, vector<Conflict>) };
    inline vector<Conflict> getConflicts() { DARABONBA_PTR_GET(conflicts_, vector<Conflict>) };
    inline ResolveGitConflictAsyncRequest& setConflicts(const vector<Conflict> & conflicts) { DARABONBA_PTR_SET_VALUE(conflicts_, conflicts) };
    inline ResolveGitConflictAsyncRequest& setConflicts(vector<Conflict> && conflicts) { DARABONBA_PTR_SET_RVALUE(conflicts_, conflicts) };


    // latestCommitId Field Functions 
    bool hasLatestCommitId() const { return this->latestCommitId_ != nullptr;};
    void deleteLatestCommitId() { this->latestCommitId_ = nullptr;};
    inline string getLatestCommitId() const { DARABONBA_PTR_GET_DEFAULT(latestCommitId_, "") };
    inline ResolveGitConflictAsyncRequest& setLatestCommitId(string latestCommitId) { DARABONBA_PTR_SET_VALUE(latestCommitId_, latestCommitId) };


  protected:
    // The list of conflicting files. The list must include the resolved file content.
    // 
    // This parameter is required.
    shared_ptr<vector<Conflict>> conflicts_ {};
    // The latest commit ID returned in the pull result.
    // 
    // This parameter is required.
    shared_ptr<string> latestCommitId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
