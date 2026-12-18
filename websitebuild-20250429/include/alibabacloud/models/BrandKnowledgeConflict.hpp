// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGECONFLICT_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGECONFLICT_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/BrandKnowledgeClaim.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeConflict : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeConflict& obj) { 
      DARABONBA_PTR_TO_JSON(A, a_);
      DARABONBA_PTR_TO_JSON(B, b_);
      DARABONBA_PTR_TO_JSON(Topic, topic_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeConflict& obj) { 
      DARABONBA_PTR_FROM_JSON(A, a_);
      DARABONBA_PTR_FROM_JSON(B, b_);
      DARABONBA_PTR_FROM_JSON(Topic, topic_);
    };
    BrandKnowledgeConflict() = default ;
    BrandKnowledgeConflict(const BrandKnowledgeConflict &) = default ;
    BrandKnowledgeConflict(BrandKnowledgeConflict &&) = default ;
    BrandKnowledgeConflict(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeConflict() = default ;
    BrandKnowledgeConflict& operator=(const BrandKnowledgeConflict &) = default ;
    BrandKnowledgeConflict& operator=(BrandKnowledgeConflict &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->a_ == nullptr
        && this->b_ == nullptr && this->topic_ == nullptr; };
    // a Field Functions 
    bool hasA() const { return this->a_ != nullptr;};
    void deleteA() { this->a_ = nullptr;};
    inline const BrandKnowledgeClaim & getA() const { DARABONBA_PTR_GET_CONST(a_, BrandKnowledgeClaim) };
    inline BrandKnowledgeClaim getA() { DARABONBA_PTR_GET(a_, BrandKnowledgeClaim) };
    inline BrandKnowledgeConflict& setA(const BrandKnowledgeClaim & a) { DARABONBA_PTR_SET_VALUE(a_, a) };
    inline BrandKnowledgeConflict& setA(BrandKnowledgeClaim && a) { DARABONBA_PTR_SET_RVALUE(a_, a) };


    // b Field Functions 
    bool hasB() const { return this->b_ != nullptr;};
    void deleteB() { this->b_ = nullptr;};
    inline const BrandKnowledgeClaim & getB() const { DARABONBA_PTR_GET_CONST(b_, BrandKnowledgeClaim) };
    inline BrandKnowledgeClaim getB() { DARABONBA_PTR_GET(b_, BrandKnowledgeClaim) };
    inline BrandKnowledgeConflict& setB(const BrandKnowledgeClaim & b) { DARABONBA_PTR_SET_VALUE(b_, b) };
    inline BrandKnowledgeConflict& setB(BrandKnowledgeClaim && b) { DARABONBA_PTR_SET_RVALUE(b_, b) };


    // topic Field Functions 
    bool hasTopic() const { return this->topic_ != nullptr;};
    void deleteTopic() { this->topic_ = nullptr;};
    inline string getTopic() const { DARABONBA_PTR_GET_DEFAULT(topic_, "") };
    inline BrandKnowledgeConflict& setTopic(string topic) { DARABONBA_PTR_SET_VALUE(topic_, topic) };


  protected:
    // The statement in the first material.
    shared_ptr<BrandKnowledgeClaim> a_ {};
    // The statement in the second material.
    shared_ptr<BrandKnowledgeClaim> b_ {};
    // The conflicting item.
    shared_ptr<string> topic_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
