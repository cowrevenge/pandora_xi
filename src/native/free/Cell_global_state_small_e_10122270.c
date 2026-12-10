/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10122270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_global_state_small_e_10122270.h"
#include "Cell_switch_routine_a_10120f30.h"

uint32_t Cell_global_state_small_e(uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = Cell_switch_routine_a(4u, eax);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10122285;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    return eax;
L_10122285: ;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
    return eax;
}
