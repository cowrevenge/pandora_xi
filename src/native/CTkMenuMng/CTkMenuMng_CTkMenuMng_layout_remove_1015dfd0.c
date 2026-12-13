/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015dfd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_layout_remove_1015dfd0.h"
#include "CTkMenuMng_GetResourceMenu_1015e030.h"
#include "CTkObList_RemoveItem_10126620.h"
#include "operator_delete_10311bf0.h"

void CTkMenuMng_CTkMenuMng_layout_remove(struct CTkMenuMng *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = CTkMenuMng_GetResourceMenu(XI_PTRP(unsigned char *, self), xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), eax, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        esi = t1;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t3 = CTkObList_RemoveItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), esi, eax, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu), 0u, edx, esi, edx, &pnx_callee_eax);
        t4 = machine_edx;
        if (t3 != 0u)
        {
            eax = t3;
            edx = t4;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t5 = ((uint32_t (*)(void))(uintptr_t)0x1011af20u)();
            t6 = in_ecx;
            t7 = machine_edx;
            operator_delete(esi, in_eax);
        }
    }
    return;
}
