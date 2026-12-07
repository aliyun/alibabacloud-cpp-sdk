// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETLOGINCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETLOGINCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class SetLoginConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetLoginConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MainBizType, mainBizType_);
      DARABONBA_PTR_TO_JSON(OfficeSiteId, officeSiteId_);
      DARABONBA_PTR_TO_JSON(TerminalGroupId, terminalGroupId_);
    };
    friend void from_json(const Darabonba::Json& j, SetLoginConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MainBizType, mainBizType_);
      DARABONBA_PTR_FROM_JSON(OfficeSiteId, officeSiteId_);
      DARABONBA_PTR_FROM_JSON(TerminalGroupId, terminalGroupId_);
    };
    SetLoginConfigRequest() = default ;
    SetLoginConfigRequest(const SetLoginConfigRequest &) = default ;
    SetLoginConfigRequest(SetLoginConfigRequest &&) = default ;
    SetLoginConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetLoginConfigRequest() = default ;
    SetLoginConfigRequest& operator=(const SetLoginConfigRequest &) = default ;
    SetLoginConfigRequest& operator=(SetLoginConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->mainBizType_ == nullptr
        && this->officeSiteId_ == nullptr && this->terminalGroupId_ == nullptr; };
    // mainBizType Field Functions 
    bool hasMainBizType() const { return this->mainBizType_ != nullptr;};
    void deleteMainBizType() { this->mainBizType_ = nullptr;};
    inline string getMainBizType() const { DARABONBA_PTR_GET_DEFAULT(mainBizType_, "") };
    inline SetLoginConfigRequest& setMainBizType(string mainBizType) { DARABONBA_PTR_SET_VALUE(mainBizType_, mainBizType) };


    // officeSiteId Field Functions 
    bool hasOfficeSiteId() const { return this->officeSiteId_ != nullptr;};
    void deleteOfficeSiteId() { this->officeSiteId_ = nullptr;};
    inline string getOfficeSiteId() const { DARABONBA_PTR_GET_DEFAULT(officeSiteId_, "") };
    inline SetLoginConfigRequest& setOfficeSiteId(string officeSiteId) { DARABONBA_PTR_SET_VALUE(officeSiteId_, officeSiteId) };


    // terminalGroupId Field Functions 
    bool hasTerminalGroupId() const { return this->terminalGroupId_ != nullptr;};
    void deleteTerminalGroupId() { this->terminalGroupId_ = nullptr;};
    inline string getTerminalGroupId() const { DARABONBA_PTR_GET_DEFAULT(terminalGroupId_, "") };
    inline SetLoginConfigRequest& setTerminalGroupId(string terminalGroupId) { DARABONBA_PTR_SET_VALUE(terminalGroupId_, terminalGroupId) };


  protected:
    // The main business type.
    shared_ptr<string> mainBizType_ {};
    // The ID of the office network used to configure passwordless logon.
    shared_ptr<string> officeSiteId_ {};
    // The ID of the terminal group for which to configure passwordless logon.
    shared_ptr<string> terminalGroupId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
