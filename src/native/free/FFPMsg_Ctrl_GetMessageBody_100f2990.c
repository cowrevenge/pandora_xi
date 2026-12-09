/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_Ctrl_GetMessageBody_100f2990.h"

uint32_t FFPMsg_Ctrl_GetMessageBody(uint32_t arg1, uint32_t in_ebx, uint32_t in_edx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    if (arg1 == 0u)
    {
        ecx = 0x104df778u;
        goto L_100f29cf;
    }
    eax = arg1;
    ecx = 0x104df778u;
    edx = in_edx;
    ebx = in_ebx;
    esi = 0x12du;
L_100f29a4: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_100f29cf;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if (esi <= 1u) goto L_100f29cf;
    if ((int8_t)edx >= 0) goto L_100f29c4;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) == 0u) goto L_100f29cf;
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if (esi <= 2u) goto L_100f29cf;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)edx));
    eax = eax + 1u;
    ecx = ecx + 1u;
    esi = esi - 1u;
L_100f29c4: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t1));
    if (eax + 1u != 0u)
    {
        eax = eax + 1u;
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t1;
        esi = esi - 1u;
        goto L_100f29a4;
    }
    ecx = ecx + 1u;
L_100f29cf: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(0u));
    return 0x104df778u;
    return eax;
}
