/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DynVB_ToggleDynVBs_10044540.h"
#include "DynVBCtor_ToggleByte45_10043dd0.h"

void DynVB_ToggleDynVBs(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((XI_GLOBAL(uint32_t, 0x1047bba0u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bba0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (DynVBCtor_ToggleByte45(XI_CAST(uint32_t *, ecx)), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bba4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bba4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = (DynVBCtor_ToggleByte45(XI_CAST(uint32_t *, ecx)), 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bba8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bba8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t5 = (DynVBCtor_ToggleByte45(XI_CAST(uint32_t *, ecx)), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bbacu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bbacu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t7 = (DynVBCtor_ToggleByte45(XI_CAST(uint32_t *, ecx)), 0u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bbb0u)) == 0u) goto L_1004458b;
    ecx = (XI_GLOBAL(uint32_t, 0x1047bbb0u));
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_edx = edx;
    DynVBCtor_ToggleByte45(XI_CAST(uint32_t *, ecx)); return;
    return;
L_1004458b: ;
    return;
}
