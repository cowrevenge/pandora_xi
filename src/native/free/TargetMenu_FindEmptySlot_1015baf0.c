/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015baf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_FindEmptySlot_1015baf0.h"

uint32_t TargetMenu_FindEmptySlot(uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10621810u)) >= 100)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10621810u));
        edx = (XI_GLOBAL(uint32_t, 0x10621810u));
        goto L_1015bb25;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10621810u));
    edx = (XI_GLOBAL(uint32_t, 0x10621810u));
    eax = 0x1057b1e8u + ecx * 0x15acu;
L_1015bb13: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1015bb43;
    if ((int32_t)(eax + 0x15acu) < (int32_t)0x10602918u)
    {
        eax = eax + 0x15acu;
        edx = edx + 1u;
        goto L_1015bb13;
    }
    edx = edx + 1u;
L_1015bb25: ;
    if ((int32_t)ecx <= 0) goto L_1015bb71;
    eax = 0u;
    edx = 0x1057b1e8u;
L_1015bb30: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) == 0u) goto L_1015bb5a;
    if ((int32_t)(eax + 1u) < (int32_t)ecx)
    {
        eax = eax + 1u;
        edx = edx + 0x15acu;
        goto L_1015bb30;
    }
    edx = edx + 0x15acu;
    *out_edx = edx;
    return 0u;
L_1015bb43: ;
    *out_edx = edx * 0x56bu;
    return 0x10579d38u + edx * 0x15acu;
L_1015bb5a: ;
    *out_edx = eax * 0x56bu;
    return 0x10579d38u + eax * 0x15acu;
L_1015bb71: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
