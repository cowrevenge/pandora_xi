/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b61e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSETBITWORK_100b61e0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSETBITWORK(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t4 = machine_edx;
    eax = t3;
    ecx = 0u;
    edx = t4;
    ebx = 0u;
    ebp = t1;
L_100b61fc: ;
    if ((int32_t)ebp > (int32_t)ecx)
    {
        ebx = ebx >> 1u;
    }
    else
    {
        ebx = ebx >> 1u;
        if ((int32_t)eax >= (int32_t)ecx)
        {
            ebx = ebx | 0x80000000u;
        }
    }
    if ((int32_t)(ecx + 1u) < 32)
    {
        ecx = ecx + 1u;
        goto L_100b61fc;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = (uint32_t)(uintptr_t)((XiEvent_getwork(5u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t6 = machine_edx;
    *out_eax = ~ebx;
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((XiEvent_getwork(7u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t8 = machine_edx;
    t9 = (t7 << (ebp & 0x1fu) & ebx) | (t5 & ~ebx);
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100af310u)(5u, t9);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 9u)));
    return;
}
