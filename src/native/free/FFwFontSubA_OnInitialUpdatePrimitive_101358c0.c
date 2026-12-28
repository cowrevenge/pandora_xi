/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101358c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_OnInitialUpdatePrimitive_101358c0.h"
#include "YkWndItemCtrlEquip_OnInitialUpdatePrimitive_101315c0.h"

uint32_t FFwFontSubA_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = in_eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x101358c8u: eax = in_eax; edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101358c8;
    case 0x101358cfu: eax = in_eax; edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101358cf;
    case 0x101358d3u: eax = in_eax; edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101358d3;
    default: break;
    }
E_101358c0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t1 = (uint32_t)(uintptr_t)(YkWndItemCtrlEquip_OnInitialUpdatePrimitive((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101358c8:
    if (xi_ld32(self + (8)) != 0u)
    {
        esi = xi_ld32(self + (8));
E_101358cf:
        xi_st8(XI_PTR(unsigned char *, esi) + (97), (uint8_t)(0u));
    }
E_101358d3:
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)(eax);
}
