/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100222b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_update_turn_with_pitch_inner_step_100222b0.h"
#include "XiSkeletonActor_update_turn_with_pitch_inner_step_inner_step_10022290.h"

uint32_t XiSkeletonActor_update_turn_with_pitch_inner_step(unsigned char *self, uint32_t in_ecx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t2 = XiSkeletonActor_update_turn_with_pitch_inner_step_inner_step(t1);
    t3 = in_ecx;
    if ((int32_t)t2 >= 0)
    {
        eax = t2;
        ecx = t3;
        goto L_100222ca;
    }
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
L_100222ca: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, eax + ecx + 0x14u));
    arg_0x4 = (uint32_t)((uint8_t)t4);
    if ((uint8_t)t4 != 0xffu) goto L_100222df;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
L_100222df: ;
    t5 = (uint8_t)arg_0x4;
    arg_0x4 = (uint32_t)(t5);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1032a428u))));
    return eax;
    return eax;
}
