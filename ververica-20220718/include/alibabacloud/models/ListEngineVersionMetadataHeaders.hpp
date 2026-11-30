// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTENGINEVERSIONMETADATAHEADERS_HPP_
#define ALIBABACLOUD_MODELS_LISTENGINEVERSIONMETADATAHEADERS_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class ListEngineVersionMetadataHeaders : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEngineVersionMetadataHeaders& obj) { 
      DARABONBA_PTR_TO_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ListEngineVersionMetadataHeaders& obj) { 
      DARABONBA_PTR_FROM_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ListEngineVersionMetadataHeaders() = default ;
    ListEngineVersionMetadataHeaders(const ListEngineVersionMetadataHeaders &) = default ;
    ListEngineVersionMetadataHeaders(ListEngineVersionMetadataHeaders &&) = default ;
    ListEngineVersionMetadataHeaders(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEngineVersionMetadataHeaders() = default ;
    ListEngineVersionMetadataHeaders& operator=(const ListEngineVersionMetadataHeaders &) = default ;
    ListEngineVersionMetadataHeaders& operator=(ListEngineVersionMetadataHeaders &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->commonHeaders_ == nullptr
        && this->workspace_ == nullptr; };
    // commonHeaders Field Functions 
    bool hasCommonHeaders() const { return this->commonHeaders_ != nullptr;};
    void deleteCommonHeaders() { this->commonHeaders_ = nullptr;};
    inline const map<string, string> & getCommonHeaders() const { DARABONBA_PTR_GET_CONST(commonHeaders_, map<string, string>) };
    inline map<string, string> getCommonHeaders() { DARABONBA_PTR_GET(commonHeaders_, map<string, string>) };
    inline ListEngineVersionMetadataHeaders& setCommonHeaders(const map<string, string> & commonHeaders) { DARABONBA_PTR_SET_VALUE(commonHeaders_, commonHeaders) };
    inline ListEngineVersionMetadataHeaders& setCommonHeaders(map<string, string> && commonHeaders) { DARABONBA_PTR_SET_RVALUE(commonHeaders_, commonHeaders) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ListEngineVersionMetadataHeaders& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    shared_ptr<map<string, string>> commonHeaders_ {};
    // The workspace ID. You can view the ID by clicking **More** > **Workspace Details** for the target workspace in the Realtime Compute for Apache Flink console, or call the ListEditableNamespace operation to query the workspace for which you have edit permissions. The returned value is WorkspaceId.
    // 
    // This parameter is required.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
