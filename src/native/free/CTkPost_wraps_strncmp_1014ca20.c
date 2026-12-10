/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014ca20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_wraps_strncmp_1014ca20.h"
#include "fn_10312980_10312980.h"

uint32_t CTkPost_wraps_strncmp(uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_1014ca50;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 7u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_1014ca37;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if (ecx != 0xbu)
    {
        eax = arg1;
        goto L_1014ca50;
    }
L_1014ca37: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = fn_10312980(arg1 + 4u, 0x10371a7cu, 3u, 0u);
    if (t1 == 0u)
    {
        eax = (t1 & 0xffffff00u) | 1u;
        goto L_1014ca52;
    }
    eax = (t1 & 0xffffff00u) | 1u;
L_1014ca50: ;
    eax = eax & 0xffffff00u;
L_1014ca52: ;
    return eax;
    return eax;
}
