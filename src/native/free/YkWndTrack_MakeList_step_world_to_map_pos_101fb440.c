/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_MakeList_step_world_to_map_pos_101fb440.h"
#include "YkWndMapMain_world_to_map_pos_101f7570.h"

uint32_t YkWndTrack_MakeList_step_world_to_map_pos(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    case 0x101fb44au: eax = (*out_eax); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_101fb44a;
    case 0x101fb450u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101fb450;
    case 0x101fb4a2u: eax = (*out_eax); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101fb4a2;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t8 = (YkWndMapMain_world_to_map_pos(XI_CAST(unsigned char *, t4), arg1, arg2, cow_f2bits(d7), cow_f2bits((double)(float)d5), (pnx_esp - 0x18u), cow_f2bits(d7), cow_f2bits((double)(float)d5), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);
    eax = t8;
    loc_4 = t1;
E_101fb4a2:
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
