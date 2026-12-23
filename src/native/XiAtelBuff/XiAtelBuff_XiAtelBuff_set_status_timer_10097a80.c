/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_XiAtelBuff_set_status_timer_10097a80.h"
#include "XiModelActor_SetShipAction_100c4730.h"
#include "ntGameTimeGet_101039e0.h"

void XiAtelBuff_XiAtelBuff_set_status_timer(struct XiAtelBuff *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (ntGameTimeGet((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    if (arg1 != 0u)
    {
        eax = t1 * 0x3cu;
        edx = arg1;
    }
    else
    {
        eax = t1 * 0x3cu;
        edx = eax;
    }
    if ((self->field_0xa0) != 0u)
    {
        ecx = (self->field_0xa0);
        t2 = xi_ld32(XI_PTR(unsigned char *, 0x1032d42cu + (self->field_0x170) * 4u));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = (XiModelActor_SetShipAction(0u, XI_CAST(unsigned char *, ecx), edx, eax, t2, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        eax = t3;
    }
    return;
}
