/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eb7e8 */
#define XI_TYPED
#include "CD3DXAssembler_UpdateDebugFileLine_102eb7e8.h"
#include "CD3DXDwStack_Push_102f5233.h"

void CD3DXAssembler_UpdateDebugFileLine(uint32_t pnx_entry, uintptr_t self, uintptr_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            goto E_102eb805;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            goto E_102eb810;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102eb81e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102eb826;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102eb82a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102eb834;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102eb83c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102eb840;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102eb845;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102eb84d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102eb859;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102eb860;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            goto E_102eb88a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            goto E_102eb896;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            goto E_102eb8a2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_102eb8aa;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            goto E_102eb8b6;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_102eb8c9;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_102eb8cd;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_102eb8f2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_102eb8f9;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_102eb907;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102eb911;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102eb91f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            goto E_102eb92e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            goto E_102eb93a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_102eb947;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102eb95a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102eb95c;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8 = self;
    l_c = self;
    l_10.f_0 = in_ebx;
    t1 = ((struct o_102eb7e8_1 *)self)->f_b0;
    t2 = ((struct o_102eb7e8_1 *)self)->f_1d0;
    ((struct o_102eb7e8_1 *)self)->f_3dc = t2;
    if (t1 != 0u)
    {
        eax = t2;
    E_102eb810:;
        l_14.f_0 = in_esi;
        l_18.f_0 = in_edi;
        ecx = self;
        esi = self + 0x2d8u;
        edi = self + 0x1d4u;
    L_102eb81e:;
    E_102eb81e:;
        if ((*((uint8_t *)esi)) != ((struct o_100384b0_v27 *)edi)->f_0_1)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)esi));
            cf = (*((uint8_t *)esi)) < ((struct o_100384b0_v27 *)edi)->f_0_1;
            goto L_102eb840;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)esi));
    E_102eb826:;
        if (((uint8_t)eax) == 0u)
        {
            goto L_102eb83c;
        }
    E_102eb82a:;
        if (((struct o_1005e290_0 *)esi)->f_1 != ((struct o_1003e640_0 *)edi)->f_1_1)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
            cf = ((struct o_1005e290_0 *)esi)->f_1 < ((struct o_1003e640_0 *)edi)->f_1_1;
            goto L_102eb840;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
    E_102eb834:;
        if (((uint8_t)eax) != 0u)
        {
            esi = (uint32_t)esi + 2u;
            edi = (uint32_t)edi + 2u;
            goto L_102eb81e;
        }
    L_102eb83c:;
    E_102eb83c:;
        eax = 0u;
    L_102eb845:;
    E_102eb845:;
        if (eax == 0)
        {
            edx = in_edx;
            loc_14 = in_esi;
            loc_18 = in_edi;
        }
        else
        {
        E_102eb84d:;
            l_8 = self + 0x1d4u;
            eax = self + 0x1d4u;
        L_102eb859:;
        E_102eb859:;
            if ((*((uint8_t *)eax)) != 0u)
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                goto L_102eb859;
            }
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
        E_102eb860:;
            t3 = (((((((uint32_t)eax - (uint32_t)(self + 0x1d5u)) + 4u) << 0xeu) & 0xffff0000u) + 0x10000u) & 0x7fff0000u) | 0xfffeu;
            l_1c.f_0 = t3;
            *out_eax = t3;
            *out_edx = in_edx;
            t4 = (XI_AT(-32) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t3, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
            t5 = (uint32_t)(*out_edx);
            edx = t5;
            edi = ((uint32_t)eax - (uint32_t)(self + 0x1d5u)) + 1u;
            eax = t4;
        E_102eb88a:;
            l_1c.f_0 = 0x454c4946u;
            *out_edx = edx;
            (XI_AT(-32) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), 0x454c4946u, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
            t6 = (*out_ecx);
            t7 = (uint32_t)(*out_edx);
            ecx = t6;
            edx = t7;
        E_102eb896:;
            t8 = ((struct o_102eb7e8_1 *)self)->f_a0;
            ((struct o_102eb7e8_1 *)self)->f_a0 = (uint32_t)(t8 + 8u);
            if ((uint32_t)edi < 4u)
            {
                loc_8 = l_8;
                loc_c = l_c;
            }
            else
            {
            E_102eb8a2:;
                l_c = (uint32_t)((uint32_t)edi >> 2u);
                loc_c = (uint32_t)edi >> 2u;
                loc_8 = l_8;
            L_102eb8aa:;
            E_102eb8aa:;
                l_1c.f_0 = *((uintptr_t *)loc_8);
                *out_edx = edx;
                (XI_AT(-32) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), *((uintptr_t *)loc_8), in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
                t9 = (*out_ecx);
                t10 = (uint32_t)(*out_edx);
                ecx = t9;
                edx = t10;
            E_102eb8b6:;
                t11 = ((struct o_102eb7e8_1 *)self)->f_a0;
                ((struct o_102eb7e8_1 *)self)->f_a0 = (uint32_t)(t11 + 4u);
                t12 = l_8;
                l_8 = (uint32_t)((uint32_t)t12 + 4u);
                t13 = l_c;
                l_c = (uint32_t)((uint32_t)t13 - 1u);
                if (t13 != 1u)
                {
                    edi = (uint32_t)edi - 4u;
                    loc_c = (uint32_t)t13 - 1u;
                    loc_8 = (uint32_t)t12 + 4u;
                    goto L_102eb8aa;
                }
                edi = (uint32_t)edi - 4u;
                loc_8 = (uint32_t)t12 + 4u;
                loc_c = (uint32_t)t13 - 1u;
            }
        E_102eb8c9:;
            if (edi != 0)
            {
            E_102eb8cd:;
                l_c = 0u;
                t14 = edi;
                esi = (uintptr_t)((struct o_10002760_0 *)loc_8);
                edi = (uintptr_t)(&l_c);
                ecx = (uint32_t)t14 >> 2u;
                while ((uint32_t)ecx)
                {
                    ((struct o_10004ed0_0 *)edi)->f_0 = *((uintptr_t *)esi);
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ecx = (uint32_t)t14 & 3u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100091b0_v1021 *)edi)->f_0_1 = (uint8_t)((struct o_100384b0_v27 *)esi)->f_0_1;
                    esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                }
                t15 = l_c;
                l_1c.f_0 = t15;
                (XI_AT(-32) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t15, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
                t16 = (*out_ecx);
                ecx = t16;
            E_102eb8f2:;
                t17 = ((struct o_102eb7e8_1 *)self)->f_a0;
                ((struct o_102eb7e8_1 *)self)->f_a0 = (uint32_t)(t17 + 4u);
            }
        E_102eb8f9:;
            eax = self + 0x1d4u;
        L_102eb907:;
        E_102eb907:;
            t18 = ((struct o_102eb7e8_v316 *)eax)->f_0;
            ((struct o_102eb7e8_v316 *)eax)[260].f_0 = (uint8_t)((uint8_t)t18);
            if (((uint8_t)t18) != 0u)
            {
                eax = (uintptr_t)((((struct o_102eb7e8_v316 *)eax) + (1)));
                ecx = ((uint32_t)ecx & 0xffffff00u) | t18;
                goto L_102eb907;
            }
            edx = 0x104u;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
    E_102eb911:;
        if (((struct o_102eb7e8_1 *)self)->f_2d4 != ((struct o_102eb7e8_1 *)self)->f_1d0)
        {
            eax = ((struct o_102eb7e8_1 *)self)->f_2d4;
        E_102eb91f:;
            l_1c.f_0 = 0x2fffeu;
            *out_eax = eax;
            *out_edx = edx;
            t19 = (XI_AT(-32) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), 0x2fffeu, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
            t20 = (uint32_t)(*out_edx);
            eax = t19;
            edx = t20;
        E_102eb92e:;
            l_1c.f_0 = 0x454e494cu;
            *out_eax = eax;
            *out_edx = edx;
            t21 = (XI_AT(-32) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), 0x454e494cu, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
            t22 = (uint32_t)(*out_edx);
            eax = t21;
            edx = t22;
        E_102eb93a:;
            t23 = ((struct o_102eb7e8_1 *)self)->f_1d0;
            l_1c.f_0 = t23;
            (XI_AT(-32) CD3DXDwStack_Push((struct o_102f5233_0 *)(self + 0x74u), t23, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
        E_102eb947:;
            t24 = ((struct o_102eb7e8_1 *)self)->f_a0;
            t25 = ((struct o_102eb7e8_1 *)self)->f_1d0;
            ((struct o_102eb7e8_1 *)self)->f_a0 = (uint32_t)(t24 + 0xcu);
            ((struct o_102eb7e8_1 *)self)->f_2d4 = t25;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
    E_102eb95a:;
        esi = loc_14;
        edi = loc_18;
    }
    else
    {
        eax = t2;
    E_102eb805:;
        ((struct o_102eb7e8_1 *)self)->f_2d4 = eax;
        esi = in_esi;
        edi = in_edi;
    }
E_102eb95c:;
    *out_ebx = l_10.f_0;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = l_4.f_0;
    return;
L_102eb840:;
E_102eb840:;
    eax = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_102eb845;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXAssembler_UpdateDebugFileLine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) CD3DXAssembler_UpdateDebugFileLine(((a0) == 0x102eb805u ? 1u : (a0) == 0x102eb810u ? 2u : (a0) == 0x102eb81eu ? 3u : (a0) == 0x102eb826u ? 4u : (a0) == 0x102eb82au ? 5u : (a0) == 0x102eb834u ? 6u : (a0) == 0x102eb83cu ? 7u : (a0) == 0x102eb840u ? 8u : (a0) == 0x102eb845u ? 9u : (a0) == 0x102eb84du ? 10u : (a0) == 0x102eb859u ? 11u : (a0) == 0x102eb860u ? 12u : (a0) == 0x102eb88au ? 13u : (a0) == 0x102eb896u ? 14u : (a0) == 0x102eb8a2u ? 15u : (a0) == 0x102eb8aau ? 16u : (a0) == 0x102eb8b6u ? 17u : (a0) == 0x102eb8c9u ? 18u : (a0) == 0x102eb8cdu ? 19u : (a0) == 0x102eb8f2u ? 20u : (a0) == 0x102eb8f9u ? 21u : (a0) == 0x102eb907u ? 22u : (a0) == 0x102eb911u ? 23u : (a0) == 0x102eb91fu ? 24u : (a0) == 0x102eb92eu ? 25u : (a0) == 0x102eb93au ? 26u : (a0) == 0x102eb947u ? 27u : (a0) == 0x102eb95au ? 28u : (a0) == 0x102eb95cu ? 29u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10004f10_18 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
