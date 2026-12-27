#include "activity/MarkerPath_506000.h"
// symbol count (one in 64 fits, from about 1000 on): it decides the operand order of the float products
typedef int zp0, zp1, zp2, zp3, zp4, zp5, zp6, zp7, zp8, zp9, zp10, zp11, zp12, zp13, zp14, zp15, zp16, zp17, zp18, zp19, zp20, zp21, zp22, zp23, zp24, zp25, zp26, zp27, zp28, zp29, zp30, zp31, zp32, zp33, zp34, zp35, zp36, zp37, zp38, zp39, zp40, zp41, zp42, zp43, zp44, zp45, zp46, zp47, zp48, zp49, zp50, zp51, zp52, zp53, zp54, zp55, zp56, zp57, zp58, zp59, zp60, zp61, zp62, zp63, zp64, zp65, zp66, zp67, zp68, zp69, zp70, zp71, zp72, zp73, zp74, zp75, zp76, zp77, zp78, zp79, zp80, zp81, zp82, zp83, zp84, zp85, zp86, zp87, zp88, zp89, zp90, zp91, zp92, zp93, zp94, zp95, zp96, zp97, zp98, zp99;
typedef int zp100, zp101, zp102, zp103, zp104, zp105, zp106, zp107, zp108, zp109, zp110, zp111, zp112, zp113, zp114, zp115, zp116, zp117, zp118, zp119, zp120, zp121, zp122, zp123, zp124, zp125, zp126, zp127, zp128, zp129, zp130, zp131, zp132, zp133, zp134, zp135, zp136, zp137, zp138, zp139, zp140, zp141, zp142, zp143, zp144, zp145, zp146, zp147, zp148, zp149, zp150, zp151, zp152, zp153, zp154, zp155, zp156, zp157, zp158, zp159, zp160, zp161, zp162, zp163, zp164, zp165, zp166, zp167, zp168, zp169, zp170, zp171, zp172, zp173, zp174, zp175, zp176, zp177, zp178, zp179, zp180, zp181, zp182, zp183, zp184, zp185, zp186, zp187, zp188, zp189, zp190, zp191, zp192, zp193, zp194, zp195, zp196, zp197, zp198, zp199;
typedef int zp200, zp201, zp202, zp203, zp204, zp205, zp206, zp207, zp208, zp209, zp210, zp211, zp212, zp213, zp214, zp215, zp216, zp217, zp218, zp219, zp220, zp221, zp222, zp223, zp224, zp225, zp226, zp227, zp228, zp229, zp230, zp231, zp232, zp233, zp234, zp235, zp236, zp237, zp238, zp239, zp240, zp241, zp242, zp243, zp244, zp245, zp246, zp247, zp248, zp249, zp250, zp251, zp252, zp253, zp254, zp255, zp256, zp257, zp258, zp259, zp260, zp261, zp262, zp263, zp264, zp265, zp266, zp267, zp268, zp269, zp270, zp271, zp272, zp273, zp274, zp275, zp276, zp277, zp278, zp279, zp280, zp281, zp282, zp283, zp284, zp285, zp286, zp287, zp288, zp289, zp290, zp291, zp292, zp293, zp294, zp295, zp296, zp297, zp298, zp299;
typedef int zp300, zp301, zp302, zp303, zp304, zp305, zp306, zp307, zp308, zp309, zp310, zp311, zp312, zp313, zp314, zp315, zp316, zp317, zp318, zp319, zp320, zp321, zp322, zp323, zp324, zp325, zp326, zp327, zp328, zp329, zp330, zp331, zp332, zp333, zp334, zp335, zp336, zp337, zp338, zp339, zp340, zp341, zp342, zp343, zp344, zp345, zp346, zp347, zp348, zp349, zp350, zp351, zp352, zp353, zp354, zp355, zp356, zp357, zp358, zp359, zp360, zp361, zp362, zp363, zp364, zp365, zp366, zp367, zp368, zp369, zp370, zp371, zp372, zp373, zp374, zp375, zp376, zp377, zp378, zp379, zp380, zp381, zp382, zp383, zp384, zp385, zp386, zp387, zp388, zp389, zp390, zp391, zp392, zp393, zp394, zp395, zp396, zp397, zp398, zp399;
typedef int zp400, zp401, zp402, zp403, zp404, zp405, zp406, zp407, zp408, zp409, zp410, zp411, zp412, zp413, zp414, zp415, zp416, zp417, zp418, zp419, zp420, zp421, zp422, zp423, zp424, zp425, zp426, zp427, zp428, zp429, zp430, zp431, zp432, zp433, zp434, zp435, zp436, zp437, zp438, zp439, zp440, zp441, zp442, zp443, zp444, zp445, zp446, zp447, zp448, zp449, zp450, zp451, zp452, zp453, zp454, zp455, zp456, zp457, zp458, zp459, zp460, zp461, zp462, zp463, zp464, zp465, zp466, zp467, zp468, zp469, zp470, zp471, zp472, zp473, zp474, zp475, zp476, zp477, zp478, zp479, zp480, zp481, zp482, zp483, zp484, zp485, zp486, zp487, zp488, zp489, zp490, zp491, zp492, zp493, zp494, zp495, zp496, zp497, zp498, zp499;
typedef int zp500, zp501, zp502, zp503, zp504, zp505, zp506, zp507, zp508, zp509, zp510, zp511, zp512, zp513, zp514, zp515, zp516, zp517, zp518, zp519, zp520, zp521, zp522, zp523, zp524, zp525, zp526, zp527, zp528, zp529, zp530, zp531, zp532, zp533, zp534, zp535, zp536, zp537, zp538, zp539, zp540, zp541, zp542, zp543, zp544, zp545, zp546, zp547, zp548, zp549, zp550, zp551, zp552, zp553, zp554, zp555, zp556, zp557, zp558, zp559, zp560, zp561, zp562, zp563, zp564, zp565, zp566, zp567, zp568, zp569, zp570, zp571, zp572, zp573, zp574, zp575, zp576, zp577, zp578, zp579, zp580, zp581, zp582, zp583, zp584, zp585, zp586, zp587, zp588, zp589, zp590, zp591, zp592, zp593, zp594, zp595, zp596, zp597, zp598, zp599;
typedef int zp600, zp601, zp602, zp603, zp604, zp605, zp606, zp607, zp608, zp609, zp610, zp611, zp612, zp613, zp614, zp615, zp616, zp617, zp618, zp619, zp620, zp621, zp622, zp623, zp624, zp625, zp626, zp627, zp628, zp629, zp630, zp631, zp632, zp633, zp634, zp635, zp636, zp637, zp638, zp639, zp640, zp641, zp642, zp643, zp644, zp645, zp646, zp647, zp648, zp649, zp650, zp651, zp652, zp653, zp654, zp655, zp656, zp657, zp658, zp659, zp660, zp661, zp662, zp663, zp664, zp665, zp666, zp667, zp668, zp669, zp670, zp671, zp672, zp673, zp674, zp675, zp676, zp677, zp678, zp679, zp680, zp681, zp682, zp683, zp684, zp685, zp686, zp687, zp688, zp689, zp690, zp691, zp692, zp693, zp694, zp695, zp696, zp697, zp698, zp699;
typedef int zp700, zp701, zp702, zp703, zp704, zp705, zp706, zp707, zp708, zp709, zp710, zp711, zp712, zp713, zp714, zp715, zp716, zp717, zp718, zp719, zp720, zp721, zp722, zp723, zp724, zp725, zp726, zp727, zp728, zp729, zp730, zp731, zp732, zp733, zp734, zp735, zp736, zp737, zp738, zp739, zp740, zp741, zp742, zp743, zp744, zp745, zp746, zp747, zp748, zp749, zp750, zp751, zp752, zp753, zp754, zp755, zp756, zp757, zp758, zp759, zp760, zp761, zp762, zp763, zp764, zp765, zp766, zp767, zp768, zp769, zp770, zp771, zp772, zp773, zp774, zp775, zp776, zp777, zp778, zp779, zp780, zp781, zp782, zp783, zp784, zp785, zp786, zp787, zp788, zp789, zp790, zp791, zp792, zp793, zp794, zp795, zp796, zp797, zp798, zp799;
typedef int zp800, zp801, zp802, zp803, zp804, zp805, zp806, zp807, zp808, zp809, zp810, zp811, zp812, zp813, zp814, zp815, zp816, zp817, zp818, zp819, zp820, zp821, zp822, zp823, zp824, zp825, zp826, zp827, zp828, zp829, zp830, zp831, zp832, zp833, zp834, zp835, zp836, zp837, zp838, zp839, zp840, zp841, zp842, zp843, zp844, zp845, zp846, zp847, zp848, zp849, zp850, zp851, zp852, zp853, zp854, zp855, zp856, zp857, zp858, zp859, zp860, zp861, zp862, zp863, zp864, zp865, zp866, zp867, zp868, zp869, zp870, zp871, zp872, zp873, zp874, zp875, zp876, zp877, zp878, zp879, zp880, zp881, zp882, zp883, zp884, zp885, zp886, zp887, zp888, zp889, zp890, zp891, zp892, zp893, zp894, zp895, zp896, zp897, zp898, zp899;
typedef int zp900, zp901, zp902, zp903, zp904, zp905, zp906, zp907, zp908, zp909, zp910, zp911, zp912, zp913, zp914, zp915, zp916, zp917, zp918, zp919, zp920, zp921, zp922, zp923, zp924, zp925, zp926, zp927, zp928, zp929, zp930, zp931, zp932, zp933, zp934, zp935, zp936, zp937, zp938, zp939, zp940, zp941, zp942, zp943, zp944, zp945, zp946, zp947, zp948, zp949, zp950, zp951, zp952, zp953, zp954, zp955, zp956, zp957, zp958, zp959, zp960, zp961, zp962, zp963, zp964, zp965, zp966, zp967, zp968, zp969, zp970, zp971, zp972, zp973, zp974, zp975, zp976, zp977, zp978, zp979, zp980, zp981, zp982, zp983, zp984, zp985, zp986, zp987, zp988, zp989, zp990, zp991, zp992, zp993, zp994, zp995, zp996, zp997, zp998, zp999;
typedef int zp1000, zp1001, zp1002, zp1003, zp1004, zp1005, zp1006, zp1007, zp1008, zp1009, zp1010, zp1011, zp1012, zp1013, zp1014, zp1015, zp1016, zp1017, zp1018, zp1019, zp1020, zp1021, zp1022, zp1023, zp1024, zp1025, zp1026, zp1027, zp1028, zp1029, zp1030, zp1031, zp1032, zp1033, zp1034, zp1035, zp1036, zp1037, zp1038, zp1039, zp1040, zp1041, zp1042, zp1043, zp1044, zp1045, zp1046, zp1047, zp1048, zp1049, zp1050, zp1051, zp1052, zp1053, zp1054, zp1055, zp1056, zp1057, zp1058, zp1059, zp1060, zp1061;

// The program's own slips, kept: the second search stops at once (m34 < m28), and the way back tests m30 instead of m34.
// 506000 MarkerPath::GetPose: Returns place and rotation for the present distance on the track.
void M_506000::GetPose(V3_506000 *pos, Q4_506000 *rot)
{
    if (m14 == 0) return;
    if (m30 >= m2c) m30 = m2c - 1;
    if (m34 >= m28) m34 = m28 - 1;
    if (m18 < 0.0f) m18 = 0.0f;
    if (m8[m2c - 1] < m18) set_506000(m18, m8[m2c - 1]);
    while (m8[m30] < m18) {
        m30++;
        if (m30 >= m2c) { m30 = m2c - 1; break; }
    }
    if (m30 != 0) {
        while (m8[m30 - 1] >= m18) {
            m30--;
            if (m30 == 0) break;
        }
    }
    if (m30 == 0) {
        *pos = m4[0];
    } else {
        float f = (m18 - m8[m30 - 1]) / (m8[m30] - m8[m30 - 1]);
        *pos = m4[m30 - 1] * (1.0f - f) + m4[m30] * f;
    }
    while (m10[m34] < m18) {
        m34++;
        if (m34 < m28) { m34 = m28 - 1; break; }
    }
    if (m34 != 0) {
        while (m10[m34 - 1] >= m18) {
            m34--;
            if (m30 == 0) break;
        }
    }
    if (m34 == 0) {
        *rot = mc[0];
        return;
    }
    float f = (m18 - m10[m34 - 1]) / (m10[m34] - m10[m34 - 1]);
    *rot = slerp_506000(mc[m34 - 1], mc[m34], f);
}
