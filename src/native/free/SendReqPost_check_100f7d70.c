/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SendReqPost_check_100f7d70.h"

uint32_t SendReqPost_check(uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 < -1) goto L_100f7d7e;
    if ((int32_t)arg1 <= 2)
    {
        eax = arg1;
        goto L_100f7d81;
    }
L_100f7d7e: ;
    eax = 0xffffffffu;
L_100f7d81: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100f7bc0u)(5u, eax, 0xffffffffu, 0xffffffffu);
    return (t1 & 0xffffff00u) | t1 != 0u;
    return eax;
}
