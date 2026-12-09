/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBase_IsLeader_10203310.h"

uint32_t YkPartyListBase_IsLeader(uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_10203347;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((XI_GLOBAL(uint32_t, 0x10664390u)) != xi_ld32(XI_PTR(unsigned char *, eax) + (246672)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (246672));
        ecx = (XI_GLOBAL(uint32_t, 0x10664390u));
        goto L_1020332e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (246672));
    return (eax & 0xffffff00u) | 1u;
L_1020332e: ;
    if ((XI_GLOBAL(uint32_t, 0x10664394u)) != eax) goto L_10203347;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
        goto L_10203342;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg1;
    if (ecx != 0u) goto L_10203347;
L_10203342: ;
    return (eax & 0xffffff00u) | 1u;
L_10203347: ;
    return eax & 0xffffff00u;
    return eax;
}
