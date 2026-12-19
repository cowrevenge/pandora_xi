/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010b6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_FDtDataSet_do_GetNode_1010b6d0.h"
#include "FDtDataSet_FDtDataSet_GetNode_1010b690.h"
#include "FDtSubSlot_set_range_wrapper_a_101115e0.h"

void FDtDataSet_FDtDataSet_do_GetNode(struct FDtDataSet *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    edx = in_edx;
    edi = (self->field_0x60);
L_1010b6d9: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) == 0u) goto L_1010b71d;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) == 0u) goto L_1010b71d;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (12));
    *out_eax = t1;
    *out_edx = edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t3 = (FDtDataSet_FDtDataSet_GetNode(XI_PTRP(uint32_t *, self), t1, &pnx_callee_eax), 0u);
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        ebx = t3;
        esi = t2;
        t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t6 = (FDtDataSet_FDtDataSet_GetNode(XI_PTRP(uint32_t *, self), t5, &pnx_callee_eax), 0u);
        t7 = (*out_edx);
        if (t6 == 0u)
        {
            edx = t7;
        }
        else
        {
            eax = t6;
            edx = t7;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            (FDtSubSlot_set_range_wrapper_a(XI_CAST(uint32_t *, ebx), eax, esi, eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t8 = (*out_edx);
            edx = t8;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
        edi = eax;
    }
    goto L_1010b6d9;
L_1010b71d: ;
    return;
}
