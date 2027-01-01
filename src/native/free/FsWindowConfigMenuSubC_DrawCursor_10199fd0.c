/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWindowConfigMenuSubC_DrawCursor_10199fd0.h"
#include "config_get_value_10193850.h"

void FsWindowConfigMenuSubC_DrawCursor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    eax = 0u;
L_10199fd6: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10379ed4u + eax * 8u));
    if (t1 == param_1) goto L_10199ff1;
    if (eax + 1u < 5u)
    {
        eax = eax + 1u;
        goto L_10199fd6;
    }
    eax = eax + 1u;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t2 = (config_get_value(param_1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10199ff1: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x10379ed0u + eax * 8u));
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t5 = (config_get_value(t4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
