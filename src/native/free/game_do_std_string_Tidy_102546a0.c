/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102546a0 */
#define XI_TYPED
#include "game_do_std_string_Tidy_102546a0.h"
#include "game_do_std_Xran_10256d60.h"
#include "std_string_Tidy_10255380.h"

uintptr_t game_do_std_string_Tidy(uint32_t pnx_entry, struct o_102546a0_1 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, struct o_102546a0_5 *in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, struct o_102546a0_16 *machine_ebx, struct o_102546a0_16 *machine_edi, struct o_102546a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_102546a0_16 *t1;
    struct o_102546a0_v62 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t *t6;
    struct o_102546a0_v119 *t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102546a0_20 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102546a0_23 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102546b2;
        case 2:
            eax = (uintptr_t)((struct o_102546a0_20 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102546a0_23 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102546c4;
        case 3:
            eax = (uintptr_t)((struct o_102546a0_20 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102546a0_23 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102546cd;
        case 4:
            eax = (uintptr_t)((struct o_102546a0_20 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102546a0_23 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102546dd;
        case 5:
            eax = (uintptr_t)((struct o_102546a0_20 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102546a0_23 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102546ec;
        case 6:
            eax = (uintptr_t)((struct o_102546a0_20 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102546a0_23 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102546fa;
        case 7:
            eax = (uintptr_t)((struct o_102546a0_20 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102546a0_23 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10254709;
        case 8:
            eax = (uintptr_t)((struct o_102546a0_20 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102546a0_23 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025471d;
        default:
            break;
    }
E_102546a0:;
    t1 = self->f_8;
    if (1u)
    {
        eax = (uintptr_t)in_eax;
        edx = in_edx;
        ebx = (uintptr_t)self->f_4;
        goto L_102546c4;
    }
    eax = (uintptr_t)in_eax;
    edx = in_edx;
    ebx = (uintptr_t)self->f_4;
    ebp = (uintptr_t)t1;
    edi = (uintptr_t)t1;
L_102546b2:;
E_102546b2:;
    *out_edi = (uintptr_t)((struct o_102546a0_v62 *)edi);
    *out_eax = (uintptr_t)((struct o_102546a0_v63 *)eax);
    t2 = ((struct o_102546a0_v62 *)(XI_AT(-24) game_do_std_Xran(0u, (uintptr_t)((struct o_102546a0_v62 *)ebx), (struct o_10256d60_1 *)((struct o_102546a0_v62 *)edi), in_af, in_cf, in_df, ebp, (uintptr_t)((struct o_102546a0_v62 *)ebx), (uintptr_t)((struct o_102546a0_v62 *)edi), edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, (uintptr_t)((struct o_102546a0_v62 *)ebx), (uintptr_t)((struct o_102546a0_v62 *)edi), (struct o_10254760_v229 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)));
    t3 = (*out_edx);
    if ((uintptr_t)((((struct o_102546a0_v62 *)edi) + (1))) != ebp)
    {
        eax = (uintptr_t)t2;
        edx = t3;
        ebx = (uintptr_t)((((struct o_102546a0_v62 *)ebx) + (1)));
        edi = (uintptr_t)((((struct o_102546a0_v62 *)edi) + (1)));
        goto L_102546b2;
    }
    eax = (uintptr_t)t2;
    edx = t3;
    ebx = (uintptr_t)((((struct o_102546a0_v62 *)ebx) + (1)));
L_102546c4:;
E_102546c4:;
    if (((struct o_102546a0_16 *)ebx) == self->f_8)
    {
        goto L_102546dd;
    }
    ebp = (uintptr_t)self->f_8;
    edi = (uintptr_t)((struct o_102546a0_16 *)ebx);
L_102546cd:;
E_102546cd:;
    t4 = (XI_AT(-24) std_string_Tidy((uintptr_t)((struct o_102546a0_v62 *)edi), 1u, eax, edx));
    t5 = (*out_edx);
    if ((uintptr_t)((((struct o_102546a0_v62 *)edi) + (1))) != ebp)
    {
        eax = t4;
        edx = t5;
        edi = (uintptr_t)((((struct o_102546a0_v62 *)edi) + (1)));
        goto L_102546cd;
    }
L_102546dd:;
E_102546dd:;
    self->f_8 = ((struct o_102546a0_16 *)ebx);
    t6 = self->f_18;
    if (1u)
    {
        ecx = (uintptr_t)self->f_14;
        goto L_102546fa;
    }
    eax = (uintptr_t)t6;
    ecx = (uintptr_t)self->f_14;
    edx = (uintptr_t)t6;
L_102546ec:;
E_102546ec:;
    *((uintptr_t *)ecx) = *((uintptr_t *)eax);
    if ((uintptr_t)(((uintptr_t *)eax) + (1)) != edx)
    {
        eax = (uintptr_t)(((uintptr_t *)eax) + (1));
        ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
        goto L_102546ec;
    }
    ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
L_102546fa:;
E_102546fa:;
    self->f_18 = ((uintptr_t *)ecx);
    t7 = self->f_28;
    if (1u)
    {
        eax = (uintptr_t)t7;
        ecx = (uintptr_t)self->f_24;
        edx = (uintptr_t)t7;
        goto L_1025471d;
    }
    eax = (uintptr_t)t7;
    ecx = (uintptr_t)self->f_24;
    edx = (uintptr_t)t7;
L_10254709:;
E_10254709:;
    ((struct o_102546a0_v123 *)ecx)->f_0 = ((struct o_102546a0_v123 *)eax)->f_0;
    t8 = ((struct o_102546a0_v123 *)eax)->f_4;
    ((struct o_102546a0_v123 *)ecx)->f_4 = t8;
    if ((uintptr_t)((((struct o_102546a0_v123 *)eax) + (1))) != edx)
    {
        eax = (uintptr_t)((((struct o_102546a0_v123 *)eax) + (1)));
        ecx = (uintptr_t)((((struct o_102546a0_v123 *)ecx) + (1)));
        goto L_10254709;
    }
    eax = (uintptr_t)((((struct o_102546a0_v123 *)eax) + (1)));
    ecx = (uintptr_t)((((struct o_102546a0_v123 *)ecx) + (1)));
L_1025471d:;
E_1025471d:;
    self->f_28 = ((struct o_102546a0_v119 *)ecx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_string_Tidy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a19) game_do_std_string_Tidy(((a0) == 0x102546b2u ? 1u : (a0) == 0x102546c4u ? 2u : (a0) == 0x102546cdu ? 3u : (a0) == 0x102546ddu ? 4u : (a0) == 0x102546ecu ? 5u : (a0) == 0x102546fau ? 6u : (a0) == 0x10254709u ? 7u : (a0) == 0x1025471du ? 8u : 0u), (struct o_102546a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102546a0_5 *)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (struct o_102546a0_16 *)(uintptr_t)(a16), (struct o_102546a0_16 *)(uintptr_t)(a17), (struct o_102546a0_1 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
