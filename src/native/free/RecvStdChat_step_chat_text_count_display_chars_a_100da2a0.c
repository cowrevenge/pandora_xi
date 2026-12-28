/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100da2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvStdChat_step_chat_text_count_display_chars_a_100da2a0.h"
#include "chat_text_count_display_chars_1018fc40.h"
#include "ntSysChatPrint_100d9b20.h"

uint32_t RecvStdChat_step_chat_text_count_display_chars_a(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_edx, uint32_t in_of, uint32_t pnx_sp0_src, uint32_t arg_0x1c, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned cf;
    uint32_t eax = 0u;
    uint32_t ecx;
    unsigned of;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    chat_text_count_display_chars((uint32_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x8u), arg10, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = in_cf;
    t4 = in_of;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = chat_text_count_display_chars(t1, (*out_edx), (pnx_esp - 0x8u), arg11, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = arg_0x1c;
    eax = (t5 & 0xffffff00u) | t7;
    ecx = (t6 & 0xffffff00u) | 0xau;
    cf = in_cf;
    of = in_of;
    { /* imul cl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)ecx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
    arg_0x1c = (uint32_t)((uint8_t)((uint8_t)((uint8_t)arg8 + (uint8_t)eax) + 0x24u));
    if ((uint8_t)((uint8_t)((uint8_t)arg8 + (uint8_t)eax) + 0x24u) < 0x2fu)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)((uint8_t)arg8 + (uint8_t)eax) + 0x24u);
        goto L_100da2d5;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)((uint8_t)arg8 + (uint8_t)eax) + 0x24u);
    if ((uint8_t)eax < 0x4du) goto L_100da2da;
L_100da2d5: ;
    arg_0x1c = (uint32_t)(0x2fu);
L_100da2da: ;
    if ((uint8_t)arg12 == 0u) goto L_100da32e;
    t8 = (uint8_t)arg_0x1c;
    pnx_esp = pnx_sp0_src - 0xcu;
    return (uint32_t)(ntSysChatPrint(arg1, arg2, arg3, arg4, arg5, 0x10360214u, arg9, 0u, cf, 0u, 0u, 0u, 0u, 0u, of, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
L_100da32e: ;
    t9 = (uint8_t)arg_0x1c;
    pnx_esp = pnx_sp0_src - 0x24u;
    return (uint32_t)(ntSysChatPrint(arg1, arg2, arg3, arg4, arg5, 0x10360200u, arg9, 0u, cf, 0u, 0u, 0u, 0u, 0u, of, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
}
