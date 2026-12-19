/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031a160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1031a160_1031a160.h"

uint32_t fn_1031a160(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t t1;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    if ((uint16_t)arg1 == 0xffffu) goto L_1031a1a0;
    if ((uint16_t)arg1 >= 0x100u) goto L_1031a184;
    eax = xi_ld16(XI_PTR(unsigned char *, arg1 * 2u + (XI_GLOBAL(uint32_t, 0x103d0034u))));
L_1031a1a7: ;
    return (uint16_t)eax & (uint16_t)arg2;
L_1031a184: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall(0x10323e15u, 0x7u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 6u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 0u, 0u));
    if (t1 != 0u) goto L_1031a1a4;
L_1031a1a0: ;
    return 0u;
L_1031a1a4: ;
    eax = xi_ld32(pnx_sp0 + (-8));
    goto L_1031a1a7;
    return eax;
}
