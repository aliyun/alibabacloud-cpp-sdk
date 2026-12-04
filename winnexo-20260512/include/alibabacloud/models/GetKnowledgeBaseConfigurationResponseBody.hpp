// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETKNOWLEDGEBASECONFIGURATIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETKNOWLEDGEBASECONFIGURATIONRESPONSEBODY_HPP_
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
  class GetKnowledgeBaseConfigurationResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetKnowledgeBaseConfigurationResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(changeRecordEnabled, changeRecordEnabled_);
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(directoryId, directoryId_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(ooVisibilityMode, ooVisibilityMode_);
      DARABONBA_PTR_TO_JSON(operatingObjectNames, operatingObjectNames_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetKnowledgeBaseConfigurationResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(changeRecordEnabled, changeRecordEnabled_);
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(directoryId, directoryId_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(ooVisibilityMode, ooVisibilityMode_);
      DARABONBA_PTR_FROM_JSON(operatingObjectNames, operatingObjectNames_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetKnowledgeBaseConfigurationResponseBody() = default ;
    GetKnowledgeBaseConfigurationResponseBody(const GetKnowledgeBaseConfigurationResponseBody &) = default ;
    GetKnowledgeBaseConfigurationResponseBody(GetKnowledgeBaseConfigurationResponseBody &&) = default ;
    GetKnowledgeBaseConfigurationResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetKnowledgeBaseConfigurationResponseBody() = default ;
    GetKnowledgeBaseConfigurationResponseBody& operator=(const GetKnowledgeBaseConfigurationResponseBody &) = default ;
    GetKnowledgeBaseConfigurationResponseBody& operator=(GetKnowledgeBaseConfigurationResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->changeRecordEnabled_ == nullptr
        && this->code_ == nullptr && this->directoryId_ == nullptr && this->message_ == nullptr && this->ooVisibilityMode_ == nullptr && this->operatingObjectNames_ == nullptr
        && this->requestId_ == nullptr; };
    // changeRecordEnabled Field Functions 
    bool hasChangeRecordEnabled() const { return this->changeRecordEnabled_ != nullptr;};
    void deleteChangeRecordEnabled() { this->changeRecordEnabled_ = nullptr;};
    inline bool getChangeRecordEnabled() const { DARABONBA_PTR_GET_DEFAULT(changeRecordEnabled_, false) };
    inline GetKnowledgeBaseConfigurationResponseBody& setChangeRecordEnabled(bool changeRecordEnabled) { DARABONBA_PTR_SET_VALUE(changeRecordEnabled_, changeRecordEnabled) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetKnowledgeBaseConfigurationResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // directoryId Field Functions 
    bool hasDirectoryId() const { return this->directoryId_ != nullptr;};
    void deleteDirectoryId() { this->directoryId_ = nullptr;};
    inline string getDirectoryId() const { DARABONBA_PTR_GET_DEFAULT(directoryId_, "") };
    inline GetKnowledgeBaseConfigurationResponseBody& setDirectoryId(string directoryId) { DARABONBA_PTR_SET_VALUE(directoryId_, directoryId) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetKnowledgeBaseConfigurationResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // ooVisibilityMode Field Functions 
    bool hasOoVisibilityMode() const { return this->ooVisibilityMode_ != nullptr;};
    void deleteOoVisibilityMode() { this->ooVisibilityMode_ = nullptr;};
    inline string getOoVisibilityMode() const { DARABONBA_PTR_GET_DEFAULT(ooVisibilityMode_, "") };
    inline GetKnowledgeBaseConfigurationResponseBody& setOoVisibilityMode(string ooVisibilityMode) { DARABONBA_PTR_SET_VALUE(ooVisibilityMode_, ooVisibilityMode) };


    // operatingObjectNames Field Functions 
    bool hasOperatingObjectNames() const { return this->operatingObjectNames_ != nullptr;};
    void deleteOperatingObjectNames() { this->operatingObjectNames_ = nullptr;};
    inline const vector<string> & getOperatingObjectNames() const { DARABONBA_PTR_GET_CONST(operatingObjectNames_, vector<string>) };
    inline vector<string> getOperatingObjectNames() { DARABONBA_PTR_GET(operatingObjectNames_, vector<string>) };
    inline GetKnowledgeBaseConfigurationResponseBody& setOperatingObjectNames(const vector<string> & operatingObjectNames) { DARABONBA_PTR_SET_VALUE(operatingObjectNames_, operatingObjectNames) };
    inline GetKnowledgeBaseConfigurationResponseBody& setOperatingObjectNames(vector<string> && operatingObjectNames) { DARABONBA_PTR_SET_RVALUE(operatingObjectNames_, operatingObjectNames) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetKnowledgeBaseConfigurationResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Specifies whether to enable the AI version summary for subsequent content updates. If this parameter was not configured historically, false is returned.
    shared_ptr<bool> changeRecordEnabled_ {};
    // The business status code. A value of 200 indicates success. If the call fails, a specific business error code is returned.
    shared_ptr<string> code_ {};
    // The business ID of the root directory for the enterprise knowledge base. Subsequent configuration operations use this ID.
    shared_ptr<string> directoryId_ {};
    // The response message. The value is success if the call is successful. If the call fails, this parameter describes the cause of the error.
    shared_ptr<string> message_ {};
    // The digital employee association mode. A value of ALL indicates that the knowledge base is visible to all digital employees. A value of SPECIFIED indicates that the knowledge base is associated based on an explicit list. If ALL was not explicitly configured historically, SPECIFIED is returned. You cannot infer the mode solely based on whether the list is empty.
    shared_ptr<string> ooVisibilityMode_ {};
    // The internal names of the explicitly associated digital employees. The names are deduplicated and sorted. If the mode is ALL, an empty array is returned. If the mode is SPECIFIED, an empty array indicates that no employees are associated.
    shared_ptr<vector<string>> operatingObjectNames_ {};
    // The request tracking ID. You can use this ID to troubleshoot issues related to this call.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
