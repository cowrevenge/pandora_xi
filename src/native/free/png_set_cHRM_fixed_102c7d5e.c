/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c7d5e */
#define XI_TYPED
#include "png_set_cHRM_fixed_102c7d5e.h"

/* not converted yet: png_warning */
#ifdef XI_JUDGE32
#include "png_warning_102bca0a.h"
#ifdef XI_STACK
#define png_warning(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(png_warning)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define png_warning(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(png_warning)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t png_warning(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_warning(sp, ...) (png_warning)(__VA_ARGS__)
#endif
void png_set_cHRM_fixed(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, struct o_102bcafa_1 *arg1, struct o_102c7b2e_2 *arg2, uint32_t arg3, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_102c44bf_v20 **)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_102c44bf_v20 *l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = 0u;
    double d1;
    double d2;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_54;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (*out_edx);
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7d72;
        case 2:
            in_edx = (*out_edx);
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7d7d;
        case 3:
            in_edx = (*out_edx);
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7d86;
        case 4:
            in_edx = (*out_edx);
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7d8f;
        case 5:
            in_edx = (*out_edx);
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7d98;
        case 6:
            in_edx = (*out_edx);
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7da1;
        case 7:
            in_edx = (*out_edx);
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7dac;
        case 8:
            in_edx = (*out_edx);
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7db7;
        case 9:
            edx = (*out_edx);
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7dc2;
        case 10:
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7dcd;
        case 11:
            eax = in_eax;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7de9;
        case 12:
            eax = in_eax;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7dfc;
        case 13:
            eax = in_eax;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7e0f;
        case 14:
            eax = in_eax;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7e22;
        case 15:
            eax = in_eax;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7e35;
        case 16:
            eax = in_eax;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7e48;
        case 17:
            eax = in_eax;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7e5b;
        case 18:
            eax = in_eax;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7e6e;
        case 19:
            eax = in_eax;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7f10;
        case 20:
            eax = in_eax;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7f12;
        case 21:
            edx = (*out_edx);
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7f19;
        case 22:
            eax = in_eax;
            edx = (*out_edx);
            loc_54 = (uintptr_t)l_54;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7f1e;
        case 23:
            eax = in_eax;
            edx = (*out_edx);
            loc_54 = (uintptr_t)l_54;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7f26;
        case 24:
            eax = in_eax;
            edx = (*out_edx);
            loc_54 = (uintptr_t)l_54;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102c7f28;
        default:
            break;
    }
    if (arg1 != 0)
    {
    E_102c7d72:;
        if (arg2 != 0)
        {
        E_102c7d7d:;
            if (((int32_t)arg3) < 0)
            {
                edx = in_edx;
                goto L_102c7f19;
            }
        E_102c7d86:;
            if (((int32_t)arg4) < 0)
            {
                edx = in_edx;
                goto L_102c7f19;
            }
        E_102c7d8f:;
            if (((int32_t)arg5) < 0)
            {
                edx = in_edx;
                goto L_102c7f19;
            }
        E_102c7d98:;
            if (((int32_t)arg6) < 0)
            {
                edx = in_edx;
                goto L_102c7f19;
            }
        E_102c7da1:;
            if (((int32_t)arg7) < 0)
            {
                edx = in_edx;
                goto L_102c7f19;
            }
        E_102c7dac:;
            if (((int32_t)arg8) < 0)
            {
                edx = in_edx;
                goto L_102c7f19;
            }
        E_102c7db7:;
            if (((int32_t)arg9) < 0)
            {
                edx = in_edx;
                goto L_102c7f19;
            }
        E_102c7dc2:;
            if (((int32_t)arg10) < 0)
            {
                edx = arg10;
                goto L_102c7f19;
            }
        E_102c7dcd:;
            if (((xi_fsw((double)((int32_t)arg3), g_103433e0, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = (uint16_t)xi_fsw((double)((int32_t)arg3), g_103433e0, (*pnx_top), 1u, in_fswx);
                x0 = g_103433e0;
                goto L_102c7f10;
            }
            eax = (uint16_t)xi_fsw((double)((int32_t)arg3), g_103433e0, (*pnx_top), 1u, in_fswx);
            x0 = g_103433e0;
        E_102c7de9:;
            if (((xi_fsw((double)((int32_t)arg4), x0, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)arg4), x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7f10;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)arg4), x0, (*pnx_top), 1u, in_fswx));
        E_102c7dfc:;
            if (((xi_fsw((double)((int32_t)arg5), x0, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)arg5), x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7f10;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)arg5), x0, (*pnx_top), 1u, in_fswx));
        E_102c7e0f:;
            if (((xi_fsw((double)((int32_t)arg6), x0, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)arg6), x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7f10;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)arg6), x0, (*pnx_top), 1u, in_fswx));
        E_102c7e22:;
            if (((xi_fsw((double)((int32_t)arg7), x0, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)arg7), x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7f10;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)arg7), x0, (*pnx_top), 1u, in_fswx));
        E_102c7e35:;
            if (((xi_fsw((double)((int32_t)arg8), x0, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)arg8), x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7f10;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)arg8), x0, (*pnx_top), 1u, in_fswx));
        E_102c7e48:;
            if (((xi_fsw((double)((int32_t)arg9), x0, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)arg9), x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7f10;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)arg9), x0, (*pnx_top), 1u, in_fswx));
        E_102c7e5b:;
            if (((xi_fsw((double)((int32_t)arg10), x0, (*pnx_top), 0u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((int32_t)arg10), x0, (*pnx_top), 0u, in_fswx));
                goto L_102c7f12;
            }
        E_102c7e6e:;
            d1 = xi_fr(pnx_fcw, ((double)((int32_t)arg3)) * g_10340b28);
            d2 = g_10340b28;
            arg2->f_80 = (float)((float)d1);
            arg2->f_84 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg4)) * d2));
            arg2->f_88 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg5)) * d2));
            arg2->f_8c = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg6)) * d2));
            arg2->f_8 = (uint32_t)(arg2->f_8 | 4u);
            arg2->f_90 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg7)) * d2));
            arg2->f_94 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg8)) * d2));
            arg2->f_100 = arg3;
            arg2->f_98 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg9)) * d2));
            arg2->f_104 = arg4;
            arg2->f_9c = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg10)) * d2));
            arg2->f_108 = arg5;
            arg2->f_10c = arg6;
            arg2->f_110 = arg7;
            arg2->f_114 = arg8;
            arg2->f_118 = arg9;
            arg2->f_11c = arg10;
        }
    }
L_102c7f28:;
E_102c7f28:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102c7f10:;
E_102c7f10:;
L_102c7f12:;
E_102c7f12:;
    edx = arg10;
    loc_54 = (uintptr_t)(&g_103c9640);
L_102c7f1e:;
E_102c7f1e:;
    png_warning(-92, 0x0u, (uintptr_t)arg1, (uintptr_t)((struct o_102c4adb_v257 *)loc_54), reg_eax, (*out_esi), (*out_esi), &reg_ecx, out_edx, &pnx_callee_esi);
E_102c7f26:;
    goto L_102c7f28;
L_102c7f19:;
E_102c7f19:;
    eax = 0u;
    loc_54 = (uintptr_t)(&g_103c960c);
    goto L_102c7f1e;
    return;
}

#undef png_warning
#undef l_4
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_cHRM_fixed(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a17) png_set_cHRM_fixed(((a0) == 0x102c7d72u ? 1u : (a0) == 0x102c7d7du ? 2u : (a0) == 0x102c7d86u ? 3u : (a0) == 0x102c7d8fu ? 4u : (a0) == 0x102c7d98u ? 5u : (a0) == 0x102c7da1u ? 6u : (a0) == 0x102c7dacu ? 7u : (a0) == 0x102c7db7u ? 8u : (a0) == 0x102c7dc2u ? 9u : (a0) == 0x102c7dcdu ? 10u : (a0) == 0x102c7de9u ? 11u : (a0) == 0x102c7dfcu ? 12u : (a0) == 0x102c7e0fu ? 13u : (a0) == 0x102c7e22u ? 14u : (a0) == 0x102c7e35u ? 15u : (a0) == 0x102c7e48u ? 16u : (a0) == 0x102c7e5bu ? 17u : (a0) == 0x102c7e6eu ? 18u : (a0) == 0x102c7f10u ? 19u : (a0) == 0x102c7f12u ? 20u : (a0) == 0x102c7f19u ? 21u : (a0) == 0x102c7f1eu ? 22u : (a0) == 0x102c7f26u ? 23u : (a0) == 0x102c7f28u ? 24u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (struct o_102bcafa_1 *)(uintptr_t)(a8), (struct o_102c7b2e_2 *)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
