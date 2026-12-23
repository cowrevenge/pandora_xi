/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SoundVolume_SetVolumeVector_10036f50.h"
#include "MusicFont_QueueSoundCmdIfChannelsBelowLimit_10038330.h"
#include "YmSoundElem_fn_10036460_10036460.h"

uint32_t SoundVolume_SetVolumeVector(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u)
    {
        edx = in_edx;
        goto L_10036f96;
    }
    t1 = xi_ld32(self + (20));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = YmSoundElem_fn_10036460(t1, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        edx = t3;
        goto L_10036f96;
    }
    edx = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x1046393cu));
    XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(1u);
;
    if (t4 == 0u) goto L_10036f96;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (uint32_t)(uintptr_t)(MusicFont_QueueSoundCmdIfChannelsBelowLimit((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), arg1, arg2, edx, (pnx_esp - 0x10u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_10036f96: ;
    *out_edx = edx;
    return 0u;
    return 0u;
}
