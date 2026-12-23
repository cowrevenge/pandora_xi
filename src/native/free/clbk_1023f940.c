/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023f940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "clbk_1023f940.h"

void clbk(uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (36)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (36));
        edx = in_edx;
        goto L_1023f96d;
    }
    if (arg1 == 0u) goto L_1023f964;
    if (arg1 == 0u || (int32_t)arg1 < 0)
    {
        eax = arg1;
        edx = in_edx;
        goto L_1023f96d;
    }
    if ((int32_t)arg1 > 2)
    {
        eax = arg1;
        edx = in_edx;
        goto L_1023f96d;
    }
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), 5u, 3u);
    t3 = (*out_edx);
    *out_edx = t3;
    return;
L_1023f964: ;
    *out_eax = arg1;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), 5u, 2u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1023f96d: ;
    *out_edx = edx;
    return;
}
