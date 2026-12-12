/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101185e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_fn_101185e0_101185e0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "Menu_GetFocusedItem_10160c90.h"

uint32_t CTkMenuCtrlData_fn_101185e0(struct CTkMenuCtrlData *self, uint32_t sp0, uint32_t entry_ebp, uint32_t entry_ebx, uint32_t entry_edi, uint32_t entry_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t esi = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ecx;
    const unsigned char *local = pnx_sp0 - (4);
    eax = (Menu_GetFocusedItem(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), 0u);

    if (eax != esi)
    {
        *out_ebx = entry_ebx;
        *out_esi = entry_esi;
        *out_edi = entry_edi;
        *out_ebp = entry_ebp;
        return 0u;
    }

    esi = (uint32_t)(esi + 0x14u);

    eax = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));

    for (;;)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        if (eax == 0u)
        {
            *out_ebx = entry_ebx;
            *out_esi = entry_esi;
            *out_edi = entry_edi;
            *out_ebp = entry_ebp;
            return 0u;
        }

        eax = CTkObList_GetNext((uint32_t)(uintptr_t)(local), 0u, &pnx_callee_edx);

        if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            continue;
        }

        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (60));
        if (ecx != 0u)
        {
            eax = ecx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
        }

        *out_ebx = entry_ebx;
        *out_esi = entry_esi;
        *out_edi = entry_edi;
        *out_ebp = entry_ebp;
        return eax;
    }
    return eax;
}
