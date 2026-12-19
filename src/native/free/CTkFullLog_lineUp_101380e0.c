/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101380e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_lineUp_101380e0.h"
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"
#include "CTkMsgWinData_StoreStragePrevData_1012a650.h"

uint32_t CTkFullLog_lineUp(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    if ((int32_t)xi_ld32(self + (32)) >= (int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))) + (26)) - xi_ld32(self + (88))))
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))) + (26)) - xi_ld32(self + (88));
        if (xi_ld32(self + (84)) == 0u)
        {
            eax = xi_ld32(self + (84));
            goto L_10138113;
        }
        eax = xi_ld32(self + (84));
        if (eax == 8u) goto L_10138113;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = xi_ld32(self + (32));
        xi_st32(self + (32), (uint32_t)(eax + 1u));
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
L_1013814f: ;
    if ((int32_t)xi_ld32(self + (32)) >= 0)
    {
        eax = xi_ld32(self + (32));
        goto L_1013815b;
    }
    eax = xi_ld32(self + (32));
    eax = eax + 0x64u;
L_10138163: ;
    xi_st32(self + (32), (uint32_t)(eax));
L_10138166: ;
    if ((uint8_t)ebx == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)ebx;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)ebx;
        xi_st8(self + (36), (uint8_t)(0u));
    }
    return eax;
L_10138113: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(XI_CAST(uint32_t *, ecx), eax, &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    t3 = xi_ld32(self + (84));
    *out_eax = t3;
    *out_edx = t2;
    t4 = CTkMsgWinData_StoreStragePrevData(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), t3, 0u, in_df, in_ebp, ebx, edi, edx, in_esi, in_ebp, ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        edi = (uint32_t)(int16_t)t1;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = t4;
        edx = t5;
        edi = (uint32_t)(int16_t)t1;
        xi_st32(self + (32), (uint32_t)(xi_ld32(self + (32)) + 1u));
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578158u))), eax, &pnx_callee_eax), 0u);
    t7 = (uint32_t)(int16_t)t6 + xi_ld32(self + (32)) - edi;
    xi_st32(self + (32), (uint32_t)(t7));
    goto L_1013814f;
L_1013815b: ;
    if ((int32_t)eax < 100) goto L_10138166;
    eax = eax - 0x64u;
    goto L_10138163;
    return eax;
}
