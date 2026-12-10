/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_game_do_isInputOn_10123120.h"
#include "game_do_isInputOn_10123220.h"
#include "game_do_isInputOn_a_10123160.h"

uint32_t game_do_game_do_isInputOn(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = game_do_isInputOn(arg1, arg2, 0u, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0u) goto L_1012314b;
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = game_do_isInputOn_a(arg1, arg2, 0u, edx, edx, &pnx_callee_edx);
    if ((uint8_t)t4 != 0u) goto L_1012314b;
    return 0u;
L_1012314b: ;
    return 1u;
    return 0u;
}
