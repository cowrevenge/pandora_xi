/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8c67 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_BeginSphere_102e8c67.h"
#include "CD3DXRenderToEnvMap_Begin_102e8984.h"

uint32_t CD3DXRenderToEnvMap_BeginSphere(struct o_102e8c67_0 *arg1, struct o_n22843 **arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100165b0_v495 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100165b0_v495 l_24;
#endif
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    ((struct o_100013c0_t3 *)&l_24.p_20)->f_0 = in_ebp;
    l_28.f_0 = in_edi;
    if (arg2 != 0)
    {
        l_2c.f_0 = in_esi;
        if (arg1->f_460 == 0u)
        {
            l_30.f_0 = (uintptr_t)(&l_24);
            l_34.f_0 = 0u;
            l_38.f_0 = (uintptr_t)arg2;
            *out_edx = in_edx;
            XI_CALL_AT(-44, (uintptr_t)(*arg2)->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_24), (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)0u, (uintptr_t)(&l_24));
            t1 = (uint32_t)(*out_edx);
            if (l_24.f_0 != arg1->f_10)
            {
                edx = t1;
                goto L_102e8ce0;
            }
            edx = t1;
            if (((struct o_100013c0_t3 *)&l_24.p_18)->f_0 != arg1->f_c)
            {
                goto L_102e8ce0;
            }
            eax = arg1->f_c;
            if (((struct o_100013c0_t3 *)&l_24.p_1c)->f_0 != eax)
            {
                goto L_102e8ce0;
            }
            t2 = (*((uint32_t *)&l_24.p_8)) & 1u;
            arg1->f_48 = t2;
            t3 = (XI_AT(-48) CD3DXRenderToEnvMap_Begin((struct o_102e8984_0 *)arg1, (uint32_t)edx, out_edx));
            t4 = (uint32_t)(*out_ecx);
            t5 = (*out_edx);
            if (((int32_t)t3) < 0)
            {
                eax = t3;
                edx = t5;
            }
            else
            {
                ecx = t4;
                edx = t5;
                arg1->f_38 = (uintptr_t)arg2;
                l_30.f_0 = (uintptr_t)arg2;
                *out_edx = edx;
                XI_CALL_AT(-44, (uintptr_t)(*arg2)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg2);
                t6 = (*out_edx);
                arg1->f_3c = 0u;
                arg1->f_460 = 2u;
                eax = 0u;
                edx = t6;
            }
        }
        else
        {
            eax = 0x80004005u;
            edx = in_edx;
        }
    L_102e8ce5:;
    }
    else
    {
        eax = 0x8876086cu;
        edx = in_edx;
    }
    *out_edx = edx;
    return eax;
L_102e8ce0:;
    eax = 0x8876086cu;
    goto L_102e8ce5;
    return 0u;
}

#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_BeginSphere(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) CD3DXRenderToEnvMap_BeginSphere((struct o_102e8c67_0 *)(uintptr_t)(a0), (struct o_n22843 **)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
