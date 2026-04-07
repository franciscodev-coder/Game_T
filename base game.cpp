#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MeuAtor.generated.h"

UCLASS()

class MEUJOGO_API AMeuAtor : public AActor
{
    GENERATED_BODY()
public:
//Construtor
    AMeuAtor();
protected:

//Quando o jogo começa
    virtual vord BeginPlay() override;

public:
//Chamado para cada frame
    virtual vord Tick(floatDeltaTime) override;
    
};