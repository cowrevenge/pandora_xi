/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8ceb */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_BeginHemisphere_102e8ceb.h"
#include "CD3DXRenderToEnvMap_Begin_102e8984.h"

uint32_t CD3DXRenderToEnvMap_BeginHemisphere(struct o_102e8ceb_0 *arg1, struct o_n22843 **arg2, struct o_1000b460_v72 **arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100165b0_v495 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100165b0_v495 l_24;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    ((struct o_100013c0_t3 *)&l_24.p_20)->f_0 = in_ebp;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_edi;
    if (arg2 != 0)
    {
        goto L_102e8d0b;
    }
    if (arg3 != 0)
    {
        goto L_102e8d0b;
    }
    eax = 0x8876086cu;
    edx = in_edx;
L_102e8dba:;
    *out_edx = edx;
    return (uint32_t)eax;
L_102e8d0b:;
    l_30.f_0 = in_esi;
    if (arg1->f_460 == 0u)
    {
        if (arg2 == 0)
        {
            edx = in_edx;
            goto L_102e8d57;
        }
        l_34.f_0 = (uintptr_t)(&l_24);
        l_38.f_0 = 0u;
        l_3c.f_0 = (uintptr_t)arg2;
        *out_edx = in_edx;
        XI_CALL_AT(-48, (uintptr_t)(*arg2)->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_24), (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)0u, (uintptr_t)(&l_24));
        t1 = (uint32_t)(*out_edx);
        if (l_24.f_0 == arg1->f_10)
        {
            edx = t1;
            goto L_102e8d41;
        }
        edx = t1;
    L_102e8d3a:;
        eax = 0x8876086cu;
    }
    else
    {
        eax = 0x80004005u;
        edx = in_edx;
    }
L_102e8db9:;
    goto L_102e8dba;
L_102e8d41:;
    if (((struct o_100013c0_t3 *)&l_24.p_18)->f_0 != arg1->f_c)
    {
        goto L_102e8d3a;
    }
    eax = arg1->f_c;
    if (((struct o_100013c0_t3 *)&l_24.p_1c)->f_0 != ((uint32_t)eax))
    {
        goto L_102e8d3a;
    }
    t2 = (*((uint32_t *)&l_24.p_8)) & 1u;
    arg1->f_48 = t2;
L_102e8d57:;
    if (arg3 == 0)
    {
        goto L_102e8d85;
    }
    l_34.f_0 = (uintptr_t)(&l_24);
    l_38.f_0 = 0u;
    l_3c.f_0 = (uintptr_t)arg3;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-48, (uintptr_t)(*arg3)->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_24), (uintptr_t)0u, 3u, (uintptr_t)arg3, (uintptr_t)0u, (uintptr_t)(&l_24));
    t3 = (uint32_t)(*out_edx);
    if (l_24.f_0 != arg1->f_10)
    {
        edx = t3;
        goto L_102e8d3a;
    }
    edx = t3;
    if (((struct o_100013c0_t3 *)&l_24.p_18)->f_0 != arg1->f_c)
    {
        goto L_102e8d3a;
    }
    eax = arg1->f_c;
    if (((struct o_100013c0_t3 *)&l_24.p_1c)->f_0 != ((uint32_t)eax))
    {
        goto L_102e8d3a;
    }
    t4 = (*((uint32_t *)&l_24.p_8)) & 1u;
    arg1->f_4c = t4;
L_102e8d85:;
    t5 = (XI_AT(-52) CD3DXRenderToEnvMap_Begin((struct o_102e8984_0 *)arg1, (uint32_t)edx, out_edx));
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    if (((int32_t)t5) < 0)
    {
        eax = t5;
        edx = t7;
    }
    else
    {
        ecx = t6;
        edx = t7;
        arg1->f_38 = (uintptr_t)arg2;
        arg1->f_3c = (struct o_1000d400_0 **)arg3;
        if (arg2 != 0)
        {
            l_34.f_0 = (uintptr_t)arg2;
            *out_edx = edx;
            XI_CALL_AT(-48, (uintptr_t)(*arg2)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg2);
            t8 = (*out_edx);
            edx = t8;
        }
        if (arg1->f_3c != 0)
        {
            eax = (uintptr_t)arg1->f_3c;
            l_34.f_0 = (uintptr_t)((struct o_1000d400_0 **)eax);
            *out_edx = edx;
            XI_CALL_AT(-48, (uintptr_t)(*((struct o_1000d400_0 **)eax))->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000d400_0 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_1000d400_0 **)eax));
            t9 = (*out_edx);
            edx = t9;
        }
        arg1->f_460 = 3u;
        eax = 0u;
    }
    goto L_102e8db9;
    return 0u;
}

#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_BeginHemisphere(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) CD3DXRenderToEnvMap_BeginHemisphere((struct o_102e8ceb_0 *)(uintptr_t)(a0), (struct o_n22843 **)(uintptr_t)(a1), (struct o_1000b460_v72 **)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
