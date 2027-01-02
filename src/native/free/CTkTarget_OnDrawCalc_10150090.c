/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150090 */
#define XI_TYPED
#include "CTkTarget_OnDrawCalc_10150090.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10159880_10159880.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CTkTarget_OnDrawCalc(struct o_10150090_0 *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d12;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_65 != 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1015019a;
    }
    if (g_1057876c != 0)
    {
        ecx = g_1057876c;
        *out_edx = in_edx;
        t1 = CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)ecx, (*out_edx), out_edx);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        ecx = g_1057876c;
        edx = t2;
        edi = t1;
    }
    else
    {
        ecx = g_1057876c;
        eax = in_eax;
        edx = in_edx;
        edi = 0u;
    }
    *out_edx = (uint32_t)edx;
    t3 = CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)(ecx + 40), (*out_edx), out_edx);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (edi != 0)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_101500eb;
    }
    edx = t5;
    t6 = self->f_8;
    self->f_be = (uint16_t)0u;
    self->f_bc = (uint16_t)0u;
    *out_edx = (uint32_t)edx;
    t7 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t6, 1u, t6, (*out_edx), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_101500eb:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t9 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    d12 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t10;
    *out_edx = t11;
    xi_fpush(pnx_st, pnx_top, d12);
    t13 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t14 = (*out_ecx);
    t15 = (uint32_t)(*out_edx);
    t16 = self->f_bb;
    self->f_bb = (uint8_t)((uint8_t)(t16 - ((uint8_t)t13)));
    if (((int8_t)(t16 - ((uint8_t)t13))) >= 0)
    {
        eax = t13;
    }
    else
    {
        eax = t13;
        ecx = ((uint32_t)t14 & 0xffffff00u) | ((uint8_t)(t16 - ((uint8_t)t13)));
        edx = t15;
        t17 = self->f_b9;
        t18 = self->f_ba;
        self->f_bb = (uint8_t)3u;
        self->f_ba = (uint8_t)((uint8_t)(t18 + 1u));
        if (((uint8_t)(t18 + 1u)) < ((uint8_t)t17))
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(t18 + 1u));
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(t18 + 1u));
            self->f_ba = (uint8_t)0u;
        }
    }
    if (((struct o_10020ba0_v258 *)g_1057876c)->f_c4 == 0)
    {
        ecx = g_1057876c;
        goto L_10150181;
    }
    ecx = g_1057876c;
    *out_ebx = 0u;
    *out_edx = (uintptr_t)(&self->p_c0);
    t19 = ((XI_AT(-28) CTkInputCtrl_fn_10159880(ecx, (struct o_10004f10_18 *)(&self->p_c0), (struct o_10004f10_18 *)(&self->f_c2), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t20 = (*out_edx);
    self->f_c2 = (uint16_t)((uint16_t)(self->f_c2 + 0xfff6u));
    self->f_b8 = (uint8_t)1u;
    *out_ebx = 0u;
    *out_edx = t20;
    t21 = ((XI_AT(-28) CTkInputCtrl_fn_10159880(g_1057876c, (struct o_10004f10_18 *)(&self->f_bc), (struct o_10004f10_18 *)(&self->f_be), 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t22 = (*out_edx);
    if (((uint8_t)t21) != 0u)
    {
        eax = t21;
        edx = t22;
        goto L_1015019a;
    }
    eax = t21;
    edx = t22;
    self->f_bc = (uint16_t)0u;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
L_10150181:;
    *out_ebx = 0u;
    *out_edx = (uintptr_t)(&self->f_bc);
    t23 = ((XI_AT(-28) CTkInputCtrl_fn_10159880(ecx, (struct o_10004f10_18 *)(&self->f_bc), (struct o_10004f10_18 *)(&self->f_be), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t24 = (*out_edx);
    self->f_b8 = (uint8_t)0u;
    eax = t23;
    edx = t24;
L_1015019a:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTarget_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkTarget_OnDrawCalc((struct o_10150090_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
