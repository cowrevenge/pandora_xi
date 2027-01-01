/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c7fa7 */
#define XI_TYPED
#include "png_set_gAMA_fixed_102c7fa7.h"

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
void png_set_gAMA_fixed(uint32_t pnx_entry, void *self, struct o_102bcafa_1 *arg1, struct o_102c7f2d_2 *arg2, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102c7fb3;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102c7fba;
        case 3:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c7fc5;
        case 4:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c7fd4;
        case 5:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c7fda;
        case 6:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c7feb;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c7fee;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102c800c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102c8019;
        default:
            break;
    }
    if (arg1 != 0)
    {
    E_102c7fb3:;
        if (arg2 != 0)
        {
        E_102c7fba:;
            if (((int32_t)arg_0xc) <= 2147483647)
            {
            E_102c7fd4:;
                if (((int32_t)arg_0xc) >= 0)
                {
                E_102c7feb:;
                    eax = in_eax;
                    ecx = (uintptr_t)self;
                    edx = in_edx;
                    edi = arg_0xc;
                }
                else
                {
                E_102c7fda:;
                    *out_eax = in_eax;
                    *out_edx = in_edx;
                    t3 = png_warning(-28, 0x0u, (uintptr_t)arg1, (uintptr_t)(&g_103c96ac), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi);
                    t4 = (*out_edx);
                    eax = t3;
                    ecx = (uintptr_t)(&g_103c96ac);
                    edx = t4;
                    edi = 0u;
                }
            }
            else
            {
            E_102c7fc5:;
                *out_eax = in_eax;
                *out_edx = in_edx;
                t1 = png_warning(-28, 0x0u, (uintptr_t)arg1, (uintptr_t)(&g_103c9690), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi);
                t2 = (*out_edx);
                eax = t1;
                ecx = (uintptr_t)(&g_103c9690);
                edx = t2;
                edi = 0x7fffffffu;
            }
        E_102c7fee:;
            arg_0xc = edi;
            arg2->f_8 = (uint32_t)((uint32_t)arg2->f_8 | 1u);
            t5 = arg_0xc;
            arg2->f_fc = edi;
            d6 = xi_fr(pnx_fcw, ((double)((int32_t)t5)) * g_10340b28);
            arg2->f_28 = (float)((float)d6);
            if (edi == 0)
            {
            E_102c800c:;
                png_warning(-24, 0x0u, (uintptr_t)arg1, (uintptr_t)(&g_103c9680), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi);
            }
        }
    }
E_102c8019:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef png_warning
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_gAMA_fixed(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a11) png_set_gAMA_fixed(((a0) == 0x102c7fb3u ? 1u : (a0) == 0x102c7fbau ? 2u : (a0) == 0x102c7fc5u ? 3u : (a0) == 0x102c7fd4u ? 4u : (a0) == 0x102c7fdau ? 5u : (a0) == 0x102c7febu ? 6u : (a0) == 0x102c7feeu ? 7u : (a0) == 0x102c800cu ? 8u : (a0) == 0x102c8019u ? 9u : 0u), (void *)(uintptr_t)(a1), (struct o_102bcafa_1 *)(uintptr_t)(a2), (struct o_102c7f2d_2 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
