/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ebc90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcItemTrophyEntrySet_100ebc90.h"
#include "enQueSet_100ddd20.h"
#include "gcItemFreeSpaceGet_100eb850.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcItemTrophyEntrySet(void *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_ebx, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint8_t *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    uint8_t l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    void *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_14.f_0 = in_ebx;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100ebcce;
    }
    eax = g_104dfd98;
    if (((uint8_t)arg2) != 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)arg2);
        goto L_100ebcbc;
    }
    l_18.f_0 = 1u;
    l_1c.f_0 = (uintptr_t)(&l_10);
    *out_ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)arg2);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = in_edx;
    t1 = gcItemFreeSpaceGet((uintptr_t)self, &l_10, 1u, (uint32_t)(*out_ebx), (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        goto L_100ebcce;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | l_10;
L_100ebcbc:;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0x41u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x41u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_100ebcd5;
    }
    eax = t4;
L_100ebcce:;
    *out_ebx = in_ebx;
    return (uint32_t)eax & 0xffffff00u;
L_100ebcd5:;
    ((struct o_100e3570_v170 *)eax)->f_5 = (uint8_t)((uint8_t)ebx);
    l_18.f_0 = 0u;
    l_1c.f_0 = 8u;
    l_20.f_0 = eax;
    ((struct o_100e3570_v170 *)eax)->f_4 = (uint8_t)((uint8_t)arg1);
    enQueSet((struct o_100ddd20_0 *)eax, 8u, 0u, out_edx);
    t7 = g_104dfd98;
    t8 = l_14.f_0;
    *(uint32_t *)((unsigned char *)t7 + XI_BY(0x1954c, 0x199f8) + ((uint8_t)arg1) * XI_BY(88, 96)) = 2u;
    *out_ebx = t8;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemTrophyEntrySet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) gcItemTrophyEntrySet((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
