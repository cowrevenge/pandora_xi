/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014ca20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_wraps_strncmp_1014ca20.h"
#include "fn_10312980_10312980.h"

uint32_t CTkPost_wraps_strncmp(uint32_t arg1, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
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
