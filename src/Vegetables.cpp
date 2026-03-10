#include "Vegetables.h"

namespace Diet
{
    // Инициализация констант калорийности
    const double Carrot::CALORIES_PER_100G = 41.0;
    const double Tomato::CALORIES_PER_100G = 18.0;

    // ========== AbstractVegetable ==========
    AbstractVegetable::AbstractVegetable(const std::string& name, double weight)
        : Name(name), Weight(weight)
    {
    }

    AbstractVegetable::~AbstractVegetable()
    {
    }

    double AbstractVegetable::GetTotalCalories() const
    {
        return 0.0;
    }

    double AbstractVegetable::GetWeight() const
    {
        return 0.0;
    }

    void AbstractVegetable::ShowInfo() const
    {
    
    }

    // ========== RootVegetable ==========
    RootVegetable::RootVegetable(const std::string& name, double weight, int growingDepth)
        : AbstractVegetable(name, weight), GrowingDepth(growingDepth)
    {
    }

    RootVegetable::~RootVegetable()
    {
    }

    void RootVegetable::ShowInfo() const
    {
        
    }

    // ========== FruitVegetable ==========
    FruitVegetable::FruitVegetable(const std::string& name, double weight, bool hasSeeds)
        : AbstractVegetable(name, weight), HasSeeds(hasSeeds)
    {
    }

    FruitVegetable::~FruitVegetable()
    {
    }

    void FruitVegetable::ShowInfo() const
    {

    }

    // ========== Carrot ==========
    Carrot::Carrot(double weight, const std::string& variety, int growingDepth)
        : RootVegetable("Морковь", weight, growingDepth), Variety(variety)
    {
    }

    Carrot::~Carrot()
    {
    }

    double Carrot::GetCaloriesPer100g() const
    {
        return 0.0; 
    }

    void Carrot::ShowInfo() const
    {
        
    }

    // ========== Tomato ==========
    Tomato::Tomato(double weight, const std::string& color, bool hasSeeds)
        : FruitVegetable("Помидор", weight, hasSeeds), Color(color)
    {
    }

    Tomato::~Tomato()
    {
    }

    double Tomato::GetCaloriesPer100g() const
    {
        return 0.0; 
    }

    void Tomato::ShowInfo() const
    {
        
    }

    // ========== Salad ==========
    Salad::Salad(const std::string& name) : SaladName(name)
    {
    }

    Salad::~Salad()
    {
    }

    void Salad::AddVegetable(AbstractVegetable* vegetable)
    {
        
    }

    double Salad::GetTotalCalories() const
    {
        return 0.0; 
    }

    double Salad::GetTotalWeight() const
    {
        return 0.0; 
    }

    void Salad::ShowSaladInfo() const
    {
        
    }

} 