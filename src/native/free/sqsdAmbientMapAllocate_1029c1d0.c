/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029c1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdAmbientMapAllocate_1029c1d0.h"
#include "sq_debug_printf_102858b0.h"

void sqsdAmbientMapAllocate(uint32_t param_1, uint32_t *param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    double d2;
    uint32_t eax;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xaecu));
    if (t1 != 0xau)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        { xi_st32(pnx_sp0 + (-4), (uint32_t)(0xau)); sq_debug_printf(0x103bc744u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx); }
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    d2 = (double)xi_as_f32(param_3);
    xi_stf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xaecu)) * 4u + 0xa4cu), (float)((float)d2));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xaecu)) * 0xcu + 0xa74u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2)))));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2) + 4u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xaecu)) * 0xcu + 0xa78u), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2) + 8u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xaecu)) * 0xcu + 0xa7cu), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xaecu)) * 4u + 0xaf0u), (uint32_t)(param_1));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xaecu));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xaecu), (uint32_t)(t5 + 1u));
    reg_esi = in_esi;
    return;
}
