/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102352d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Create_wraps_rand_102352d0.h"
#include "fn_103149e0_103149e0.h"

uint32_t Create_wraps_rand(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t reg_eax = 0u;
    uint32_t reg_edx = in_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = fn_103149e0(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_edx, (pnx_sp0_src - 0x4u), &reg_edx);
    t2 = xi_divs(t1, xi_ld32(XI_PTR(unsigned char *, 0x103873dcu + arg2 * 4u)));
    t3 = xi_mods(t1, xi_ld32(XI_PTR(unsigned char *, 0x103873dcu + arg2 * 4u)));
    eax = arg2 + t3 * 7u;
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10386c88u + arg2 * 4u + t3 * 0x1cu));
    edx = arg1;
L_102352f7: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, ecx));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t4));
    if ((uint8_t)t4 != 0u)
    {
        eax = (eax & 0xffffff00u) | t4;
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_102352f7;
    }
    return reg_eax;
}
