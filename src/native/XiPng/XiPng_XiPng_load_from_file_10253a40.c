/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253a40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiPng_XiPng_load_from_file_10253a40.h"
#include "XiPng_read_header_10253e90.h"
#include "XiPng_wraps_free_10253820.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "png_decode_image_10253ae0.h"
#include "png_decode_image_b_102540c0.h"

uint32_t XiPng_XiPng_load_from_file(struct o_10253a40_0 *self, uintptr_t arg1, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10253a40_v35 *)(uintptr_t)(xi_my + (-44)))
#else
    _Alignas(16) unsigned char xi_block[1296];
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_2c (*(struct o_10253a40_v35 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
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
    l_3c.f_0 = (uintptr_t)(&self->a_0[1]);
    *out_eax = arg1;
    *out_ecx = (uintptr_t)(&self->a_0[1]);
    *out_edx = in_edx;
    t1 = ((XI_AT(-64) fn_1031201e((uintptr_t)(&self->a_0[1]), (uintptr_t)(&g_1034f2d0), out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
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
        t4 = (XI_AT(-64) png_decode_image(0u, ((void *)(*out_ecx)), edi, (struct o_10253ae0_3 *)(&l_2c), in_cf, in_df, in_ebp, in_ebx, edi, (uint32_t)edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
        t5 = (*out_edx);
        l_40.f_0 = (uintptr_t)(&self->f_204);
        l_44.f_0 = (uintptr_t)(&l_2c);
        *out_ecx = (uintptr_t)(&l_2c);
        t6 = (XI_AT(-72) XiPng_read_header(0u, &self->f_204, l_3c.f_0, 0u, 0u, edi, 0u, 0u, 0u, (struct o_1001a8e0_13 *)edi, 0, (uintptr_t)(&l_2c), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t7 = (*out_ecx);
        l_48.f_0 = (uintptr_t)(&l_2c);
        t8 = ((XI_AT(-76) XiPng_wraps_free((void *)t7, (uintptr_t)(&l_2c), 0u, (uintptr_t)(&l_2c), out_eax, out_ecx, out_edx, 0u)), (uint32_t)(*out_eax));
        t9 = (*out_ecx);
        t10 = (uint32_t)(*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    l_38.f_0 = edi;
    *out_edi = edi;
    *out_eax = (XI_AT(-60) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)edi, edi, edx, out_eax, out_ecx, &pnx_callee_edi, out_edx));
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    return self->f_204 != 0;
L_10253aad:;
    l_34.f_0 = (uintptr_t)(&l_2c);
    l_38.f_0 = arg1;
    *out_esi = (uintptr_t)(&self->f_204);
    *out_edi = in_edi;
    *out_eax = arg1;
    *out_ecx = (uintptr_t)(&l_2c);
    t11 = (XI_AT(-60) png_decode_image_b(0u, (void *)((struct o_10253a40_v35 *)(*out_ecx)), arg1, (uintptr_t)(&l_2c), in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, (struct o_102540c0_13 *)in_ebx, edi, (struct o_10001520_v178 *)in_esi, arg1, (struct o_102540c0_13 *)(&l_2c), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
    t12 = (*out_ecx);
    l_3c.f_0 = (uintptr_t)(&self->f_204);
    l_40.f_0 = (uintptr_t)(&l_2c);
    *out_ecx = t12;
    *out_edx = (uintptr_t)(&l_2c);
    *out_eax = (XI_AT(-68) XiPng_read_header(0u, &self->f_204, arg1, 0u, 0u, edi, 0u, 0u, 0u, (struct o_1001a8e0_13 *)edi, 0, (uintptr_t)(&l_2c), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    l_44.f_0 = (uintptr_t)(&l_2c);
    *out_eax = ((XI_AT(-72) XiPng_wraps_free((void *)t13, (uintptr_t)(&l_2c), 0u, (uintptr_t)(&l_2c), out_eax, out_ecx, out_edx, 0u)), (uint32_t)(*out_eax));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return self->f_204 != 0;
    return eax;
}

#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiPng_XiPng_load_from_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a13) XiPng_XiPng_load_from_file((struct o_10253a40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
