/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196260 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsConfig_FsConfig_apply_chat_filter_values_10196260.h"
#include "SetChatFilterValue_10193bc0.h"
#include "config_get_value_10193850.h"

void FsConfig_FsConfig_apply_chat_filter_values(struct o_10196260_0 *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    edi = 0u;
L_10196267:;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_10196279;
    }
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->a_0[1].f_0) + XI_BY(0xc, 0x10) + ((int32_t)((uint32_t)edi))))) == 6u)
    {
        eax = self->a_0[1].f_0;
        goto L_101962b0;
    }
    eax = self->a_0[1].f_0;
L_10196279:;
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->a_0[1].f_0) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi))))) != 0x43u)
    {
        esi = (uintptr_t)(((unsigned char *)(self->a_0[1].f_0) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        t3 = ((struct o_10196260_v9 *)esi)->f_20;
        ((struct o_10196260_v9 *)esi)->f_8 = t3;
    }
    else
    {
        esi = (uintptr_t)(((unsigned char *)(self->a_0[1].f_0) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t1 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t2 = (*out_edx);
        ((struct o_10196260_v19 *)esi)->f_8 = t1;
        eax = t1;
        edx = t2;
    }
    if (((struct o_10196260_v23 *)esi)->f_24 == 0u)
    {
        ecx = ((struct o_10196260_v23 *)esi)->f_24;
    }
    else
    {
        ecx = ((struct o_10196260_v23 *)esi)->f_24;
        t4 = ((struct o_10196260_v23 *)esi)->f_8;
        t5 = ((struct o_10196260_v23 *)esi)->f_4;
        *out_eax = t5;
        t6 = (XI_AT(-24) SetChatFilterValue(0u, (void *)ecx, t5, t4, reg_ebx, reg_edi, t4, reg_esi, reg_esi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
L_101962b0:;
    if (((int32_t)((uint32_t)edi + 0x2cu)) < 9108)
    {
        edi = (uint32_t)edi + 0x2cu;
        goto L_10196267;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_FsConfig_apply_chat_filter_values(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) FsConfig_FsConfig_apply_chat_filter_values((struct o_10196260_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
