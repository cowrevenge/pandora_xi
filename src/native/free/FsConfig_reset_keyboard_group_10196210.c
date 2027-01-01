/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_reset_keyboard_group_10196210.h"
#include "SetChatFilterValue_10193bc0.h"
#include "config_get_value_10193850.h"

void FsConfig_reset_keyboard_group(uint32_t *param_1, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_ebx = (*out_ebx);
    uint32_t in_ebx = in0_ebx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(param_1);
    edx = in_edx;
    edi = 0x1fccu;
L_1019621a: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 4u));
    if (t1 != 0x43u)
    {
        esi = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u));
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
    }
    else
    {
        esi = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u));
        *out_edx = edx;
        { pnx_callee_eax = eax; t2 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(eax));
    if (t4 == 0u)
    {
        ecx = t4;
    }
    else
    {
        ecx = t4;
        t5 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        reg_eax = t5;
        t6 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t5, eax, (*out_ebx), reg_edi, eax, reg_esi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    if ((int32_t)(edi + 0x2cu) <= 8272)
    {
        edi = edi + 0x2cu;
        goto L_1019621a;
    }
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}
