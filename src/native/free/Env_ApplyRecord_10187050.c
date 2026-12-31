/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10187050 */
#define XI_TYPED
#include "Env_ApplyRecord_10187050.h"
#include "ZoneMap_AppendToList_10188910.h"

void Env_ApplyRecord(struct o_10187050_0 *param_1, uintptr_t in_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    *out_esi = (*out_ecx);
    *out_ebx = 0u;
    param_1->f_4 = 0;
    param_1->f_20 = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    param_1->f_8 = 0;
    param_1->f_18 = 0;
    param_1->f_c = (uint8_t)0;
    (ZoneMap_AppendToList((struct o_1000d400_0 *)param_1, &pnx_callee_eax, out_edx), 0u);
    param_1->f_124 = g_10377894;
    param_1->f_128 = g_10377898;
    param_1->f_12c = g_1037789c;
    param_1->f_130 = g_103778a0;
    param_1->f_134 = 0;
    param_1->f_138 = 4;
    param_1->f_13c = 10;
    param_1->f_140 = 0;
    param_1->f_144 = 0;
    param_1->f_24 = g_103778a4;
    param_1->f_28 = g_103778a8;
    param_1->f_2c = g_103778ac;
    param_1->f_30 = g_103778b0;
    param_1->f_34 = g_103778b4;
    param_1->f_38 = g_103778b8;
    param_1->f_3c = g_103778bc;
    param_1->f_40 = g_103778c0;
    param_1->f_44 = g_103778c4;
    param_1->f_48 = g_103778c8;
    param_1->f_4c = g_103778cc;
    param_1->f_50 = g_103778d0;
    param_1->f_54 = g_103778d4;
    param_1->f_58 = g_103778d8;
    param_1->f_5c = g_103778dc;
    param_1->f_60 = g_103778e0;
    param_1->f_64 = g_103778e4;
    param_1->f_68 = g_103778e8;
    param_1->f_6c = g_103778ec;
    param_1->f_70 = g_103778f0;
    param_1->f_74 = g_103778f4;
    param_1->f_78 = g_103778f8;
    param_1->f_7c = g_103778fc;
    param_1->f_80 = g_10377900;
    param_1->f_84 = g_10377904;
    param_1->f_88 = g_10377908;
    param_1->f_8c = g_1037790c;
    param_1->f_90 = g_10377910;
    param_1->f_94 = g_10377914;
    param_1->f_98 = g_10377918;
    param_1->f_9c = g_1037791c;
    param_1->f_a0 = g_10377920;
    param_1->f_a4 = g_10377924;
    param_1->f_a8 = g_10377928;
    param_1->f_ac = g_1037792c;
    param_1->f_b0 = g_10377930;
    param_1->f_b4 = g_10377934;
    param_1->f_b8 = g_10377938;
    param_1->f_bc = g_1037793c;
    param_1->f_c0 = g_10377940;
    param_1->f_c4 = g_10377944;
    param_1->f_c8 = g_10377948;
    param_1->f_cc = g_1037794c;
    param_1->f_d0 = g_10377950;
    param_1->f_d4 = g_10377954;
    param_1->f_d8 = g_10377958;
    param_1->f_dc = g_1037795c;
    param_1->f_e0 = g_10377960;
    param_1->f_e4 = g_10377964;
    param_1->f_e8 = g_10377968;
    param_1->f_ec = g_1037796c;
    param_1->f_f0 = g_10377970;
    param_1->f_f4 = g_10377974;
    param_1->f_f8 = g_10377978;
    param_1->f_fc = g_1037797c;
    param_1->f_100 = g_10377980;
    param_1->f_104 = g_10377984;
    param_1->f_108 = g_10377988;
    param_1->f_10c = g_1037798c;
    param_1->f_110 = g_10377990;
    param_1->f_114 = g_10377994;
    param_1->f_118 = g_10377998;
    param_1->f_11c = g_1037799c;
    param_1->f_120 = g_103779a0;
    param_1->f_148 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_ApplyRecord(a0, a1, a2, a3, a4, a5) Env_ApplyRecord((struct o_10187050_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
