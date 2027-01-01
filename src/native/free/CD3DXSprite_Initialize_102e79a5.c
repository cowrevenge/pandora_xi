/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e79a5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSprite_Initialize_102e79a5.h"

uint32_t CD3DXSprite_Initialize(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(in_esi));
    if (arg1 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(arg1));
        pnx_gcall_at((pnx_sp0_src - 0xecu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, arg1)), 0u, 1u, arg1);
        xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-232))));
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t1));
        pnx_gcall_at((pnx_sp0_src - 0xecu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 8u)))) + 0x1cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))), 0u, 2u, t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-232)));
        xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t2));
        pnx_gcall_at((pnx_sp0_src - 0xecu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 8u)))) + 0x24u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))), 0u, 2u, t2, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)));
        if ((xi_ld8(pnx_sp0 + (-199)) & 2u) != 0u) goto L_102e79f4;
        if ((xi_ld8(pnx_sp0 + (-8)) & 0x10u) != 0u) goto L_102e79f4;
        eax = 0u;
L_102e79f7: ;
        t3 = xi_ld8(pnx_sp0 + (-188));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(eax));
        if ((t3 & 0x10u) == 0u) goto L_102e7a0b;
        if ((xi_ld8(pnx_sp0 + (-184)) & 0x20u) == 0u) goto L_102e7a0b;
        eax = 1u;
L_102e7a0d: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(eax));
        eax = 0u;
    }
    else
    {
        eax = 0x8876086cu;
    }
    return eax;
L_102e79f4: ;
    eax = 1u;
    goto L_102e79f7;
L_102e7a0b: ;
    eax = 0u;
    goto L_102e7a0d;
    return 0u;
}
