/**
 * @mainpage Auto-Pilot 
 * @author JAOJOMA Anjaraniaina Sedric
 * @author RAKOTONDRASOA Joharimisa 
 * @author ROBSON Ambinina Minosoa 
 * 
 * @date 28-08-2025
 *
 * ---
 * @section description Description Générale 
 * Le projet **Auto-Pilot** est une **SIMULATION** 
 * qui reproduit de manière réaliste les étapes d'un lancement de fusée, 
 * depuis la préparation jusqu'au suivi de trajectoire entre deux points A et B.
 *
 * ---
 * @section fonctionnalites Fonctionnalités principales
 * - **Checking pré-vol** : vérification des données de base (carburant, météo, consommation estimée,...).
 * - **Lancement/Décollage** : affichage en temps réel des paramètres (vitesses, accélération, poussée moteur, températures, pressions,..).
 * - **Suivi Trajectoire** : suivi de l’état général de la fusée avec anomalies simulées et corrections possibles :
 *   - Suivi : altitude, inclinaison, position (Longitude-Latitude-Altitude).
 *   - Anomalies : déviation, surchauffe, alertes simulées,...
 *   - Correction AUTO : auto-refroidissement des moteurs,..
 *   - Correction MANUELLE : intervention de l’utilisateur.
 * - **Journalisation** : enregistrement chronologique seconde par seconde.
 * - **Historique** : sauvegarde et relecture des lancements simulés.
 *
 * ---
 * @section calculs Calculs scientifiques
 * - Checking : masse totale, autonomie carburant,...
 * - Suivi : cinématique 3D (Longitude, Latitude, Altitude).
 *
 * ---
 * @section objectifs Objectifs
 * - Fournir une simulation réaliste mais **contrôlable** par l’utilisateur.
 * - Optimiser l’affichage console pour présenter un maximum de données utiles.
 * - Démontrer l’intégration de la simulation en **C** et la programmation système sous **Linux**.
 *
 * ---
 * @par Entrées
 * - Fichier mission contenant les paramètres initiaux (carburant, météo, etc.).
 * - Choix utilisateur (corrections manuelles).
 *
 * @par Sorties
 * - Journal complet en console.
 * - Historique des lancements sauvegardés.
 *
 */

