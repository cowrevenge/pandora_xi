/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMcb_create_element_sized_1005e040.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t YmMcb_create_element_sized(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1005e04fu: eax = in_eax; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1005e04f;
    case 0x1005e05bu: eax = in_eax; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1005e05b;
    default: break;
    }
E_1005e040:
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10028fd0u)(arg1, 4u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_1005e04f:
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    (YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, &pnx_callee_edx), 0u);
    esi = eax;
E_1005e05b:
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    *out_esi = in_esi;
    return esi;
    return eax;
}
