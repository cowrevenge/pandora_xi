/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210b70 */
#define XI_TYPED
#include "YkWndShopMain_OnDrawCalc_10210b70.h"
#include "gcZoneActIndex_100fc2e0.h"

uintptr_t YkWndShopMain_OnDrawCalc(uint32_t pnx_entry, struct o_10210b70_1 *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, struct o_10210b70_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_18;
    uint32_t l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d3;
    double d4;
    double d5;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_100013c0_v172 *t6;
    uintptr_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_esi = l_18.f_0;
            goto E_10210b83;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_esi = l_18.f_0;
            goto E_10210bbe;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_esi = l_18.f_0;
            goto E_10210bc0;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_esi = l_18.f_0;
            goto E_10210bc7;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_esi = l_18.f_0;
            goto E_10210bcb;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_esi = l_18.f_0;
            goto E_10210bd6;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (gcZoneActIndex(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (((uint16_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_10210b83:;
        d3 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)((uint32_t)eax)])->f_4)) - ((double)self->f_14)));
        d4 = xi_fr(pnx_fcw, ((double)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)((uint32_t)eax)])->f_c) - ((double)self->f_1c));
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * d4) + xi_fr(pnx_fcw, d3 * d3));
        if ((xi_fsw(d5, (double)g_103344b4, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d5, (double)g_103344b4, (*pnx_top), 1u, in_fswx) & 0x4100u;
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            eax = xi_fsw(d5, (double)g_103344b4, (*pnx_top), 1u, in_fswx) & 0x4100u;
        E_10210bbe:;
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
    }
E_10210bc0:;
    if (self->f_25 != 0u)
    {
        goto L_10210bcb;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | self->f_25;
E_10210bc7:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_10210bd6;
    }
L_10210bcb:;
E_10210bcb:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t6 = self->f_0;
    t7 = XI_CALL_AT(-24, (uintptr_t)(*(uint32_t *)((unsigned char *)t6 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)6u, (uintptr_t)0u);
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
L_10210bd6:;
E_10210bd6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_14
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopMain_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndShopMain_OnDrawCalc(((a0) == 0x10210b83u ? 1u : (a0) == 0x10210bbeu ? 2u : (a0) == 0x10210bc0u ? 3u : (a0) == 0x10210bc7u ? 4u : (a0) == 0x10210bcbu ? 5u : (a0) == 0x10210bd6u ? 6u : 0u), (struct o_10210b70_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10210b70_1 *)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
