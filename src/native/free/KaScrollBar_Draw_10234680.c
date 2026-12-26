/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaScrollBar_Draw_10234680.h"
#include "Cell_DrawFirstStretched_10120000.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void KaScrollBar_Draw(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t2;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (16)) != 0u)
    {
        eax = xi_ld32(self + (16));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        d1 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(self + (0)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (32)) - (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)(XI_GLOBAL(float, 0x1032a3a0u))));
        xi_fpush(pnx_st, pnx_top, d1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        t5 = xi_ld32(self + (8)) >> 1u;
        *out_ecx = t3;
        *out_edx = t4;
        d6 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(self + (4)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (36)) - (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)(int32_t)t5));
        xi_fpush(pnx_st, pnx_top, d6);
        t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        t10 = Menu_GetTableEntry(3u, 0u);
        t11 = xi_ld32(self + (28));
        t12 = xi_ld32(self + (24));
        t13 = xi_ld32(self + (36));
        t14 = xi_ld32(self + (32));
        (Cell_DrawFirstStretched(XI_CAST(unsigned char *, t10), t2, t7, 0u, 0u, 8u, 4u, t14, t13, t12, t11, 0u, edx, 0u, (pnx_esp - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t15 = xi_divs(xi_ld32(self + (16)) + (xi_ld32(self + (8)) - 9u) * xi_ld32(self + (12)), xi_ld32(self + (16)));
        t16 = xi_mods(xi_ld32(self + (16)) + (xi_ld32(self + (8)) - 9u) * xi_ld32(self + (12)), xi_ld32(self + (16)));
        if ((int32_t)xi_ld32(self + (16)) <= (int32_t)xi_ld32(self + (12)))
        {
            ecx = xi_ld32(self + (16));
            edx = t15;
            ebx = t2;
            ebp = t7;
            edi = xi_ld32(self + (8)) - 8u;
            loc_8 = t15;
            loc_c = 0u;
        }
        else
        {
            ecx = xi_ld32(self + (16));
            edx = t15;
            ebx = t2;
            ebp = t7;
            edi = xi_ld32(self + (8)) - 8u;
            loc_8 = t15;
            t17 = xi_divs((edi - edx) * xi_ld32(self + (20)), ecx - xi_ld32(self + (12)));
            t18 = xi_mods((edi - edx) * xi_ld32(self + (20)), ecx - xi_ld32(self + (12)));
            ecx = ecx - xi_ld32(self + (12));
            edx = t18;
            loc_c = t17;
        }
        pnx_esp = pnx_sp0_src - 0x1cu;
        t19 = Menu_GetTableEntry(3u, 3u);
        t20 = xi_ld32(self + (28));
        t21 = xi_ld32(self + (24));
        t22 = xi_ld32(self + (36));
        t23 = xi_ld32(self + (32));
        *out_edx = loc_c + 4u;
        (Cell_DrawFirstStretched(XI_CAST(unsigned char *, t19), ebx, ebp, 1u, loc_c + 4u, 6u, loc_8, t23, t22, t21, t20, 0u, edx, 0u, (pnx_esp - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        t26 = Menu_GetTableEntry(3u, 1u);
        t27 = xi_ld32(self + (28));
        t28 = xi_ld32(self + (24));
        t29 = xi_ld32(self + (36));
        t30 = xi_ld32(self + (32));
        *out_edx = t30;
        (Cell_DrawFirstStretched(XI_CAST(unsigned char *, t26), ebx, ebp, 0u, 4u, 8u, edi, t30, t29, t28, t27, 0u, edx, 0u, (pnx_esp - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        t33 = xi_ld32(self + (8));
        t34 = Menu_GetTableEntry(3u, 2u);
        t35 = xi_ld32(self + (28));
        t36 = xi_ld32(self + (24));
        t37 = xi_ld32(self + (36));
        t38 = xi_ld32(self + (32));
        (Cell_DrawFirstStretched(XI_CAST(unsigned char *, t34), ebx, ebp, 0u, t33 - 4u, 8u, 4u, t38, t37, t36, t35, 0u, edx, 0u, (pnx_esp - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    }
    return;
}
