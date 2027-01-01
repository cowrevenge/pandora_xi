/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102546a0 */
#define XI_TYPED
#include "game_do_std_string_Tidy_102546a0.h"
#include "std_string_Tidy_10255380.h"

/* not converted yet: game_do_std_Xran */
#ifdef XI_JUDGE32
#include "game_do_std_Xran_10256d60.h"
#ifdef XI_STACK
#define game_do_std_Xran(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(game_do_std_Xran)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#else
#define game_do_std_Xran(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(game_do_std_Xran)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#endif
#else
extern uintptr_t game_do_std_Xran(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define game_do_std_Xran(sp, ...) (game_do_std_Xran)(__VA_ARGS__)
#endif
uintptr_t game_do_std_string_Tidy(uint32_t pnx_entry, struct o_102546a0_1 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, struct o_102546a0_16 *machine_ebx, struct o_102546a0_16 *machine_edi, struct o_102546a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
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
    struct o_102546a0_v60 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10001e70_v187 *t6;
    struct o_10003710_t3 *t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102546b2;
        case 2:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102546c4;
        case 3:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102546cd;
        case 4:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102546dd;
        case 5:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102546ec;
        case 6:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102546fa;
        case 7:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10254709;
        case 8:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025471d;
        default:
            break;
    }
    t1 = self->f_8;
    if (1u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = (uintptr_t)self->f_4;
        goto L_102546c4;
    }
    eax = in_eax;
    edx = in_edx;
    ebx = (uintptr_t)self->f_4;
    ebp = (uintptr_t)t1;
    edi = (uintptr_t)t1;
L_102546b2:;
E_102546b2:;
    *out_edi = (uintptr_t)((struct o_102546a0_v62 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((uint32_t)game_do_std_Xran(-24, 0x0u, (uintptr_t)((struct o_102546a0_v62 *)ebx), (uintptr_t)((struct o_102546a0_v62 *)edi), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    if ((uintptr_t)((((struct o_102546a0_v62 *)edi) + (1))) != ebp)
    {
        eax = t2;
        edx = t3;
        ebx = (uintptr_t)((((struct o_102546a0_v62 *)ebx) + (1)));
        edi = (uintptr_t)((((struct o_102546a0_v62 *)edi) + (1)));
        goto L_102546b2;
    }
    eax = t2;
    edx = t3;
    ebx = (uintptr_t)((((struct o_102546a0_v62 *)ebx) + (1)));
L_102546c4:;
E_102546c4:;
    if ((uintptr_t)((struct o_102546a0_v98 *)ebx) == (uintptr_t)self->f_8)
    {
        goto L_102546dd;
    }
    ebp = (uintptr_t)self->f_8;
    edi = (uintptr_t)((struct o_102546a0_v98 *)ebx);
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
    self->f_8 = ((struct o_102546a0_v60 *)ebx);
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
    *((uint32_t *)ecx) = *((uint32_t *)eax);
    if ((uintptr_t)(((uint32_t *)eax) + (1)) != edx)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_102546ec;
    }
    ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
L_102546fa:;
E_102546fa:;
    self->f_18 = ((struct o_10001e70_v187 *)ecx);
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
    ((struct o_1003f440_v384 *)ecx)->f_0 = ((struct o_1003f440_v384 *)eax)->f_0;
    t8 = ((struct o_1003f440_v384 *)eax)->f_4;
    ((struct o_1003f440_v384 *)ecx)->f_4 = t8;
    if ((uintptr_t)((((struct o_1003f440_v384 *)eax) + (1))) != edx)
    {
        eax = (uintptr_t)((((struct o_1003f440_v384 *)eax) + (1)));
        ecx = (uintptr_t)((((struct o_1003f440_v384 *)ecx) + (1)));
        goto L_10254709;
    }
    eax = (uintptr_t)((((struct o_1003f440_v384 *)eax) + (1)));
    ecx = (uintptr_t)((((struct o_1003f440_v384 *)ecx) + (1)));
L_1025471d:;
E_1025471d:;
    self->f_28 = ((struct o_10003710_t3 *)ecx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef game_do_std_Xran
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_string_Tidy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a19) game_do_std_string_Tidy(((a0) == 0x102546b2u ? 1u : (a0) == 0x102546c4u ? 2u : (a0) == 0x102546cdu ? 3u : (a0) == 0x102546ddu ? 4u : (a0) == 0x102546ecu ? 5u : (a0) == 0x102546fau ? 6u : (a0) == 0x10254709u ? 7u : (a0) == 0x1025471du ? 8u : 0u), (struct o_102546a0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (struct o_102546a0_16 *)(uintptr_t)(a16), (struct o_102546a0_16 *)(uintptr_t)(a17), (struct o_102546a0_1 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
