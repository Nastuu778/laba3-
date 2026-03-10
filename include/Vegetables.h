#pragma once
#include <iostream>
#include <string>
#include <vector>

// Кроссплатформенный макрос для DLL
#if defined(_WIN32) || defined(_WIN64)
    #ifdef VEGETABLES_LIBRARY
        #define VEGETABLES_API __declspec(dllexport)
    #else
        #define VEGETABLES_API __declspec(dllimport)
    #endif
#else
    #define VEGETABLES_API  // Для Linux/Mac или статической линковки
#endif

namespace Diet
{
    class VEGETABLES_API AbstractVegetable
    {
    protected:
        std::string Name;
        double Weight;

    public:
        AbstractVegetable(const std::string& name, double weight);
        virtual ~AbstractVegetable();

        virtual double GetCaloriesPer100g() const = 0;
        double GetTotalCalories() const;
        double GetWeight() const;
        virtual void ShowInfo() const;
    };

    class VEGETABLES_API RootVegetable : public AbstractVegetable
    {
    protected:
        int GrowingDepth;

    public:
        RootVegetable(const std::string& name, double weight, int growingDepth);
        virtual ~RootVegetable();

        void ShowInfo() const override;
    };

    class VEGETABLES_API FruitVegetable : public AbstractVegetable
    {
    protected:
        bool HasSeeds;

    public:
        FruitVegetable(const std::string& name, double weight, bool hasSeeds);
        virtual ~FruitVegetable();

        void ShowInfo() const override;
    };

    class VEGETABLES_API Carrot : public RootVegetable
    {
    private:
        static const double CALORIES_PER_100G;
        std::string Variety;

    public:
        Carrot(double weight, const std::string& variety, int growingDepth);
        ~Carrot();

        double GetCaloriesPer100g() const override;
        void ShowInfo() const override;
    };

    class VEGETABLES_API Tomato : public FruitVegetable
    {
    private:
        static const double CALORIES_PER_100G;
        std::string Color;

    public:
        Tomato(double weight, const std::string& color, bool hasSeeds);
        ~Tomato();

        double GetCaloriesPer100g() const override;
        void ShowInfo() const override;
    };

    class VEGETABLES_API Salad
    {
    private:
        std::string SaladName;
        std::vector<AbstractVegetable*> Vegetables;

    public:
        Salad(const std::string& name);
        ~Salad();

        void AddVegetable(AbstractVegetable* vegetable);
        double GetTotalCalories() const;
        double GetTotalWeight() const;
        void ShowSaladInfo() const;
    };

} // namespace Diet