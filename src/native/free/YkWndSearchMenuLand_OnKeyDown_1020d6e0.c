/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020d6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuLand_OnKeyDown_1020d6e0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FFWCaClrQueryHome_10107c00.h"
#include "FFWCaSetQueryHome_10107bd0.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"

void YkWndSearchMenuLand_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664494u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664494u));
        if ((uint16_t)arg1 != 5u)
        {
            edx = in_edx;
        }
        else
        {
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = (FFWCaClrQueryHome(XI_CAST(uint32_t *, eax + 0x5cu), &pnx_callee_eax), pnx_callee_eax);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            t4 = (t1 & 0xffffff00u) | (uint8_t)((uint8_t)arg2 - 1u);
            *out_edx = t3;
            pnx_esp = pnx_sp0_src - 0x4u;
            t5 = FFWCaSetQueryHome(eax + 0x5cu, t4);
            t6 = (*out_edx);
            *out_edx = t6;
            pnx_esp = pnx_sp0_src - 0x8u;
            t7 = (YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 1u, eax + 0x5cu, 1u, 0u, 0u, 0u, in_df, t5, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
            t8 = (*out_edx);
            *out_edx = t8;
            t9 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385ac8u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t10 = (*out_edx);
            *out_edx = t10;
            t11 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    }
    *out_edx = edx;
    return;
}
