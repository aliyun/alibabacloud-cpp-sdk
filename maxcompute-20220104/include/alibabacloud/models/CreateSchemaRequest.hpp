// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESCHEMAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESCHEMAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class CreateSchemaRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSchemaRequest& obj) { 
      DARABONBA_PTR_TO_JSON(comment, comment_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSchemaRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(comment, comment_);
    };
    CreateSchemaRequest() = default ;
    CreateSchemaRequest(const CreateSchemaRequest &) = default ;
    CreateSchemaRequest(CreateSchemaRequest &&) = default ;
    CreateSchemaRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSchemaRequest() = default ;
    CreateSchemaRequest& operator=(const CreateSchemaRequest &) = default ;
    CreateSchemaRequest& operator=(CreateSchemaRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->comment_ == nullptr; };
    // comment Field Functions 
    bool hasComment() const { return this->comment_ != nullptr;};
    void deleteComment() { this->comment_ = nullptr;};
    inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
    inline CreateSchemaRequest& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


  protected:
    // The comment for the schema.
    shared_ptr<string> comment_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
