# CAO

Pièces à imprimer en 3D (modélisées sous Fusion 360) :

| Pièce | Croquis coté |
|---|---|
| Boîte du colis et son couvercle | [`1_boite_colis`](croquis/1_boite_colis/1_boite_colis.png) |
| Support du GPS | [`2_support_gps`](croquis/2_support_gps/2_support_gps.png) |
| Équerre caméra + VL53L1X | [`3_equerre_camera`](croquis/3_equerre_camera/3_equerre_camera.png) |
| Pied d'atterrissage (×4) | [`4_pied`](croquis/4_pied/4_pied.png) |
| Support de l'ESC et du GY-87 (2 pièces) | [`5_support_esc`](croquis/5_support_esc/5_support_esc_coupe.png) |

Les croquis 1 à 4 existent aussi en `.svg`. Le dossier `5_support_esc` contient la coupe cotée et les vues 3D (pièces seules, éclaté, montage).

Fichiers d'impression (`stl/`) : boîte, couvercle, support GPS, équerre caméra et pied (×4 : trous à 9 mm, tube de 8 mm, hauteur 36 mm pour laisser passer la boîte du colis, patin conique). Les cotes du support GPS et de l'équerre caméra seront vérifiées sur le BN-880 et le châssis avant impression.

Support de l'ESC (`MediWing_support_ESC_piece1.stl` et `piece2.stl`) : l'ESC HAKRC a un entraxe de 30,5 mm et ne se visse pas sur le châssis (trous à 20 et 25,5 mm). La pièce 1 se clé dans le carré central de la plaque du bas et porte 4 axes Ø 2,9 où s'enfilent les silentblocs de l'ESC. La pièce 2 coiffe les axes ; le GY-87 est collé dessous sur de la mousse, au-dessus de l'ESC. Solution proposée par M. Peter Christian. Impression en PETG, couches 0,2 mm, 4 périmètres : pièce 1 clé sur le plateau avec supports depuis le plateau, pièce 2 plateau à plat sans supports.
