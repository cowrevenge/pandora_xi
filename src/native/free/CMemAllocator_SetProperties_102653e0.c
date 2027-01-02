/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102653e0 */
#define XI_TYPED
#include "CMemAllocator_SetProperties_102653e0.h"

uint32_t CMemAllocator_SetProperties(void *self, uintptr_t arg1, struct o_102653e0_2 *arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10008020_16 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10008020_16 l_24;
#endif
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    struct o_1000f790_1 *edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    if (((struct o_1000f790_1 *)arg_0xc) != 0)
    {
        edi = ((struct o_1000f790_1 *)arg_0xc);
        goto L_102653fe;
    }
    return 0x80004003u;
L_102653fe:;
    if (arg1 == 0xcu)
    {
        ebx = 0u;
    }
    else
    {
        ebx = arg1 + 4u;
    }
    l_38.f_0 = ebx;
    arg_0xc = ebx;
    XI_CALL_AT(-52, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    edi->f_0 = 0u;
    l_38.f_0 = (uintptr_t)(&l_24);
    edi->f_4 = 0u;
    edi->f_8 = 0u;
    edi->f_c = 0u;
    *out_eax = (uintptr_t)(&l_24);
    *out_edx = (uintptr_t)edi;
    t1 = XI_CALL_AT(-52, (uintptr_t)g_10329224, 0x12u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_24));
    t2 = (*out_edx);
    if (arg2->f_8 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_102654e8;
    }
    ebp = arg2->f_8;
    if (((ebp - 1u) & (*((uint32_t *)&l_24.p_1c))) != 0u)
    {
        eax = *((uint32_t *)&l_24.p_1c);
        edx = ebp - 1u;
        goto L_102654e8;
    }
    eax = *((uint32_t *)&l_24.p_1c);
    edx = ebp - 1u;
    if (((struct o_102653e0_1 *)arg1)->f_44 != 1u)
    {
        goto L_1026546f;
    }
    l_38.f_0 = ebx;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-52, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t3 = (uint32_t)(*out_edx);
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    *out_edx = t3;
    return 0x8004020fu;
L_1026546f:;
    if (((int32_t)((struct o_102653e0_1 *)arg1)->f_20) >= ((int32_t)((struct o_102653e0_1 *)arg1)->f_30))
    {
        goto L_1026548f;
    }
    eax = ((struct o_102653e0_1 *)arg1)->f_20;
    edx = ((struct o_102653e0_1 *)arg1)->f_30;
    l_38.f_0 = ebx;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-52, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t4 = (uint32_t)(*out_edx);
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    *out_edx = t4;
    return 0x80040210u;
L_1026548f:;
    t5 = arg2->f_c + arg2->f_4;
    t6 = xi_divs(t5, ebp);
    t7 = xi_mods(t5, ebp);
    if (t7 == 0u)
    {
        ebx = t5;
    }
    else
    {
        edx = t7;
        ebx = t5;
        ebx = (ebp + ((uint32_t)ebx)) - ((uint32_t)edx);
    }
    t8 = ((uint32_t)ebx) - arg2->f_c;
    t9 = arg2->f_c;
    ((struct o_102653e0_1 *)arg1)->f_34 = t8;
    edi->f_4 = t8;
    t10 = arg2->f_0;
    ((struct o_102653e0_1 *)arg1)->f_2c = t10;
    edi->f_0 = t10;
    t11 = arg2->f_8;
    ((struct o_102653e0_1 *)arg1)->f_38 = t11;
    edi->f_8 = t11;
    t12 = arg2->f_c;
    ((struct o_102653e0_1 *)arg1)->f_3c = t12;
    edi->f_c = t12;
    t13 = (uint32_t)arg_0xc;
    ((struct o_102653e0_1 *)arg1)->f_40 = 1u;
    l_38.f_0 = t13;
    *out_edx = t9;
    XI_CALL_AT(-52, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 1u, (uintptr_t)t13);
    t14 = (uint32_t)(*out_edx);
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    *out_edx = t14;
    return 0u;
L_102654e8:;
    l_38.f_0 = ebx;
    *out_edx = edx;
    XI_CALL_AT(-52, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t15 = (*out_edx);
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    *out_edx = t15;
    return 0x8004020eu;
}

#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMemAllocator_SetProperties(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) CMemAllocator_SetProperties((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102653e0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
