/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10173ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_FindDbgBoxMPosById_10173ae0.h"

uint32_t ZoneMap_FindDbgBoxMPosById(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if ((XI_GLOBAL(uint32_t, 0x10621a08u)) == 0u) goto L_10173b20;
    edi = (XI_GLOBAL(uint32_t, 0x10621a08u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10173af1: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (8)) <= 0) goto L_10173b1a;
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4)) + 0x40u;
    edx = 0u;
    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
L_10173b00: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (36)) == 0x4du)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (36));
        goto L_10173b0d;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (36));
    if ((uint8_t)ecx != 0x6du) goto L_10173b12;
L_10173b0d: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (44)) == arg2) goto L_10173b28;
L_10173b12: ;
    if ((int32_t)(edx + 1u) < (int32_t)esi)
    {
        eax = eax + 0x40u;
        edx = edx + 1u;
        goto L_10173b00;
    }
L_10173b1a: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        goto L_10173af1;
    }
L_10173b20: ;
    return 0u;
L_10173b28: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t2));
    return 1u;
    return eax;
}
