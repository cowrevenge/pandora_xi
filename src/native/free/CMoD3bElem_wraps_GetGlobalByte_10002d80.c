/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoD3bElem_wraps_GetGlobalByte_10002d80.h"
#include "Acter_GetGlobalByte_10087110.h"

uint32_t CMoD3bElem_wraps_GetGlobalByte(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (Acter_GetGlobalByte(in_eax, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_10002d90;
    }
    edx = t2;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    return 0u;
L_10002d90: ;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x10456a68u)));
    return 0u;
    return 0u;
}
