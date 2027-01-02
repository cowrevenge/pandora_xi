/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150da0 */
#define XI_TYPED
#include "CIwHnCancelSubA_OnDrawPrimitive_10150da0.h"
#include "POL_ActiveHandleNameIdStrGet_100f1ac0.h"
#include "POL_ActiveHandleNameStrGet_100f1a60.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "draw_string_101c9780.h"

uintptr_t CIwHnCancelSubA_OnDrawPrimitive(struct o_10150da0_0 *self, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_1c (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10111f10_t3 l_2c;
    struct o_10002f00_r l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_30.f_0 = in_edi;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x60u)
    {
        eax = g_10456a28;
        edx = in_edx;
        esi = in_esi;
    }
    else
    {
        l_34.f_0 = in_esi;
        l_38.f_0 = (uintptr_t)(&l_2c);
        *out_ecx = (uintptr_t)(&l_2c);
        t1 = self->f_14;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (XI_AT(-60) POL_ActiveHandleNameStrGet(0u, (void *)((struct o_10111f10_t3 *)(*out_ecx)), (struct o_100224d0_v1188 *)(&l_2c), reg_edi, (*out_edx), (*out_esi), reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t3 = (*out_ecx);
        if (((int32_t)t2) < 0)
        {
            ecx = t3;
        }
        else
        {
            eax = t2;
            ecx = t3;
            esi = ((uint32_t)((int16_t)t1)) + 4u;
            l_38.f_0 = 0x80808080u;
            l_3c.f_0 = (uintptr_t)(&l_2c);
            t4 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(self->f_16 + 5u));
            l_40.f_0 = t4;
            l_44.f_0 = esi;
            t5 = (((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(self->f_18 - ((uint16_t)esi)))) - 2u;
            l_48.f_0 = t5;
            *out_ecx = t5;
            (XI_AT(-76) YkWndFriendMenuMess_fn_101c9d50(0u, (void *)(*out_ecx), (uintptr_t)(&l_2c), esi, 0u, in_cf, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), t5, esi, t4, (uintptr_t)(&l_2c), 0x80808080u, out_ecx, out_edx));
            t6 = ((void *)(*out_ecx));
            ecx = (uintptr_t)t6;
        }
        l_38.f_0 = (uintptr_t)(&l_1c);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = (uintptr_t)(&l_1c);
        {
            pnx_callee_eax = (*out_eax);
            t7 = (XI_AT(-60) POL_ActiveHandleNameIdStrGet(0u, ((void *)(*out_ecx)), (uintptr_t)(&l_1c), in_cf, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (((int32_t)t7) < 0)
        {
            eax = t7;
            edx = t9;
            esi = l_34.f_0;
        }
        else
        {
            ecx = t8;
            edx = t9;
            esi = l_34.f_0;
            l_34.f_0 = 0x80808080u;
            l_38.f_0 = (uintptr_t)(&l_1c);
            t10 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x11u));
            l_3c.f_0 = t10;
            t11 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x14u));
            l_40.f_0 = t11;
            *out_eax = (uintptr_t)(&l_1c);
            *out_edx = t11;
            {
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                ((struct o_100013c0_t3 *)&l_2c.f_4)->f_0 = ((struct o_100013c0_t3 *)&l_2c.f_4)->f_0;
                ((struct o_100013c0_t3 *)&l_2c.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_2c.p_8)->f_0;
                ((struct o_100013c0_t3 *)&l_2c.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_2c.p_c)->f_0;
                pnx_callee_eax = (*out_eax);
                t12 = ((XI_AT(-68) draw_string(t11, t10, (uintptr_t)(&l_1c), 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
    }
    *out_esi = (uint32_t)esi;
    *out_edx = edx;
    return eax;
}

#undef l_1c
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnCancelSubA_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a12) CIwHnCancelSubA_OnDrawPrimitive((struct o_10150da0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
