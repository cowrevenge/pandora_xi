/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaWindow_Draw_10234ab0.h"
#include "Cell_DrawFirstStretched_10120000.h"
#include "Menu_GetGlobalTableEntry_10220d10.h"
#include "free_ftol_10311c6c_10311c6c.h"

void KaWindow_Draw(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, float arg_0xc, float arg_0x10, uint32_t arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d2;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (0)) >> 1u;
    *out_edx = in_edx;
    d2 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t1, 0u) * xi_fr(pnx_fcw, (double)arg_0xc - (double)(XI_GLOBAL(float, 0x1032961cu)))));
    xi_fpush(pnx_st, pnx_top, d2);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    t5 = xi_ld32(self + (4)) >> 1u;
    *out_ecx = t5;
    *out_edx = t4;
    d6 = xi_fr(pnx_fcw, (double)(int32_t)arg2 - xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t5, 0u) * xi_fr(pnx_fcw, (double)arg_0x10 - (double)(XI_GLOBAL(float, 0x1032961cu)))));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = -(xi_ld8(self + (8)) != 0u) & 9u;
    t11 = (Menu_GetGlobalTableEntry(t10, &pnx_callee_eax), pnx_callee_eax);
    t12 = xi_ld32(self + (4));
    *out_ebx = arg5;
    *out_edx = xi_ld32(self + (0));
    t13 = xi_ld32(self + (0));
    t14 = (Cell_DrawFirstStretched(XI_CAST(unsigned char *, t11), t3, t7, 0u, 0u, t13, t12, arg3, arg4, arg5, arg6, 0u, edx, 0u, (pnx_esp - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (arg_0x1c != 0u)
    {
        eax = (t14 & 0xffffff00u) | arg_0x1c;
    }
    else
    {
        ecx = t15;
        edx = t16;
        ebp = t7;
        edi = t3;
        t17 = xi_ld32(self + (4)) - 5u;
        arg_0x4 = (uint32_t)(t17);
        t18 = xi_ld32(self + (0)) - 0x30u;
        arg_0x1c = (uint32_t)(t18);
        pnx_esp = pnx_sp0_src - 0x18u;
        t19 = (Menu_GetGlobalTableEntry(2u, &pnx_callee_eax), pnx_callee_eax);
        t20 = arg_0x1c;
        *out_ebx = arg5;
        *out_edx = arg3;
        (Cell_DrawFirstStretched(XI_CAST(unsigned char *, t19), edi, ebp, 0x18u, 0u, t20, 5u, arg3, arg4, arg5, 0u, 0u, edx, 0u, (pnx_esp - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        t23 = (Menu_GetGlobalTableEntry(7u, &pnx_callee_eax), pnx_callee_eax);
        t24 = arg_0x1c;
        t25 = arg_0x4;
        *out_ebx = arg5;
        *out_edx = t24;
        (Cell_DrawFirstStretched(XI_CAST(unsigned char *, t23), edi, ebp, 0x18u, t25, t24, 5u, arg3, arg4, arg5, 0u, 0u, edx, 0u, (pnx_esp - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        if (xi_ld32(self + (4)) <= 0x30u)
        {
            ecx = t26;
            edx = t27;
        }
        else
        {
            eax = xi_ld32(self + (4));
            edx = t27;
            t28 = xi_ld32(self + (0)) - 5u;
            arg_0x1c = (uint32_t)(t28);
            arg_0x4 = (uint32_t)(eax - 0x30u);
            pnx_esp = pnx_sp0_src - 0x18u;
            t29 = (Menu_GetGlobalTableEntry(4u, &pnx_callee_eax), pnx_callee_eax);
            t30 = arg_0x4;
            *out_ebx = arg5;
            *out_edx = t30;
            (Cell_DrawFirstStretched(XI_CAST(unsigned char *, t29), edi, ebp, 0u, 0x18u, 5u, t30, arg3, arg4, arg5, 0u, 0u, edx, 0u, (pnx_esp - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t31 = (*out_ecx);
            t32 = (*out_edx);
            t33 = (Menu_GetGlobalTableEntry(5u, &pnx_callee_eax), pnx_callee_eax);
            t34 = arg_0x4;
            t35 = arg_0x1c;
            *out_ebx = arg5;
            *out_edx = t35;
            (Cell_DrawFirstStretched(XI_CAST(unsigned char *, t33), edi, ebp, t35, 0x18u, 5u, t34, arg3, arg4, arg5, 0u, 0u, edx, 0u, (pnx_esp - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t36 = (*out_ecx);
            t37 = (*out_edx);
            ecx = t36;
            edx = t37;
        }
        t38 = xi_ld32(self + (0)) - 0x18u;
        t39 = xi_ld32(self + (4));
        arg_0x1c = (uint32_t)(t38);
        pnx_esp = pnx_sp0_src - 0x18u;
        t40 = (Menu_GetGlobalTableEntry(1u, &pnx_callee_eax), pnx_callee_eax);
        *out_ebx = arg5;
        *out_edx = arg3;
        (Cell_DrawFirstStretched(XI_CAST(unsigned char *, t40), edi, ebp, 0u, 0u, 0x18u, 0x18u, arg3, arg4, arg5, 0u, 0u, edx, 0u, (pnx_esp - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t41 = (*out_ecx);
        t42 = (*out_edx);
        t43 = (Menu_GetGlobalTableEntry(3u, &pnx_callee_eax), pnx_callee_eax);
        t44 = arg_0x1c;
        *out_ebx = arg5;
        *out_edx = arg3;
        (Cell_DrawFirstStretched(XI_CAST(unsigned char *, t43), edi, ebp, t44, 0u, 0x18u, 0x18u, arg3, arg4, arg5, 0u, 0u, edx, 0u, (pnx_esp - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        t47 = (Menu_GetGlobalTableEntry(6u, &pnx_callee_eax), pnx_callee_eax);
        *out_ebx = arg5;
        *out_edx = arg4;
        (Cell_DrawFirstStretched(XI_CAST(unsigned char *, t47), edi, ebp, 0u, t39 - 0x18u, 0x18u, 0x18u, arg3, arg4, arg5, 0u, 0u, edx, 0u, (pnx_esp - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t48 = (*out_ecx);
        t49 = (*out_edx);
        t50 = (Menu_GetGlobalTableEntry(8u, &pnx_callee_eax), pnx_callee_eax);
        t51 = arg_0x1c;
        *out_ebx = arg5;
        t52 = (Cell_DrawFirstStretched(XI_CAST(unsigned char *, t50), edi, ebp, t51, t39 - 0x18u, 0x18u, 0x18u, arg3, arg4, arg5, 0u, 0u, edx, 0u, (pnx_esp - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        eax = t52;
    }
    *out_ebx = in_ebx;
    return;
}
