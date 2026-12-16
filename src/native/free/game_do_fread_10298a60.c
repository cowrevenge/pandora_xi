/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_fread_10298a60.h"
#include "SqNibbleSwap_SwapNibblesXor_102924b0.h"
#include "fn_103121bf_103121bf.h"
#include "game_set_global_indirect_d_102924a0.h"

uint32_t game_do_fread(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_ecx = arg3;
    t1 = (fn_103121bf(arg1, arg2, arg3, arg4, in_eax, 0u, in_ecx, 0u, arg2, esi, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = in_edx;
    if ((XI_GLOBAL(uint8_t, 0x109a282du)) == 0u)
    {
        esi = t1;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x109a282du));
        ecx = t2;
        edx = t3;
        esi = t1;
        t4 = (XI_GLOBAL(uint8_t, 0x109a282cu));
        XI_GLOBAL(uint8_t, 0x109f8269u) = (uint8_t)(0xffu);
;
        t5 = (eax & 0xffffff00u) | t4;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t6 = (game_set_global_indirect_d(t5), 0u);
        t7 = in_ecx;
        t8 = in_edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        (SqNibbleSwap_SwapNibblesXor(arg1, esi, t6, t8), 0u);
    }
    return esi;
    return eax;
}
