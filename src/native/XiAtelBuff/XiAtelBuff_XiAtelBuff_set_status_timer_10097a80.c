/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_XiAtelBuff_set_status_timer_10097a80.h"
#include "XiModelActor_SetShipAction_100c4730.h"
#include "ntGameTimeGet_101039e0.h"

void XiAtelBuff_XiAtelBuff_set_status_timer(struct XiAtelBuff *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (ntGameTimeGet(eax, ecx, edx, &pnx_callee_eax), 0u);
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = (XiModelActor_SetShipAction(0u, XI_CAST(unsigned char *, ecx), edx, eax, t2, in_edi, edx, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        eax = t3;
    }
    return;
}
