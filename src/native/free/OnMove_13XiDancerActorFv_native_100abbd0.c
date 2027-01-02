/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100abbd0 */
#define XI_TYPED
#include "OnMove_13XiDancerActorFv_native_100abbd0.h"
#include "CXiSkeletonActor_OnMove_100c63d0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

void OnMove_13XiDancerActorFv_native(uint32_t pnx_entry, struct o_100abbd0_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_100abbd0_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100abbe0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100abbe7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100abbf4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100abc01;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100abc04;
        default:
            break;
    }
    if (((struct o_10002bc0_v2 *)g_103d3cb8)->f_28 == 0u)
    {
        eax = g_103d3cb8;
        edx = in_edx;
    }
    else
    {
        eax = g_103d3cb8;
    E_100abbe0:;
        if (self->f_70 == 0)
        {
            edx = in_edx;
        }
        else
        {
            esi = (uintptr_t)self->f_70;
        E_100abbe7:;
            *out_ecx = (uint32_t)esi + 4u;
            *out_edx = (uintptr_t)(&self->a_4[12]);
            VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->a_4[12]), (struct o_10026eb0_1 *)(esi + 4), &pnx_callee_eax, out_edx);
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
        E_100abbf4:;
            *out_eax = (uintptr_t)(&self->a_4[16]);
            *out_edx = edx;
            t3 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->a_4[16]), (struct o_10026eb0_1 *)(esi + 20), &pnx_callee_eax, out_edx);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        E_100abc01:;
        }
    }
E_100abc04:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    *out_eax = (XI_AT(0) CXiSkeletonActor_OnMove(0u, (struct o_100c63d0_1 *)self, in_df, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (struct o_100c63d0_1 *)(*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove_13XiDancerActorFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a15) OnMove_13XiDancerActorFv_native(((a0) == 0x100abbe0u ? 1u : (a0) == 0x100abbe7u ? 2u : (a0) == 0x100abbf4u ? 3u : (a0) == 0x100abc01u ? 4u : (a0) == 0x100abc04u ? 5u : 0u), (struct o_100abbd0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (struct o_100abbd0_1 *)(uintptr_t)(a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
