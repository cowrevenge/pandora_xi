/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseInputPin_ReceiveMultiple_10263700.h"

uint32_t CBaseInputPin_ReceiveMultiple(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg2 != 0u) goto L_10263712;
    return 0x80004003u;
L_10263712: ;
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(0u));
    if ((int32_t)arg3 <= 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        edi = arg3;
L_10263729: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, arg2 + xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) * 4u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = t1;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (0))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t1));
        t4 = (*out_edx);
        if (t3 != 0u)
        {
            eax = t3;
            edx = t4;
            goto L_10263744;
        }
        eax = t3;
        edi = edi - 1u;
        t5 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) + 1u;
        xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t5));
        if ((int32_t)edi > 0) goto L_10263729;
        edx = t5;
    }
L_10263744: ;
    *out_edx = edx;
    return eax;
    return eax;
}
