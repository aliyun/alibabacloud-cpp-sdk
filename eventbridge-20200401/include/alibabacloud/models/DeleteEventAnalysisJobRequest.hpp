// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEEVENTANALYSISJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEEVENTANALYSISJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class DeleteEventAnalysisJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteEventAnalysisJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SourceResource, sourceResource_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteEventAnalysisJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SourceResource, sourceResource_);
    };
    DeleteEventAnalysisJobRequest() = default ;
    DeleteEventAnalysisJobRequest(const DeleteEventAnalysisJobRequest &) = default ;
    DeleteEventAnalysisJobRequest(DeleteEventAnalysisJobRequest &&) = default ;
    DeleteEventAnalysisJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteEventAnalysisJobRequest() = default ;
    DeleteEventAnalysisJobRequest& operator=(const DeleteEventAnalysisJobRequest &) = default ;
    DeleteEventAnalysisJobRequest& operator=(DeleteEventAnalysisJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SourceResource : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SourceResource& obj) { 
        DARABONBA_PTR_TO_JSON(Kafka, kafka_);
        DARABONBA_PTR_TO_JSON(RocketMQ, rocketMQ_);
      };
      friend void from_json(const Darabonba::Json& j, SourceResource& obj) { 
        DARABONBA_PTR_FROM_JSON(Kafka, kafka_);
        DARABONBA_PTR_FROM_JSON(RocketMQ, rocketMQ_);
      };
      SourceResource() = default ;
      SourceResource(const SourceResource &) = default ;
      SourceResource(SourceResource &&) = default ;
      SourceResource(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SourceResource() = default ;
      SourceResource& operator=(const SourceResource &) = default ;
      SourceResource& operator=(SourceResource &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class RocketMQ : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RocketMQ& obj) { 
          DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_TO_JSON(InstanceType, instanceType_);
          DARABONBA_PTR_TO_JSON(RegionId, regionId_);
          DARABONBA_PTR_TO_JSON(Topic, topic_);
        };
        friend void from_json(const Darabonba::Json& j, RocketMQ& obj) { 
          DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_FROM_JSON(InstanceType, instanceType_);
          DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
          DARABONBA_PTR_FROM_JSON(Topic, topic_);
        };
        RocketMQ() = default ;
        RocketMQ(const RocketMQ &) = default ;
        RocketMQ(RocketMQ &&) = default ;
        RocketMQ(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RocketMQ() = default ;
        RocketMQ& operator=(const RocketMQ &) = default ;
        RocketMQ& operator=(RocketMQ &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->instanceType_ == nullptr && this->regionId_ == nullptr && this->topic_ == nullptr; };
        // instanceId Field Functions 
        bool hasInstanceId() const { return this->instanceId_ != nullptr;};
        void deleteInstanceId() { this->instanceId_ = nullptr;};
        inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
        inline RocketMQ& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


        // instanceType Field Functions 
        bool hasInstanceType() const { return this->instanceType_ != nullptr;};
        void deleteInstanceType() { this->instanceType_ = nullptr;};
        inline string getInstanceType() const { DARABONBA_PTR_GET_DEFAULT(instanceType_, "") };
        inline RocketMQ& setInstanceType(string instanceType) { DARABONBA_PTR_SET_VALUE(instanceType_, instanceType) };


        // regionId Field Functions 
        bool hasRegionId() const { return this->regionId_ != nullptr;};
        void deleteRegionId() { this->regionId_ = nullptr;};
        inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
        inline RocketMQ& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


        // topic Field Functions 
        bool hasTopic() const { return this->topic_ != nullptr;};
        void deleteTopic() { this->topic_ = nullptr;};
        inline string getTopic() const { DARABONBA_PTR_GET_DEFAULT(topic_, "") };
        inline RocketMQ& setTopic(string topic) { DARABONBA_PTR_SET_VALUE(topic_, topic) };


      protected:
        // The RocketMQ instance ID.
        shared_ptr<string> instanceId_ {};
        // The type of the RocketMQ instance.
        shared_ptr<string> instanceType_ {};
        // The region of the RocketMQ instance.
        shared_ptr<string> regionId_ {};
        // The name of the RocketMQ topic.
        shared_ptr<string> topic_ {};
      };

      class Kafka : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Kafka& obj) { 
          DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_TO_JSON(RegionId, regionId_);
          DARABONBA_PTR_TO_JSON(Topic, topic_);
        };
        friend void from_json(const Darabonba::Json& j, Kafka& obj) { 
          DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
          DARABONBA_PTR_FROM_JSON(Topic, topic_);
        };
        Kafka() = default ;
        Kafka(const Kafka &) = default ;
        Kafka(Kafka &&) = default ;
        Kafka(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Kafka() = default ;
        Kafka& operator=(const Kafka &) = default ;
        Kafka& operator=(Kafka &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->regionId_ == nullptr && this->topic_ == nullptr; };
        // instanceId Field Functions 
        bool hasInstanceId() const { return this->instanceId_ != nullptr;};
        void deleteInstanceId() { this->instanceId_ = nullptr;};
        inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
        inline Kafka& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


        // regionId Field Functions 
        bool hasRegionId() const { return this->regionId_ != nullptr;};
        void deleteRegionId() { this->regionId_ = nullptr;};
        inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
        inline Kafka& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


        // topic Field Functions 
        bool hasTopic() const { return this->topic_ != nullptr;};
        void deleteTopic() { this->topic_ = nullptr;};
        inline string getTopic() const { DARABONBA_PTR_GET_DEFAULT(topic_, "") };
        inline Kafka& setTopic(string topic) { DARABONBA_PTR_SET_VALUE(topic_, topic) };


      protected:
        // The Kafka instance ID.
        shared_ptr<string> instanceId_ {};
        // The region of the Kafka instance.
        shared_ptr<string> regionId_ {};
        // The name of the Kafka topic.
        shared_ptr<string> topic_ {};
      };

      virtual bool empty() const override { return this->kafka_ == nullptr
        && this->rocketMQ_ == nullptr; };
      // kafka Field Functions 
      bool hasKafka() const { return this->kafka_ != nullptr;};
      void deleteKafka() { this->kafka_ = nullptr;};
      inline const SourceResource::Kafka & getKafka() const { DARABONBA_PTR_GET_CONST(kafka_, SourceResource::Kafka) };
      inline SourceResource::Kafka getKafka() { DARABONBA_PTR_GET(kafka_, SourceResource::Kafka) };
      inline SourceResource& setKafka(const SourceResource::Kafka & kafka) { DARABONBA_PTR_SET_VALUE(kafka_, kafka) };
      inline SourceResource& setKafka(SourceResource::Kafka && kafka) { DARABONBA_PTR_SET_RVALUE(kafka_, kafka) };


      // rocketMQ Field Functions 
      bool hasRocketMQ() const { return this->rocketMQ_ != nullptr;};
      void deleteRocketMQ() { this->rocketMQ_ = nullptr;};
      inline const SourceResource::RocketMQ & getRocketMQ() const { DARABONBA_PTR_GET_CONST(rocketMQ_, SourceResource::RocketMQ) };
      inline SourceResource::RocketMQ getRocketMQ() { DARABONBA_PTR_GET(rocketMQ_, SourceResource::RocketMQ) };
      inline SourceResource& setRocketMQ(const SourceResource::RocketMQ & rocketMQ) { DARABONBA_PTR_SET_VALUE(rocketMQ_, rocketMQ) };
      inline SourceResource& setRocketMQ(SourceResource::RocketMQ && rocketMQ) { DARABONBA_PTR_SET_RVALUE(rocketMQ_, rocketMQ) };


    protected:
      // The Kafka data source.
      shared_ptr<SourceResource::Kafka> kafka_ {};
      // The RocketMQ data source.
      shared_ptr<SourceResource::RocketMQ> rocketMQ_ {};
    };

    virtual bool empty() const override { return this->sourceResource_ == nullptr; };
    // sourceResource Field Functions 
    bool hasSourceResource() const { return this->sourceResource_ != nullptr;};
    void deleteSourceResource() { this->sourceResource_ = nullptr;};
    inline const DeleteEventAnalysisJobRequest::SourceResource & getSourceResource() const { DARABONBA_PTR_GET_CONST(sourceResource_, DeleteEventAnalysisJobRequest::SourceResource) };
    inline DeleteEventAnalysisJobRequest::SourceResource getSourceResource() { DARABONBA_PTR_GET(sourceResource_, DeleteEventAnalysisJobRequest::SourceResource) };
    inline DeleteEventAnalysisJobRequest& setSourceResource(const DeleteEventAnalysisJobRequest::SourceResource & sourceResource) { DARABONBA_PTR_SET_VALUE(sourceResource_, sourceResource) };
    inline DeleteEventAnalysisJobRequest& setSourceResource(DeleteEventAnalysisJobRequest::SourceResource && sourceResource) { DARABONBA_PTR_SET_RVALUE(sourceResource_, sourceResource) };


  protected:
    // The source resource identifier.
    // 
    // This parameter is required.
    shared_ptr<DeleteEventAnalysisJobRequest::SourceResource> sourceResource_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
