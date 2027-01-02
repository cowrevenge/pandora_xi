/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ef30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsCandidateMenu_OnInitialUpdatePrimitive_1018ef30.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsCandidateMenu__getStartPixel_1018fa00.h"

uintptr_t FsCandidateMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_1018ef30_1 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_1018ef30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-10)))
#define l_6 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-6)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    uint16_t l_c;
    struct o_102e5039_v51 l_a;
    struct o_102e5039_v51 l_6;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    struct o_1018ef30_v55 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1018ef30_v55 *t19;
    struct o_1018ef30_v58 *t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1018ef30_v58 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1018ef30_v58 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1018ef44;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1018ef5a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1018ef5e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1018ef66;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1018ef70;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1018ef76;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1018ef81;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1018ef8e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1018efac;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1018efb8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1018efd9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1018eff6;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    if ((*(struct o_1018ef30_v55 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        eax = (uintptr_t)(*(struct o_1018ef30_v55 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        edx = in_edx;
        loc_10 = in_ebx;
        loc_14 = in_esi;
    }
    else
    {
        eax = (uintptr_t)(*(struct o_1018ef30_v55 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    E_1018ef44:;
        ((struct o_1018ef30_v54 *)eax)->f_85 = (uint8_t)0u;
        t1 = *(struct o_1018ef30_v55 **)((unsigned char *)self + XI_BY(0x8, 0x10));
        t1->f_69 = (uint8_t)0u;
        if (self->f_2218 == 0)
        {
            eax = (uintptr_t)t1;
        E_1018ef66:;
            *out_eax = eax;
            *out_edx = (uintptr_t)(*self->f_221c);
            t5 = *self->f_221c;
            t6 = XI_CALL_AT(-20, (uintptr_t)t5->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_221c, (uintptr_t)0u, 0u);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        E_1018ef70:;
            ecx = (uintptr_t)self->f_221c;
        }
        else
        {
            eax = (uintptr_t)t1;
            ecx = (uintptr_t)self->f_2218;
        E_1018ef5a:;
            *out_eax = eax;
            *out_edx = (uintptr_t)(*((struct o_1018ef30_v58 **)ecx));
            t2 = *((struct o_1018ef30_v58 **)ecx);
            t3 = XI_CALL_AT(-20, (uintptr_t)t2->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1018ef30_v58 **)ecx), (uintptr_t)0u, 0u);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        E_1018ef5e:;
            ecx = (uintptr_t)self->f_2218;
        }
    E_1018ef76:;
        self->f_2208 = eax;
        *out_eax = (uintptr_t)(*((struct o_1018ef30_v58 **)ecx));
        *out_edx = edx;
        t8 = *((struct o_1018ef30_v58 **)ecx);
        t9 = XI_CALL_AT(-20, (uintptr_t)t8->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1018ef30_v58 **)ecx), (uintptr_t)0u, 0u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    E_1018ef81:;
        self->f_220c = eax;
        *out_eax = eax;
        *out_edx = edx;
        t11 = (XI_AT(-24) FsCandidateMenu__getStartPixel(0u, (struct o_1018fa00_1 *)self, (struct o_1018fa00_1 *)(*out_eax), (*out_edx), out_ecx, out_edx));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    E_1018ef8e:;
        t13 = self->f_2208;
        self->f_2204 = 0u;
        t14 = self->f_220c;
        l_18.f_0 = t14;
        l_1c.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)t13);
        *out_edx = edx;
        t15 = (XI_AT(-32) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)(*(struct o_1018ef30_v55 **)((unsigned char *)self + XI_BY(0x8, 0x10))), (uint32_t)eax + (uint32_t)t13, t14, (uint32_t)eax + (uint32_t)t13, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), reg_edi, (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    E_1018efac:;
        l_18.f_0 = 1u;
        l_1c.f_0 = 2u;
        *out_ebx = 0u;
        *out_edx = edx;
        t17 = (XI_AT(-32) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)(*(struct o_1018ef30_v55 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), 2u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    E_1018efb8:;
        l_c = (uint16_t)0u;
        l_18.f_0 = (uintptr_t)(&l_c);
        t19 = *(struct o_1018ef30_v55 **)((unsigned char *)self + XI_BY(0x8, 0x10));
        l_a.f_0_2 = (uint16_t)0u;
        *((uint16_t *)((unsigned char *)&l_a.f_0_4 + 2)) = (uint16_t)0u;
        l_6.f_0_2 = (uint16_t)0u;
        (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t19, reg_edi, (*out_esi), (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    E_1018efd9:;
        t20 = l_a.f_0_4;
        t21 = l_c;
        t22 = l_6.f_0_4;
        self->f_2222 = (uint16_t)((uint16_t)(t22 - t20));
        self->f_2220 = (uint16_t)((uint16_t)t21);
        eax = (t20 & 0xffff0000u) | t21;
        edx = t22 - t20;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
E_1018eff6:;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_6
#undef l_a
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a14) FsCandidateMenu_OnInitialUpdatePrimitive(((a0) == 0x1018ef44u ? 1u : (a0) == 0x1018ef5au ? 2u : (a0) == 0x1018ef5eu ? 3u : (a0) == 0x1018ef66u ? 4u : (a0) == 0x1018ef70u ? 5u : (a0) == 0x1018ef76u ? 6u : (a0) == 0x1018ef81u ? 7u : (a0) == 0x1018ef8eu ? 8u : (a0) == 0x1018efacu ? 9u : (a0) == 0x1018efb8u ? 10u : (a0) == 0x1018efd9u ? 11u : (a0) == 0x1018eff6u ? 12u : 0u), (struct o_1018ef30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (struct o_1018ef30_1 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
