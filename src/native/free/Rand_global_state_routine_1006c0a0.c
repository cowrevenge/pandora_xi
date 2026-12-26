/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Rand_global_state_routine_1006c0a0.h"

uint32_t Rand_global_state_routine(uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax;
    uint32_t t1;
    if (arg_0x4 != 4u)
    {
        eax = arg_0x4;
        goto L_1006c0b0;
    }
    eax = arg_0x4;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x10329a08u)));
    return eax;
L_1006c0b0: ;
    if (eax != 8u) goto L_1006c0c2;
    arg_0x4 = (uint32_t)(1u);
    xi_st32(pnx_sp0 + 4u, arg_0x4);
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)arg_0x4);
    return eax;
L_1006c0c2: ;
    if (eax != 0x10u) goto L_1006c0d4;
    arg_0x4 = (uint32_t)(2u);
    xi_st32(pnx_sp0 + 4u, arg_0x4);
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)arg_0x4);
    return eax;
L_1006c0d4: ;
    t1 = (eax != 0x18u) + 3u;
    arg_0x4 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + 4u, arg_0x4);
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)arg_0x4);
    return eax;
    return eax;
}
