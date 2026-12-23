/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_OnMouseMove_10124640.h"
#include "CTkMenuMng_GetHideMode_101606f0.h"
#include "CTkMouse_SetDrawStatus_101252f0.h"
#include "KO_MapLocation_fn_10009780_10009780.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkMouse_OnMouseMove(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st16(self + (80), (uint16_t)((uint16_t)arg2));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkMenuMng_GetHideMode(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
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
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u) goto L_1012466b;
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            goto L_1012468c;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
L_1012466b: ;
        if ((XI_GLOBAL(uint32_t, 0x1045666cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t4 = (KO_MapLocation_fn_10009780(XI_CAST(struct KO_MapLocation *, ecx), 1u, (pnx_esp - 0x8u), 1u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
        xi_st32(self + (72), (uint32_t)(0u));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x8u;
    t6 = (uint32_t)(uintptr_t)((CTkMouse_SetDrawStatus(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, in_ebx, edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
L_1012468c: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)t9);
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(self + (4), (uint32_t)(t10 + xi_ld32(self + (4))));
    *out_ecx = t11;
    *out_edx = t12;
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)t13);
    t14 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(self + (8), (uint32_t)(t14 + xi_ld32(self + (8))));
    *out_ecx = t15;
    *out_edx = t16;
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)t17);
    t18 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(self + (20), (uint32_t)(t18));
    t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)t21);
    t22 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(self + (24), (uint32_t)(t22));
    if ((int32_t)xi_ld32(self + (4)) < 0)
    {
        xi_st32(self + (4), (uint32_t)(0u));
    }
    if ((int32_t)xi_ld32(self + (8)) < 0)
    {
        xi_st32(self + (8), (uint32_t)(0u));
    }
    if ((int32_t)xi_ld32(self + (4)) > (int16_t)(XI_GLOBAL(uint16_t, 0x106218b8u)))
    {
        eax = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b8u));
        xi_st32(self + (4), (uint32_t)(eax - 1u));
    }
    if ((int32_t)xi_ld32(self + (8)) > (int16_t)(XI_GLOBAL(uint16_t, 0x106218bau)))
    {
        eax = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218bau));
        xi_st32(self + (8), (uint32_t)(eax - 1u));
    }
    return;
}
