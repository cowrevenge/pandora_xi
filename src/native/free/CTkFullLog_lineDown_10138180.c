/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_lineDown_10138180.h"
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"

uint32_t CTkFullLog_lineDown(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((int32_t)xi_ld32(self + (32)) <= 0)
    {
        eax = xi_ld32(self + (32));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t1 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578158u))), eax, &pnx_callee_eax), 0u);
        t2 = machine_edx;
        t3 = xi_ld32(self + (84));
        *out_edx = t2;
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1012a730u)(t3, 0u);
        t5 = machine_edx;
        if ((uint8_t)t4 == 0u)
        {
            eax = t4;
            edx = t5;
            edi = (uint32_t)(int16_t)t1;
            xi_st8(self + (36), (uint8_t)(1u));
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            eax = t4;
            edx = t5;
            edi = (uint32_t)(int16_t)t1;
            xi_st32(self + (32), (uint32_t)(xi_ld32(self + (32)) - 1u));
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t6 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578158u))), eax, &pnx_callee_eax), 0u);
        t7 = (uint32_t)(int16_t)t6 + xi_ld32(self + (32)) - edi;
        xi_st32(self + (32), (uint32_t)(t7));
    }
    else
    {
        eax = xi_ld32(self + (32));
        xi_st32(self + (32), (uint32_t)(eax - 1u));
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
    if ((int32_t)xi_ld32(self + (32)) >= 0)
    {
        eax = xi_ld32(self + (32));
        goto L_101381ed;
    }
    eax = xi_ld32(self + (32));
    xi_st32(self + (32), (uint32_t)(eax + 0x64u));
    return (eax + 0x64u & 0xffffff00u) | (uint8_t)ebx;
L_101381ed: ;
    if ((int32_t)eax >= 100)
    {
        xi_st32(self + (32), (uint32_t)(eax - 0x64u));
        eax = eax - 0x64u;
    }
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
