/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_global_state_small_a_100e5ac0.h"

uint32_t send_global_state_small_a(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    eax = 0u;
    ecx = arg1 + 0x19a58u;
L_100e5acc: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (-4), (uint32_t)(eax));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(0u));
    if (eax + 1u < 0x10u)
    {
        eax = eax + 1u;
        ecx = ecx + 8u;
        goto L_100e5acc;
    }
    ecx = ecx + 8u;
    if ((XI_GLOBAL(uint32_t, 0x104b1774u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104b1774u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104b1774u));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
