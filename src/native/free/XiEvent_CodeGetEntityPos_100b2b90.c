/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b2b90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeGetEntityPos_100b2b90.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_setwork_100af310.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiEvent_CodeGetEntityPos(struct o_100afcf0_0 *self, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    uintptr_t l_18;
    struct x_YmMcb l_14;
    float l_c;
    float l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = in_esi;
    double d11;
    double d17;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    l_1c.f_0 = in_esi;
    l_20.f_0 = (uintptr_t)(&l_18);
    l_24.f_0 = (uintptr_t)(&l_14);
    l_28.f_0 = 1u;
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_28.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-44) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_14), (struct o_100af180_3 *)(&l_18), t2, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t4 = (*out_ecx);
    if (((uint8_t)t3) == 1u)
    {
        ecx = t4;
        if (g_10480af0.a_0[(uint16_t)l_18] != 0)
        {
            eax = g_10480af0.a_0[(uint16_t)l_18];
            if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u) & 1u))
            {
                ecx = *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_8;
                edx = *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_c;
                x0 = (double)(*(float *)&((struct o_10077950_v12 *)eax)->f_4);
            }
            else
            {
                ecx = *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)eax)->f_d4) + XI_BY(0x260, 0x2bc))))->f_144;
                edx = *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)eax)->f_d4) + XI_BY(0x260, 0x2bc))))->f_148;
                x0 = (double)((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)eax)->f_d4) + XI_BY(0x260, 0x2bc))))->f_140;
                eax = *(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)eax)->f_d4) + XI_BY(0x260, 0x2bc));
            }
            *(uint32_t *)&l_c = (uint32_t)ecx;
            *(uint32_t *)&l_8 = (uint32_t)edx;
            loc_c = ecx;
            loc_8 = edx;
        }
        else
        {
            eax = g_10480af0.a_0[(uint16_t)l_18];
            edx = (uint16_t)l_18;
            *(uint32_t *)&l_c = (uint32_t)eax;
            *(uint32_t *)&l_8 = (uint32_t)eax;
            loc_c = eax;
            loc_8 = eax;
            x0 = (double)g_103295d8;
        }
        *out_edx = edx;
        d5 = xi_fr(pnx_fcw, x0 * ((double)g_10329cd8));
        xi_fpush(pnx_st, pnx_top, d5);
        t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t7 = (uint32_t)(*out_edx);
        l_20.f_0 = t6;
        l_24.f_0 = 5u;
        *out_edx = t7;
        {
            pnx_callee_eax = reg_eax;
            *out_ecx = (uintptr_t)self;
            t8 = ((XI_AT(-40) XiEvent_setwork(5u, t6, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t9 = (*out_ecx);
        t10 = (uint32_t)(*out_edx);
        *out_edx = t10;
        d11 = xi_fr(pnx_fcw, ((double)l_8) * ((double)g_10329cd8));
        xi_fpush(pnx_st, pnx_top, d11);
        t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t13 = (uint32_t)(*out_edx);
        l_20.f_0 = t12;
        l_24.f_0 = 7u;
        *out_edx = t13;
        {
            pnx_callee_eax = reg_eax;
            *out_ecx = (uintptr_t)self;
            t14 = ((XI_AT(-40) XiEvent_setwork(7u, t12, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t15 = (*out_ecx);
        t16 = (uint32_t)(*out_edx);
        *out_edx = t16;
        d17 = xi_fr(pnx_fcw, ((double)l_c) * ((double)g_10329cd8));
        xi_fpush(pnx_st, pnx_top, d17);
        t18 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t19 = (uint32_t)(*out_edx);
        l_20.f_0 = t18;
        l_24.f_0 = 9u;
        {
            pnx_callee_eax = reg_eax;
            *out_ecx = (uintptr_t)self;
            ((XI_AT(-40) XiEvent_setwork(9u, t18, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xbu));
    return;
}

#undef free_ftol_10311c6c
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeGetEntityPos(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) XiEvent_CodeGetEntityPos((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
