/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026fbd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ModelMinMax_ComputeMinMax_1026fbd0.h"
#include "Mdl_ComputeSlotBounds_1026ffa0.h"
#include "SqBounds_Reset_1028d9c0.h"

uint32_t ModelMinMax_ComputeMinMax(void *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_1026fbd0_8 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_n23311 *)(uintptr_t)(xi_my + (-12)))
#else
    _Alignas(16) unsigned char xi_block[160];
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_18 (*(struct o_1026fbd0_8 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_c (*(struct o_n23311 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d8;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t t1;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t9;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    t1 = arg_0x4;
    l_28.f_0 = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (SqBounds_Reset((struct o_1028d9c0_0 *)t1, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    t4 = g_1099aecc;
    arg_0x4 = 0u;
    if (((int32_t)t4) <= 0)
    {
        eax = t4;
        ebx = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_1026fc6b;
    }
    ecx = t2;
    edx = t3;
    edi = t1;
    l_28.f_0 = in_ebx;
    ebp = 0u;
    esi = 0u;
    loc_1c = in_ebp;
    loc_20 = in_esi;
    loc_24 = in_edi;
    loc_28 = in_ebx;
L_1026fbf5:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    l_30.f_0 = esi;
    *out_eax = (uintptr_t)(&l_18);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-52) Mdl_ComputeSlotBounds(0u, (uintptr_t)(&l_18), (*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), in_fswx, (*out_ebp), (struct o_1026ffa0_8 *)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 != 0u)
    {
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = edi;
        edx = (uint32_t)(((uintptr_t)(&l_18) - edi) / XI_BY(1, 8) * XI_BY(1, 4));
        ebx = 3u;
        esi = (uint32_t)(((uintptr_t)(&l_c) - edi) / XI_BY(1, 8) * XI_BY(1, 4));
    L_1026fc1f:;
        d8 = (double)(*(float *)&((struct o_1026fbd0_v56 *)ecx)->a_0_1[(int32_t)((uint32_t)edx)]);
        if (!(d8 < ((double)((struct o_1026fbd0_v56 *)ecx)->f_0_4)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)((struct o_1026fbd0_v56 *)ecx)->f_0_4, (*pnx_top), 0u, in_fswx));
        }
        else
        {
            t9 = *(uint32_t *)&((struct o_1026fbd0_v56 *)ecx)->a_0_1[(int32_t)((uint32_t)edx)];
            *(uint32_t *)&((struct o_1026fbd0_v56 *)ecx)->f_0_4 = t9;
            eax = t9;
        }
        d10 = (double)(*(float *)&((struct o_1026fbd0_v56 *)ecx)->a_0_1[(int32_t)((uint32_t)esi)]);
        d11 = (double)((struct o_1026fbd0_v56 *)ecx)[3].f_0_4;
        if ((xi_fsw(d10, d11, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d10, d11, (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            t12 = *(uint32_t *)&((struct o_1026fbd0_v56 *)ecx)->a_0_1[(int32_t)((uint32_t)esi)];
            *(uint32_t *)&((struct o_1026fbd0_v56 *)ecx)[3].f_0_4 = t12;
            eax = t12;
        }
        if (((uint32_t)ebx) != 1u)
        {
            ecx = (uintptr_t)((((struct o_1026fbd0_v56 *)ecx) + (1)));
            ebx = ((uint32_t)ebx) - 1u;
            goto L_1026fc1f;
        }
        ecx = (uintptr_t)((((struct o_1026fbd0_v56 *)ecx) + (1)));
        ebp = 1u;
        esi = (uint32_t)arg_0x4;
    }
    t13 = g_1099aecc;
    arg_0x4 = (uint32_t)esi + 1u;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)t13))
    {
        esi = (uint32_t)esi + 1u;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_1026fbf5;
    }
    eax = t13;
    if (ebp == 0u)
    {
        ebx = l_28.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        goto L_1026fc6b;
    }
    ebx = l_28.f_0;
    *out_ebx = ebx;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    return 0u;
L_1026fc6b:;
    *out_ebx = ebx;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_ebp = loc_1c;
    return 0xffffffffu;
}

#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ModelMinMax_ComputeMinMax(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a7) ModelMinMax_ComputeMinMax((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
