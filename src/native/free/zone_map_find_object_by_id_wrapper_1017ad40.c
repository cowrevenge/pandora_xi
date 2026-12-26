/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017ad40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zone_map_find_object_by_id_wrapper_1017ad40.h"
#include "zone_map_find_object_by_id_101747f0.h"

uint32_t zone_map_find_object_by_id_wrapper(uint32_t arg1, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (zone_map_find_object_by_id(arg1, &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1017ad5d;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return eax;
L_1017ad5d: ;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (220)));
    return eax;
    return eax;
}
