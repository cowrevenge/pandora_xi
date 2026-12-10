/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a0b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x05A_motionmes_inner_step_100a0b30.h"
#include "recv_0x05A_motionmes_shared_step_100a0b10.h"

uint32_t recv_0x05A_motionmes_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x100a0b42u: eax = in_eax; edx = machine_edx; goto E_100a0b42;
    case 0x100a0b4bu: eax = in_eax; edx = machine_edx; goto E_100a0b4b;
    case 0x100a0b4fu: eax = in_eax; edx = machine_edx; goto E_100a0b4f;
    default: break;
    }
E_100a0b30:
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = recv_0x05A_motionmes_shared_step(arg1);
    t2 = machine_edx;
    if (t1 != 0x7au)
    {
        edx = t2;
        goto L_100a0b4f;
    }
    eax = t1;
    edx = t2;
E_100a0b42:
    if ((uint16_t)arg2 != 0xffffu) goto L_100a0b4f;
E_100a0b4b:
    *out_edx = edx;
    return 0xffffffffu;
L_100a0b4f: ;
E_100a0b4f:
    *out_edx = edx;
    return 0xfffffffeu;
    return eax;
}
