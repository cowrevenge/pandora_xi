/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ddb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_Clear_c_101ddb30.h"
#include "FsHistory_do_GetCharLength_1018fdf0.h"
#include "cmd_chat_prepare_text_1018fb30.h"

uint32_t YkWndBazarMessage_Clear_c(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            FsHistory_do_GetCharLength((unsigned char *)(uintptr_t)(uintptr_t)(arg2 + (uint32_t)(uintptr_t)(self)), arg1, t1, 0x29u, 0u, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            pnx_esp = pnx_sp0_src - 0x4u;
            t4 = cmd_chat_prepare_text(t2, t1, (*out_edx), (pnx_sp0_src - 0x1cu), t1, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            eax = t4;
        }
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
