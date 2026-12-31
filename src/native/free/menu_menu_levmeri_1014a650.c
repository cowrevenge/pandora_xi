/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_menu_levmeri_1014a650.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "menu_menu_levmeri_step_get_job_level_wrapper_c_1014a700.h"
#include "operator_delete_10311bf0.h"

void menu_menu_levmeri(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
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
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)(YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, edx, 0u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = xi_ld32(self + (80));
    xi_st32(self + (60), (uint32_t)(0u));
    xi_st8(self + (68), (uint8_t)(0x20u));
    xi_st8(self + (69), (uint8_t)(0x18u));
    if (t3 == 0u)
    {
        eax = t3;
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = t3;
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x8u;
        t4 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(self + (80), (uint32_t)(0u));
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    if (xi_ld32(self + (80)) == 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t7 = Allocator_Generic(0x1f80u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t8 = (*out_edx);
        if (t7 == 0u)
        {
            edx = t8;
            eax = 0u;
        }
        else
        {
            eax = t7;
            edx = t8;
            ebx = t7;
            ebp = 0x60u;
            edi = ebx;
L_1014a69e: ;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t9 = item_list_row_reset_colors(XI_CAST(unsigned char *, edi), (uint32_t *)(uintptr_t)(out_edx));
            t10 = (*out_edx);
            if (ebp != 1u)
            {
                eax = t9;
                edx = t10;
                ebp = ebp - 1u;
                edi = edi + 0x54u;
                goto L_1014a69e;
            }
            edx = t10;
            eax = ebx;
        }
        xi_st32(self + (80), (uint32_t)(eax));
    }
    xi_st16(self + (86), (uint16_t)(0u));
    if ((int32_t)arg1 >= 0) goto L_1014a6cd;
    xi_st8(self + (84), (uint8_t)(0u));
    *out_esi = in_esi;
    return;
L_1014a6cd: ;
    if (arg1 == 0u)
    {
        xi_st8(self + (84), (uint8_t)(0u));
        *out_eax = arg1;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
    t11 = (uint32_t)(uintptr_t)((menu_menu_levmeri_step_get_job_level_wrapper_c((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t12 = (*out_edx);
        *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103719fcu, 1u, 0u, edi, in_esi, in_zf, ebx, edi, in_esi, (pnx_sp0_src - 0x18u), 0x103719fcu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
    *out_esi = in_esi;
    return;
}
