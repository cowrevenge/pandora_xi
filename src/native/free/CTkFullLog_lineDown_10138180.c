/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_lineDown_10138180.h"
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"
#include "CTkMsgWinData_StoreStrageNextData_1012a730.h"

uint32_t CTkFullLog_lineDown(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t edi;
    uint32_t edx = in_edx;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578158u))), &pnx_callee_eax), pnx_callee_eax);
        t2 = (*out_edx);
        t3 = xi_ld32(self + (84));
        *out_edx = t2;
        t4 = CTkMsgWinData_StoreStrageNextData(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), t3, 0u, in_df, in_ebp, ebx, edi, edx, in_esi, in_ebp, ebx, edi, in_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0xcu;
        t6 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578158u))), &pnx_callee_eax), pnx_callee_eax);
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
