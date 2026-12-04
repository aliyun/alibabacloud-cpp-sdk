// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REFLECTENTITYPORTRAITRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_REFLECTENTITYPORTRAITRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ReflectEntityPortraitResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ReflectEntityPortraitResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(answer, answer_);
      DARABONBA_PTR_TO_JSON(citations, citations_);
      DARABONBA_ANY_TO_JSON(structuredOutput, structuredOutput_);
      DARABONBA_PTR_TO_JSON(ungroundedWarning, ungroundedWarning_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ReflectEntityPortraitResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(answer, answer_);
      DARABONBA_PTR_FROM_JSON(citations, citations_);
      DARABONBA_ANY_FROM_JSON(structuredOutput, structuredOutput_);
      DARABONBA_PTR_FROM_JSON(ungroundedWarning, ungroundedWarning_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ReflectEntityPortraitResponseBody() = default ;
    ReflectEntityPortraitResponseBody(const ReflectEntityPortraitResponseBody &) = default ;
    ReflectEntityPortraitResponseBody(ReflectEntityPortraitResponseBody &&) = default ;
    ReflectEntityPortraitResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ReflectEntityPortraitResponseBody() = default ;
    ReflectEntityPortraitResponseBody& operator=(const ReflectEntityPortraitResponseBody &) = default ;
    ReflectEntityPortraitResponseBody& operator=(ReflectEntityPortraitResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Citations : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Citations& obj) { 
        DARABONBA_PTR_TO_JSON(directiveNames, directiveNames_);
        DARABONBA_PTR_TO_JSON(memoryIds, memoryIds_);
        DARABONBA_PTR_TO_JSON(mentalModelIds, mentalModelIds_);
      };
      friend void from_json(const Darabonba::Json& j, Citations& obj) { 
        DARABONBA_PTR_FROM_JSON(directiveNames, directiveNames_);
        DARABONBA_PTR_FROM_JSON(memoryIds, memoryIds_);
        DARABONBA_PTR_FROM_JSON(mentalModelIds, mentalModelIds_);
      };
      Citations() = default ;
      Citations(const Citations &) = default ;
      Citations(Citations &&) = default ;
      Citations(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Citations() = default ;
      Citations& operator=(const Citations &) = default ;
      Citations& operator=(Citations &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->directiveNames_ == nullptr
        && this->memoryIds_ == nullptr && this->mentalModelIds_ == nullptr; };
      // directiveNames Field Functions 
      bool hasDirectiveNames() const { return this->directiveNames_ != nullptr;};
      void deleteDirectiveNames() { this->directiveNames_ = nullptr;};
      inline const vector<string> & getDirectiveNames() const { DARABONBA_PTR_GET_CONST(directiveNames_, vector<string>) };
      inline vector<string> getDirectiveNames() { DARABONBA_PTR_GET(directiveNames_, vector<string>) };
      inline Citations& setDirectiveNames(const vector<string> & directiveNames) { DARABONBA_PTR_SET_VALUE(directiveNames_, directiveNames) };
      inline Citations& setDirectiveNames(vector<string> && directiveNames) { DARABONBA_PTR_SET_RVALUE(directiveNames_, directiveNames) };


      // memoryIds Field Functions 
      bool hasMemoryIds() const { return this->memoryIds_ != nullptr;};
      void deleteMemoryIds() { this->memoryIds_ = nullptr;};
      inline const vector<string> & getMemoryIds() const { DARABONBA_PTR_GET_CONST(memoryIds_, vector<string>) };
      inline vector<string> getMemoryIds() { DARABONBA_PTR_GET(memoryIds_, vector<string>) };
      inline Citations& setMemoryIds(const vector<string> & memoryIds) { DARABONBA_PTR_SET_VALUE(memoryIds_, memoryIds) };
      inline Citations& setMemoryIds(vector<string> && memoryIds) { DARABONBA_PTR_SET_RVALUE(memoryIds_, memoryIds) };


      // mentalModelIds Field Functions 
      bool hasMentalModelIds() const { return this->mentalModelIds_ != nullptr;};
      void deleteMentalModelIds() { this->mentalModelIds_ = nullptr;};
      inline const vector<string> & getMentalModelIds() const { DARABONBA_PTR_GET_CONST(mentalModelIds_, vector<string>) };
      inline vector<string> getMentalModelIds() { DARABONBA_PTR_GET(mentalModelIds_, vector<string>) };
      inline Citations& setMentalModelIds(const vector<string> & mentalModelIds) { DARABONBA_PTR_SET_VALUE(mentalModelIds_, mentalModelIds) };
      inline Citations& setMentalModelIds(vector<string> && mentalModelIds) { DARABONBA_PTR_SET_RVALUE(mentalModelIds_, mentalModelIds) };


    protected:
      // The names of the cited directives.
      shared_ptr<vector<string>> directiveNames_ {};
      // The IDs of the cited facts.
      shared_ptr<vector<string>> memoryIds_ {};
      // The IDs of the cited mental models.
      shared_ptr<vector<string>> mentalModelIds_ {};
    };

    virtual bool empty() const override { return this->answer_ == nullptr
        && this->citations_ == nullptr && this->structuredOutput_ == nullptr && this->ungroundedWarning_ == nullptr && this->workspace_ == nullptr; };
    // answer Field Functions 
    bool hasAnswer() const { return this->answer_ != nullptr;};
    void deleteAnswer() { this->answer_ = nullptr;};
    inline string getAnswer() const { DARABONBA_PTR_GET_DEFAULT(answer_, "") };
    inline ReflectEntityPortraitResponseBody& setAnswer(string answer) { DARABONBA_PTR_SET_VALUE(answer_, answer) };


    // citations Field Functions 
    bool hasCitations() const { return this->citations_ != nullptr;};
    void deleteCitations() { this->citations_ = nullptr;};
    inline const ReflectEntityPortraitResponseBody::Citations & getCitations() const { DARABONBA_PTR_GET_CONST(citations_, ReflectEntityPortraitResponseBody::Citations) };
    inline ReflectEntityPortraitResponseBody::Citations getCitations() { DARABONBA_PTR_GET(citations_, ReflectEntityPortraitResponseBody::Citations) };
    inline ReflectEntityPortraitResponseBody& setCitations(const ReflectEntityPortraitResponseBody::Citations & citations) { DARABONBA_PTR_SET_VALUE(citations_, citations) };
    inline ReflectEntityPortraitResponseBody& setCitations(ReflectEntityPortraitResponseBody::Citations && citations) { DARABONBA_PTR_SET_RVALUE(citations_, citations) };


    // structuredOutput Field Functions 
    bool hasStructuredOutput() const { return this->structuredOutput_ != nullptr;};
    void deleteStructuredOutput() { this->structuredOutput_ = nullptr;};
    inline     const Darabonba::Json & getStructuredOutput() const { DARABONBA_GET(structuredOutput_) };
    Darabonba::Json & getStructuredOutput() { DARABONBA_GET(structuredOutput_) };
    inline ReflectEntityPortraitResponseBody& setStructuredOutput(const Darabonba::Json & structuredOutput) { DARABONBA_SET_VALUE(structuredOutput_, structuredOutput) };
    inline ReflectEntityPortraitResponseBody& setStructuredOutput(Darabonba::Json && structuredOutput) { DARABONBA_SET_RVALUE(structuredOutput_, structuredOutput) };


    // ungroundedWarning Field Functions 
    bool hasUngroundedWarning() const { return this->ungroundedWarning_ != nullptr;};
    void deleteUngroundedWarning() { this->ungroundedWarning_ = nullptr;};
    inline bool getUngroundedWarning() const { DARABONBA_PTR_GET_DEFAULT(ungroundedWarning_, false) };
    inline ReflectEntityPortraitResponseBody& setUngroundedWarning(bool ungroundedWarning) { DARABONBA_PTR_SET_VALUE(ungroundedWarning_, ungroundedWarning) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ReflectEntityPortraitResponseBody& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The inference answer.
    shared_ptr<string> answer_ {};
    // The evidence cited in the answer.
    shared_ptr<ReflectEntityPortraitResponseBody::Citations> citations_ {};
    // The structured answer parsed according to the JSON Schema. This value is null if no structured answer is available.
    Darabonba::Json structuredOutput_ {};
    // Indicates whether the answer lacks supporting evidence.
    shared_ptr<bool> ungroundedWarning_ {};
    // The workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
