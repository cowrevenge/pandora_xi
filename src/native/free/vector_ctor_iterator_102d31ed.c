/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d31ed.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "vector_ctor_iterator_102d31ed.h"

uint32_t vector_ctor_iterator(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)(arg3 - 1u) < 0)
    {
        eax = arg3 - 1u;
        edx = in_edx;
    }
    else
    {
        eax = arg3 - 1u;
        edx = in_edx;
        esi = arg1;
        edi = arg3;
L_102d31fd: ;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ((uint32_t (*)(void))(uintptr_t)(arg4))();
        t2 = machine_edx;
        if (edi != 1u)
        {
            eax = t1;
            edx = t2;
            esi = arg2 + esi;
            edi = edi - 1u;
            goto L_102d31fd;
        }
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
