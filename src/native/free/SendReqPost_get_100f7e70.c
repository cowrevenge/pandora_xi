/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SendReqPost_get_100f7e70.h"

uint32_t SendReqPost_get(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg2 < -1) goto L_100f7e80;
    if ((int32_t)arg2 <= 7)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        goto L_100f7e82;
    }
L_100f7e80: ;
    eax = in_eax & 0xffffff00u;
L_100f7e82: ;
    if ((int32_t)arg3 < -1) goto L_100f7e91;
    if ((int32_t)arg3 <= 80) goto L_100f7e93;
L_100f7e91: ;
    eax = eax & 0xffffff00u;
L_100f7e93: ;
    if (arg1 == 0xffffffffu) goto L_100f7eaa;
    if (arg1 == 1u)
    {
        ecx = arg1;
        goto L_100f7eaf;
    }
    if (arg1 == 2u)
    {
        ecx = arg1;
        goto L_100f7eaf;
    }
    return eax & 0xffffff00u;
L_100f7eaa: ;
    ecx = 1u;
L_100f7eaf: ;
    if ((uint8_t)eax != 0u)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100f7bc0u)(0xau, ecx, arg2, arg3);
        eax = (t1 & 0xffffff00u) | t1 != 0u;
    }
    return eax;
    return eax;
}
