/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003aac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexMgr_GetField8_wrapper_a_1003aac0.h"
#include "TexMgr_GetField8_1003aab0.h"

void TexMgr_GetField8_wrapper_a(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)((TexMgr_GetField8((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (56)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (56));
            goto L_1003aae1;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (56));
        ecx = ecx + 0x38u;
L_1003aad5: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (56)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 0x38u;
            goto L_1003aad5;
        }
        eax = ecx;
    }
L_1003aae1: ;
    *out_edx = edx;
    return;
}
