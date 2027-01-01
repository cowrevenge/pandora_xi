/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a6a0 */
#define XI_TYPED
#include "CopyMediaType_1026a6a0.h"

uint32_t CopyMediaType(struct o_1026a6a0_0 *arg1, uintptr_t arg2, uint32_t in_df, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    struct o_n18695 **ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_10001e70_v187 *t4;
    esi = arg2;
    edi = (uintptr_t)arg1;
    ecx = 0x12u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((struct o_1026a6a0_1 *)arg2)->f_40 == 0u)
    {
        eax = ((struct o_1026a6a0_1 *)arg2)->f_40;
        edx = in_edx;
        goto L_1026a6f1;
    }
    eax = ((struct o_1026a6a0_1 *)arg2)->f_40;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-16, (uintptr_t)g_103294ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)eax));
    t2 = (uint32_t)(*out_edx);
    arg1->f_44 = t1;
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_1026a6db;
    }
    eax = t1;
    arg1->f_40 = eax;
    return 0x8007000eu;
L_1026a6db:;
    t3 = arg1->f_40;
    t4 = ((struct o_1026a6a0_1 *)arg2)->f_44;
    esi = (uintptr_t)t4;
    edi = eax;
    ecx = (uint32_t)t3 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t3 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    eax = t3;
L_1026a6f1:;
    if (arg1->f_3c != 0)
    {
        ebx = arg1->f_3c;
        XI_CALL_AT(-16, (uintptr_t)(*ebx)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)(*ebx), (uintptr_t)0u, 1u, (uintptr_t)ebx);
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CopyMediaType(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CopyMediaType((struct o_1026a6a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
