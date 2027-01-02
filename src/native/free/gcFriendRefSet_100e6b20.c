/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6b20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcFriendRefSet_100e6b20.h"
#include "gcFriendAllListGet_100e7b20.h"

uint32_t gcFriendRefSet(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = g_104df770;
    ((struct o_100e19a0_v0 *)t1)->f_132 = (uint16_t)0u;
    eax = t1;
    edx = in_edx;
    esi = 0u;
    edi = 0u;
L_100e6b35:;
    t2 = (uintptr_t)(((unsigned char *)g_104df770 + XI_BY(0xa90, 0xc7c) + ((int32_t)edi) * XI_BY(1, 5)));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-24) gcFriendAllListGet(0u, ((void *)(*out_ecx)), esi, t2, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    if (((int32_t)t3) < 0)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        edx = t4;
        ebx = t2;
        if (!(((struct o_100e6b20_v9 *)ebx)->f_98 & 1u))
        {
            eax = ((struct o_100e6b20_v9 *)ebx)->f_98 & 1u;
        }
        else
        {
            *(uint8_t *)((unsigned char *)g_104df770 + XI_BY(0xb88, 0xe24) + ((int32_t)edi)) = (uint8_t)(((int32_t)esi) >= 200);
            ((struct o_100e19a0_v0 *)g_104df770)->a_832[(int32_t)((uint32_t)((int16_t)((struct o_100e19a0_v0 *)g_104df770)->f_132))] = (uint16_t)((uint16_t)esi);
            t5 = g_104df770;
            ((struct o_100e19a0_v0 *)t5)->f_132 = (uint16_t)((uint16_t)(((struct o_100e19a0_v0 *)t5)->f_132 + 1u));
            eax = t5;
            edx = ((uint32_t)edx & 0xffffff00u) | (((int32_t)esi) >= 200);
        }
    }
    if (((int32_t)(edi + 0x100u)) < 76800)
    {
        esi = (uint32_t)esi + 1u;
        edi = edi + 0x100u;
        goto L_100e6b35;
    }
    if (((int16_t)((struct o_100e19a0_v0 *)g_104df770)->f_132) >= 300)
    {
        ecx = g_104df770;
    }
    else
    {
        eax = (uint32_t)((int16_t)((struct o_100e19a0_v0 *)g_104df770)->f_132);
        ecx = g_104df770;
        eax = (((uint32_t)eax) * 2u) + 0x832u;
    L_100e6bc1:;
        *(uint16_t *)(eax + ecx) = (uint16_t)0xffffu;
        if (((int32_t)((uint32_t)eax + 2u)) < 2698)
        {
            eax = (uint32_t)eax + 2u;
            ecx = g_104df770;
            goto L_100e6bc1;
        }
        ecx = g_104df770;
    }
    ((struct o_100e6b20_v39 *)ecx)->f_830 = (uint16_t)((struct o_100e6b20_v39 *)ecx)->f_132;
    return ((uint32_t)g_104df770 & 0xffff0000u) | ((struct o_100e19a0_v0 *)g_104df770)->f_132;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendRefSet(a0, a1, a2, a3, a4) (XI_SP(a1) gcFriendRefSet((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
