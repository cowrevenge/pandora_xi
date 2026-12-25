/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_dtor_10131b00.h"
#include "FFwTextLabel_set_base_vtable_10130fc0.h"
#include "YkWndItemCtrlEquip_dtor_101315b0.h"
#include "operator_delete_10311bf0.h"

void CTkEquip_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (0), (uint32_t)(0x10333728u));
    if ((XI_GLOBAL(uint32_t, 0x105781b0u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781b0u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781b0u));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
        t2 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105781b0u) = (uint32_t)(0u);
;
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)((FFwTextLabel_set_base_vtable((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u)), 0u));
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t4;
    YkWndItemCtrlEquip_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self), t3, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
