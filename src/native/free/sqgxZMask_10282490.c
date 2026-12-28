/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10282490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxZMask_10282490.h"

uint32_t sqgxZMask(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = in_eax;
    ;
    switch (pnx_entry)
    {
    case 0x102824a2u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102824a2;
    case 0x102824abu: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102824ab;
    case 0x102824c5u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102824c5;
    case 0x102824ddu: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102824dd;
    default: break;
    }
E_10282490:
    if (arg1 == xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2324))) goto L_102824dd;
E_102824a2:
    if (arg1 == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
        goto L_102824c5;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
E_102824ab:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0xeu, 1u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2324), (uint32_t)(arg1));
    *out_esi = in_esi;
    return (uint32_t)(eax);
L_102824c5: ;
E_102824c5:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(eax), 0xeu, 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2324), (uint32_t)(arg1));
L_102824dd: ;
E_102824dd:
    *out_esi = in_esi;
    return (uint32_t)(eax);
}
