/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124640 */
#define XI_TYPED
#include "CTkMouse_OnMouseMove_10124640.h"
#include "CTkMenuMng_GetHideMode_101606f0.h"
#include "CTkMouse_SetDrawStatus_101252f0.h"
#include "KO_MapLocation_fn_10009780_10009780.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CTkMouse_OnMouseMove(struct o_10124640_0 *self, struct o_100ad950_2 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_50 = (uint16_t)((uint16_t)arg2);
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg2);
        t1 = (CTkMenuMng_GetHideMode((struct o_101606f0_0 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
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
        if (arg1->f_0 != 0)
        {
            goto L_1012466b;
        }
        if (arg1->f_4 == 0)
        {
            eax = arg1->f_4;
            goto L_1012468c;
        }
        eax = arg1->f_4;
    L_1012466b:;
        if (g_1045666c != 0)
        {
            ecx = g_1045666c;
            *out_eax = eax;
            *out_edx = edx;
            t4 = ((XI_AT(-16) KO_MapLocation_fn_10009780((struct o_10009780_0 *)ecx, (*out_edx), 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
        self->f_48 = 0u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (XI_AT(-16) CTkMouse_SetDrawStatus(0u, (struct o_101252f0_1 *)self, 1u, reg_ebx, edx, reg_esi, reg_ebx, (struct o_101252f0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
L_1012468c:;
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = arg1->f_0;
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)t9));
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    self->f_4 = (uint32_t)(t10 + (uint32_t)self->f_4);
    *out_ecx = t11;
    *out_edx = t12;
    t13 = arg1->f_4;
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)t13));
    t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    self->f_8 = (uint32_t)(t14 + (uint32_t)self->f_8);
    *out_ecx = t15;
    *out_edx = t16;
    t17 = arg1->f_0;
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)t17));
    t18 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t19 = (*out_ecx);
    t20 = (uint32_t)(*out_edx);
    self->f_14 = t18;
    t21 = arg1->f_4;
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)t21));
    t22 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    self->f_18 = t22;
    if (((int32_t)self->f_4) < 0)
    {
        self->f_4 = 0u;
    }
    if (((int32_t)self->f_8) < 0)
    {
        self->f_8 = 0u;
    }
    if (((int32_t)self->f_4) > ((int16_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_2))
    {
        eax = (uint32_t)((int16_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_2);
        self->f_4 = (uint32_t)(((uint32_t)eax) - 1u);
    }
    if (((int32_t)self->f_8) > ((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2)))))
    {
        eax = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))));
        self->f_8 = (uint32_t)(((uint32_t)eax) - 1u);
    }
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_OnMouseMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) CTkMouse_OnMouseMove((struct o_10124640_0 *)(uintptr_t)(a0), (struct o_100ad950_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
