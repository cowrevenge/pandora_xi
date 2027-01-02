/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8910 */
#define XI_TYPED
#include "YkLocalTime_101c8910.h"
#include "YkCommon_MapChar_101c87a0.h"

uint32_t YkLocalTime(uintptr_t arg0, uintptr_t arg1, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uint32_t reg_ecx = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    l_4.f_0 = saved_ebx;
    l_8.f_0 = saved_ebp;
    l_c.f_0 = saved_esi;
    l_10.f_0 = saved_edi;
    t1 = arg0;
    if (t1 >= (uintptr_t)(((unsigned char *)arg0 + ((int32_t)((uint32_t)arg1)))))
    {
        edx = in_edx;
        ebx = t1;
        edi = t1;
        loc_4 = saved_ebx;
        loc_8 = saved_ebp;
        loc_c = saved_esi;
        loc_10 = saved_edi;
        goto L_101c8947;
    }
    eax = arg1;
    edx = in_edx;
    ebx = t1;
    ebp = (uint32_t)(uintptr_t)(((unsigned char *)arg0 + ((int32_t)((uint32_t)arg1))));
    esi = t1;
    edi = t1;
    loc_4 = saved_ebx;
    loc_8 = saved_ebp;
    loc_c = saved_esi;
    loc_10 = saved_edi;
L_101c8927:;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    l_18.f_0 = (uintptr_t)((struct o_10076830_v28 *)esi);
    l_1c.f_0 = (uintptr_t)(&g_1037d2d8);
    t2 = YkCommon_MapChar((struct o_101c87a0_0 *)(&g_1037d2d8), (uint8_t *)(&arg_at_4), eax, (uintptr_t)((struct o_10076830_v28 *)esi));
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    t4 = (uint8_t)arg0;
    *((uint8_t *)edi) = (uint8_t)((uint8_t)t4);
    if ((uintptr_t)(((unsigned char *)((struct o_10076830_v28 *)esi) + ((int32_t)((uint32_t)eax)))) < ebp)
    {
        edx = (edx & 0xffffff00u) | t4;
        esi = (uintptr_t)(((unsigned char *)((struct o_10076830_v28 *)esi) + ((int32_t)((uint32_t)eax))));
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_101c8927;
    }
    edx = (edx & 0xffffff00u) | t4;
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
L_101c8947:;
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    *out_edx = edx;
    return (uint32_t)edi - (uint32_t)ebx;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkLocalTime(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) YkLocalTime((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
