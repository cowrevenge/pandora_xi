/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ModelMinMax_global_state_routine_10270570.h"
#include "fn_10312090_10312090.h"

void ModelMinMax_global_state_routine(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 0xffffffffu)
    {
        ecx = arg1;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1099aeccu)) - 1u;
    }
    t1 = ecx * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 4u;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1099aed0u));
    t2 = (XI_GLOBAL(uint32_t, 0x1099aed0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = fn_10312090(t1, arg2, 0x80u, t1, in_edx, &pnx_callee_edx);
    t4 = in_edx;
    *out_edx = t4;
    return;
}
