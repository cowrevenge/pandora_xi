/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100474d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_DisableEffect_100474d0.h"
#include "CAcc_fn_10009e00_10009e00.h"

uint32_t YmSoundElem_DisableEffect(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    t1 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    XI_GLOBAL(uint32_t, 0x1047bbc8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1047bbccu) = (uint32_t)(0u);
;
    *out_edx = in_edx;
    t2 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t1) + (3528)), &pnx_callee_eax), 0u);
    t3 = machine_edx;
    t4 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    t5 = xi_ld32(XI_PTR(unsigned char *, t2) + (8));
    XI_GLOBAL(float, 0x1047bbd0u) = (float)(double)(int32_t)t5;
;
    *out_edx = t3;
    t6 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t4) + (3528)), &pnx_callee_eax), 0u);
    t7 = machine_edx;
    t8 = xi_ld32(XI_PTR(unsigned char *, t6) + (12));
    XI_GLOBAL(float, 0x1047bbd4u) = (float)(double)(int32_t)t8;
;
    *out_edx = t7;
    return t6;
    return 0u;
}
