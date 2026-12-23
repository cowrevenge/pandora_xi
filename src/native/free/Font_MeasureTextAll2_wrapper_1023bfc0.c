/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023bfc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Font_MeasureTextAll2_wrapper_1023bfc0.h"

uint32_t Font_MeasureTextAll2_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        edx = in_edx;
        edi = 0u;
    }
    else
    {
        eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg1;
        edi = 0u;
L_1023bfcf: ;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        *out_edx = edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, 0x1011d010u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
        t3 = (*out_edx);
        if ((int32_t)t2 <= (int32_t)edi)
        {
            edx = t3;
        }
        else
        {
            eax = t2;
            edx = t3;
            edi = eax;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            eax = esi + 4u;
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            esi = esi + 4u;
            goto L_1023bfcf;
        }
    }
    *out_edx = edx;
    return edi;
    return eax;
}
