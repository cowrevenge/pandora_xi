/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f4aa0 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_GetMyHandle_100f4aa0.h"
#include "sqPlayOnlineGetActiveHandleNameNumber_10310070.h"
#include "sqPlayOnlineGetHandleNameInfo_1030ffb5.h"
#include "sqPlayOnlineGetMyPolId_10310417.h"

/* not converted yet: NetCellFont_CopyBounded */
#ifdef XI_JUDGE32
#include "NetCellFont_CopyBounded_100f3010.h"
#define NetCellFont_CopyBounded(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(NetCellFont_CopyBounded)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t NetCellFont_CopyBounded(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t FFMsg_MsgOperation__PMsg_GetMyHandle(uint32_t pnx_entry, uintptr_t self, struct o_100f4aa0_2 *arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_100f3860_6 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct x_YmMcb l_28;
    struct o_100f3860_6 l_20;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_2c.f_0;
            *out_esi = l_2c.f_0;
            goto E_100f4ab1;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_2c.f_0;
            *out_esi = l_2c.f_0;
            goto E_100f4ab8;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_2c.f_0;
            *out_esi = l_2c.f_0;
            goto E_100f4abf;
        case 4:
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_2c.f_0;
            *out_esi = l_2c.f_0;
            goto E_100f4ac9;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f4ae4;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f4af1;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f4b03;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f4b0b;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_2c.f_0;
            *out_esi = l_2c.f_0;
            goto E_100f4b28;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_2c.f_0;
            *out_esi = l_2c.f_0;
            goto E_100f4b32;
        default:
            break;
    }
    l_2c.f_0 = in_esi;
    if (arg2 > 3u)
    {
        goto L_100f4b32;
    }
E_100f4ab1:;
    switch (arg2)
    {
        case 3:
            goto L_100f4ab8;
        case 0:
            goto L_100f4abf;
        case 1:
            goto L_100f4ac9;
        case 2:
            goto L_100f4b28;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f4ab8:;
E_100f4ab8:;
    *out_esi = in_esi;
    return 0u;
L_100f4abf:;
E_100f4abf:;
    *out_esi = in_esi;
    return 0x16u;
L_100f4ac9:;
E_100f4ac9:;
    *out_eax = arg2;
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = sqPlayOnlineGetMyPolId((void *)(*out_ecx), (*out_edx));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    arg1->f_18 = t2;
    arg1->f_1c = t4;
    *out_edx = t4;
    t5 = sqPlayOnlineGetActiveHandleNameNumber((void *)(*out_ecx), (*out_edx));
    t6 = (uint32_t)(*out_edx);
    arg1->f_20 = t5;
    if (((int32_t)t5) >= 0)
    {
        eax = t5;
        edx = t6;
        goto L_100f4af1;
    }
    eax = t5;
    edx = t6;
L_100f4ae4:;
E_100f4ae4:;
    arg1->f_8 = eax;
    *out_esi = l_2c.f_0;
    *out_edx = edx;
    return 7u;
L_100f4af1:;
E_100f4af1:;
    l_30.f_0 = (uintptr_t)(&l_28);
    l_34.f_0 = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_28);
    *out_edx = edx;
    t7 = sqPlayOnlineGetHandleNameInfo((void *)(*out_ecx), (*out_edx));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (((int32_t)t7) < 0)
    {
        eax = t7;
        edx = t9;
        goto L_100f4ae4;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_100f4b03:;
    if (l_20.f_0_1 == 0u)
    {
        goto L_100f4ae4;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | l_20.f_0_1;
E_100f4b0b:;
    l_30.f_0 = 0x10u;
    l_34.f_0 = (uintptr_t)(&l_20);
    l_38.f_0 = (uintptr_t)(&arg1->f_24);
    *out_edx = (uintptr_t)(&l_20);
    NetCellFont_CopyBounded((uintptr_t)(&arg1->f_24), (uintptr_t)(&l_20), 0x10u, 0u);
    t10 = (*out_edx);
    *out_esi = l_2c.f_0;
    *out_edx = t10;
    return 0x17u;
L_100f4b28:;
E_100f4b28:;
    *out_esi = in_esi;
    return 6u;
L_100f4b32:;
E_100f4b32:;
    *out_esi = in_esi;
    return 0x15u;
}

#undef NetCellFont_CopyBounded
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_GetMyHandle(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FFMsg_MsgOperation__PMsg_GetMyHandle(((a0) == 0x100f4ab1u ? 1u : (a0) == 0x100f4ab8u ? 2u : (a0) == 0x100f4abfu ? 3u : (a0) == 0x100f4ac9u ? 4u : (a0) == 0x100f4ae4u ? 5u : (a0) == 0x100f4af1u ? 6u : (a0) == 0x100f4b03u ? 7u : (a0) == 0x100f4b0bu ? 8u : (a0) == 0x100f4b28u ? 9u : (a0) == 0x100f4b32u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100f4aa0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
