/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101da5c0 */
#define XI_TYPED
#include "YkWndAuctionMain_YkWndAuctionMain_OnDrawCalc_a_101da5c0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped_101d7ac0.h"
#include "gcZoneActIndex_100fc2e0.h"

uintptr_t YkWndAuctionMain_YkWndAuctionMain_OnDrawCalc_a(uint32_t pnx_entry, struct o_101da5c0_1 *self, uintptr_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, struct o_101da5c0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    double d4;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_101da5d0;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_101da60b;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_101da61b;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (gcZoneActIndex(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint16_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_101da5d0:;
        d4 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)eax])->f_4)) - ((double)self->f_14)));
        d5 = xi_fr(pnx_fcw, ((double)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)eax])->f_c) - ((double)self->f_1c));
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * d5) + xi_fr(pnx_fcw, d4 * d4));
        if ((xi_fsw(d6, (double)g_103344b4, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d6, (double)g_103344b4, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
        E_101da60b:;
            t7 = self->f_8;
            *out_edx = (uint32_t)edx;
            t8 = (XI_AT(-32) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t7, 1u, t7, (*out_edx), &pnx_callee_eax, out_edx));
            t9 = (uintptr_t)((void *)(*out_ecx));
            t10 = (*out_edx);
            eax = t8;
            ecx = t9;
            edx = t10;
        }
    }
E_101da61b:;
    *out_edx = edx;
    t11 = (XI_AT(-28) YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped(((void *)(*out_ecx)), 0u, 0u, eax, reg_ebp, reg_edi, (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t12;
    return t11;
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_YkWndAuctionMain_OnDrawCalc_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndAuctionMain_YkWndAuctionMain_OnDrawCalc_a(((a0) == 0x101da5d0u ? 1u : (a0) == 0x101da60bu ? 2u : (a0) == 0x101da61bu ? 3u : 0u), (struct o_101da5c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_101da5c0_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
