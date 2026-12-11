// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETCOLLABORATIONGROUPBUSINESSSCOPERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SETCOLLABORATIONGROUPBUSINESSSCOPERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class SetCollaborationGroupBusinessScopeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetCollaborationGroupBusinessScopeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_TO_JSON(mappingStatus, mappingStatus_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(scopeVersion, scopeVersion_);
    };
    friend void from_json(const Darabonba::Json& j, SetCollaborationGroupBusinessScopeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_FROM_JSON(mappingStatus, mappingStatus_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(scopeVersion, scopeVersion_);
    };
    SetCollaborationGroupBusinessScopeResponseBody() = default ;
    SetCollaborationGroupBusinessScopeResponseBody(const SetCollaborationGroupBusinessScopeResponseBody &) = default ;
    SetCollaborationGroupBusinessScopeResponseBody(SetCollaborationGroupBusinessScopeResponseBody &&) = default ;
    SetCollaborationGroupBusinessScopeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetCollaborationGroupBusinessScopeResponseBody() = default ;
    SetCollaborationGroupBusinessScopeResponseBody& operator=(const SetCollaborationGroupBusinessScopeResponseBody &) = default ;
    SetCollaborationGroupBusinessScopeResponseBody& operator=(SetCollaborationGroupBusinessScopeResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->collaborationGroupId_ == nullptr && this->mappingStatus_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->scopeVersion_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline SetCollaborationGroupBusinessScopeResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // collaborationGroupId Field Functions 
    bool hasCollaborationGroupId() const { return this->collaborationGroupId_ != nullptr;};
    void deleteCollaborationGroupId() { this->collaborationGroupId_ = nullptr;};
    inline string getCollaborationGroupId() const { DARABONBA_PTR_GET_DEFAULT(collaborationGroupId_, "") };
    inline SetCollaborationGroupBusinessScopeResponseBody& setCollaborationGroupId(string collaborationGroupId) { DARABONBA_PTR_SET_VALUE(collaborationGroupId_, collaborationGroupId) };


    // mappingStatus Field Functions 
    bool hasMappingStatus() const { return this->mappingStatus_ != nullptr;};
    void deleteMappingStatus() { this->mappingStatus_ = nullptr;};
    inline string getMappingStatus() const { DARABONBA_PTR_GET_DEFAULT(mappingStatus_, "") };
    inline SetCollaborationGroupBusinessScopeResponseBody& setMappingStatus(string mappingStatus) { DARABONBA_PTR_SET_VALUE(mappingStatus_, mappingStatus) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline SetCollaborationGroupBusinessScopeResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SetCollaborationGroupBusinessScopeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // scopeVersion Field Functions 
    bool hasScopeVersion() const { return this->scopeVersion_ != nullptr;};
    void deleteScopeVersion() { this->scopeVersion_ = nullptr;};
    inline int64_t getScopeVersion() const { DARABONBA_PTR_GET_DEFAULT(scopeVersion_, 0L) };
    inline SetCollaborationGroupBusinessScopeResponseBody& setScopeVersion(int64_t scopeVersion) { DARABONBA_PTR_SET_VALUE(scopeVersion_, scopeVersion) };


  protected:
    // The business status code. Returns the string 200 upon success, or an error code to identify the cause upon failure.
    shared_ptr<string> code_ {};
    // The ID of the collaboration space, such as cg_123456.
    shared_ptr<string> collaborationGroupId_ {};
    // The synchronization status of row and column permission mappings.
    shared_ptr<string> mappingStatus_ {};
    // The description of the business execution result. Contains a description for the caller to locate the cause upon failure.
    shared_ptr<string> message_ {};
    // The tracking ID of the request, used to troubleshoot call issues.
    shared_ptr<string> requestId_ {};
    // The version of the business scope after saving.
    shared_ptr<int64_t> scopeVersion_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
