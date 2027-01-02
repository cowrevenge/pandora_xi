/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10187050 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Env_ApplyRecord_10187050.h"
#include "ZoneMap_AppendToList_10188910.h"

uintptr_t Env_ApplyRecord(struct o_10187050_0 *param_1, uintptr_t in_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t in0_ebx = (uint32_t)(*out_ebx);
    uint32_t in_ebx = in0_ebx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t t1;
    param_1->a_0[0].f_4 = 0u;
    param_1->a_0[0].f_20 = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x10, 0x20)) = 0u;
    param_1->a_0[0].f_14 = 0u;
    param_1->a_0[0].f_8 = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = 0u;
    param_1->a_0[0].f_c_1 = (uint8_t)0u;
    {
        pnx_callee_eax = reg_eax;
        (ZoneMap_AppendToList((struct o_10188910_0 *)param_1, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x124, 0x248)) = g_10377894;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x128, 0x250)) = g_10377898;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x12c, 0x258)) = g_1037789c;
    param_1->a_0[0].f_130 = g_103778a0;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x134, 0x268)) = 0u;
    param_1->a_0[0].f_138 = 4u;
    param_1->a_0[0].f_13c = 0xau;
    param_1->a_0[0].f_140 = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x144, 0x288)) = 0u;
    param_1->a_0[0].f_24 = g_103778a4;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x28, 0x50)) = g_103778a8;
    param_1->a_0[0].f_2c = g_103778ac;
    param_1->a_0[0].f_30 = g_103778b0;
    param_1->a_0[0].f_34 = g_103778b4;
    param_1->a_0[0].f_38 = g_103778b8;
    param_1->a_0[0].f_3c = g_103778bc;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x40, 0x80)) = g_103778c0;
    param_1->a_0[0].f_44 = g_103778c4;
    param_1->a_0[0].f_48 = g_103778c8;
    param_1->a_0[0].f_4c = g_103778cc;
    param_1->a_0[0].f_50 = g_103778d0;
    param_1->a_0[0].f_54 = g_103778d4;
    param_1->a_0[0].f_58 = g_103778d8;
    param_1->a_0[0].f_5c = g_103778dc;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x60, 0xc0)) = g_103778e0;
    param_1->a_0[0].f_64 = g_103778e4;
    param_1->a_0[0].f_68 = g_103778e8;
    param_1->a_0[0].f_6c = g_103778ec;
    param_1->a_0[0].f_70 = g_103778f0;
    param_1->a_0[0].f_74 = g_103778f4;
    param_1->a_0[0].f_78 = g_103778f8;
    param_1->a_0[0].f_7c = g_103778fc;
    param_1->a_0[0].f_80 = g_10377900;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x84, 0x108)) = g_10377904;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x88, 0x110)) = g_10377908;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x8c, 0x118)) = g_1037790c;
    param_1->a_0[0].f_90 = g_10377910;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x94, 0x128)) = g_10377914;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x98, 0x130)) = g_10377918;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x9c, 0x138)) = g_1037791c;
    param_1->a_0[0].f_a0 = g_10377920;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xa4, 0x148)) = g_10377924;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xa8, 0x150)) = g_10377928;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xac, 0x158)) = g_1037792c;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xb0, 0x160)) = g_10377930;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xb4, 0x168)) = g_10377934;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xb8, 0x170)) = g_10377938;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xbc, 0x178)) = g_1037793c;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xc0, 0x180)) = g_10377940;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xc4, 0x188)) = g_10377944;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xc8, 0x190)) = g_10377948;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xcc, 0x198)) = g_1037794c;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xd0, 0x1a0)) = g_10377950;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xd4, 0x1a8)) = g_10377954;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xd8, 0x1b0)) = g_10377958;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xdc, 0x1b8)) = g_1037795c;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xe0, 0x1c0)) = g_10377960;
    param_1->a_0[0].f_e4 = g_10377964;
    param_1->a_0[0].f_e8 = g_10377968;
    param_1->a_0[0].f_ec = g_1037796c;
    param_1->a_0[0].f_f0 = g_10377970;
    param_1->a_0[0].f_f4 = g_10377974;
    param_1->a_0[0].f_f8 = g_10377978;
    param_1->a_0[0].f_fc = g_1037797c;
    param_1->a_0[0].f_100 = g_10377980;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x104, 0x208)) = g_10377984;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x108, 0x210)) = g_10377988;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x10c, 0x218)) = g_1037798c;
    param_1->a_0[0].f_110 = g_10377990;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x114, 0x228)) = g_10377994;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x118, 0x230)) = g_10377998;
    t1 = g_1037799c;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x11c, 0x238)) = t1;
    param_1->a_0[0].f_120 = g_103779a0;
    param_1->a_0[0].f_148_1 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_ApplyRecord(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)Env_ApplyRecord((struct o_10187050_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
