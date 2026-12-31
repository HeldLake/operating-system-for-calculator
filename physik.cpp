//
// Created by heldlake on 12/28/26.
//
// This file was made with the help of Claude.
//
#include <iostream>
#include <cctype>
#include <string>
#include "config.h"

void elektrischeFelder();
void magnetischeFelder();
void elektrodynamik();
void schwingungen();
void wellen();
void wellenoptik();
void quantenphysik();
void astrophysik();
void clear();   //There is a function in main.cpp that clears the terminal when this is run.
void calculator(std::string line);
void terminal();


// True if the whole line is just an integer (a menu choice), e.g. "2" or " 11 ".
// "2+3" or "sqrt(16)" return false, so they go to the calculator instead.
static bool parseMenuNumber(const std::string& line, int& number) {
    try {
        size_t used = 0;
        number = std::stoi(line, &used);
        while (used < line.size() && std::isspace(static_cast<unsigned char>(line[used]))) ++used;
        return used == line.size();
    } catch (...) {
        return false;   // no number at the start, e.g. "sqrt(16)" or ""
    }
}

void physik() {

    std::cout << "1. Schwingungen\n"
                     "2. Wellen\n"
                     "3. Wellenoptik\n"
                     "4. Elektrische Felder\n"
                     "5. Magnetische Felder\n"
                     "6. Elektrodynamik\n"
                     "7. Quantenphysik und Materie\n"
                     "8. Astrophysik\n";
    std::cout << "11. clear\n"
                 "0. zuruck\n";


    while (true) {
        //std::cout << "11. clear\n"
        //             "0. zuruck\n";
        std::cout << calcp;

        std::string line;
        if (!std::getline(std::cin, line)) return;   // end of input (Ctrl+D)

        int inputp;
        if (!parseMenuNumber(line, inputp)) {
            if (!line.empty()) calculator(line);     // not a menu number: calculate it
            continue;                                // and show the prompt again
        }

        switch (inputp) {
            case 0: return;
            case 1: schwingungen(); break;
            case 2: wellen(); break;
            case 3: wellenoptik(); break;
            case 4: elektrischeFelder(); break;
            case 5: magnetischeFelder(); break;
            case 6: elektrodynamik(); break;
            case 7: quantenphysik(); break;
            case 8: astrophysik(); break;
            case 11: clear(); break;
            default: std::cout << "Invalid input\n";
        }
    }
}

void schwingungen()
{
    std::cout << R"(
Schwingungen:
Periode, Frequenz:     T = 1/f        ω = 2π·f
Auslenkung:            y(t) = ymax · sin(ω·t)
Geschwindigkeit:       v(t) = ymax · ω · cos(ω·t)
Beschleunigung:        a(t) = -ymax · ω² · sin(ω·t)
Rückstellkraft:       F = -D · y
DGL:                   y''(t) = -(D/m) · y(t)
Federpendel:           T = 2π · √(m/D)
Fadenpendel (klein):   T = 2π · √(l/g)
Energie (Feder):       E = 1/2·D·y² + 1/2·m·v² = 1/2·D·ymax²
Dämpfung (~v):        ymax(t) = ymax0 · e^(-δ·t)
Schwingkreis:          T = 2π · √(L·C)     Q'' = -Q/(L·C)
Resonanz:              Erregerfrequenz nahe Eigenfrequenz

)";
}

void wellen()
{
    std::cout << R"(
Wellen:
Ausbreitung:           c = λ · f
Wellengleichung:       y(x,t) = ymax · sin(2π·(t/T - x/λ))
Phasendifferenz:       Δφ = 2π · Δs/λ
Konstruktiv:           Δs = k · λ          (k = 0,1,2,...)
Destruktiv:            Δs = (k + 1/2) · λ
Stehend, gleiche Enden:        L = n · λ/2        (n = 1,2,...)
Stehend, verschiedene Enden:   L = (2n-1) · λ/4
Knotenabstand:         λ/2

)";
}

void wellenoptik()
{
    std::cout << R"(
Wellenoptik:
Winkel am Schirm:      tan(a) = x/e
Doppelspalt Maxima:    g · sin(a) = k · λ
Doppelspalt Minima:    g · sin(a) = (k + 1/2) · λ
Gitter Hauptmaxima:    g · sin(a) = k · λ
Einzelspalt Minima:    b · sin(a) = k · λ   (k = 1,2,...)
Michelson:             Δs = 2 · Δx
Dünne Schicht:        Δs = 2·d·√(n² - sin²(a))
                       (+ λ/2 je Phasensprung beachten)

)";
}

void elektrischeFelder()
{
    std::cout << R"(
Elektrische Felder:
Coulombgesetz:         F = Q1·Q2 / (4π·ε₀·r²)
Feldstärke:           E = F/q
Plattenkondensator:    E = U/d       C = ε₀·εᵣ·A/d
Punktladung:           E = Q / (4π·ε₀·r²)    φ = Q / (4π·ε₀·r)
Kapazität:            C = Q/U
Energie:               W = 1/2 · C · U²
Aufladen:              U(t) = U0 · (1 - e^(-t/(R·C)))
Entladen:              U(t) = U0 · e^(-t/(R·C))

)";
}

void magnetischeFelder()
{
    std::cout << R"(
Magnetische Felder:
Kraft auf Leiter:      F = B·I·s             (s senkrecht zu B)
Lorentzkraft:          F = q·v·B             (v senkrecht zu B)
Kreisbahn:             r = m·v / (q·B)
Schlanke Spule:        B = μ₀·μᵣ·n·I / l
Hall-Spannung:         U_H = B·I / (N·e·d)    (N = Ladungsträgerdichte)
Wienfilter:            v = E/B

)";
}

void elektrodynamik()
{
    std::cout << R"(
Elektrodynamik:
Magnetischer Fluss:    Φ = B·A·cos(a)
Induktionsgesetz:      Uind = -n · dΦ/dt
Bewegter Leiter:       |Uind| = B·d·v
Selbstinduktion:       Uind = -L · dI/dt
Spule:                 L = μ₀·μᵣ·n²·A / l
Energie:               W = 1/2 · L · I²
Generator:             U(t) = n·B·A·ω · sin(ω·t)
Trafo (ideal):         U1/U2 = n1/n2

)";
}

void quantenphysik()
{
    std::cout << R"(
Quantenphysik und Materie:
Photonenenergie:       E = h·f
Photoeffekt:           Ekin,max = h·f - WA
Impuls, de Broglie:    p = h/λ
Unbestimmtheit:        Δx · Δpx ≥ h/(4π)
Wasserstoff:           En = -13.6 eV / n²
Wasserstoffähnlich:   En = -13.6 eV · Z² / n²
Übergang:             h·f = |Em - En|
Potentialtopf:         En = h² · n² / (8·m·L²)
Röntgen-Grenze:       λ_min = h·c / (e·U)
Moseley (K-alpha):     f = fR · (Z-1)² · 3/4    (fR = 3.29e15 Hz)

)";
}

void astrophysik()
{
    std::cout << R"(
Astrophysik:
Gravitation:           F = G·m·M / r²
3. Kepler-Gesetz:      T²/a³ = 4π² / (G·M)
Wiensches Gesetz:      λ_max = 2.898e-3 m·K / T
Leuchtkraft:           L = 4π·R² · σ · T⁴
Parallaxe:             d [pc] = 1 / p ["]
Entfernungsmodul:      m - M = 5 · log10(d / 10 pc)
Hubble:                v = H0 · d

)";
}
