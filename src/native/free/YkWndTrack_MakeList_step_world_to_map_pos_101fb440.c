/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_MakeList_step_world_to_map_pos_101fb440.h"
#include "YkWndMapMain_world_to_map_pos_101f7570.h"

uint32_t YkWndTrack_MakeList_step_world_to_map_pos(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
double d5;
    double d7;
    uint32_t eax;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x101fb44au: eax = in_eax; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_101fb44a;
    case 0x101fb450u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101fb450;
    case 0x101fb4a2u: eax = in_eax; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101fb4a2;
    default: break;
    }
E_101fb440:
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
        goto L_101fb450;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663888u));
E_101fb44a:
    return eax & 0xffffff00u;
L_101fb450: ;
E_101fb450:
    t1 = (uint32_t)(int16_t)xi_ld16(self + (106));
    t2 = (uint32_t)(int16_t)arg_0x10;
    t3 = xi_ld16(self + (104));
    arg_0x10 = (uint32_t)(t2);
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (252));
    d5 = xi_fr(pnx_fcw, (double)(int32_t)t1 + (double)(int32_t)arg_0x10);
    arg_0x10 = (uint32_t)((uint32_t)(int16_t)t3);
    t6 = arg_0x10;
    arg_0x10 = (uint32_t)((uint32_t)(int16_t)arg3);
    d7 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t6 + (double)(int32_t)arg_0x10);
    *out_eax = t4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

    t8 = (YkWndMapMain_world_to_map_pos(XI_CAST(unsigned char *, t4), arg1, arg2, cow_f2bits(d7), cow_f2bits((double)(float)d5), 0u, 0u, cow_f2bits(d7), cow_f2bits((double)(float)d5), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    eax = t8;
    loc_4 = t1;
E_101fb4a2:
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
