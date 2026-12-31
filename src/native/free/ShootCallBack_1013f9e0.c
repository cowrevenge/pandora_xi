/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ShootCallBack_1013f9e0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "ShootCancelCallBack_1013f970.h"
#include "fn_10312031_10312031.h"

uint32_t ShootCallBack(uint32_t arg2, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x5cu);
    t1 = ShootCancelCallBack(0u, 0u, 0u, edx, 0u, (pnx_sp0_src - 0x4cu), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x1036f5a0u));
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0x48u;
    t3 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f5a0u, in_esi, (pnx_sp0_src - 0x48u), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x1036ff80u));
    *out_edx = t4;
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036ff80u, in_esi, (pnx_sp0_src - 0x48u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
            *out_edx = t6;
            pnx_esp = pnx_sp0_src - 0x40u;
            fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x1036ff70u, in_ebp, edx, in_esi, in_esi, (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t7 = (*out_edx);
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
            *out_edx = t7;
            pnx_esp = pnx_sp0_src - 0x3cu;
            t8 = pnx_gcall_at(pnx_esp, 0x10080dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))), 0u);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
