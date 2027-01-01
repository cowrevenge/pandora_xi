/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fda30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_bluinven_fn_101fda30_101fda30.h"
#include "menu_bluinven_fn_101fd9f0_101fd9f0.h"

uint32_t menu_bluinven_fn_101fda30(struct menu_bluinven *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld16(XI_PTR(unsigned char *, 0x103850aau + arg5 * 2u + (xi_ld8(XI_PTR(unsigned char *, arg4)) >> 4u) * 0xau));
    if ((((((t1 << 0x10u >> 1u & 0x78000u) | (t1 << 0x10u & 0xf00000u)) >> 1u | (t1 << 0x10u & 0xf000000u)) >> 1u | (t1 << 0x10u & 0xf0000000u)) >> (arg2 + arg3 * 5u + 7u & 0x1fu) & xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u))) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        goto L_101fdae3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    esi = ((((t1 << 0x10u >> 1u & 0x78000u) | (t1 << 0x10u & 0xf00000u)) >> 1u | (t1 << 0x10u & 0xf000000u)) >> 1u | (t1 << 0x10u & 0xf0000000u)) >> (arg2 + arg3 * 5u + 7u & 0x1fu);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(eax | esi));
    { pnx_callee_eax = reg_eax; t2 = (menu_bluinven_fn_101fd9f0((uint32_t)(uintptr_t)(self), 0xffffu, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_ecx);
    if (t2 == 0u)
    {
        eax = t2;
        goto L_101fdad9;
    }
    eax = t2;
    ecx = t3;
    xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(arg4));
    xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)((uint16_t)arg1));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(esi));
    xi_st8(XI_PTR(unsigned char *, eax + 0xcu), (uint8_t)((uint8_t)arg2));
    xi_st8(XI_PTR(unsigned char *, eax + 0xdu), (uint8_t)((uint8_t)arg3));
    xi_st8(XI_PTR(unsigned char *, eax + 0xeu), (uint8_t)((uint8_t)arg5));
    return (eax & 0xffffff00u) | 1u;
L_101fdad9: ;
    xi_st32(XI_PTR(unsigned char *, 0u), (uint32_t)(0u));
L_101fdae3: ;
    return eax & 0xffffff00u;
}
