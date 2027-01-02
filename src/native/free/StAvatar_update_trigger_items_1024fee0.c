/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024fee0 */
#define XI_TYPED
#include "StAvatar_update_trigger_items_1024fee0.h"
#include "StAvatar_ComputeRatioValue_10251430.h"
#include "StAvatar_GetOffset_1024ff70.h"
#include "StTrigger_ProcessOpcodesUpToTime_10252ce0.h"
#include "sqopSystemActivate_102531d0.h"

uintptr_t StAvatar_update_trigger_items(uint32_t pnx_entry, void *self, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_1024fee0_13 *machine_ebx, uintptr_t machine_edi, struct o_1024fee0_15 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-16)))
#define arg_at_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10003710_v59 l_10;
    struct o_10002760_0 arg_at_4;
    arg_at_4.f_0 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_1024fef2;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_1024fef6;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_1024fefb;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024ff06;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024ff0d;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024ff18;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024ff24;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024ff27;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024ff39;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024ff59;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_1024ff5c;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_1024ff65;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = arg_0x4 + 0x160u;
    esi = arg_0x4;
    edi = 0u;
    loc_14 = in_ebx;
    loc_18 = in_esi;
    loc_1c = in_edi;
L_1024fef2:;
E_1024fef2:;
    if (ebx != 0)
    {
    E_1024fef6:;
        if ((((struct o_1024fee0_v84 *)ebx)->f_0_1 & 2u) != 0u)
        {
        E_1024fefb:;
            l_20.f_0 = (uintptr_t)(&arg_at_4);
            l_24.f_0 = (uintptr_t)((struct o_1024db80_v341 *)ebx);
            *out_ecx = ecx;
            *out_edx = edx;
            t1 = (XI_AT(-40) StAvatar_ComputeRatioValue((struct o_10251430_0 *)((struct o_1024db80_v341 *)ebx), (uintptr_t *)(&arg_at_4), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            eax = t1;
            ecx = t2;
            edx = t3;
        E_1024ff06:;
            if (eax != 0)
            {
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
            }
            else
            {
            E_1024ff0d:;
                if (((int32_t)arg_0x4) < ((int32_t)((struct o_1024fee0_v99 *)esi)->f_3c))
                {
                    eax = ((struct o_1024fee0_v99 *)esi)->f_3c;
                    ecx = arg_0x4;
                E_1024ff18:;
                    l_20.f_0 = (uintptr_t)(&((struct o_1024fee0_v99 *)esi)->a_f0[12]);
                    *out_edx = (uintptr_t)(&((struct o_1024fee0_v99 *)esi)->a_f0[12]);
                    {
                        l_1c.f_0 = l_1c.f_0;
                        l_18.f_0 = l_18.f_0;
                        sqopSystemActivate(((void *)(*out_ecx)), (struct o_102531d0_1 *)(&((struct o_1024fee0_v99 *)esi)->a_f0[12]), eax, (*out_edx), out_ecx, out_edx);
                    }
                    t4 = (*out_edx);
                    edx = t4;
                E_1024ff24:;
                }
            E_1024ff27:;
                l_20.f_0 = (uintptr_t)(&l_10);
                l_24.f_0 = (uintptr_t)((struct o_1024fee0_v99 *)esi);
                t5 = arg_at_4.f_0;
                ((struct o_1024fee0_v99 *)esi)->f_3c = t5;
                (XI_AT(-40) StAvatar_GetOffset((struct o_1024ff70_0 *)((struct o_1024fee0_v99 *)esi), (struct o_10003890_v392 *)(&l_10), (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            E_1024ff39:;
                l_28.f_0 = 0u;
                l_2c.f_0 = (uintptr_t)(&l_10);
                t6 = arg_0x4;
                l_30.f_0 = t6;
                l_34.f_0 = (uint32_t)(edi != 0);
                l_38.f_0 = (uintptr_t)(&((struct o_1024fee0_v99 *)esi)->a_f0[12]);
                *out_ecx = edi != 0;
                *out_edx = (uintptr_t)(&((struct o_1024fee0_v99 *)esi)->a_f0[12]);
                {
                    pnx_callee_eax = reg_eax;
                    (XI_AT(-60) StTrigger_ProcessOpcodesUpToTime(0u, &l_10, t6, 0u, 0u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&((struct o_1024fee0_v99 *)esi)->a_f0[12]), edi != 0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t7 = (*out_ecx);
                t8 = (*out_edx);
                ecx = t7;
                edx = t8;
            E_1024ff59:;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
            }
        }
    }
E_1024ff5c:;
    if (((int32_t)((uint32_t)edi + 1u)) < 4)
    {
        ebx = (uint32_t)ebx + 0x1cu;
        edi = (uint32_t)edi + 1u;
        goto L_1024fef2;
    }
E_1024ff65:;
    *out_ebx = loc_14;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    return reg_eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_update_trigger_items(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a16) StAvatar_update_trigger_items(((a0) == 0x1024fef2u ? 1u : (a0) == 0x1024fef6u ? 2u : (a0) == 0x1024fefbu ? 3u : (a0) == 0x1024ff06u ? 4u : (a0) == 0x1024ff0du ? 5u : (a0) == 0x1024ff18u ? 6u : (a0) == 0x1024ff24u ? 7u : (a0) == 0x1024ff27u ? 8u : (a0) == 0x1024ff39u ? 9u : (a0) == 0x1024ff59u ? 10u : (a0) == 0x1024ff5cu ? 11u : (a0) == 0x1024ff65u ? 12u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (struct o_1024fee0_13 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct o_1024fee0_15 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
