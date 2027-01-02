/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ce900 */
#define XI_TYPED
#include "YkFurniture_TargettingColorAnm_101ce900.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "YkFurniture_CanBePut_101cebf0.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t YkFurniture_TargettingColorAnm(struct o_101ce900_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d7;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    struct o_1002dc10_v2476 *t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t8;
    uint32_t t9;
    if (self->f_28 == 0u)
    {
        eax = in_eax;
        goto L_101ce9d2;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_101ce9d2;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t6;
    xi_fpush(pnx_st, pnx_top, d7);
    t8 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t9 = (uint32_t)(*out_edx);
    t10 = self->f_26;
    self->f_24 = (uint16_t)((uint16_t)(self->f_24 + ((uint16_t)(((uint16_t)t8) * t10))));
    if (((int16_t)self->f_24) >= 32)
    {
        eax = (t8 & 0xffff0000u) | self->f_24;
        edx = t9;
        if (((int16_t)eax) <= 255)
        {
            if (((uint16_t)eax) == 0x80u)
            {
                if (((int16_t)self->f_28) <= 0)
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | self->f_28;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | self->f_28;
                    self->f_28 = (uint16_t)((uint16_t)(((uint32_t)eax) - 1u));
                    eax = ((uint32_t)eax) - 1u;
                }
            }
        }
        else
        {
            self->f_24 = (uint16_t)0xffu;
            self->f_26 = (uint16_t)0xfff8u;
        }
    }
    else
    {
        eax = (t8 & 0xffff0000u) | self->f_24;
        edx = t9;
        self->f_24 = (uint16_t)0x40u;
        self->f_26 = (uint16_t)8u;
    }
    {
        pnx_callee_eax = eax;
        t11 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), ((struct o_1002dc10_v2476 *)pnx_callee_eax));
    }
    t12 = (((((((uint8_t)arg1) << 8u) | ((uint32_t)((int16_t)self->f_24))) << 8u) | ((uint32_t)((int16_t)self->f_24))) << 8u) | ((uint32_t)((int16_t)self->f_24));
    *out_edx = (uint32_t)((int16_t)self->f_24);
    t13 = self->f_24;
    XI_CALL_AT(-12, (uintptr_t)t11->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 1u, (uintptr_t)t12);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = YkFurniture_CanBePut((struct o_101cebf0_0 *)self);
    t16 = (*out_edx);
    if (((uint8_t)t15) == 0u)
    {
        eax = t15;
    }
    else
    {
        edx = t16;
        if (((int32_t)self->f_6c) <= 0)
        {
            eax = self->f_6c;
        }
        else
        {
            eax = self->f_6c;
            ebx = 0u;
            edi = (uintptr_t)(&self->p_70);
        L_101ce9ac:;
            if ((*((uint32_t *)edi)) != 0u)
            {
                ecx = *((uint32_t *)edi);
                *out_edx = edx;
                (XI_AT(-20) YkFurniture_TargettingColorAnm((struct o_101ce900_0 *)ecx, 0x40u, eax, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
                t17 = (*out_edx);
                edx = t17;
            }
            if (((int32_t)(ebx + 1u)) < ((int32_t)self->f_6c))
            {
                eax = self->f_6c;
                ebx = ebx + 1u;
                edi = (uintptr_t)(((uint32_t *)edi) + (1));
                goto L_101ce9ac;
            }
            eax = self->f_6c;
        }
    }
    return ((uint32_t)eax & 0xffffff00u) | (self->f_28 != 0u);
L_101ce9d2:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_TargettingColorAnm(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) YkFurniture_TargettingColorAnm((struct o_101ce900_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
