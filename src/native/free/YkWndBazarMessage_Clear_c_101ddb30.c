/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ddb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_Clear_c_101ddb30.h"
#include "FsHistory_do_GetCharLength_1018fdf0.h"
#include "cmd_chat_prepare_text_1018fb30.h"

uint32_t YkWndBazarMessage_Clear_c(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (8)) == 0u) goto L_101ddb3c;
    eax = xi_ld32(self + (8));
    return eax & 0xffffff00u;
L_101ddb3c: ;
    if ((int32_t)arg2 < 0)
    {
        eax = arg2;
    }
    else
    {
        if ((int32_t)arg2 >= 3)
        {
            eax = arg2;
        }
        else
        {
    t1 = (uint32_t)(uintptr_t)(arg2 * 0x29u + (uint32_t)(uintptr_t)(self) + 0x110u);
            *out_edx = arg2 * 5u;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            FsHistory_do_GetCharLength((unsigned char *)(uintptr_t)(uintptr_t)(arg2 + (uint32_t)(uintptr_t)(self)), arg1, t1, 0x29u, 0u, 0u, &pnx_callee_eax);
            t2 = in_ecx;
            t3 = in_edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
            t4 = cmd_chat_prepare_text(t2, t1, t2, 0u, 0u, t1, &pnx_callee_ecx, &pnx_callee_edx);
            eax = t4;
        }
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
