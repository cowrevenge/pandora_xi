/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b2c80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeYawToByte_100b2c80.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_setwork_100af310.h"
#include "enDirCli_100dd9d0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiEvent_CodeYawToByte(struct o_100afcf0_0 *self, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    uintptr_t l_18;
    struct x_YmMcb l_14;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = in_esi;
    double d10;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_20;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_1c.f_0 = in_esi;
    l_20.f_0 = (uintptr_t)(&l_18);
    l_24.f_0 = (uintptr_t)(&l_14);
    l_28.f_0 = 1u;
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_28.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-44) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_14), (struct o_100af180_3 *)(&l_18), t2, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) == 1u)
    {
        if (g_10480af0.a_0[(uint16_t)l_18] != 0)
        {
            eax = g_10480af0.a_0[(uint16_t)l_18];
            if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u) & 1u))
            {
                ecx = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u;
                t5 = *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_18;
                l_c.f_0 = t5;
                edx = t5;
                loc_c = t5;
            }
            else
            {
                t4 = *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)eax)->f_d4) + XI_BY(0x260, 0x2bc))))->f_154;
                l_c.f_0 = t4;
                ecx = t4;
                edx = ((struct o_10077950_v12 *)eax)->f_d4;
                loc_c = t4;
            }
            l_20.f_0 = loc_c;
            *out_ecx = ecx;
            *out_edx = edx;
            t6 = enDirCli(loc_c, 0u, xi_as_f32((uint32_t)loc_c), pnx_st, pnx_top, pnx_fcw);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            d9 = xi_fpop(pnx_st, pnx_top);
            *out_edx = t8;
            d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * ((double)g_1032d3d8)) * ((double)g_1032d6b4));
            xi_fpush(pnx_st, pnx_top, d10);
            t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t12 = (uint32_t)(*out_edx);
            l_20.f_0 = t11;
            eax = t11;
            edx = t12;
            loc_20 = t11;
        }
        else
        {
            eax = g_10480af0.a_0[(uint16_t)l_18];
            edx = (uint16_t)l_18;
            l_20.f_0 = eax;
            loc_20 = eax;
        }
        l_24.f_0 = 5u;
        {
            pnx_callee_eax = reg_eax;
            *out_ecx = (uintptr_t)self;
            ((XI_AT(-40) XiEvent_setwork(5u, loc_20, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    return;
}

#undef free_ftol_10311c6c
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeYawToByte(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) XiEvent_CodeYawToByte((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
