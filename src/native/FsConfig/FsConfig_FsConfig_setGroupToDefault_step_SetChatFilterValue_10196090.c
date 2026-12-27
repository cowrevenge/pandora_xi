/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196090 */
#define XI_TYPED
#include "FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue_10196090.h"
#include "config_get_value_10193850.h"

/* not converted yet: SetChatFilterValue */
#ifdef XI_JUDGE32
#include "SetChatFilterValue_10193bc0.h"
#define SetChatFilterValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) (SetChatFilterValue)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
extern void SetChatFilterValue(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue(struct o_10196090_0 *param_1, uint32_t in_edi, struct o_10196040_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ebx = (*out_ecx);
    *out_edi = 1188u;
    uintptr_t uVar1;
    uintptr_t iVar2;
    uintptr_t iVar3;
    iVar3 = 0x4a4;
    do
    {
        iVar2 = (uint32_t)((uint32_t)(((int32_t)param_1->f_4) + ((uint32_t)iVar3)));
        if (((int32_t)((struct o_10196090_v3 *)iVar2)->f_4) == 0x43)
        {
            uVar1 = (config_get_value(171u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        }
        else
        {
            uVar1 = ((struct o_10196090_v3 *)iVar2)->f_20;
        }
        ((struct o_10196090_v3 *)iVar2)->f_8 = uVar1;
        if (((int32_t)((struct o_10196090_v3 *)iVar2)->f_24) != 0)
        {
            *out_eax = (SetChatFilterValue(0x0u, 0u, (*out_ecx), ((struct o_10196090_v3 *)iVar2)->f_4, uVar1, in_edi, (*out_edx), (uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
        }
        iVar3 = ((uint32_t)iVar3) + 0x2c;
    }
    while (((uint32_t)iVar3) < 0x86d);
    iVar3 = (uint32_t)((uint32_t)((int32_t)param_1->f_4));
    if (((int32_t)((struct o_10196090_v25 *)iVar3)->f_1aa8) == 0x43)
    {
        uVar1 = (config_get_value(171u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        ((struct o_10196090_v25 *)iVar3)->f_1aac = uVar1;
    }
    else
    {
        ((struct o_10196090_v25 *)iVar3)->f_1aac = ((struct o_10196090_v25 *)iVar3)->f_1ac4;
    }
    if (((int32_t)((struct o_10196090_v25 *)iVar3)->f_1ac8) != 0)
    {
        *out_eax = (SetChatFilterValue(0x0u, 0u, (*out_ecx), ((struct o_10196090_v25 *)iVar3)->f_1aa8, ((struct o_10196090_v25 *)iVar3)->f_1aac, in_edi, (*out_edx), (uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    }
    iVar3 = (uint32_t)((uint32_t)((int32_t)param_1->f_4));
    if (((int32_t)((struct o_10196090_v25 *)iVar3)->f_1e44) == 0x43)
    {
        uVar1 = (config_get_value(171u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        ((struct o_10196090_v25 *)iVar3)->f_1e48 = uVar1;
    }
    else
    {
        ((struct o_10196090_v25 *)iVar3)->f_1e48 = ((struct o_10196090_v25 *)iVar3)->f_1e60;
    }
    if (((int32_t)((struct o_10196090_v25 *)iVar3)->f_1e64) != 0)
    {
        *out_eax = (SetChatFilterValue(0x0u, 0u, (*out_ecx), ((struct o_10196090_v25 *)iVar3)->f_1e44, ((struct o_10196090_v25 *)iVar3)->f_1e48, in_edi, (*out_edx), (uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    }
    iVar3 = (uint32_t)((uint32_t)((int32_t)param_1->f_4));
    if (((int32_t)((struct o_10196090_v25 *)iVar3)->f_1ec8) == 0x43)
    {
        uVar1 = (config_get_value(171u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        ((struct o_10196090_v25 *)iVar3)->f_1ecc = uVar1;
    }
    else
    {
        ((struct o_10196090_v25 *)iVar3)->f_1ecc = ((struct o_10196090_v25 *)iVar3)->f_1ee4;
    }
    if (((int32_t)((struct o_10196090_v25 *)iVar3)->f_1ee8) != 0)
    {
        *out_eax = (SetChatFilterValue(0x0u, 0u, (*out_ecx), ((struct o_10196090_v25 *)iVar3)->f_1ec8, ((struct o_10196090_v25 *)iVar3)->f_1ecc, in_edi, (*out_edx), (uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    }
    iVar3 = (uint32_t)((uint32_t)((int32_t)param_1->f_4));
    if (((int32_t)((struct o_10196090_v25 *)iVar3)->f_22e8) == 0x43)
    {
        uVar1 = (config_get_value(171u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        ((struct o_10196090_v25 *)iVar3)->f_22ec = uVar1;
    }
    else
    {
        ((struct o_10196090_v25 *)iVar3)->f_22ec = ((struct o_10196090_v25 *)iVar3)->f_2304;
    }
    if (((int32_t)((struct o_10196090_v25 *)iVar3)->f_2308) != 0)
    {
        *out_eax = (SetChatFilterValue(0x0u, 0u, (*out_ecx), ((struct o_10196090_v25 *)iVar3)->f_22e8, ((struct o_10196090_v25 *)iVar3)->f_22ec, in_edi, (*out_edx), (uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    }
    iVar3 = (uint32_t)((uint32_t)((int32_t)param_1->f_4));
    if (((int32_t)((struct o_10196090_v25 *)iVar3)->f_2314) == 0x43)
    {
        uVar1 = (config_get_value(171u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        ((struct o_10196090_v25 *)iVar3)->f_2318 = uVar1;
    }
    else
    {
        ((struct o_10196090_v25 *)iVar3)->f_2318 = ((struct o_10196090_v25 *)iVar3)->f_2330;
    }
    if (((int32_t)((struct o_10196090_v25 *)iVar3)->f_2334) != 0)
    {
        *out_eax = (SetChatFilterValue(0x0u, 0u, (*out_ecx), ((struct o_10196090_v25 *)iVar3)->f_2314, ((struct o_10196090_v25 *)iVar3)->f_2318, in_edi, (*out_edx), (uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue(a0, a1, a2, a3, a4, a5, a6, a7, a8) FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue((struct o_10196090_0 *)(uintptr_t)(a0), (a1), (struct o_10196040_3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
