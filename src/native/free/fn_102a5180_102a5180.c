/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a5180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102a5180_102a5180.h"
#include "fn_102a5150_102a5150.h"

void fn_102a5180(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    if ((int32_t)arg2 <= 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg3;
        edi = arg2;
L_102a5193: ;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (fn_102a5150(XI_CAST(unsigned char *, (*out_ecx)), arg1, esi, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            esi = esi + 0x30u;
            edi = edi - 1u;
            goto L_102a5193;
        }
        eax = t1;
        edx = t3;
    }
    *out_edx = edx;
    return;
}
