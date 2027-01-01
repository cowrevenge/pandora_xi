/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMusicControl_shared_step_10246710.h"

void XiEvent_CodeMusicControl_shared_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (param_1 == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106690b8u));
        goto L_10246768;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106690b8u));
    if (param_1 == 1u) goto L_10246748;
    if (param_1 - 1u != 2u)
    {
        eax = 0xffffffffu;
        goto L_10246785;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx + 0x94u)) < 0)
    {
        eax = 0xffffffffu;
        goto L_10246785;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x94u));
    if ((int32_t)param_2 < 0) goto L_10246741;
    if (edx != param_2)
    {
        eax = 0xffffffffu;
        goto L_10246785;
    }
L_10246741: ;
    { *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx + 0x48u)); return; }
L_10246748: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx + 0x94u)) < 0)
    {
        eax = 0xffffffffu;
        goto L_10246785;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x94u));
    if ((int32_t)param_2 < 0) goto L_1024675e;
    if (edx != param_2)
    {
        eax = 0xffffffffu;
        goto L_10246785;
    }
L_1024675e: ;
    { *out_eax = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx + 0x4cu)) >> 0xcu); return; }
L_10246768: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx + 0x94u)) < 0)
    {
        eax = 0u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x94u));
        if ((int32_t)param_2 < 0) goto L_10246780;
        if (ecx != param_2)
        {
            eax = 0u;
            goto L_10246785;
        }
L_10246780: ;
        eax = 1u;
    }
L_10246785: ;
    { *out_eax = eax; return; }
}
