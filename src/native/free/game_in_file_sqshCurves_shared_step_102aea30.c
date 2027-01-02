/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aea30 */
#define XI_TYPED
#include "game_in_file_sqshCurves_shared_step_102aea30.h"

uintptr_t game_in_file_sqshCurves_shared_step(uint32_t arg3, uint32_t in_fswx, uintptr_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ecx;
    struct o_102aea30_3 *edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    struct o_102aea30_v7 *t1;
    uint32_t t10;
    struct o_102aea30_v7 *t11;
    uint32_t t12;
    uint32_t t13;
    struct o_102aea30_v7 *t14;
    uint32_t t15;
    uintptr_t t16;
    struct o_102aea30_v7 *t17;
    struct o_10001520_v178 *t18;
    struct o_10001520_v178 *t2;
    uint32_t t3;
    struct o_102aea30_3 *t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = ((struct o_102aea30_3 *)arg_0x4)->f_64;
    t2 = ((struct o_102aea30_3 *)arg_0x4)->f_68;
    t3 = arg_0x8;
    t4 = ((struct o_102aea30_3 *)arg_0x4);
    arg_0x4 = (uintptr_t)t2;
    if (((int32_t)t3) >= ((int32_t)arg3))
    {
        eax = (uintptr_t)t2;
        loc_4 = (uintptr_t)t1;
        goto L_102aeaf2;
    }
    ecx = t3;
    ebp = (uintptr_t)t1;
    esi = (uintptr_t)t1;
    edi = t4;
    loc_4 = (uintptr_t)t1;
L_102aea59:;
    t5 = ((uint32_t *)esi)[(int32_t)ecx];
    arg_0x8 = t5;
    t6 = ((uint32_t *)esi)[(int32_t)((uint32_t)(((int32_t)((arg3 + ecx) - ((uint32_t)(((int32_t)(arg3 + ecx)) >> 0x1fu)))) >> 1u))];
    ((uint32_t *)esi)[(int32_t)ecx] = t6;
    t7 = arg_0x8;
    ((uint32_t *)esi)[(int32_t)((uint32_t)(((int32_t)((arg3 + ecx) - ((uint32_t)(((int32_t)(arg3 + ecx)) >> 0x1fu)))) >> 1u))] = t7;
    if (((int32_t)(ecx + 1u)) > ((int32_t)arg3))
    {
        esi = ecx;
    }
    else
    {
        edx = ecx + 1u;
        esi = ecx;
    L_102aea86:;
        d8 = (double)((float *)arg_0x4)[(int32_t)(((uint32_t *)ebp)[(int32_t)edx])];
        d9 = (double)((float *)arg_0x4)[(int32_t)(((uint32_t *)ebp)[(int32_t)ecx])];
        if ((xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            t10 = edi->f_64->a_0[(int32_t)edx];
            t11 = edi->f_64;
            t12 = edi->f_64->a_4[(int32_t)((uint32_t)esi)];
            t11->a_4[(int32_t)((uint32_t)esi)] = t10;
            t11->a_0[(int32_t)edx] = t12;
            esi = ((uint32_t)esi) + 1u;
        }
        if (((int32_t)(edx + 1u)) <= ((int32_t)arg3))
        {
            edx = edx + 1u;
            goto L_102aea82;
        }
    }
    t13 = edi->f_64->a_0[(int32_t)((uint32_t)esi)];
    t14 = edi->f_64;
    t15 = edi->f_64->a_0[(int32_t)ecx];
    t14->a_0[(int32_t)ecx] = t13;
    t14->a_0[(int32_t)((uint32_t)esi)] = t15;
    reg_eax = ((uint32_t)esi) - 1u;
    t16 = game_in_file_sqshCurves_shared_step(((uint32_t)esi) - 1u, in_fswx, (uintptr_t)edi, ecx, pnx_st, pnx_top, pnx_fcw);
    eax = t16;
    t17 = edi->f_64;
    t18 = edi->f_68;
    arg_0x4 = (uintptr_t)t18;
    if (((int32_t)(((uint32_t)esi) + 1u)) < ((int32_t)arg3))
    {
        ecx = ((uint32_t)esi) + 1u;
        ebp = (uintptr_t)t17;
        esi = (uintptr_t)t17;
        loc_4 = (uintptr_t)t17;
        goto L_102aea59;
    }
    loc_4 = (uintptr_t)t17;
L_102aeaf2:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
L_102aea82:;
    ebp = (uintptr_t)((struct o_10001520_v178 *)loc_4);
    goto L_102aea86;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshCurves_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)game_in_file_sqshCurves_shared_step((a0), (a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7)))
