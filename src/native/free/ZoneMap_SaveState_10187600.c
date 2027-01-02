/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10187600 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ZoneMap_SaveState_10187600.h"
#include "ZoneMap_UpdateOrbit_10187720.h"

uintptr_t ZoneMap_SaveState(struct o_10187600_0 *param_1, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x10, 0x20))) != 0)
    {
        goto L_10187714;
    }
    t1 = param_1->a_0[0].f_18->f_0;
    if (t1 & 1u)
    {
        goto L_10187714;
    }
    t2 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xa4, 0x148));
    t3 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xa8, 0x150));
    param_1->a_0[0].f_14c = t2;
    t4 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xac, 0x158));
    param_1->a_0[0].f_150 = t3;
    t5 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xb0, 0x160));
    param_1->a_0[0].f_154 = t4;
    t6 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xb4, 0x168));
    param_1->a_0[0].f_158 = t5;
    t7 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xb8, 0x170));
    param_1->a_0[0].f_15c = t6;
    t8 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xbc, 0x178));
    param_1->a_0[0].f_160 = t7;
    t9 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0xc0, 0x180));
    param_1->a_0[0].f_164 = t8;
    t10 = param_1->a_0[0].f_e4;
    param_1->a_0[0].f_168 = t9;
    t11 = param_1->a_0[0].f_e8;
    param_1->a_0[0].f_16c = t10;
    t12 = param_1->a_0[0].f_ec;
    param_1->a_0[0].f_170 = t11;
    t13 = param_1->a_0[0].f_f0;
    param_1->a_0[0].f_174 = t12;
    t14 = param_1->a_0[0].f_24;
    param_1->a_0[0].f_178 = t13;
    t15 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x28, 0x50));
    param_1->a_0[0].f_17c = t14;
    t16 = param_1->a_0[0].f_2c;
    param_1->a_0[0].f_180 = t15;
    t17 = param_1->a_0[0].f_30;
    param_1->a_0[0].f_184 = t16;
    t18 = param_1->a_0[0].f_34;
    param_1->a_0[0].f_188 = t17;
    t19 = param_1->a_0[0].f_38;
    param_1->a_0[0].f_18c = t18;
    t20 = param_1->a_0[0].f_3c;
    param_1->a_0[0].f_190 = t19;
    t21 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x40, 0x80));
    param_1->a_0[0].f_194 = t20;
    t22 = param_1->a_0[0].f_64;
    param_1->a_0[0].f_198 = t21;
    t23 = param_1->a_0[0].f_68;
    param_1->f_19c = t22;
    t24 = param_1->a_0[0].f_6c;
    param_1->f_1a0 = t23;
    t25 = param_1->a_0[0].f_70;
    param_1->f_1a4 = t24;
    param_1->f_1a8 = t25;
    return reg_eax;
L_10187714:;
    ((XI_AT(-8) ZoneMap_UpdateOrbit(0u, (struct o_10187720_1 *)param_1, *(uint32_t *)&g_1065cb18, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, reg_ebx, (struct o_10187720_1 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_SaveState(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) ZoneMap_SaveState((struct o_10187600_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
