// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSCENELISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSCENELISTRESPONSEBODY_HPP_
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
  class GetSceneListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSceneListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SceneList, sceneList_);
    };
    friend void from_json(const Darabonba::Json& j, GetSceneListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SceneList, sceneList_);
    };
    GetSceneListResponseBody() = default ;
    GetSceneListResponseBody(const GetSceneListResponseBody &) = default ;
    GetSceneListResponseBody(GetSceneListResponseBody &&) = default ;
    GetSceneListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSceneListResponseBody() = default ;
    GetSceneListResponseBody& operator=(const GetSceneListResponseBody &) = default ;
    GetSceneListResponseBody& operator=(GetSceneListResponseBody &&) = default ;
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
      // Scene ID
      shared_ptr<string> sceneId_ {};
      // Scene Name
      shared_ptr<string> sceneName_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->sceneList_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSceneListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // sceneList Field Functions 
    bool hasSceneList() const { return this->sceneList_ != nullptr;};
    void deleteSceneList() { this->sceneList_ = nullptr;};
    inline const vector<GetSceneListResponseBody::SceneList> & getSceneList() const { DARABONBA_PTR_GET_CONST(sceneList_, vector<GetSceneListResponseBody::SceneList>) };
    inline vector<GetSceneListResponseBody::SceneList> getSceneList() { DARABONBA_PTR_GET(sceneList_, vector<GetSceneListResponseBody::SceneList>) };
    inline GetSceneListResponseBody& setSceneList(const vector<GetSceneListResponseBody::SceneList> & sceneList) { DARABONBA_PTR_SET_VALUE(sceneList_, sceneList) };
    inline GetSceneListResponseBody& setSceneList(vector<GetSceneListResponseBody::SceneList> && sceneList) { DARABONBA_PTR_SET_RVALUE(sceneList_, sceneList) };


  protected:
    // request ID
    shared_ptr<string> requestId_ {};
    // scenario List
    shared_ptr<vector<GetSceneListResponseBody::SceneList>> sceneList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AliGenieoauth2_1_0
#endif
