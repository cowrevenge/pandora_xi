/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10016320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_DestroyGlobalObjects_10016320.h"
#include "CTkMenuMng_DeleteMenuAll_1015d9e0.h"
#include "call_timeEndPeriod_100191b0.h"
#include "menu_shape_sheets_destroy_all_10120200.h"

void App_DestroyGlobalObjects(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    eax = in_eax;
    edx = in_edx;
    esi = 0x10456a00u;
L_10016326: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if ((int32_t)(esi + 4u) < (int32_t)0x10456a28u)
    {
        esi = esi + 4u;
        goto L_10016326;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (call_timeEndPeriod(), 0u);
    t6 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x103d3c64u)) == 0u)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = t5;
        ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t9 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x103d3c64u) = (uint32_t)(0u);
;
        eax = t8;
        edx = t9;
    }
    if ((XI_GLOBAL(uint32_t, 0x1045666cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t12 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1045666cu) = (uint32_t)(0u);
;
        eax = t11;
        edx = t12;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t13 = (menu_shape_sheets_destroy_all(XI_CAST(unsigned char *, 0x104e1bf8u), in_ebx, in_edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    CTkMenuMng_DeleteMenuAll(0u, XI_CAST(unsigned char *, 0x10621838u), in_ebp, in_ebx, in_edi, t14, esi, in_ebp, in_edi, esi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
