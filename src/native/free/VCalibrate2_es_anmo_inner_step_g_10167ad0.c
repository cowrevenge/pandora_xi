/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10167ad0 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_inner_step_g_10167ad0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void VCalibrate2_es_anmo_inner_step_g(uint32_t pnx_entry, struct o_10167ad0_1 *self, struct o_10167ad0_2 *arg1, struct o_10167ad0_3 *in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, struct o_10167ad0_1 *machine_edi, struct x_FsWordEntry *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10001e70_v187 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10001e70_v187 *l_4;
#endif
    double d1;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            *out_edi = l_10.f_0;
            goto E_10167af0;
        case 2:
            eax = (uintptr_t)in_eax;
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_10167afc;
        case 3:
            eax = (uintptr_t)in_eax;
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_10167b07;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10004eb0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_10167b19;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10004eb0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_10167b7b;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10004eb0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_10167b8d;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10004eb0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_10167bac;
        case 8:
            eax = (uintptr_t)in_eax;
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_10167bb0;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10004eb0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_1c.f_0;
            goto E_10167bcd;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10004eb0_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_edi = l_10.f_0;
            goto E_10167bd0;
        default:
            break;
    }
    if (((int32_t)arg1->f_10) > 0)
    {
        eax = arg1->f_c;
    E_10167af0:;
        loc_8 = 0u;
        loc_4 = (uint32_t)eax + 0xd4u;
        eax = (uint32_t)eax + 0xd4u;
    L_10167afc:;
    E_10167afc:;
        if (((struct o_10167ad0_v52 *)eax)->f_4 != 0)
        {
            esi = (uintptr_t)((struct o_10167ad0_v52 *)eax)->f_4;
        E_10167b07:;
            if (((int32_t)(*((uint32_t *)eax))) <= 0)
            {
                goto L_10167bb0;
            }
            ecx = (uintptr_t)arg1;
            edx = *((uint32_t *)eax);
            loc_c = 0u;
        L_10167b19:;
        E_10167b19:;
            *out_ecx = ecx;
            *out_edx = edx;
            d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10167ad0_v59 *)esi)->f_10) + ((double)self->f_40)) * ((double)g_10329ce4));
            xi_fpush(pnx_st, pnx_top, d1);
            t2 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t3 = (*out_ecx);
            t4 = (uint32_t)(*out_edx);
            d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10167ad0_v59 *)esi)->f_14) + ((double)self->f_44)) * ((double)g_10329ce4));
            xi_fpush(pnx_st, pnx_top, d5);
            t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t7 = ((((t2 & 0x1ffu) << 0xeu) ^ (((struct o_10167ad0_v59 *)esi)->f_0 & 0x17ffu)) ^ (t6 << 0x17u)) | 0x800u;
            ((struct o_10167ad0_v59 *)esi)->f_0 = t7;
            if (self->f_60[((int32_t)t2 + (int32_t)(self->f_48 * t6))] == 0)
            {
                ecx = (uintptr_t)(&self->f_60[((int32_t)t2 + (int32_t)(self->f_48 * t6))]);
                goto L_10167b8d;
            }
            eax = (uintptr_t)self->f_60[((int32_t)t2 + (int32_t)(self->f_48 * t6))];
        L_10167b7b:;
        E_10167b7b:;
            if (((struct o_10167ad0_v76 *)eax)->a_4[(int32_t)(((struct o_10167ad0_v76 *)eax)->f_0 & 0x7ffu)].f_0 != 0)
            {
                eax = (uintptr_t)((struct o_10167ad0_v76 *)eax)->a_4[(int32_t)(((struct o_10167ad0_v76 *)eax)->f_0 & 0x7ffu)].f_0;
                goto L_10167b7b;
            }
            ecx = (uintptr_t)(&((struct o_10167ad0_v76 *)eax)->a_4[(int32_t)(((struct o_10167ad0_v76 *)eax)->f_0 & 0x7ffu)]);
        L_10167b8d:;
        E_10167b8d:;
            ((struct o_10004ed0_0 *)ecx)->f_0 = esi;
            if (((int32_t)(loc_c + 1u)) < ((int32_t)(*((uint32_t *)loc_4))))
            {
                eax = (uintptr_t)((uint32_t *)loc_4);
                ecx = loc_c + 1u;
                edx = *((uint32_t *)loc_4);
                esi = (uint32_t)esi + 0x1f0u;
                loc_c = loc_c + 1u;
                goto L_10167b19;
            }
            eax = (uintptr_t)((uint32_t *)loc_4);
        E_10167bac:;
        }
    L_10167bb0:;
    E_10167bb0:;
        if (((int32_t)(loc_8 + 1u)) < ((int32_t)arg1->f_10))
        {
            loc_8 = loc_8 + 1u;
            loc_4 = (uint32_t)eax + 0xf4u;
            eax = (uint32_t)eax + 0xf4u;
            goto L_10167afc;
        }
    E_10167bcd:;
    }
E_10167bd0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_inner_step_g(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a12) VCalibrate2_es_anmo_inner_step_g(((a0) == 0x10167af0u ? 1u : (a0) == 0x10167afcu ? 2u : (a0) == 0x10167b07u ? 3u : (a0) == 0x10167b19u ? 4u : (a0) == 0x10167b7bu ? 5u : (a0) == 0x10167b8du ? 6u : (a0) == 0x10167bacu ? 7u : (a0) == 0x10167bb0u ? 8u : (a0) == 0x10167bcdu ? 9u : (a0) == 0x10167bd0u ? 10u : 0u), (struct o_10167ad0_1 *)(uintptr_t)(a1), (struct o_10167ad0_2 *)(uintptr_t)(a2), (struct o_10167ad0_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (struct o_10167ad0_1 *)(uintptr_t)(a10), (struct x_FsWordEntry *)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
