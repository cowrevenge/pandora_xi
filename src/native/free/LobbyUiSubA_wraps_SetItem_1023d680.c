/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023d680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyUiSubA_wraps_SetItem_1023d680.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "operator_delete_10311bf0.h"

void LobbyUiSubA_wraps_SetItem(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (0), (uint32_t)(0x1033c9b0u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(self + (88)) == 0u)
    {
        eax = xi_ld32(self + (88));
        edx = t2;
    }
    else
    {
        eax = xi_ld32(self + (88));
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t4 = (*out_edx);
        xi_st32(self + (88), (uint32_t)(0u));
        eax = t3;
        edx = t4;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_esi = in_esi;
    *out_edx = edx;
    YkWndPartySolo1_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self), edx, 0u, 0u, pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (0))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)); return;
    return;
}
