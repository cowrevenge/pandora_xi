/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c4645 */
#define XI_TYPED
#include "png_crc_error_102c4645.h"
#include "png_get_uint_32_102c453c.h"
#include "png_read_data_102c3c7d.h"

uintptr_t png_crc_error(uintptr_t self, struct o_102c4645_1 *arg1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_102bd511_v836 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_102bd511_v836 arg_at_4;
    arg_at_4.f_0 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    if ((arg1->f_11c_1 & 0x20u) == 0u)
    {
        goto L_102c4669;
    }
    if (((uint32_t)arg1->f_6c_4 & 0x300u) != 0x300u)
    {
        ecx = (uint32_t)arg1->f_6c_4 & 0x300u;
        edi = 1u;
        goto L_102c4671;
    }
    ecx = (uint32_t)arg1->f_6c_4 & 0x300u;
L_102c466f:;
    edi = 0u;
L_102c4671:;
    l_10.f_0 = 4u;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    l_18.f_0 = (uintptr_t)arg1;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-28) png_read_data(0u, (struct o_102c3c7d_1 *)arg1, (uintptr_t)(&arg_at_4), 4u, reg_ebx, (*out_edi), in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (edi == 0u)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        ecx = t1;
        edx = t2;
        l_10.f_0 = (uintptr_t)(&arg_at_4);
        *out_eax = (uintptr_t)(&arg_at_4);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (png_get_uint_32((struct o_102c453c_0 *)(&arg_at_4), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        }
        t4 = (*out_edx);
        t5 = t3 != arg1->f_110;
        eax = t5;
        edx = t4;
    }
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
L_102c4669:;
    if ((arg1->f_6d_1 & 8u) == 0u)
    {
        ecx = self;
        edi = 1u;
        goto L_102c4671;
    }
    ecx = self;
    goto L_102c466f;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_crc_error(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) png_crc_error((uintptr_t)(uintptr_t)(a0), (struct o_102c4645_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
