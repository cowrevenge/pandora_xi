/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10041a40 */
#define XI_TYPED
#include "YmVumElem_GetCameraDistance_10041a40.h"
#include "YmVumElem_GetCameraDistance_read_members_helper_1003fcd0.h"

uintptr_t YmVumElem_GetCameraDistance(uint32_t pnx_entry, struct o_10041a40_1 *self, uint32_t in_esi, struct o_10041a40_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_100c63d0_v5265 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d3;
    double d7;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_10041a40_1 *)(*out_ecx));
            in_esi = l_14.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = l_14.f_0;
            goto E_10041a56;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_10041a62;
        case 3:
            eax = (uint32_t)(*out_eax);
            self = machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_10041a6a;
        case 4:
            eax = (uint32_t)(*out_eax);
            self = machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_10041a74;
        case 5:
            eax = (uint32_t)(*out_eax);
            self = machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_10041a78;
        case 6:
            eax = (uint32_t)(*out_eax);
            self = machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_10041a7a;
        case 7:
            eax = (uint32_t)(*out_eax);
            self = machine_esi;
            in_esi = l_14.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = l_14.f_0;
            goto E_10041a8e;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    if (self->f_104 == 0)
    {
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = self->f_104;
        x0 = (double)g_103295d8;
    E_10041a56:;
        if (self->f_179_1 == 0u)
        {
        E_10041a6a:;
            if (self->f_104 == 0)
            {
            E_10041a78:;
                eax = 0u;
            }
            else
            {
                eax = self->f_104;
            E_10041a74:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_10041a7a:;
            {
                pnx_callee_eax = eax;
                t1 = (YmVumElem_GetCameraDistance_read_members_helper((struct o_1003fcd0_0 *)eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            *(uint32_t *)&l_10.f_0 = (uint32_t)((uint16_t)t1);
            x0 = (double)((int32_t)((uint16_t)t1));
        }
        else
        {
        E_10041a62:;
            x0 = (double)((struct o_10041a40_v22 *)eax)->f_d4;
        }
    }
E_10041a8e:;
    l_c.f_0 = (float)((float)((double)((float)x0)));
    l_18.f_0 = (uintptr_t)(&l_c);
    l_1c.f_0 = (uintptr_t)(&self->a_0[24]);
    ((struct o_100013c0_t3 *)&l_c.p_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_c.p_8)->f_0 = 0u;
    l_20.f_0 = (uintptr_t)(&l_c);
    XI_CALL_AT(-20, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_c), (uintptr_t)(&self->a_0[24]), (uintptr_t)(&l_c));
    l_18.f_0 = (uintptr_t)(&l_c);
    *out_edx = (uintptr_t)(&l_c);
    XI_CALL_AT(-20, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)(&l_c));
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    l_10.f_0 = (float)((float)((double)((float)d3)));
    l_18.f_0 = (uintptr_t)(&self->p_188);
    *out_eax = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    *out_edx = t2;
    t4 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t5 = XI_CALL_AT(-20, (uintptr_t)((struct o_100364e0_v203 *)t4)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_188));
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    *out_edx = t6;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d7 + ((double)l_10.f_0)));
    return t5;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVumElem_GetCameraDistance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a4) YmVumElem_GetCameraDistance(((a0) == 0x10041a56u ? 1u : (a0) == 0x10041a62u ? 2u : (a0) == 0x10041a6au ? 3u : (a0) == 0x10041a74u ? 4u : (a0) == 0x10041a78u ? 5u : (a0) == 0x10041a7au ? 6u : (a0) == 0x10041a8eu ? 7u : 0u), (struct o_10041a40_1 *)(uintptr_t)(a1), (a2), (struct o_10041a40_1 *)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
