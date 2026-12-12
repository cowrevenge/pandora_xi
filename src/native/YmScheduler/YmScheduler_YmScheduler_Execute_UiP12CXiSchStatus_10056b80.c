/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus_10056b80.h"
#include "YmResource_AddRef_10071e90.h"

uint32_t YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(uint32_t pnx_entry, struct YmScheduler *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10056ba3u: eax = machine_eax; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056ba3;
    case 0x10056baau: eax = machine_eax; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056baa;
    default: break;
    }
E_10056b80:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (YmResource_AddRef((uint32_t)(uintptr_t)(self), in_eax, (uint32_t)(uintptr_t)(self), machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t1 = machine_edx;
    *out_eax = arg1;
    *out_edx = t1;
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10056ce0u)(0u, 0u, arg2, arg1);
    t3 = machine_edx;
    if (t2 == 0u)
    {
        esi = t2;
    }
    else
    {
        eax = t2;
        edx = t3;
        esi = t2;
E_10056ba3:
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(void))(uintptr_t)0x100748c0u)();
    }
E_10056baa:
    *out_esi = in_esi;
    return esi;
    return eax;
}
