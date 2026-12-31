/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_RemoveEventFlg_10129290.h"
#include "CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0.h"
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"

uint32_t CTkMsgWinData_RemoveEventFlg(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax = in_eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t1 = (uint32_t)(uintptr_t)((CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax));
    t2 = (*out_edx);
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
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        (CTkMsgWinData_CTkMsgWinData_GetPrevString((uint32_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
        t3 = (*out_edx);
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
    return (uint32_t)(eax);
}
