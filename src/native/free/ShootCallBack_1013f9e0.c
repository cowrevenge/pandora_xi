/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ShootCallBack_1013f9e0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "ShootCancelCallBack_1013f970.h"
#include "fn_10312031_10312031.h"

void ShootCallBack(uint32_t arg2, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-72)));
    t1 = (ShootCancelCallBack(0u, 0u, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x1036f5a0u));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-64)));
    t3 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f5a0u, edx, in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x1036ff80u));
    *out_edx = t4;
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036ff80u, edx, in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    if (arg2 == 0u)
    {
        eax = arg2;
        edx = t5;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 4u)) == 0u)
        {
            eax = arg2;
            edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 4u));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
            t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t6));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1036ff78u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0x1036ff70u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            *out_edx = t6;
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-60)));
            fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x1036ff70u, 0x1036ff78u, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t7 = (*out_edx);
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            *out_edx = t7;
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-80)));
            t8 = pnx_gcall(0x10080dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0u);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return;
}
