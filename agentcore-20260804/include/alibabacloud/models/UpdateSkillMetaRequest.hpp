// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESKILLMETAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATESKILLMETAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class UpdateSkillMetaRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSkillMetaRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSkillMetaRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    UpdateSkillMetaRequest() = default ;
    UpdateSkillMetaRequest(const UpdateSkillMetaRequest &) = default ;
    UpdateSkillMetaRequest(UpdateSkillMetaRequest &&) = default ;
    UpdateSkillMetaRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSkillMetaRequest() = default ;
    UpdateSkillMetaRequest& operator=(const UpdateSkillMetaRequest &) = default ;
    UpdateSkillMetaRequest& operator=(UpdateSkillMetaRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(displayName, displayName_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      };
      Body() = default ;
      Body(const Body &) = default ;
      Body(Body &&) = default ;
      Body(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Body() = default ;
      Body& operator=(const Body &) = default ;
      Body& operator=(Body &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->displayName_ == nullptr; };
      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Body& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    protected:
      // The display name of the skill. The name can be up to 128 Unicode characters in length and cannot contain line breaks or control characters. Pass an empty string to clear the display name. If you do not pass this parameter, the display name is not modified. You must provide at least one updatable field.
      shared_ptr<string> displayName_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const UpdateSkillMetaRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, UpdateSkillMetaRequest::Body) };
    inline UpdateSkillMetaRequest::Body getBody() { DARABONBA_PTR_GET(body_, UpdateSkillMetaRequest::Body) };
    inline UpdateSkillMetaRequest& setBody(const UpdateSkillMetaRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline UpdateSkillMetaRequest& setBody(UpdateSkillMetaRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // The request body.
    shared_ptr<UpdateSkillMetaRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
