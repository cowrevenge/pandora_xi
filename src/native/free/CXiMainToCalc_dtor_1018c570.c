/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiMainToCalc_dtor_1018c570.h"
#include "CXiMainToCalc_SetResult_1018c550.h"

uint32_t CXiMainToCalc_dtor(uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 <= 0)
    {
        ebp = 0u;
    }
    else
    {
        eax = in_eax;
        edx = arg1;
        ebx = in_ebx;
        ebp = 0u;
        edi = 0u;
L_1018c580: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662684u)) + (0));
        xi_st8(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662684u)) + (0), (uint8_t)((uint8_t)(uint32_t)((int32_t)(uint32_t)(int8_t)t1 >> 1u)));
        t2 = (XI_GLOBAL(uint32_t, 0x10662688u)) + 1u;
        t3 = (XI_GLOBAL(uint32_t, 0x10662688u));
        XI_GLOBAL(uint32_t, 0x10662688u) = (uint32_t)(t2);
;
        if (t3 + 1u != 8u)
        {
            eax = t2;
            ebx = (t1 & 1u) << (edi & 0x1fu);
            ebp = ebp | (t1 & 1u) << (edi & 0x1fu);
        }
        else
        {
            eax = t2;
            ecx = edi;
            ebx = (t1 & 1u) << (edi & 0x1fu);
            ebp = ebp | (t1 & 1u) << (edi & 0x1fu);
            *out_eax = eax;
            *out_edx = edx;
            (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (-16));
            t4 = CXiMainToCalc_SetResult();
            t5 = in_edx;
            eax = t4;
            edx = t5;
        }
        if ((int32_t)(edi + 1u) < (int32_t)edx)
        {
            edi = edi + 1u;
            goto L_1018c580;
        }
    }
    return ebp;
    return eax;
}
