/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SendReqPost_get_100f7e70.h"
#include "wng_print_100f7bc0.h"

uint32_t SendReqPost_get(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = wng_print(XI_CAST(unsigned char *, (*out_ecx)), 0xau, ecx, arg2, arg3, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
        eax = (t1 & 0xffffff00u) | t1 != 0u;
    }
    return eax;
    return eax;
}
