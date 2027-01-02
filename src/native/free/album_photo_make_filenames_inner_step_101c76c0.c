/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c76c0 */
#define XI_TYPED
#include "album_photo_make_filenames_inner_step_101c76c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t album_photo_make_filenames_inner_step(uint32_t pnx_entry, struct o_101c76c0_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10001520_v178 *machine_ebp, uint32_t machine_ebx, struct o_10001520_v178 *machine_edi, struct o_101c76c0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    uint32_t l_14;
    uint32_t l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct x_menu_conf1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d12;
    double d5;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
    double loc_8_f;
    double loc_c_f;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_10001520_v178 *t16;
    uintptr_t t17;
    struct o_10001520_v178 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101c7708;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101c7710;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101c771a;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101c772d;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101c7756;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101c775e;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101c7780;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101c7784;
        default:
            break;
    }
    t1 = (arg1 * arg2) * 4u;
    *out_eax = t1;
    {
        l_28.f_0 = in_edi;
        l_24.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t2 = ((struct o_10001520_v178 *)(XI_AT(-48) Allocator_Generic(XI_ROOM(t1), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    d5 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)self->f_4)) / ((double)((int32_t)arg1))));
    d6 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)self->f_8)) / ((double)((int32_t)arg2))));
    if (((int32_t)arg2) <= 0)
    {
        ecx = t3;
        edx = t4;
        ebp = (uintptr_t)t2;
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = (uintptr_t)t2;
        ecx = t3;
        edx = t4;
        ebp = (uintptr_t)t2;
        loc_4 = (uintptr_t)t2;
        loc_c_f = d5;
        loc_8_f = d6;
        x0 = (double)g_103295d8;
    E_101c7708:;
        loc_18 = ebp;
        loc_14 = arg2;
    L_101c7710:;
    E_101c7710:;
        if (((int32_t)arg1) <= 0)
        {
            x1 = (double)g_103295d8;
        }
        else
        {
            x1 = (double)g_103295d8;
        E_101c771a:;
            *out_ecx = ecx;
            *out_edx = edx;
            d7 = xi_fr(pnx_fcw, x0 + ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d7);
            t8 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t9 = (*out_ecx);
            t10 = (uint32_t)(*out_edx);
            eax = t8;
            ecx = t9;
            edx = t10;
            ebx = arg1;
            edi = (uintptr_t)((struct o_10001520_v178 *)ebp);
            loc_10 = t8;
        L_101c772d:;
        E_101c772d:;
            t11 = self->f_4;
            d12 = xi_fr(pnx_fcw, ((double)g_10329a08) + x1);
            xi_fpush(pnx_st, pnx_top, d12);
            t13 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t14 = *(uint32_t *)&self->f_c[(int32_t)((t13 * 4u) + ((t11 * loc_10) * 4u))];
            t15 = (uintptr_t)self->f_c;
            *((uint32_t *)edi) = t14;
            if (ebx != 1u)
            {
                eax = t13;
                ecx = t15;
                edx = t14;
                ebx = ebx - 1u;
                edi = (uintptr_t)(((uint32_t *)edi) + (1));
                x1 = xi_fr(pnx_fcw, x1 + loc_c_f);
                goto L_101c772d;
            }
            ecx = t15;
            edx = t14;
            x1 = xi_fr(pnx_fcw, x1 + loc_c_f);
        E_101c7756:;
        }
    E_101c775e:;
        t16 = (struct o_10001520_v178 *)XI_NARROW((arg1 * 4u) + (uint32_t)loc_18);
        if (loc_14 != 1u)
        {
            eax = loc_14 - 1u;
            ebp = (uintptr_t)t16;
            loc_18 = (uintptr_t)t16;
            loc_14 = loc_14 - 1u;
            x0 = xi_fr(pnx_fcw, x0 + loc_8_f);
            goto L_101c7710;
        }
        x0 = xi_fr(pnx_fcw, x0 + loc_8_f);
    E_101c7780:;
        ebp = (uintptr_t)((struct x_menu_conf1 *)loc_4);
    }
E_101c7784:;
    t17 = (uintptr_t)self->f_c;
    (XI_AT(-48) operator_delete(t17, &pnx_callee_eax, out_ecx));
    self->f_8 = arg2;
    self->f_4 = arg1;
    self->f_c = (uint8_t *)((struct x_menu_conf1 *)ebp);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define album_photo_make_filenames_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a13) album_photo_make_filenames_inner_step(((a0) == 0x101c7708u ? 1u : (a0) == 0x101c7710u ? 2u : (a0) == 0x101c771au ? 3u : (a0) == 0x101c772du ? 4u : (a0) == 0x101c7756u ? 5u : (a0) == 0x101c775eu ? 6u : (a0) == 0x101c7780u ? 7u : (a0) == 0x101c7784u ? 8u : 0u), (struct o_101c76c0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_10001520_v178 *)(uintptr_t)(a9), (a10), (struct o_10001520_v178 *)(uintptr_t)(a11), (struct o_101c76c0_1 *)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
