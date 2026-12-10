/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x077_entity_vis_10098f30.h"
#include "recv_0x077_entity_vis_inner_step_10087ae0.h"

uint32_t recv_0x077_entity_vis(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
(void)arg1;
    (void)arg2;

    uint32_t eax = arg3;

    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (4)) & 1u) != 0u)
    {
        eax += 8u;

        /* Original state at the call: eax = param3 + 8, esp = (uint32_t)(uintptr_t)(pnx_sp0 + (0)), other regs unchanged. */
        *out_eax = eax;
        (recv_0x077_entity_vis_inner_step(eax, 0u), 0u);

        eax = in_eax;
    }

    /* mov al, 1: write only the low byte of eax. */
    eax = (eax & 0xFFFFFF00u) | 1u;

    *out_eax = eax;
    /* in_edx is already whatever the original leaves: entry edx if no call, callee edx if called. */
    return eax;
    return eax;
}
