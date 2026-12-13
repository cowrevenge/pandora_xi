/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DynVB_ToggleDynVBs_10044540.h"
#include "DynVBCtor_ToggleByte45_10043dd0.h"

void DynVB_ToggleDynVBs(uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = (DynVBCtor_ToggleByte45(XI_CAST(uint32_t *, ecx)), 0u);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bba4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bba4u));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t3 = (DynVBCtor_ToggleByte45(XI_CAST(uint32_t *, ecx)), 0u);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bba8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bba8u));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t5 = (DynVBCtor_ToggleByte45(XI_CAST(uint32_t *, ecx)), 0u);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bbacu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bbacu));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t7 = (DynVBCtor_ToggleByte45(XI_CAST(uint32_t *, ecx)), 0u);
        t8 = machine_edx;
        eax = t7;
        edx = t8;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bbb0u)) == 0u) goto L_1004458b;
    ecx = (XI_GLOBAL(uint32_t, 0x1047bbb0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DynVBCtor_ToggleByte45(XI_CAST(uint32_t *, ecx)); return;
    return;
L_1004458b: ;
    return;
}
