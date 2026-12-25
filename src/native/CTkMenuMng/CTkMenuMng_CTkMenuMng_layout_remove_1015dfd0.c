/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015dfd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_layout_remove_1015dfd0.h"
#include "CTkMenuData_dtor_1011af20.h"
#include "CTkMenuMng_GetResourceMenu_1015e030.h"
#include "CTkObList_RemoveItem_10126620.h"
#include "operator_delete_10311bf0.h"

void CTkMenuMng_CTkMenuMng_layout_remove(struct CTkMenuMng *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_eax = arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkMenuMng_GetResourceMenu(XI_PTRP(unsigned char *, self), xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), 0u, 0u, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        esi = t1;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x8u;
        t3 = CTkObList_RemoveItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), esi, 0u, 0u, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        if (t3 != 0u)
        {
            eax = t3;
            edx = t4;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x8u;
            t5 = (CTkMenuData_dtor(XI_CAST(unsigned char *, esi), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        }
    }
    return;
}
