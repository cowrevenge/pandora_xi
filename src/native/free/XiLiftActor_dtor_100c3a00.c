/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_dtor_100c3a00.h"
#include "XiControlActor_dtor_100a8ca0.h"
#include "XiLiftActor_GetModelNum_100c3be0.h"
#include "XiLiftActor_SetLiftMatrix_100c3c80.h"
#include "YmFreeMem_prefixed_10028700.h"

void XiLiftActor_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5c8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10330288u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        { pnx_callee_eax = (*out_eax); t2 = (XiLiftActor_GetModelNum((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
        t3 = (*out_edx);
        if ((int32_t)t2 <= 0)
        {
            eax = t2;
            edx = t3;
        }
        else
        {
            edx = t3;
            ebx = 0u;
            edi = 0u;
L_100c3a22: ;
            t4 = ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5c8u));
            *out_edx = edx;
            XiLiftActor_SetLiftMatrix(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), edi, t4, (*out_eax), (pnx_sp0_src - 0x18u), out_ecx, out_edx);
            t5 = (*out_edx);
            *out_edx = t5;
            { pnx_callee_eax = (*out_eax); t6 = (XiLiftActor_GetModelNum((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
            t7 = (*out_edx);
            if ((int32_t)(edi + 1u) < (int32_t)t6)
            {
                edx = t7;
                ebx = ebx + 0x40u;
                edi = edi + 1u;
                goto L_100c3a22;
            }
            eax = t6;
            edx = t7;
        }
        t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5c8u));
        *out_eax = eax;
        *out_edx = edx;
        t9 = YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x10u), t8);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_edx = edx;
    XiControlActor_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x0u));
    return;
}
