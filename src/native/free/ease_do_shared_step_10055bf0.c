/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ease_do_shared_step_10055bf0.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "Lobby_noop_indirect_10044850.h"

void ease_do_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_esi)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10055c31u: esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10055c31;
    case 0x10055c68u: esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10055c68;
    default: break;
    }
E_10055bf0:
    t1 = xi_ld32(self + (12));
    t2 = xi_ld32(self + (4));
    t3 = xi_ld32(self + (8));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
    t5 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
    t7 = xi_ld32(self + (0));
    xi_st32(XI_PTR(unsigned char *, t5) + (2704), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));

    (BeginEffectOffscreenPass_shared_step(0u, t6, 0u), 0u);
    esi = t6;
    loc_14 = t1;
    loc_10 = t7;
    loc_c = t2;
    loc_8 = t3;
E_10055c31:
    xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(loc_14));
    xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(loc_10));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(loc_14));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(loc_14));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(loc_c));
    xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));

    (Lobby_noop_indirect(), 0u);
E_10055c68:
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
    t9 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    xi_st32(XI_PTR(unsigned char *, t9) + (2704), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, t8 * 4u + t9 + 0xa10u), (uint32_t)(esi));
    *out_esi = in_esi;
    return;
}
