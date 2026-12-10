/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "module_bit_math_small_c_100fe5c0.h"
#include "module_bit_math_routine_a_100fe570.h"

uint32_t module_bit_math_small_c(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (module_bit_math_routine_a(arg1, arg2, arg2, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100fe5df;
    }
    eax = t1;
    *out_edx = arg3;
    return (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (18));
L_100fe5df: ;
    *out_edx = edx;
    return eax & 0xffff0000u;
    return eax;
}
