/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fe890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_101fe890.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndTrackMenu_do_Set_101fe580.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "menu_bluinven_fn_101fda20_101fda20.h"
#include "operator_delete_10311bf0.h"

void YkWndTrackMenu_reset_list_step_item_list_row_reset_colors(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    t1 = xi_ld32(self + (12));
    xi_st32(self + (8), (uint32_t)(0xdu));
    if (t1 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = (uint32_t)(uintptr_t)(operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        xi_st32(self + (12), (uint32_t)(0u));
        ecx = t2;
        edx = t3;
    }
    if (xi_ld32(self + (12)) == 0u)
    {
        t4 = xi_ld32(self + (8)) * 0x54u;
        t5 = xi_ld32(self + (8));
        pnx_esp = pnx_sp0_src - 0x8u;
        t6 = Allocator_Generic(t4, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        if (t6 == 0u)
        {
            edx = t7;
            ebx = 0u;
        }
        else
        {
            edx = t7;
            ebx = t6;
            esi = t5;
            if ((int32_t)(esi - 1u) >= 0)
            {
                eax = esi - 1u;
                edi = ebx;
                esi = eax + 1u;
L_101fe8e8: ;
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x4u;
                t8 = (item_list_row_reset_colors(XI_CAST(unsigned char *, edi), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t9 = (*out_edx);
                if (esi != 1u)
                {
                    eax = t8;
                    edx = t9;
                    esi = esi - 1u;
                    edi = edi + 0x54u;
                    goto L_101fe8e8;
                }
                edx = t9;
            }
        }
        xi_st32(self + (12), (uint32_t)(ebx));
    }
    esi = 0u;
L_101fe900: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = (menu_bluinven_fn_101fda20((XI_GLOBAL(uint32_t, 0x10663aacu)), esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t11 = (*out_edx);
    if (t10 == 0xffffu)
    {
        edx = t11;
    }
    else
    {
        eax = t10;
        edx = t11;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = (uint32_t)(uintptr_t)((YkWndTrackMenu_do_Set((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0x80509050u, 0xffffffffu, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t12 = (*out_edx);
        edx = t12;
    }
    if ((int32_t)(esi + 1u) < 12)
    {
        esi = esi + 1u;
        goto L_101fe900;
    }
    return;
}
