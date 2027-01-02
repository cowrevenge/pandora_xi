/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260a30 */
#define XI_TYPED
#include "CBaseVideoRenderer_GetStdDev_10260a30.h"
#include "free_alldiv_10316840_10316840.h"
#include "isqrt_102609d0.h"
#include "llMulDiv_102662e0.h"

uint32_t CBaseVideoRenderer_GetStdDev(struct o_10260a30_0 *self, uint32_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg1, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    uint32_t l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_100013c0_t3 *edi;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327878;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (((struct o_100013c0_t3 *)arg_0x8) != 0)
    {
        eax = t1;
        edi = ((struct o_100013c0_t3 *)arg_0x8);
        loc_c = t1;
        l_20.f_0 = (uintptr_t)(&self->p_7c);
        arg_0x8 = (uintptr_t)(&self->p_7c);
        *out_edx = in_edx;
        XI_CALL_AT(-28, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_7c));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        l_4.f_0 = 0u;
        if (self->f_18 != 0u)
        {
            eax = self->f_18;
            ecx = t2;
            edx = t3;
            if (((int32_t)arg1) > 1)
            {
                l_20.f_0 = 0u;
                l_24 = 0u;
                l_28.f_0 = (uint32_t)((uint32_t)(((int32_t)arg1) >> 0x1fu));
                l_2c.f_0 = arg1;
                l_30.f_0 = arg6;
                l_34.f_0 = arg5;
                l_38.f_0 = arg6;
                l_3c.f_0 = arg5;
                *out_edx = (uint32_t)(((int32_t)arg1) >> 0x1fu);
                {
                    pnx_callee_eax = reg_eax;
                    t4 = (XI_AT(-64) llMulDiv(0u, (uint32_t)(((int32_t)arg1) >> 0x1fu), arg6, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, arg5, arg5, arg6, arg1, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t5 = (*out_edx);
                t6 = (uint32_t)(((int32_t)((uint32_t)arg1 - 1u)) >> 0x1fu);
                l_20.f_0 = t6;
                l_24 = (uint32_t)((uint32_t)arg1 - 1u);
                t7 = (arg4 - (uint32_t)t5) - (arg3 < (uint32_t)t4);
                l_28.f_0 = t7;
                l_2c.f_0 = (uint32_t)(arg3 - (uint32_t)t4);
                *out_ecx = arg3 - (uint32_t)t4;
                *out_edx = t6;
                t8 = free_alldiv_10316840(arg3 - (uint32_t)t4, t7, (uint32_t)arg1 - 1u, t6, out_edx);
                t9 = (uint32_t)(*out_ecx);
                t10 = (uint32_t)(*out_edx);
                l_20.f_0 = t8;
                *out_ecx = t9;
                *out_edx = t10;
                {
                    pnx_callee_eax = reg_eax;
                    t11 = (isqrt(t8, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t12 = (uint32_t)(*out_ecx);
                t13 = (uint32_t)(*out_edx);
                edi->f_0 = t11;
                eax = t11;
                ecx = t12;
                edx = t13;
            }
            else
            {
                edi->f_0 = 0u;
            }
        }
        else
        {
            eax = self->f_18;
            ecx = t2;
            edx = t3;
            edi->f_0 = 0u;
        }
        l_20.f_0 = (uintptr_t)(&self->p_7c);
        XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_7c));
        eax = 0u;
    }
    else
    {
        loc_c = t1;
        eax = 0x80004003u;
    }
    in_fs_base->f_0 = loc_c;
    return (uint32_t)eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_GetStdDev(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a15) CBaseVideoRenderer_GetStdDev((struct o_10260a30_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10005a40_v6732 *)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
