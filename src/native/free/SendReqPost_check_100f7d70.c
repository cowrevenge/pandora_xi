/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SendReqPost_check_100f7d70.h"
#include "wng_print_100f7bc0.h"

uint32_t SendReqPost_check(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if ((int32_t)arg1 < -1) goto L_100f7d7e;
    if ((int32_t)arg1 <= 2)
    {
        eax = arg1;
        goto L_100f7d81;
    }
L_100f7d7e: ;
    eax = 0xffffffffu;
L_100f7d81: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = wng_print(XI_CAST(unsigned char *, (*out_ecx)), 5u, eax, 0xffffffffu, 0xffffffffu, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    return (t1 & 0xffffff00u) | t1 != 0u;
    return eax;
}
