/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10122410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_global_state_small_i_10122410.h"
#include "getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d_shared_step_10121ea0.h"

uint32_t Cell_global_state_small_i(uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d_shared_step(4u, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10122425;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    return eax;
L_10122425: ;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
    return eax;
}
