/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c4359 */
#define XI_TYPED
#include "png_create_struct_2_102c4359.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10316dd0_10316dd0.h"

uintptr_t png_create_struct_2(uint32_t pnx_entry, void *self, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_278 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-632)))
#define l_274 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-628)))
#define l_270 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-624)))
#define l_26c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-620)))
#define l_268 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-616)))
#define l_264 (*(struct o_n22790 *)(uintptr_t)(xi_my + (-612)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_278;
    struct o_10005a40_v6732 l_274;
    struct o_10005a40_v6732 l_270;
    struct o_10005a40_v6732 l_26c;
    struct o_10005a40_v6732 l_268;
    struct o_n22790 l_264;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_268;
    uintptr_t loc_26c;
    uintptr_t loc_270;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_26c.f_0;
            in_esi = l_268.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_26c.f_0;
            *out_esi = l_268.f_0;
            goto E_102c436a;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_26c.f_0;
            in_esi = l_268.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_26c.f_0;
            *out_esi = l_268.f_0;
            goto E_102c4371;
        case 3:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_26c.f_0;
            in_esi = l_268.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_26c.f_0;
            *out_esi = l_268.f_0;
            goto E_102c4377;
        case 4:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_26c.f_0;
            in_esi = l_268.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_26c.f_0;
            *out_esi = l_268.f_0;
            goto E_102c437c;
        case 5:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_270 = l_270.f_0;
            in_edi = l_26c.f_0;
            in_esi = l_268.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_26c.f_0;
            *out_esi = l_268.f_0;
            goto E_102c4383;
        case 6:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_270 = l_270.f_0;
            in_edi = l_26c.f_0;
            in_esi = l_268.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_26c.f_0;
            *out_esi = l_268.f_0;
            goto E_102c4396;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102c439b;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102c43a2;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102c43ae;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_26c.f_0;
            in_esi = l_268.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_26c.f_0;
            *out_esi = l_268.f_0;
            goto E_102c43b2;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_26c = l_26c.f_0;
            loc_268 = l_268.f_0;
            loc_4 = l_4.f_0;
            goto E_102c43b4;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_268.f_0 = in_esi;
    l_26c.f_0 = in_edi;
    if (arg1 != 2u)
    {
        goto L_102c4371;
    }
E_102c436a:;
    esi = 0x120u;
L_102c437c:;
E_102c437c:;
    l_270.f_0 = esi;
    if (arg2 == 0)
    {
        loc_270 = esi;
    E_102c4396:;
        *out_eax = in_eax;
        {
            l_26c.f_0 = in_edi;
            l_268.f_0 = in_esi;
            t3 = (uint32_t)(XI_AT(-628) fn_10312fd6(loc_270, out_ecx));
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    else
    {
        loc_270 = esi;
    E_102c4383:;
        l_20.f_0 = arg3;
        l_274.f_0 = (uintptr_t)(&l_264);
        *out_eax = (uintptr_t)(&l_264);
        *out_edx = in_edx;
        t1 = XI_CALL_AT(-624, (uintptr_t)arg2, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_264));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_102c439b:;
    if (eax == 0)
    {
        edi = eax;
    }
    else
    {
        ecx = l_270.f_0;
        edi = eax;
    E_102c43a2:;
        l_270.f_0 = esi;
        l_274.f_0 = 0u;
        l_278.f_0 = edi;
        fn_10316dd0(edi, 0u, esi, 0u, out_edx);
    }
E_102c43ae:;
    eax = edi;
    loc_4 = l_4.f_0;
    loc_268 = l_268.f_0;
    loc_26c = l_26c.f_0;
L_102c43b4:;
E_102c43b4:;
    *out_esi = loc_268;
    *out_edi = loc_26c;
    *out_ebp = loc_4;
    return eax;
L_102c4371:;
E_102c4371:;
    if (arg1 != 1u)
    {
        goto L_102c43b2;
    }
E_102c4377:;
    esi = 0x260u;
    goto L_102c437c;
L_102c43b2:;
E_102c43b2:;
    eax = 0u;
    loc_4 = in_ebp;
    loc_268 = in_esi;
    loc_26c = in_edi;
    goto L_102c43b4;
    return 0u;
}

#undef l_20
#undef l_264
#undef l_268
#undef l_26c
#undef l_270
#undef l_274
#undef l_278
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_create_struct_2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) png_create_struct_2(((a0) == 0x102c436au ? 1u : (a0) == 0x102c4371u ? 2u : (a0) == 0x102c4377u ? 3u : (a0) == 0x102c437cu ? 4u : (a0) == 0x102c4383u ? 5u : (a0) == 0x102c4396u ? 6u : (a0) == 0x102c439bu ? 7u : (a0) == 0x102c43a2u ? 8u : (a0) == 0x102c43aeu ? 9u : (a0) == 0x102c43b2u ? 10u : (a0) == 0x102c43b4u ? 11u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
