// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTLIVYSERVERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTLIVYSERVERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListLivyServerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListLivyServerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(imageType, imageType_);
      DARABONBA_PTR_TO_JSON(livyConfig, livyConfig_);
      DARABONBA_PTR_TO_JSON(projectName, projectName_);
      DARABONBA_PTR_TO_JSON(quotaNickName, quotaNickName_);
      DARABONBA_PTR_TO_JSON(status, status_);
    };
    friend void from_json(const Darabonba::Json& j, ListLivyServerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(imageType, imageType_);
      DARABONBA_PTR_FROM_JSON(livyConfig, livyConfig_);
      DARABONBA_PTR_FROM_JSON(projectName, projectName_);
      DARABONBA_PTR_FROM_JSON(quotaNickName, quotaNickName_);
      DARABONBA_PTR_FROM_JSON(status, status_);
    };
    ListLivyServerRequest() = default ;
    ListLivyServerRequest(const ListLivyServerRequest &) = default ;
    ListLivyServerRequest(ListLivyServerRequest &&) = default ;
    ListLivyServerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListLivyServerRequest() = default ;
    ListLivyServerRequest& operator=(const ListLivyServerRequest &) = default ;
    ListLivyServerRequest& operator=(ListLivyServerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->imageType_ == nullptr
        && this->livyConfig_ == nullptr && this->projectName_ == nullptr && this->quotaNickName_ == nullptr && this->status_ == nullptr; };
    // imageType Field Functions 
    bool hasImageType() const { return this->imageType_ != nullptr;};
    void deleteImageType() { this->imageType_ = nullptr;};
    inline string getImageType() const { DARABONBA_PTR_GET_DEFAULT(imageType_, "") };
    inline ListLivyServerRequest& setImageType(string imageType) { DARABONBA_PTR_SET_VALUE(imageType_, imageType) };


    // livyConfig Field Functions 
    bool hasLivyConfig() const { return this->livyConfig_ != nullptr;};
    void deleteLivyConfig() { this->livyConfig_ = nullptr;};
    inline string getLivyConfig() const { DARABONBA_PTR_GET_DEFAULT(livyConfig_, "") };
    inline ListLivyServerRequest& setLivyConfig(string livyConfig) { DARABONBA_PTR_SET_VALUE(livyConfig_, livyConfig) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline ListLivyServerRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // quotaNickName Field Functions 
    bool hasQuotaNickName() const { return this->quotaNickName_ != nullptr;};
    void deleteQuotaNickName() { this->quotaNickName_ = nullptr;};
    inline string getQuotaNickName() const { DARABONBA_PTR_GET_DEFAULT(quotaNickName_, "") };
    inline ListLivyServerRequest& setQuotaNickName(string quotaNickName) { DARABONBA_PTR_SET_VALUE(quotaNickName_, quotaNickName) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListLivyServerRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The image type used to filter Livy servers. Valid values: 7u and 8u.
    shared_ptr<string> imageType_ {};
    // The configuration used to filter Livy servers. Pass a JSON object string where both keys and values are strings. The system performs an exact match based on the complete configuration. The order of keys does not affect the result.
    shared_ptr<string> livyConfig_ {};
    // The name of the MaxCompute project used to filter Livy servers. The system performs an exact match based on the project name.
    shared_ptr<string> projectName_ {};
    // The name of the MaxCompute compute quota used to filter Livy servers. The system performs an exact match based on the quota name.
    shared_ptr<string> quotaNickName_ {};
    // The status used to filter Livy servers. Valid values: Waiting, Starting, Running, Restarting, Terminating, Terminated, and Failed. If you do not specify this parameter, the results are not filtered by status.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
