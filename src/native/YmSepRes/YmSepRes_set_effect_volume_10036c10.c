/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSepRes_set_effect_volume_10036c10.h"
#include "SqsSeVolumeDirect_10038470.h"

void YmSepRes_set_effect_volume(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg2 == 0u) goto L_10036c3f;
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u)
    {
        eax = arg2;
        edx = in_edx;
        goto L_10036c5c;
    }
    *out_eax = arg3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (SqsSeVolumeDirect(arg1, arg3, arg2, eax, (pnx_esp - 0x10u), &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(1u);
;
    *out_edx = t2;
    return;
L_10036c3f: ;
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u)
    {
        eax = (arg2 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
        edx = in_edx;
    }
    else
    {
        *out_eax = arg1;
        *out_edx = arg3;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = (SqsSeVolumeDirect(arg1, arg3, 0u, eax, (pnx_esp - 0x10u), &pnx_callee_eax), 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
L_10036c5c: ;
    XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(1u);
;
    *out_edx = edx;
    return;
}
