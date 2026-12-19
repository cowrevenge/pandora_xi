/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100da380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvStdChat_step_chat_text_count_display_chars_100da380.h"
#include "chat_text_count_display_chars_1018fc40.h"
#include "ntSysChatPrint_100d9b20.h"

void RecvStdChat_step_chat_text_count_display_chars(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    chat_text_count_display_chars((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), (*out_edx), (*out_edx), arg8, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t3 = chat_text_count_display_chars(t1, t1, (*out_edx), (*out_edx), arg9, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)arg10 == 0u) goto L_100da3de;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    ntSysChatPrint(arg1, arg2, arg3, arg4, arg5, 0x10360200u, arg7, 0u, 0u, 0u, 0u, 0u, 0u, (*out_ecx), 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
L_100da3de: ;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
    ntSysChatPrint(arg1, arg2, arg3, arg4, arg5, 0x1036022cu, arg7, 0u, 0u, 0u, 0u, 0u, 0u, (*out_ecx), 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
}
