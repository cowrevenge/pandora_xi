/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_RemoveEventFlg_10129290.h"
#include "CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0.h"
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"

void CTkMsgWinData_RemoveEventFlg(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    if ((uint16_t)t1 == 0xffffu)
    {
        eax = t1;
        edx = t2;
        edi = in_edi;
    }
    else
    {
        edx = t2;
        loc_8 = t1;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
L_101292aa: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        (CTkMsgWinData_CTkMsgWinData_GetPrevString((uint32_t)(uintptr_t)(self), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), &pnx_callee_eax), 0u);
        t3 = machine_edx;
        if ((int32_t)arg1 > (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (12)))
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            edx = t3;
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            edx = t3;
            xi_st8(XI_PTR(unsigned char *, eax) + (18), (uint8_t)(0u));
        }
        if (xi_ld16(pnx_sp0 + (-8)) != 0xffffu) goto L_101292aa;
        edi = xi_ld32(pnx_sp0 + (-16));
    }
    *out_edi = edi;
    *out_edx = edx;
    return;
}
