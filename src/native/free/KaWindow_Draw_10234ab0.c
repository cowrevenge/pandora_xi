/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234ab0 */
#define XI_TYPED
#include "KaWindow_Draw_10234ab0.h"
#include "Cell_DrawFirstStretched_10120000.h"
#include "Menu_GetGlobalTableEntry_10220d10.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t KaWindow_Draw(struct o_10234ab0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t arg_0x4, float arg_0xc, float arg_0x10, uintptr_t arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    double d2;
    double d6;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    struct o_10003710_t3 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_10003710_t3 *t19;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10003710_t3 *t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_10003710_t3 *t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_10003710_t3 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    struct o_10003710_t3 *t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_10003710_t3 *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_10003710_t3 *t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    struct o_10003710_t3 *t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (*(uint32_t *)&self->f_0) >> 1u;
    *out_edx = in_edx;
    d2 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) - xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t1, 0u))) * xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) - ((double)g_1032961c))));
    xi_fpush(pnx_st, pnx_top, d2);
    t3 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t4 = (uint32_t)(*out_edx);
    t5 = (*(uint32_t *)&self->f_4) >> 1u;
    *out_ecx = t5;
    *out_edx = t4;
    d6 = xi_fr(pnx_fcw, ((double)((int32_t)arg2)) - xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t5, 0u))) * xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg4)) - ((double)g_1032961c))));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    t10 = (-(self->f_8_1 != 0u)) & 9u;
    {
        pnx_callee_eax = reg_eax;
        t11 = (Menu_GetGlobalTableEntry(t10, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
    }
    t12 = *(uint32_t *)&self->f_4;
    *out_ebx = arg5;
    *out_edx = *(uint32_t *)&self->f_0;
    t13 = *(uint32_t *)&self->f_0;
    t14 = (XI_AT(-72) Cell_DrawFirstStretched((struct o_1011e2f0_0 *)t11, 0u, t13, t12, arg3, arg4, arg5, arg6, 0u, t3, t7, 0u, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)arg_0x1c) != 0u)
    {
        eax = ((uint32_t)t14 & 0xffffff00u) | ((uint8_t)arg_0x1c);
    }
    else
    {
        ecx = t15;
        edx = t16;
        ebp = t7;
        edi = t3;
        t17 = (*(uint32_t *)&self->f_4) - 5u;
        arg_0x4 = t17;
        t18 = (*(uint32_t *)&self->f_0) - 0x30u;
        arg_0x1c = t18;
        {
            pnx_callee_eax = reg_eax;
            t19 = (Menu_GetGlobalTableEntry(2u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
        }
        t20 = arg_0x1c;
        *out_ebx = arg5;
        *out_edx = arg3;
        (XI_AT(-72) Cell_DrawFirstStretched((struct o_1011e2f0_0 *)t19, 0u, t20, 5u, arg3, arg4, arg5, 0u, 0u, edi, ebp, 0x18u, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        {
            pnx_callee_eax = reg_eax;
            t23 = (Menu_GetGlobalTableEntry(7u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
        }
        t24 = arg_0x1c;
        t25 = (uint32_t)arg_0x4;
        *out_ebx = arg5;
        *out_edx = t24;
        (XI_AT(-72) Cell_DrawFirstStretched((struct o_1011e2f0_0 *)t23, t25, t24, 5u, arg3, arg4, arg5, 0u, 0u, edi, ebp, 0x18u, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
        t26 = (*out_ecx);
        t27 = (*out_edx);
        if ((*(uint32_t *)&self->f_4) <= 0x30u)
        {
            ecx = t26;
            edx = t27;
        }
        else
        {
            eax = *(uint32_t *)&self->f_4;
            edx = t27;
            t28 = (*(uint32_t *)&self->f_0) - 5u;
            arg_0x1c = t28;
            arg_0x4 = (uint32_t)eax - 0x30u;
            {
                pnx_callee_eax = reg_eax;
                t29 = (Menu_GetGlobalTableEntry(4u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
            }
            t30 = arg_0x4;
            *out_ebx = arg5;
            *out_edx = t30;
            (XI_AT(-72) Cell_DrawFirstStretched((struct o_1011e2f0_0 *)t29, 0x18u, 5u, t30, arg3, arg4, arg5, 0u, 0u, edi, ebp, 0u, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
            t31 = (*out_ecx);
            t32 = (*out_edx);
            {
                pnx_callee_eax = reg_eax;
                t33 = (Menu_GetGlobalTableEntry(5u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
            }
            t34 = arg_0x4;
            t35 = arg_0x1c;
            *out_ebx = arg5;
            *out_edx = t35;
            (XI_AT(-72) Cell_DrawFirstStretched((struct o_1011e2f0_0 *)t33, 0x18u, 5u, t34, arg3, arg4, arg5, 0u, 0u, edi, ebp, t35, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
            t36 = (*out_ecx);
            t37 = (*out_edx);
            ecx = t36;
            edx = t37;
        }
        t38 = (*(uint32_t *)&self->f_0) - 0x18u;
        t39 = *(uint32_t *)&self->f_4;
        arg_0x1c = t38;
        {
            pnx_callee_eax = reg_eax;
            t40 = (Menu_GetGlobalTableEntry(1u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
        }
        *out_ebx = arg5;
        *out_edx = arg3;
        (XI_AT(-72) Cell_DrawFirstStretched((struct o_1011e2f0_0 *)t40, 0u, 0x18u, 0x18u, arg3, arg4, arg5, 0u, 0u, edi, ebp, 0u, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        {
            pnx_callee_eax = reg_eax;
            t43 = (Menu_GetGlobalTableEntry(3u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
        }
        t44 = arg_0x1c;
        *out_ebx = arg5;
        *out_edx = arg3;
        (XI_AT(-72) Cell_DrawFirstStretched((struct o_1011e2f0_0 *)t43, 0u, 0x18u, 0x18u, arg3, arg4, arg5, 0u, 0u, edi, ebp, t44, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        {
            pnx_callee_eax = reg_eax;
            t47 = (Menu_GetGlobalTableEntry(6u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
        }
        *out_ebx = arg5;
        *out_edx = arg4;
        (XI_AT(-72) Cell_DrawFirstStretched((struct o_1011e2f0_0 *)t47, (uint32_t)t39 - 0x18u, 0x18u, 0x18u, arg3, arg4, arg5, 0u, 0u, edi, ebp, 0u, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        {
            pnx_callee_eax = reg_eax;
            t50 = (Menu_GetGlobalTableEntry(8u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
        }
        t51 = arg_0x1c;
        *out_ebx = arg5;
        t52 = (XI_AT(-72) Cell_DrawFirstStretched((struct o_1011e2f0_0 *)t50, (uint32_t)t39 - 0x18u, 0x18u, 0x18u, arg3, arg4, arg5, 0u, 0u, edi, ebp, t51, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
        eax = t52;
    }
    *out_ebx = in_ebx;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaWindow_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a8) KaWindow_Draw((struct o_10234ab0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
