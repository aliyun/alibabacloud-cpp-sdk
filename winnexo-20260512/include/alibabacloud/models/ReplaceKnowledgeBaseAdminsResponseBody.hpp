// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REPLACEKNOWLEDGEBASEADMINSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_REPLACEKNOWLEDGEBASEADMINSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class ReplaceKnowledgeBaseAdminsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ReplaceKnowledgeBaseAdminsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(creator, creator_);
      DARABONBA_PTR_TO_JSON(directoryId, directoryId_);
      DARABONBA_PTR_TO_JSON(effectiveApprovers, effectiveApprovers_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(principals, principals_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ReplaceKnowledgeBaseAdminsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(creator, creator_);
      DARABONBA_PTR_FROM_JSON(directoryId, directoryId_);
      DARABONBA_PTR_FROM_JSON(effectiveApprovers, effectiveApprovers_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(principals, principals_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ReplaceKnowledgeBaseAdminsResponseBody() = default ;
    ReplaceKnowledgeBaseAdminsResponseBody(const ReplaceKnowledgeBaseAdminsResponseBody &) = default ;
    ReplaceKnowledgeBaseAdminsResponseBody(ReplaceKnowledgeBaseAdminsResponseBody &&) = default ;
    ReplaceKnowledgeBaseAdminsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ReplaceKnowledgeBaseAdminsResponseBody() = default ;
    ReplaceKnowledgeBaseAdminsResponseBody& operator=(const ReplaceKnowledgeBaseAdminsResponseBody &) = default ;
    ReplaceKnowledgeBaseAdminsResponseBody& operator=(ReplaceKnowledgeBaseAdminsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Principals : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Principals& obj) { 
        DARABONBA_PTR_TO_JSON(immutable, immutable_);
        DARABONBA_PTR_TO_JSON(principalId, principalId_);
        DARABONBA_PTR_TO_JSON(principalName, principalName_);
        DARABONBA_PTR_TO_JSON(principalType, principalType_);
        DARABONBA_PTR_TO_JSON(source, source_);
      };
      friend void from_json(const Darabonba::Json& j, Principals& obj) { 
        DARABONBA_PTR_FROM_JSON(immutable, immutable_);
        DARABONBA_PTR_FROM_JSON(principalId, principalId_);
        DARABONBA_PTR_FROM_JSON(principalName, principalName_);
        DARABONBA_PTR_FROM_JSON(principalType, principalType_);
        DARABONBA_PTR_FROM_JSON(source, source_);
      };
      Principals() = default ;
      Principals(const Principals &) = default ;
      Principals(Principals &&) = default ;
      Principals(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Principals() = default ;
      Principals& operator=(const Principals &) = default ;
      Principals& operator=(Principals &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->immutable_ == nullptr
        && this->principalId_ == nullptr && this->principalName_ == nullptr && this->principalType_ == nullptr && this->source_ == nullptr; };
      // immutable Field Functions 
      bool hasImmutable() const { return this->immutable_ != nullptr;};
      void deleteImmutable() { this->immutable_ = nullptr;};
      inline bool getImmutable() const { DARABONBA_PTR_GET_DEFAULT(immutable_, false) };
      inline Principals& setImmutable(bool immutable) { DARABONBA_PTR_SET_VALUE(immutable_, immutable) };


      // principalId Field Functions 
      bool hasPrincipalId() const { return this->principalId_ != nullptr;};
      void deletePrincipalId() { this->principalId_ = nullptr;};
      inline string getPrincipalId() const { DARABONBA_PTR_GET_DEFAULT(principalId_, "") };
      inline Principals& setPrincipalId(string principalId) { DARABONBA_PTR_SET_VALUE(principalId_, principalId) };


      // principalName Field Functions 
      bool hasPrincipalName() const { return this->principalName_ != nullptr;};
      void deletePrincipalName() { this->principalName_ = nullptr;};
      inline string getPrincipalName() const { DARABONBA_PTR_GET_DEFAULT(principalName_, "") };
      inline Principals& setPrincipalName(string principalName) { DARABONBA_PTR_SET_VALUE(principalName_, principalName) };


      // principalType Field Functions 
      bool hasPrincipalType() const { return this->principalType_ != nullptr;};
      void deletePrincipalType() { this->principalType_ = nullptr;};
      inline string getPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(principalType_, "") };
      inline Principals& setPrincipalType(string principalType) { DARABONBA_PTR_SET_VALUE(principalType_, principalType) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
      inline Principals& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    protected:
      // The mutable property.
      shared_ptr<bool> immutable_ {};
      // The employee ID of the person in charge. An empty value indicates that the person in charge is not modified.
      shared_ptr<string> principalId_ {};
      // The principal name.
      shared_ptr<string> principalName_ {};
      // The principal type.
      shared_ptr<string> principalType_ {};
      // The source of the knowledge base.
      // 
      // **XMD** represents a service group knowledge base.
      shared_ptr<string> source_ {};
    };

    class EffectiveApprovers : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const EffectiveApprovers& obj) { 
        DARABONBA_PTR_TO_JSON(sourcePrincipalIds, sourcePrincipalIds_);
        DARABONBA_PTR_TO_JSON(userId, userId_);
        DARABONBA_PTR_TO_JSON(userName, userName_);
      };
      friend void from_json(const Darabonba::Json& j, EffectiveApprovers& obj) { 
        DARABONBA_PTR_FROM_JSON(sourcePrincipalIds, sourcePrincipalIds_);
        DARABONBA_PTR_FROM_JSON(userId, userId_);
        DARABONBA_PTR_FROM_JSON(userName, userName_);
      };
      EffectiveApprovers() = default ;
      EffectiveApprovers(const EffectiveApprovers &) = default ;
      EffectiveApprovers(EffectiveApprovers &&) = default ;
      EffectiveApprovers(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~EffectiveApprovers() = default ;
      EffectiveApprovers& operator=(const EffectiveApprovers &) = default ;
      EffectiveApprovers& operator=(EffectiveApprovers &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->sourcePrincipalIds_ == nullptr
        && this->userId_ == nullptr && this->userName_ == nullptr; };
      // sourcePrincipalIds Field Functions 
      bool hasSourcePrincipalIds() const { return this->sourcePrincipalIds_ != nullptr;};
      void deleteSourcePrincipalIds() { this->sourcePrincipalIds_ = nullptr;};
      inline const vector<string> & getSourcePrincipalIds() const { DARABONBA_PTR_GET_CONST(sourcePrincipalIds_, vector<string>) };
      inline vector<string> getSourcePrincipalIds() { DARABONBA_PTR_GET(sourcePrincipalIds_, vector<string>) };
      inline EffectiveApprovers& setSourcePrincipalIds(const vector<string> & sourcePrincipalIds) { DARABONBA_PTR_SET_VALUE(sourcePrincipalIds_, sourcePrincipalIds) };
      inline EffectiveApprovers& setSourcePrincipalIds(vector<string> && sourcePrincipalIds) { DARABONBA_PTR_SET_RVALUE(sourcePrincipalIds_, sourcePrincipalIds) };


      // userId Field Functions 
      bool hasUserId() const { return this->userId_ != nullptr;};
      void deleteUserId() { this->userId_ = nullptr;};
      inline int64_t getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, 0L) };
      inline EffectiveApprovers& setUserId(int64_t userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


      // userName Field Functions 
      bool hasUserName() const { return this->userName_ != nullptr;};
      void deleteUserName() { this->userName_ = nullptr;};
      inline string getUserName() const { DARABONBA_PTR_GET_DEFAULT(userName_, "") };
      inline EffectiveApprovers& setUserName(string userName) { DARABONBA_PTR_SET_VALUE(userName_, userName) };


    protected:
      // The list of principal IDs that grant the permissions.
      shared_ptr<vector<string>> sourcePrincipalIds_ {};
      // The user ID.
      shared_ptr<int64_t> userId_ {};
      // The username.
      shared_ptr<string> userName_ {};
    };

    class Creator : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Creator& obj) { 
        DARABONBA_PTR_TO_JSON(immutable, immutable_);
        DARABONBA_PTR_TO_JSON(principalId, principalId_);
        DARABONBA_PTR_TO_JSON(principalName, principalName_);
        DARABONBA_PTR_TO_JSON(principalType, principalType_);
        DARABONBA_PTR_TO_JSON(source, source_);
      };
      friend void from_json(const Darabonba::Json& j, Creator& obj) { 
        DARABONBA_PTR_FROM_JSON(immutable, immutable_);
        DARABONBA_PTR_FROM_JSON(principalId, principalId_);
        DARABONBA_PTR_FROM_JSON(principalName, principalName_);
        DARABONBA_PTR_FROM_JSON(principalType, principalType_);
        DARABONBA_PTR_FROM_JSON(source, source_);
      };
      Creator() = default ;
      Creator(const Creator &) = default ;
      Creator(Creator &&) = default ;
      Creator(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Creator() = default ;
      Creator& operator=(const Creator &) = default ;
      Creator& operator=(Creator &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->immutable_ == nullptr
        && this->principalId_ == nullptr && this->principalName_ == nullptr && this->principalType_ == nullptr && this->source_ == nullptr; };
      // immutable Field Functions 
      bool hasImmutable() const { return this->immutable_ != nullptr;};
      void deleteImmutable() { this->immutable_ = nullptr;};
      inline bool getImmutable() const { DARABONBA_PTR_GET_DEFAULT(immutable_, false) };
      inline Creator& setImmutable(bool immutable) { DARABONBA_PTR_SET_VALUE(immutable_, immutable) };


      // principalId Field Functions 
      bool hasPrincipalId() const { return this->principalId_ != nullptr;};
      void deletePrincipalId() { this->principalId_ = nullptr;};
      inline string getPrincipalId() const { DARABONBA_PTR_GET_DEFAULT(principalId_, "") };
      inline Creator& setPrincipalId(string principalId) { DARABONBA_PTR_SET_VALUE(principalId_, principalId) };


      // principalName Field Functions 
      bool hasPrincipalName() const { return this->principalName_ != nullptr;};
      void deletePrincipalName() { this->principalName_ = nullptr;};
      inline string getPrincipalName() const { DARABONBA_PTR_GET_DEFAULT(principalName_, "") };
      inline Creator& setPrincipalName(string principalName) { DARABONBA_PTR_SET_VALUE(principalName_, principalName) };


      // principalType Field Functions 
      bool hasPrincipalType() const { return this->principalType_ != nullptr;};
      void deletePrincipalType() { this->principalType_ = nullptr;};
      inline string getPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(principalType_, "") };
      inline Creator& setPrincipalType(string principalType) { DARABONBA_PTR_SET_VALUE(principalType_, principalType) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
      inline Creator& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    protected:
      // The mutable property.
      shared_ptr<bool> immutable_ {};
      // The principal ID.
      shared_ptr<string> principalId_ {};
      // The principal name.
      shared_ptr<string> principalName_ {};
      // The principal type.
      shared_ptr<string> principalType_ {};
      // The content of the readme file.
      shared_ptr<string> source_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->creator_ == nullptr && this->directoryId_ == nullptr && this->effectiveApprovers_ == nullptr && this->message_ == nullptr && this->principals_ == nullptr
        && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ReplaceKnowledgeBaseAdminsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // creator Field Functions 
    bool hasCreator() const { return this->creator_ != nullptr;};
    void deleteCreator() { this->creator_ = nullptr;};
    inline const ReplaceKnowledgeBaseAdminsResponseBody::Creator & getCreator() const { DARABONBA_PTR_GET_CONST(creator_, ReplaceKnowledgeBaseAdminsResponseBody::Creator) };
    inline ReplaceKnowledgeBaseAdminsResponseBody::Creator getCreator() { DARABONBA_PTR_GET(creator_, ReplaceKnowledgeBaseAdminsResponseBody::Creator) };
    inline ReplaceKnowledgeBaseAdminsResponseBody& setCreator(const ReplaceKnowledgeBaseAdminsResponseBody::Creator & creator) { DARABONBA_PTR_SET_VALUE(creator_, creator) };
    inline ReplaceKnowledgeBaseAdminsResponseBody& setCreator(ReplaceKnowledgeBaseAdminsResponseBody::Creator && creator) { DARABONBA_PTR_SET_RVALUE(creator_, creator) };


    // directoryId Field Functions 
    bool hasDirectoryId() const { return this->directoryId_ != nullptr;};
    void deleteDirectoryId() { this->directoryId_ = nullptr;};
    inline string getDirectoryId() const { DARABONBA_PTR_GET_DEFAULT(directoryId_, "") };
    inline ReplaceKnowledgeBaseAdminsResponseBody& setDirectoryId(string directoryId) { DARABONBA_PTR_SET_VALUE(directoryId_, directoryId) };


    // effectiveApprovers Field Functions 
    bool hasEffectiveApprovers() const { return this->effectiveApprovers_ != nullptr;};
    void deleteEffectiveApprovers() { this->effectiveApprovers_ = nullptr;};
    inline const vector<ReplaceKnowledgeBaseAdminsResponseBody::EffectiveApprovers> & getEffectiveApprovers() const { DARABONBA_PTR_GET_CONST(effectiveApprovers_, vector<ReplaceKnowledgeBaseAdminsResponseBody::EffectiveApprovers>) };
    inline vector<ReplaceKnowledgeBaseAdminsResponseBody::EffectiveApprovers> getEffectiveApprovers() { DARABONBA_PTR_GET(effectiveApprovers_, vector<ReplaceKnowledgeBaseAdminsResponseBody::EffectiveApprovers>) };
    inline ReplaceKnowledgeBaseAdminsResponseBody& setEffectiveApprovers(const vector<ReplaceKnowledgeBaseAdminsResponseBody::EffectiveApprovers> & effectiveApprovers) { DARABONBA_PTR_SET_VALUE(effectiveApprovers_, effectiveApprovers) };
    inline ReplaceKnowledgeBaseAdminsResponseBody& setEffectiveApprovers(vector<ReplaceKnowledgeBaseAdminsResponseBody::EffectiveApprovers> && effectiveApprovers) { DARABONBA_PTR_SET_RVALUE(effectiveApprovers_, effectiveApprovers) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ReplaceKnowledgeBaseAdminsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // principals Field Functions 
    bool hasPrincipals() const { return this->principals_ != nullptr;};
    void deletePrincipals() { this->principals_ = nullptr;};
    inline const vector<ReplaceKnowledgeBaseAdminsResponseBody::Principals> & getPrincipals() const { DARABONBA_PTR_GET_CONST(principals_, vector<ReplaceKnowledgeBaseAdminsResponseBody::Principals>) };
    inline vector<ReplaceKnowledgeBaseAdminsResponseBody::Principals> getPrincipals() { DARABONBA_PTR_GET(principals_, vector<ReplaceKnowledgeBaseAdminsResponseBody::Principals>) };
    inline ReplaceKnowledgeBaseAdminsResponseBody& setPrincipals(const vector<ReplaceKnowledgeBaseAdminsResponseBody::Principals> & principals) { DARABONBA_PTR_SET_VALUE(principals_, principals) };
    inline ReplaceKnowledgeBaseAdminsResponseBody& setPrincipals(vector<ReplaceKnowledgeBaseAdminsResponseBody::Principals> && principals) { DARABONBA_PTR_SET_RVALUE(principals_, principals) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ReplaceKnowledgeBaseAdminsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The response status code.
    shared_ptr<string> code_ {};
    // The creator.
    shared_ptr<ReplaceKnowledgeBaseAdminsResponseBody::Creator> creator_ {};
    // The folder ID.
    shared_ptr<string> directoryId_ {};
    // The effective approvers after user groups are expanded and deduplicated.
    shared_ptr<vector<ReplaceKnowledgeBaseAdminsResponseBody::EffectiveApprovers>> effectiveApprovers_ {};
    // The returned message.
    shared_ptr<string> message_ {};
    // The configured administrator principals.
    shared_ptr<vector<ReplaceKnowledgeBaseAdminsResponseBody::Principals>> principals_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
