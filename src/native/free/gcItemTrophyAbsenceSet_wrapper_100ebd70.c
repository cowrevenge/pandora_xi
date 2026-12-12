/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ebd70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemTrophyAbsenceSet_wrapper_100ebd70.h"

uint32_t gcItemTrophyAbsenceSet_wrapper(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edx = in_edx;
    esi = 0u;
    edi = 0u;
L_100ebd7b: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + esi + 0x1951cu)) == 2u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x1954cu)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x1954cu));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            ((uint32_t (*)(uint32_t))(uintptr_t)0x100ebd10u)(edi);
            t1 = machine_edx;
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            edx = t1;
        }
    }
    if ((int32_t)(esi + 0x58u) < 880)
    {
        esi = esi + 0x58u;
        edi = edi + 1u;
        goto L_100ebd7b;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
