/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101333e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_dtor_101333e0.h"
#include "YkWndItemCtrlEquip_dtor_101315b0.h"
#include "operator_delete_10311bf0.h"

void CTkInspect_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x103337e0u));
    if ((XI_GLOBAL(uint32_t, 0x105781b4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781b4u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781b4u));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
        t2 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105781b4u) = (uint32_t)(0u);
;
        eax = t1;
        edx = t2;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    YkWndItemCtrlEquip_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
