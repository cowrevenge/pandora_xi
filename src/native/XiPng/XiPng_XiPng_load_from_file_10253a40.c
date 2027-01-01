/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253a40 */
#define XI_TYPED
#include "XiPng_XiPng_load_from_file_10253a40.h"
#include "XiPng_wraps_free_10253820.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"

/* not converted yet: png_decode_image */
#ifdef XI_JUDGE32
#include "png_decode_image_10253ae0.h"
#ifdef XI_STACK
#define png_decode_image(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25) ((uintptr_t)(uint32_t)(png_decode_image)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#else
#define png_decode_image(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25) ((uintptr_t)(uint32_t)(png_decode_image)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#endif
#else
extern uintptr_t png_decode_image(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_decode_image(sp, ...) (png_decode_image)(__VA_ARGS__)
#endif
/* not converted yet: XiPng_read_header */
#ifdef XI_JUDGE32
#include "XiPng_read_header_10253e90.h"
#ifdef XI_STACK
#define XiPng_read_header(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(XiPng_read_header)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define XiPng_read_header(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(XiPng_read_header)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t XiPng_read_header(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiPng_read_header(sp, ...) (XiPng_read_header)(__VA_ARGS__)
#endif
/* not converted yet: png_decode_image_b */
#ifdef XI_JUDGE32
#include "png_decode_image_b_102540c0.h"
#ifdef XI_STACK
#define png_decode_image_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uintptr_t)(uint32_t)(png_decode_image_b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#else
#define png_decode_image_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uintptr_t)(uint32_t)(png_decode_image_b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#endif
#else
extern uintptr_t png_decode_image_b(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_decode_image_b(sp, ...) (png_decode_image_b)(__VA_ARGS__)
#endif
uint32_t XiPng_XiPng_load_from_file(struct o_10253a40_0 *self, uintptr_t arg1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10253a40_v88 *)(uintptr_t)(xi_my + (-44)))
#else
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10253a40_v88 l_2c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_30.f_0 = in_esi;
    self->f_204 = 0u;
    if (arg1 != 0)
    {
        goto L_10253aad;
    }
    l_34.f_0 = in_edi;
    l_38.f_0 = (uintptr_t)(&g_1034f2d0);
    l_3c.f_0 = (uintptr_t)(&self->p_4);
    *out_eax = arg1;
    *out_ecx = (uintptr_t)(&self->p_4);
    *out_edx = in_edx;
    {
        l_34.f_0 = in_edi;
        l_30.f_0 = in_esi;
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-64) fn_1031201e((uintptr_t)(&self->p_4), (uintptr_t)(&g_1034f2d0), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = t1;
    }
    else
    {
        ecx = t2;
        edx = t3;
        edi = t1;
        l_38.f_0 = (uintptr_t)(&l_2c);
        l_3c.f_0 = edi;
        *out_esi = (uintptr_t)(&self->f_204);
        *out_edi = edi;
        *out_eax = (uintptr_t)(&l_2c);
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = ((uint32_t)png_decode_image(-64, 0x0u, (uintptr_t)((void *)(*out_ecx)), edi, (uintptr_t)(&l_2c), in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (uint32_t)(*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t5 = (*out_edx);
        l_40.f_0 = (uintptr_t)(&self->f_204);
        l_44.f_0 = (uintptr_t)(&l_2c);
        *out_ecx = (uintptr_t)(&l_2c);
        {
            l_3c.f_0 = l_3c.f_0;
            t6 = ((uint32_t)XiPng_read_header(-72, 0x0u, (uintptr_t)(&self->f_204), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)(&l_2c), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (uint32_t)(*out_ecx);
        l_48.f_0 = (uintptr_t)(&l_2c);
        {
            l_44.f_0 = (uintptr_t)(&l_2c);
            l_40.f_0 = (uintptr_t)(&self->f_204);
            t8 = ((XI_AT(-76) XiPng_wraps_free((void *)t7, (uintptr_t)(&l_2c), (*out_esi), (uintptr_t)(&l_2c), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t9 = (*out_ecx);
        t10 = (uint32_t)(*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    l_38.f_0 = edi;
    *out_edi = edi;
    {
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        (XI_AT(-60) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)edi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    return self->f_204 != 0u;
L_10253aad:;
    l_34.f_0 = (uintptr_t)(&l_2c);
    l_38.f_0 = arg1;
    *out_esi = (uintptr_t)(&self->f_204);
    *out_edi = in_edi;
    *out_eax = arg1;
    *out_ecx = (uintptr_t)(&l_2c);
    {
        pnx_callee_eax = (*out_eax);
        t11 = ((uint32_t)png_decode_image_b(-60, 0x0u, (uintptr_t)((struct o_10253a40_v88 *)(*out_ecx)), in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (uint32_t)(*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebx, (*out_edi), (*out_esi), arg1, (uintptr_t)(&l_2c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_ecx);
    l_3c.f_0 = (uintptr_t)(&self->f_204);
    l_40.f_0 = (uintptr_t)(&l_2c);
    *out_ecx = t12;
    *out_edx = (uintptr_t)(&l_2c);
    {
        l_38.f_0 = arg1;
        ((uint32_t)XiPng_read_header(-68, 0x0u, (uintptr_t)(&self->f_204), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)(&l_2c), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (uint32_t)(*out_ecx);
    t14 = (uint32_t)(*out_edx);
    l_44.f_0 = (uintptr_t)(&l_2c);
    {
        l_40.f_0 = (uintptr_t)(&l_2c);
        l_3c.f_0 = (uintptr_t)(&self->f_204);
        ((XI_AT(-72) XiPng_wraps_free((void *)t13, t14, (*out_esi), (uintptr_t)(&l_2c), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return self->f_204 != 0u;
}

#undef png_decode_image
#undef XiPng_read_header
#undef png_decode_image_b
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiPng_XiPng_load_from_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a13) XiPng_XiPng_load_from_file((struct o_10253a40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
