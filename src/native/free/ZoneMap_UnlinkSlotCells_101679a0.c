/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101679a0 */
#define XI_TYPED
#include "ZoneMap_UnlinkSlotCells_101679a0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t ZoneMap_UnlinkSlotCells(uint32_t pnx_entry, struct o_101679a0_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_eax, struct o_101679a0_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d16;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_101679bb;
        case 2:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_101679da;
        case 3:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101679dd;
        case 4:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101679e1;
        case 5:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10167a61;
        case 6:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10167a68;
        case 7:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10167a70;
        case 8:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10167a72;
        case 9:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10167a86;
        case 10:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10167a8c;
        case 11:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10167a93;
        case 12:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10167a97;
        case 13:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10167a9d;
        case 14:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10167ac5;
        case 15:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_18.f_0;
            goto E_10167ac6;
        default:
            break;
    }
    t1 = ((struct o_101679a0_13 *)arg_0x4)->f_c;
    if (((struct o_101679a0_13 *)arg_0x4)->f_c == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = t1;
        ebx = (uintptr_t)((struct o_101679a0_13 *)arg_0x4);
        loc_4 = t1;
    E_101679bb:;
        t2 = ((struct o_100030c0_v5 *)ebx)->f_8 + ((struct o_101679a0_v110 *)ecx)->f_c;
        t3 = ((struct o_101679a0_v110 *)ecx)->f_8;
        arg_0x4 = t2;
        if (((int32_t)t3) <= 0)
        {
            eax = t2;
        }
        else
        {
            eax = t2;
        E_101679da:;
            loc_c = 0u;
        L_101679e1:;
        E_101679e1:;
            t4 = (*((uint32_t *)eax)) & 0x7ffu;
            t5 = (((uint32_t)(((int32_t)(*((uint32_t *)eax))) >> 0x17u)) & 0x1ffu) << 2u;
            *out_ecx = t5;
            t6 = ((struct o_101679a0_v118 *)ebx)->f_1c;
            t7 = ((struct o_101679a0_v118 *)ebx)->f_14;
            t8 = *((uint32_t *)eax);
            d9 = (double)self->f_44;
            xi_fpush(pnx_st, pnx_top, d9);
            t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t11 = (uint32_t)(*out_ecx);
            t12 = ((t10 + t5) + (((uint32_t)(((int32_t)((t10 + t5) - ((uint32_t)(((int32_t)((t6 * t7) - ((uint32_t)(((int32_t)(t6 * t7)) >> 0x1fu)))) >> 1u)))) >> 0x1fu)) & 3u)) - ((uint32_t)(((int32_t)((t6 * t7) - ((uint32_t)(((int32_t)(t6 * t7)) >> 0x1fu)))) >> 1u));
            t13 = ((struct o_101679a0_v118 *)ebx)->f_18;
            t14 = ((struct o_101679a0_v118 *)ebx)->f_10;
            t15 = self->f_48;
            d16 = (double)self->f_40;
            xi_fpush(pnx_st, pnx_top, d16);
            t17 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t18 = (uint32_t)(((int32_t)(((t17 + ((((uint32_t)(((int32_t)t8) >> 0xeu)) & 0x1ffu) * 4u)) + (((uint32_t)(((int32_t)((t17 + ((((uint32_t)(((int32_t)t8) >> 0xeu)) & 0x1ffu) * 4u)) - ((uint32_t)(((int32_t)((t13 * t14) - ((uint32_t)(((int32_t)(t13 * t14)) >> 0x1fu)))) >> 1u)))) >> 0x1fu)) & 3u)) - ((uint32_t)(((int32_t)((t13 * t14) - ((uint32_t)(((int32_t)(t13 * t14)) >> 0x1fu)))) >> 1u)))) >> 2u);
            if (self->f_60[((int32_t)t18 + (int32_t)(((uint32_t)(((int32_t)t12) >> 2u)) * (uint32_t)t15))] == 0u)
            {
                loc_8 = t4;
            }
            else
            {
                eax = self->f_60[((int32_t)t18 + (int32_t)(((uint32_t)(((int32_t)t12) >> 2u)) * (uint32_t)t15))];
                edi = (uintptr_t)(&self->f_60[((int32_t)t18 + (int32_t)(((uint32_t)(((int32_t)t12) >> 2u)) * (uint32_t)t15))]);
                loc_8 = t4;
            E_10167a61:;
                if ((((*((uint32_t *)eax)) >> 8u) & 0x10u) == 0u)
                {
                E_10167a70:;
                    esi = 0u;
                L_10167a72:;
                E_10167a72:;
                    if (((struct o_101679a0_v162 *)eax)->a_4[(int32_t)(((struct o_101679a0_v162 *)eax)->f_0 & 0x7ffu)].f_0 == 0u)
                    {
                        goto L_10167a8c;
                    }
                    ecx = (uintptr_t)(&((struct o_101679a0_v162 *)eax)->a_4[(int32_t)(((struct o_101679a0_v162 *)eax)->f_0 & 0x7ffu)]);
                    edx = ((struct o_101679a0_v162 *)eax)->a_4[(int32_t)(((struct o_101679a0_v162 *)eax)->f_0 & 0x7ffu)].f_0;
                E_10167a86:;
                    eax = edx;
                    esi = ecx;
                    goto L_10167a72;
                }
                else
                {
                E_10167a68:;
                    ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
                }
            }
        L_10167a9d:;
        E_10167a9d:;
            t19 = ((loc_8 * 8u) + (uint32_t)arg_0x4) + 8u;
            arg_0x4 = t19;
            if (((int32_t)(loc_c + 1u)) < ((int32_t)((struct o_10004a80_1 *)loc_4)->f_8))
            {
                loc_c = loc_c + 1u;
                goto L_101679dd;
            }
            eax = loc_c + 1u;
        E_10167ac5:;
        }
    }
E_10167ac6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_101679dd:;
E_101679dd:;
    eax = arg_0x4;
    goto L_101679e1;
L_10167a8c:;
E_10167a8c:;
    if ((((*((uint32_t *)eax)) >> 8u) & 0x10u) != 0u)
    {
    E_10167a93:;
        if (esi != 0)
        {
        E_10167a97:;
            ((struct o_100013c0_t3 *)esi)->f_0 = 0u;
        }
    }
    goto L_10167a9d;
    return 0u;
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
#define ZoneMap_UnlinkSlotCells(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a12) ZoneMap_UnlinkSlotCells(((a0) == 0x101679bbu ? 1u : (a0) == 0x101679dau ? 2u : (a0) == 0x101679ddu ? 3u : (a0) == 0x101679e1u ? 4u : (a0) == 0x10167a61u ? 5u : (a0) == 0x10167a68u ? 6u : (a0) == 0x10167a70u ? 7u : (a0) == 0x10167a72u ? 8u : (a0) == 0x10167a86u ? 9u : (a0) == 0x10167a8cu ? 10u : (a0) == 0x10167a93u ? 11u : (a0) == 0x10167a97u ? 12u : (a0) == 0x10167a9du ? 13u : (a0) == 0x10167ac5u ? 14u : (a0) == 0x10167ac6u ? 15u : 0u), (struct o_101679a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101679a0_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
