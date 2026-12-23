/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100852d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_fn_100852d0_100852d0.h"

void XiActor_fn_100852d0(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x100852dbu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100852db;
    case 0x100852ecu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100852ec;
    default: break;
    }
E_100852d0:
    if ((XI_GLOBAL(uint32_t, 0x1047d578u)) == 0u)
    {
        eax = in_eax;
        goto L_100852ec;
    }
    edx = in_edx;
    esi = (XI_GLOBAL(uint32_t, 0x1047d578u));
L_100852db: ;
E_100852db:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (384))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (84)) != 0u)
    {
        edx = t3;
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
        goto L_100852db;
    }
    eax = t2;
L_100852ec: ;
E_100852ec:
    *out_esi = in_esi;
    return;
}
