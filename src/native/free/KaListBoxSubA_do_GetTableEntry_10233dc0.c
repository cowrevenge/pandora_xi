/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBoxSubA_do_GetTableEntry_10233dc0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_draw_text_shadow_101171b0.h"

void KaListBoxSubA_do_GetTableEntry(uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Menu_GetTableEntry(0u, 0x23u);
    t2 = (*out_edx);
    *out_edx = t2;
    menu_button_draw_shape(XI_CAST(unsigned char *, arg2), 4u, 5u, t1, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, (pnx_esp - 0x10u), &pnx_callee_eax);
    t3 = (*out_edx);
    *out_eax = arg3 + 0xf620u;
    *out_edx = t3;
    t4 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), arg3 + 0xf620u, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (5320)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5320));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5320));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t6 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, arg2), 0x10u, 0u, eax, arg4, 0u, (pnx_esp - 0x14u));
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
    }
    *out_edx = edx;
    return;
}
