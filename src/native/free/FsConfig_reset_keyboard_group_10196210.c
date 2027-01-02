/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196210 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsConfig_reset_keyboard_group_10196210.h"
#include "SetChatFilterValue_10193bc0.h"
#include "config_get_value_10193850.h"

void FsConfig_reset_keyboard_group(struct o_101954d0_0 *param_1, uintptr_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_ebx = (uint32_t)(*out_ebx);
    uint32_t in_ebx = in0_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    eax = in_eax;
    ecx = (uintptr_t)param_1;
    edx = in_edx;
    edi = 0x1fccu;
L_1019621a:;
    t1 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(param_1->a_0[1].f_0) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi))));
    if (t1 != 0x43u)
    {
        esi = (uintptr_t)(((unsigned char *)(param_1->a_0[1].f_0) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        eax = ((struct o_10196090_v12 *)esi)->f_20;
    }
    else
    {
        esi = (uintptr_t)(((unsigned char *)(param_1->a_0[1].f_0) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t2 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    t4 = ((struct o_10196090_v22 *)esi)->f_24;
    ((struct o_10196090_v22 *)esi)->f_8 = eax;
    if (t4 == 0u)
    {
        ecx = t4;
    }
    else
    {
        ecx = t4;
        t5 = ((struct o_10196090_v22 *)esi)->f_4;
        reg_eax = t5;
        t6 = (XI_AT(-24) SetChatFilterValue(0u, (void *)ecx, t5, eax, (*out_ebx), reg_edi, eax, reg_esi, reg_esi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    if (((int32_t)((uint32_t)edi + 0x2cu)) <= 8272)
    {
        edi = (uint32_t)edi + 0x2cu;
        goto L_1019621a;
    }
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_reset_keyboard_group(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) FsConfig_reset_keyboard_group((struct o_101954d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
