/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b6250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeGETBITWORK_100b6250.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeGETBITWORK(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t4 = machine_edx;
    eax = t3;
    ecx = 0u;
    edx = t4;
    ebx = t1;
    edi = 0u;
L_100b626b: ;
    if ((int32_t)ebx > (int32_t)ecx)
    {
        edi = edi >> 1u;
    }
    else
    {
        edi = edi >> 1u;
        if ((int32_t)eax >= (int32_t)ecx)
        {
            edi = edi | 0x80000000u;
        }
    }
    if ((int32_t)(ecx + 1u) < 32)
    {
        ecx = ecx + 1u;
        goto L_100b626b;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = (uint32_t)(uintptr_t)((XiEvent_getwork(5u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t6 = machine_edx;
    t7 = (t5 & edi) >> (ebx & 0x1fu);
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100af310u)(7u, t7);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 9u)));
    return;
}
