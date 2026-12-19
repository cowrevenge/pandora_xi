/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_dtor_100c3a00.h"
#include "XiControlActor_dtor_100a8ca0.h"
#include "XiLiftActor_GetModelNum_100c3be0.h"
#include "XiLiftActor_SetLiftMatrix_100c3c80.h"
#include "YmFreeMem_prefixed_10028700.h"

void XiLiftActor_dtor(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    t1 = xi_ld32(self + (1480));
    xi_st32(self + (0), (uint32_t)(0x10330288u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)((XiLiftActor_GetModelNum((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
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
            t4 = ebx + xi_ld32(self + (1480));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            (XiLiftActor_SetLiftMatrix((uint32_t *)(uintptr_t)(uintptr_t)(self), edi, t4, eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t5 = (*out_edx);
            *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((XiLiftActor_GetModelNum((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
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
        t8 = xi_ld32(self + (1480));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        t9 = (YmFreeMem_prefixed(XI_CAST(unsigned char *, t8), edx, t8), 0u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    XiControlActor_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
}
