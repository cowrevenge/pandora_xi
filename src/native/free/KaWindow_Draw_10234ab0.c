/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234ab0 */
#define XI_TYPED
#include "KaWindow_Draw_10234ab0.h"

/* not converted yet: Cell_DrawFirstStretched */
#ifdef XI_JUDGE32
#include "Cell_DrawFirstStretched_10120000.h"
#ifdef XI_STACK
#define Cell_DrawFirstStretched(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17) ((uintptr_t)(uint32_t)(Cell_DrawFirstStretched)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define Cell_DrawFirstStretched(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17) ((uintptr_t)(uint32_t)(Cell_DrawFirstStretched)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t Cell_DrawFirstStretched(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Cell_DrawFirstStretched(sp, ...) (Cell_DrawFirstStretched)(__VA_ARGS__)
#endif
/* not converted yet: Menu_GetGlobalTableEntry */
#ifdef XI_JUDGE32
#include "Menu_GetGlobalTableEntry_10220d10.h"
#define Menu_GetGlobalTableEntry(a0, a1) (Menu_GetGlobalTableEntry)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void Menu_GetGlobalTableEntry(uintptr_t, uintptr_t *);
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t KaWindow_Draw(struct o_10234ab0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t arg_0x4, float arg_0xc, float arg_0x10, uintptr_t arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d2;
    double d6;
    uint32_t eax = 0u;
    uint32_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    struct o_10003710_t3 *t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    struct o_10003710_t3 *t19;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10003710_t3 *t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    struct o_10003710_t3 *t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_10003710_t3 *t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    struct o_10003710_t3 *t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_10003710_t3 *t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_10003710_t3 *t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    struct o_10003710_t3 *t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = self->f_0 >> 1u;
    *out_edx = in_edx;
    d2 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) - xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t1, 0u))) * xi_fr(pnx_fcw, ((double)arg_0xc) - ((double)g_1032961c))));
    xi_fpush(pnx_st, pnx_top, d2);
    t3 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t4 = (uint32_t)(*out_edx);
    t5 = self->f_4 >> 1u;
    *out_ecx = t5;
    *out_edx = t4;
    d6 = xi_fr(pnx_fcw, ((double)((int32_t)arg2)) - xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t5, 0u))) * xi_fr(pnx_fcw, ((double)arg_0x10) - ((double)g_1032961c))));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    t10 = (-(self->f_8 != 0u)) & 9u;
    t11 = (Menu_GetGlobalTableEntry(t10, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
    t12 = self->f_4;
    *out_ebx = arg5;
    *out_edx = self->f_0;
    t13 = self->f_0;
    t14 = ((uint32_t)Cell_DrawFirstStretched(-72, (uintptr_t)t11, 0u, t13, t12, arg3, arg4, arg5, arg6, 0u, t3, t7, 0u, edx, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (arg_0x1c != 0)
    {
        eax = (t14 & 0xffffff00u) | (uint32_t)arg_0x1c;
    }
    else
    {
        ecx = t15;
        edx = t16;
        ebp = t7;
        edi = t3;
        t17 = self->f_4 - 5u;
        arg_0x4 = t17;
        t18 = self->f_0 - 0x30u;
        arg_0x1c = t18;
        t19 = (Menu_GetGlobalTableEntry(2u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
        t20 = (uint32_t)arg_0x1c;
        *out_ebx = arg5;
        *out_edx = arg3;
        ((uint32_t)Cell_DrawFirstStretched(-72, (uintptr_t)t19, 0u, t20, 5u, arg3, arg4, arg5, 0u, 0u, edi, ebp, 0x18u, edx, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        t23 = (Menu_GetGlobalTableEntry(7u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
        t24 = (uint32_t)arg_0x1c;
        t25 = (uint32_t)arg_0x4;
        *out_ebx = arg5;
        *out_edx = t24;
        ((uint32_t)Cell_DrawFirstStretched(-72, (uintptr_t)t23, t25, t24, 5u, arg3, arg4, arg5, 0u, 0u, edi, ebp, 0x18u, edx, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t26 = (*out_ecx);
        t27 = (*out_edx);
        if (self->f_4 <= 0x30u)
        {
            ecx = t26;
            edx = t27;
        }
        else
        {
            eax = self->f_4;
            edx = t27;
            t28 = self->f_0 - 5u;
            arg_0x1c = t28;
            arg_0x4 = (uint32_t)(eax - 0x30u);
            t29 = (Menu_GetGlobalTableEntry(4u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
            t30 = (uint32_t)arg_0x4;
            *out_ebx = arg5;
            *out_edx = t30;
            ((uint32_t)Cell_DrawFirstStretched(-72, (uintptr_t)t29, 0x18u, 5u, t30, arg3, arg4, arg5, 0u, 0u, edi, ebp, 0u, edx, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t31 = (*out_ecx);
            t32 = (*out_edx);
            t33 = (Menu_GetGlobalTableEntry(5u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
            t34 = (uint32_t)arg_0x4;
            t35 = (uint32_t)arg_0x1c;
            *out_ebx = arg5;
            *out_edx = t35;
            ((uint32_t)Cell_DrawFirstStretched(-72, (uintptr_t)t33, 0x18u, 5u, t34, arg3, arg4, arg5, 0u, 0u, edi, ebp, t35, edx, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t36 = (*out_ecx);
            t37 = (*out_edx);
            ecx = t36;
            edx = t37;
        }
        t38 = self->f_0 - 0x18u;
        t39 = self->f_4;
        arg_0x1c = t38;
        t40 = (Menu_GetGlobalTableEntry(1u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
        *out_ebx = arg5;
        *out_edx = arg3;
        ((uint32_t)Cell_DrawFirstStretched(-72, (uintptr_t)t40, 0u, 0x18u, 0x18u, arg3, arg4, arg5, 0u, 0u, edi, ebp, 0u, edx, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        t43 = (Menu_GetGlobalTableEntry(3u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
        t44 = (uint32_t)arg_0x1c;
        *out_ebx = arg5;
        *out_edx = arg3;
        ((uint32_t)Cell_DrawFirstStretched(-72, (uintptr_t)t43, 0u, 0x18u, 0x18u, arg3, arg4, arg5, 0u, 0u, edi, ebp, t44, edx, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        t47 = (Menu_GetGlobalTableEntry(6u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
        *out_ebx = arg5;
        *out_edx = arg4;
        ((uint32_t)Cell_DrawFirstStretched(-72, (uintptr_t)t47, t39 - 0x18u, 0x18u, 0x18u, arg3, arg4, arg5, 0u, 0u, edi, ebp, 0u, edx, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        t50 = (Menu_GetGlobalTableEntry(8u, &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
        t51 = (uint32_t)arg_0x1c;
        *out_ebx = arg5;
        t52 = ((uint32_t)Cell_DrawFirstStretched(-72, (uintptr_t)t50, t39 - 0x18u, 0x18u, 0x18u, arg3, arg4, arg5, 0u, 0u, edi, ebp, t51, edx, 0u, &pnx_callee_eax, out_ecx, out_edx));
        eax = t52;
    }
    *out_ebx = in_ebx;
    return eax;
}

#undef Cell_DrawFirstStretched
#undef Menu_GetGlobalTableEntry
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaWindow_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a8) KaWindow_Draw((struct o_10234ab0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
