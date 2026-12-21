// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETENTITYPORTRAITSTATUSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETENTITYPORTRAITSTATUSRESPONSEBODY_HPP_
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
  class GetEntityPortraitStatusResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetEntityPortraitStatusResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(dimensions, dimensions_);
      DARABONBA_PTR_TO_JSON(failedOperations, failedOperations_);
      DARABONBA_PTR_TO_JSON(hasRefreshAlert, hasRefreshAlert_);
      DARABONBA_PTR_TO_JSON(initialized, initialized_);
      DARABONBA_PTR_TO_JSON(pausedMentalModels, pausedMentalModels_);
      DARABONBA_PTR_TO_JSON(pendingConsolidation, pendingConsolidation_);
      DARABONBA_PTR_TO_JSON(pendingOperations, pendingOperations_);
      DARABONBA_PTR_TO_JSON(totalDocuments, totalDocuments_);
      DARABONBA_PTR_TO_JSON(totalNodes, totalNodes_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, GetEntityPortraitStatusResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(dimensions, dimensions_);
      DARABONBA_PTR_FROM_JSON(failedOperations, failedOperations_);
      DARABONBA_PTR_FROM_JSON(hasRefreshAlert, hasRefreshAlert_);
      DARABONBA_PTR_FROM_JSON(initialized, initialized_);
      DARABONBA_PTR_FROM_JSON(pausedMentalModels, pausedMentalModels_);
      DARABONBA_PTR_FROM_JSON(pendingConsolidation, pendingConsolidation_);
      DARABONBA_PTR_FROM_JSON(pendingOperations, pendingOperations_);
      DARABONBA_PTR_FROM_JSON(totalDocuments, totalDocuments_);
      DARABONBA_PTR_FROM_JSON(totalNodes, totalNodes_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    GetEntityPortraitStatusResponseBody() = default ;
    GetEntityPortraitStatusResponseBody(const GetEntityPortraitStatusResponseBody &) = default ;
    GetEntityPortraitStatusResponseBody(GetEntityPortraitStatusResponseBody &&) = default ;
    GetEntityPortraitStatusResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetEntityPortraitStatusResponseBody() = default ;
    GetEntityPortraitStatusResponseBody& operator=(const GetEntityPortraitStatusResponseBody &) = default ;
    GetEntityPortraitStatusResponseBody& operator=(GetEntityPortraitStatusResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Dimensions : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Dimensions& obj) { 
        DARABONBA_PTR_TO_JSON(dimension, dimension_);
        DARABONBA_PTR_TO_JSON(isStale, isStale_);
        DARABONBA_PTR_TO_JSON(lastRefreshFailedAt, lastRefreshFailedAt_);
        DARABONBA_PTR_TO_JSON(lastRefreshedAt, lastRefreshedAt_);
      };
      friend void from_json(const Darabonba::Json& j, Dimensions& obj) { 
        DARABONBA_PTR_FROM_JSON(dimension, dimension_);
        DARABONBA_PTR_FROM_JSON(isStale, isStale_);
        DARABONBA_PTR_FROM_JSON(lastRefreshFailedAt, lastRefreshFailedAt_);
        DARABONBA_PTR_FROM_JSON(lastRefreshedAt, lastRefreshedAt_);
      };
      Dimensions() = default ;
      Dimensions(const Dimensions &) = default ;
      Dimensions(Dimensions &&) = default ;
      Dimensions(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Dimensions() = default ;
      Dimensions& operator=(const Dimensions &) = default ;
      Dimensions& operator=(Dimensions &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dimension_ == nullptr
        && this->isStale_ == nullptr && this->lastRefreshFailedAt_ == nullptr && this->lastRefreshedAt_ == nullptr; };
      // dimension Field Functions 
      bool hasDimension() const { return this->dimension_ != nullptr;};
      void deleteDimension() { this->dimension_ = nullptr;};
      inline string getDimension() const { DARABONBA_PTR_GET_DEFAULT(dimension_, "") };
      inline Dimensions& setDimension(string dimension) { DARABONBA_PTR_SET_VALUE(dimension_, dimension) };


      // isStale Field Functions 
      bool hasIsStale() const { return this->isStale_ != nullptr;};
      void deleteIsStale() { this->isStale_ = nullptr;};
      inline bool getIsStale() const { DARABONBA_PTR_GET_DEFAULT(isStale_, false) };
      inline Dimensions& setIsStale(bool isStale) { DARABONBA_PTR_SET_VALUE(isStale_, isStale) };


      // lastRefreshFailedAt Field Functions 
      bool hasLastRefreshFailedAt() const { return this->lastRefreshFailedAt_ != nullptr;};
      void deleteLastRefreshFailedAt() { this->lastRefreshFailedAt_ = nullptr;};
      inline string getLastRefreshFailedAt() const { DARABONBA_PTR_GET_DEFAULT(lastRefreshFailedAt_, "") };
      inline Dimensions& setLastRefreshFailedAt(string lastRefreshFailedAt) { DARABONBA_PTR_SET_VALUE(lastRefreshFailedAt_, lastRefreshFailedAt) };


      // lastRefreshedAt Field Functions 
      bool hasLastRefreshedAt() const { return this->lastRefreshedAt_ != nullptr;};
      void deleteLastRefreshedAt() { this->lastRefreshedAt_ = nullptr;};
      inline string getLastRefreshedAt() const { DARABONBA_PTR_GET_DEFAULT(lastRefreshedAt_, "") };
      inline Dimensions& setLastRefreshedAt(string lastRefreshedAt) { DARABONBA_PTR_SET_VALUE(lastRefreshedAt_, lastRefreshedAt) };


    protected:
      // The dimension identifier.
      shared_ptr<string> dimension_ {};
      // Specifies whether the portrait is stale.
      shared_ptr<bool> isStale_ {};
      // The time of the last refresh failure. The value is null if there are no failure records.
      shared_ptr<string> lastRefreshFailedAt_ {};
      // The time of the last refresh. The value is null if the portrait has not been refreshed.
      shared_ptr<string> lastRefreshedAt_ {};
    };

    virtual bool empty() const override { return this->dimensions_ == nullptr
        && this->failedOperations_ == nullptr && this->hasRefreshAlert_ == nullptr && this->initialized_ == nullptr && this->pausedMentalModels_ == nullptr && this->pendingConsolidation_ == nullptr
        && this->pendingOperations_ == nullptr && this->totalDocuments_ == nullptr && this->totalNodes_ == nullptr && this->workspace_ == nullptr; };
    // dimensions Field Functions 
    bool hasDimensions() const { return this->dimensions_ != nullptr;};
    void deleteDimensions() { this->dimensions_ = nullptr;};
    inline const vector<GetEntityPortraitStatusResponseBody::Dimensions> & getDimensions() const { DARABONBA_PTR_GET_CONST(dimensions_, vector<GetEntityPortraitStatusResponseBody::Dimensions>) };
    inline vector<GetEntityPortraitStatusResponseBody::Dimensions> getDimensions() { DARABONBA_PTR_GET(dimensions_, vector<GetEntityPortraitStatusResponseBody::Dimensions>) };
    inline GetEntityPortraitStatusResponseBody& setDimensions(const vector<GetEntityPortraitStatusResponseBody::Dimensions> & dimensions) { DARABONBA_PTR_SET_VALUE(dimensions_, dimensions) };
    inline GetEntityPortraitStatusResponseBody& setDimensions(vector<GetEntityPortraitStatusResponseBody::Dimensions> && dimensions) { DARABONBA_PTR_SET_RVALUE(dimensions_, dimensions) };


    // failedOperations Field Functions 
    bool hasFailedOperations() const { return this->failedOperations_ != nullptr;};
    void deleteFailedOperations() { this->failedOperations_ = nullptr;};
    inline int32_t getFailedOperations() const { DARABONBA_PTR_GET_DEFAULT(failedOperations_, 0) };
    inline GetEntityPortraitStatusResponseBody& setFailedOperations(int32_t failedOperations) { DARABONBA_PTR_SET_VALUE(failedOperations_, failedOperations) };


    // hasRefreshAlert Field Functions 
    bool hasHasRefreshAlert() const { return this->hasRefreshAlert_ != nullptr;};
    void deleteHasRefreshAlert() { this->hasRefreshAlert_ = nullptr;};
    inline bool getHasRefreshAlert() const { DARABONBA_PTR_GET_DEFAULT(hasRefreshAlert_, false) };
    inline GetEntityPortraitStatusResponseBody& setHasRefreshAlert(bool hasRefreshAlert) { DARABONBA_PTR_SET_VALUE(hasRefreshAlert_, hasRefreshAlert) };


    // initialized Field Functions 
    bool hasInitialized() const { return this->initialized_ != nullptr;};
    void deleteInitialized() { this->initialized_ = nullptr;};
    inline bool getInitialized() const { DARABONBA_PTR_GET_DEFAULT(initialized_, false) };
    inline GetEntityPortraitStatusResponseBody& setInitialized(bool initialized) { DARABONBA_PTR_SET_VALUE(initialized_, initialized) };


    // pausedMentalModels Field Functions 
    bool hasPausedMentalModels() const { return this->pausedMentalModels_ != nullptr;};
    void deletePausedMentalModels() { this->pausedMentalModels_ = nullptr;};
    inline int32_t getPausedMentalModels() const { DARABONBA_PTR_GET_DEFAULT(pausedMentalModels_, 0) };
    inline GetEntityPortraitStatusResponseBody& setPausedMentalModels(int32_t pausedMentalModels) { DARABONBA_PTR_SET_VALUE(pausedMentalModels_, pausedMentalModels) };


    // pendingConsolidation Field Functions 
    bool hasPendingConsolidation() const { return this->pendingConsolidation_ != nullptr;};
    void deletePendingConsolidation() { this->pendingConsolidation_ = nullptr;};
    inline int32_t getPendingConsolidation() const { DARABONBA_PTR_GET_DEFAULT(pendingConsolidation_, 0) };
    inline GetEntityPortraitStatusResponseBody& setPendingConsolidation(int32_t pendingConsolidation) { DARABONBA_PTR_SET_VALUE(pendingConsolidation_, pendingConsolidation) };


    // pendingOperations Field Functions 
    bool hasPendingOperations() const { return this->pendingOperations_ != nullptr;};
    void deletePendingOperations() { this->pendingOperations_ = nullptr;};
    inline int32_t getPendingOperations() const { DARABONBA_PTR_GET_DEFAULT(pendingOperations_, 0) };
    inline GetEntityPortraitStatusResponseBody& setPendingOperations(int32_t pendingOperations) { DARABONBA_PTR_SET_VALUE(pendingOperations_, pendingOperations) };


    // totalDocuments Field Functions 
    bool hasTotalDocuments() const { return this->totalDocuments_ != nullptr;};
    void deleteTotalDocuments() { this->totalDocuments_ = nullptr;};
    inline int32_t getTotalDocuments() const { DARABONBA_PTR_GET_DEFAULT(totalDocuments_, 0) };
    inline GetEntityPortraitStatusResponseBody& setTotalDocuments(int32_t totalDocuments) { DARABONBA_PTR_SET_VALUE(totalDocuments_, totalDocuments) };


    // totalNodes Field Functions 
    bool hasTotalNodes() const { return this->totalNodes_ != nullptr;};
    void deleteTotalNodes() { this->totalNodes_ = nullptr;};
    inline int32_t getTotalNodes() const { DARABONBA_PTR_GET_DEFAULT(totalNodes_, 0) };
    inline GetEntityPortraitStatusResponseBody& setTotalNodes(int32_t totalNodes) { DARABONBA_PTR_SET_VALUE(totalNodes_, totalNodes) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline GetEntityPortraitStatusResponseBody& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The refresh status of each cognitive dimension.
    shared_ptr<vector<GetEntityPortraitStatusResponseBody::Dimensions>> dimensions_ {};
    // The number of failed operations.
    shared_ptr<int32_t> failedOperations_ {};
    // Specifies whether a refresh failure alert exists.
    shared_ptr<bool> hasRefreshAlert_ {};
    // Specifies whether the portrait template is ready.
    shared_ptr<bool> initialized_ {};
    // The number of portraits with paused refresh.
    shared_ptr<int32_t> pausedMentalModels_ {};
    // The number of updates pending consolidation.
    shared_ptr<int32_t> pendingConsolidation_ {};
    // The number of pending operations.
    shared_ptr<int32_t> pendingOperations_ {};
    // The number of documents.
    shared_ptr<int32_t> totalDocuments_ {};
    // The number of fact nodes.
    shared_ptr<int32_t> totalNodes_ {};
    // The workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
