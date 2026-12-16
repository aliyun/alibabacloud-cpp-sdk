// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSMARTHOMESCENELISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSMARTHOMESCENELISTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AliGenieoauth2_1_0
{
namespace Models
{
  class GetSmartHomeSceneListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSmartHomeSceneListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(FamilySceneList, familySceneList_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSmartHomeSceneListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(FamilySceneList, familySceneList_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetSmartHomeSceneListResponseBody() = default ;
    GetSmartHomeSceneListResponseBody(const GetSmartHomeSceneListResponseBody &) = default ;
    GetSmartHomeSceneListResponseBody(GetSmartHomeSceneListResponseBody &&) = default ;
    GetSmartHomeSceneListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSmartHomeSceneListResponseBody() = default ;
    GetSmartHomeSceneListResponseBody& operator=(const GetSmartHomeSceneListResponseBody &) = default ;
    GetSmartHomeSceneListResponseBody& operator=(GetSmartHomeSceneListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class FamilySceneList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const FamilySceneList& obj) { 
        DARABONBA_PTR_TO_JSON(familyId, familyId_);
        DARABONBA_PTR_TO_JSON(familyName, familyName_);
        DARABONBA_PTR_TO_JSON(sceneList, sceneList_);
      };
      friend void from_json(const Darabonba::Json& j, FamilySceneList& obj) { 
        DARABONBA_PTR_FROM_JSON(familyId, familyId_);
        DARABONBA_PTR_FROM_JSON(familyName, familyName_);
        DARABONBA_PTR_FROM_JSON(sceneList, sceneList_);
      };
      FamilySceneList() = default ;
      FamilySceneList(const FamilySceneList &) = default ;
      FamilySceneList(FamilySceneList &&) = default ;
      FamilySceneList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~FamilySceneList() = default ;
      FamilySceneList& operator=(const FamilySceneList &) = default ;
      FamilySceneList& operator=(FamilySceneList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SceneList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SceneList& obj) { 
          DARABONBA_PTR_TO_JSON(SceneId, sceneId_);
          DARABONBA_PTR_TO_JSON(SceneName, sceneName_);
        };
        friend void from_json(const Darabonba::Json& j, SceneList& obj) { 
          DARABONBA_PTR_FROM_JSON(SceneId, sceneId_);
          DARABONBA_PTR_FROM_JSON(SceneName, sceneName_);
        };
        SceneList() = default ;
        SceneList(const SceneList &) = default ;
        SceneList(SceneList &&) = default ;
        SceneList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SceneList() = default ;
        SceneList& operator=(const SceneList &) = default ;
        SceneList& operator=(SceneList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->sceneId_ == nullptr
        && this->sceneName_ == nullptr; };
        // sceneId Field Functions 
        bool hasSceneId() const { return this->sceneId_ != nullptr;};
        void deleteSceneId() { this->sceneId_ = nullptr;};
        inline string getSceneId() const { DARABONBA_PTR_GET_DEFAULT(sceneId_, "") };
        inline SceneList& setSceneId(string sceneId) { DARABONBA_PTR_SET_VALUE(sceneId_, sceneId) };


        // sceneName Field Functions 
        bool hasSceneName() const { return this->sceneName_ != nullptr;};
        void deleteSceneName() { this->sceneName_ = nullptr;};
        inline string getSceneName() const { DARABONBA_PTR_GET_DEFAULT(sceneName_, "") };
        inline SceneList& setSceneName(string sceneName) { DARABONBA_PTR_SET_VALUE(sceneName_, sceneName) };


      protected:
        // Scenario ID
        shared_ptr<string> sceneId_ {};
        // Scenario Name
        shared_ptr<string> sceneName_ {};
      };

      virtual bool empty() const override { return this->familyId_ == nullptr
        && this->familyName_ == nullptr && this->sceneList_ == nullptr; };
      // familyId Field Functions 
      bool hasFamilyId() const { return this->familyId_ != nullptr;};
      void deleteFamilyId() { this->familyId_ = nullptr;};
      inline string getFamilyId() const { DARABONBA_PTR_GET_DEFAULT(familyId_, "") };
      inline FamilySceneList& setFamilyId(string familyId) { DARABONBA_PTR_SET_VALUE(familyId_, familyId) };


      // familyName Field Functions 
      bool hasFamilyName() const { return this->familyName_ != nullptr;};
      void deleteFamilyName() { this->familyName_ = nullptr;};
      inline string getFamilyName() const { DARABONBA_PTR_GET_DEFAULT(familyName_, "") };
      inline FamilySceneList& setFamilyName(string familyName) { DARABONBA_PTR_SET_VALUE(familyName_, familyName) };


      // sceneList Field Functions 
      bool hasSceneList() const { return this->sceneList_ != nullptr;};
      void deleteSceneList() { this->sceneList_ = nullptr;};
      inline const vector<FamilySceneList::SceneList> & getSceneList() const { DARABONBA_PTR_GET_CONST(sceneList_, vector<FamilySceneList::SceneList>) };
      inline vector<FamilySceneList::SceneList> getSceneList() { DARABONBA_PTR_GET(sceneList_, vector<FamilySceneList::SceneList>) };
      inline FamilySceneList& setSceneList(const vector<FamilySceneList::SceneList> & sceneList) { DARABONBA_PTR_SET_VALUE(sceneList_, sceneList) };
      inline FamilySceneList& setSceneList(vector<FamilySceneList::SceneList> && sceneList) { DARABONBA_PTR_SET_RVALUE(sceneList_, sceneList) };


    protected:
      // Family ID
      shared_ptr<string> familyId_ {};
      // Family Name
      shared_ptr<string> familyName_ {};
      // Scenario List
      shared_ptr<vector<FamilySceneList::SceneList>> sceneList_ {};
    };

    virtual bool empty() const override { return this->familySceneList_ == nullptr
        && this->requestId_ == nullptr; };
    // familySceneList Field Functions 
    bool hasFamilySceneList() const { return this->familySceneList_ != nullptr;};
    void deleteFamilySceneList() { this->familySceneList_ = nullptr;};
    inline const vector<GetSmartHomeSceneListResponseBody::FamilySceneList> & getFamilySceneList() const { DARABONBA_PTR_GET_CONST(familySceneList_, vector<GetSmartHomeSceneListResponseBody::FamilySceneList>) };
    inline vector<GetSmartHomeSceneListResponseBody::FamilySceneList> getFamilySceneList() { DARABONBA_PTR_GET(familySceneList_, vector<GetSmartHomeSceneListResponseBody::FamilySceneList>) };
    inline GetSmartHomeSceneListResponseBody& setFamilySceneList(const vector<GetSmartHomeSceneListResponseBody::FamilySceneList> & familySceneList) { DARABONBA_PTR_SET_VALUE(familySceneList_, familySceneList) };
    inline GetSmartHomeSceneListResponseBody& setFamilySceneList(vector<GetSmartHomeSceneListResponseBody::FamilySceneList> && familySceneList) { DARABONBA_PTR_SET_RVALUE(familySceneList_, familySceneList) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSmartHomeSceneListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Family-dimension scenario List
    shared_ptr<vector<GetSmartHomeSceneListResponseBody::FamilySceneList>> familySceneList_ {};
    // Request ID
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AliGenieoauth2_1_0
#endif
