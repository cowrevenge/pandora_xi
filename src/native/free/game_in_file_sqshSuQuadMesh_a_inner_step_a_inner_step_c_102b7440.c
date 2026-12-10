/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b7440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_c_102b7440.h"

uint32_t game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_c(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;

    ecx = 0u;
L_102b744b: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2 + ecx * 4u)) * 4u)) == 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2 + ecx * 4u)) * 4u));
        goto L_102b746a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2 + ecx * 4u)) * 4u));
    if (eax == 4u) goto L_102b746a;
    if (eax == 5u) goto L_102b746a;
    if ((int32_t)(ecx + 1u) < 4)
    {
        ecx = ecx + 1u;
        goto L_102b744b;
    }
    return eax & 0xffffff00u;
L_102b746a: ;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
