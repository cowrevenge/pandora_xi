/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "module_bit_math_small_k_100fe940.h"
#include "game_test_member_indirect_100fe8d0.h"

uint32_t module_bit_math_small_k(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (game_test_member_indirect(arg1, arg2, arg2, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100fe971;
    }
    eax = t1;
    eax = eax & 0xffffff00u;
    ecx = 0u;
    ebx = in_ebx;
L_100fe95f: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3 + ecx + 0xau)) == 0u)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + ecx + 0xau));
    }
    else
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + ecx + 0xau));
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
    }
    if ((int32_t)(ecx + 1u) < 8)
    {
        ecx = ecx + 1u;
        goto L_100fe95f;
    }
    *out_edx = arg3;
    return eax;
L_100fe971: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
