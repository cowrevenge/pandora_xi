/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_FindRange_10159eb0.h"

uint32_t TargetMenu_FindRange(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    if ((XI_GLOBAL(uint32_t, 0x1062180cu)) == 0u)
    {
        edx = in_edx;
        goto L_10159ee6;
    }
    edi = (XI_GLOBAL(uint32_t, 0x1062180cu));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) == 0xffffffffu)
    {
        edx = in_edx;
        goto L_10159ee6;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    eax = edi;
    edx = edi;
    esi = 0u;
L_10159ecf: ;
    if (arg1 < ecx) goto L_10159ed8;
    if (arg1 < xi_ld32(XI_PTR(unsigned char *, edx) + (8))) goto L_10159eec;
L_10159ed8: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (24)) != 0xffffffffu)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
        edx = eax + 0x14u;
        eax = eax + 0x14u;
        esi = esi + 1u;
        goto L_10159ecf;
    }
    edx = eax + 0x14u;
L_10159ee6: ;
    *out_edx = edx;
    return 0u;
L_10159eec: ;
    *out_edx = edx;
    return edi + esi * 0x14u;
    return eax;
}
