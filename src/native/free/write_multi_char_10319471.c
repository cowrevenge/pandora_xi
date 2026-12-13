/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10319471.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "write_multi_char_10319471.h"
#include "write_char_1031943c.h"

void write_multi_char(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)arg2 <= 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        edi = arg2 - 1u;
L_10319482: ;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (write_char(arg1, arg3, arg4, eax, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t1 = in_ecx;
        t2 = machine_edx;
        if (xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) == 0xffffffffu)
        {
            edx = t2;
            goto L_1031949f;
        }
        ecx = t1;
        edx = t2;
        if ((int32_t)edi > 0)
        {
            eax = edi;
            edi = edi - 1u;
            goto L_10319482;
        }
    }
L_1031949f: ;
    *out_edx = edx;
    return;
}
