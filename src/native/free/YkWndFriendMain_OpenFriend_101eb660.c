/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eb660 */
#define XI_TYPED
#include "YkWndFriendMain_OpenFriend_101eb660.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndFriendMain_CloseFriend_101eb760.h"
#include "YkWndFriendMain_YkWndFriendMain_rebuild_rows_101eb0d0.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

void YkWndFriendMain_OpenFriend(uint32_t pnx_entry, struct o_101eb660_1 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101eb660_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_10083430_v363 **t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101eb67c;
        case 2:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101eb695;
        case 3:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101eb6b7;
        case 4:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101eb6d0;
        case 5:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_101eb73c;
        case 6:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_101eb745;
        case 7:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_101eb758;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (XI_AT(-16) YkWndFriendMain_CloseFriend((uintptr_t)((uintptr_t *)(*out_eax)), out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (get_font_by_index(2u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    eax = (uintptr_t)t4;
    ecx = (uintptr_t)(&g_10381fa8);
    edx = (uintptr_t)(&self->a_68[0]);
L_101eb67c:;
E_101eb67c:;
    t5 = ((uint32_t *)(*((uintptr_t *)eax)))[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
    *((uint32_t *)edx) = t5;
    if ((uintptr_t)(((uint16_t *)ecx) + (1)) < (uintptr_t)(&g_10381fba))
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_101eb67c;
    }
    ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
E_101eb695:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = (get_font_by_index(5u, &pnx_callee_eax), pnx_callee_eax);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    self->a_68[9] = t6;
    t9 = (get_font_by_index(1u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    eax = (uintptr_t)t9;
    ecx = (uintptr_t)(&g_10381fcc);
    edx = (uintptr_t)(&self->a_68[10]);
L_101eb6b7:;
E_101eb6b7:;
    t10 = ((uint32_t *)(*((uintptr_t *)eax)))[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
    t11 = *((uintptr_t *)eax);
    *((uint32_t *)edx) = t10;
    if ((uintptr_t)(((uint16_t *)ecx) + (1)) < (uintptr_t)(&g_10381fd6))
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_101eb6b7;
    }
    ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    ebx = t11;
E_101eb6d0:;
    *out_eax = eax;
    *out_edx = edx;
    t12 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_10083430_v363 **)pnx_callee_eax));
    t13 = (*out_edx);
    t14 = (*t12)->f_12c;
    self->f_64 = t14;
    self->f_34 = t14;
    self->f_49 = (uint8_t)1u;
    YkWndList_SetLine((struct o_101f6700_0 *)self, 0xfu, t14);
    t15 = (*out_edx);
    self->f_16 = (uint16_t)6u;
    self->f_30 = (uintptr_t)(&g_10381f98);
    self->f_26 = (uint16_t)0x10u;
    self->f_2c = (uint8_t)4u;
    self->f_2d = (uint8_t)3u;
    self->f_58 = (uint8_t)((uint8_t)arg1);
    *out_eax = arg1;
    *out_edx = t15;
    {
        l_10.f_0 = arg1;
        pnx_callee_eax = (*out_eax);
        t16 = ((XI_AT(-20) YkWndFriendMain_YkWndFriendMain_rebuild_rows(0u, (struct o_101eb0d0_1 *)self, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (struct o_101eb0d0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t17 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t17;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10382000), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    if (self->f_8 != 0u)
    {
        edx = t18;
    E_101eb73c:;
        if (g_10578480 != 0)
        {
            eax = g_10578480;
        E_101eb745:;
            *out_ebx = in_ebx;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10381fec), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        }
    }
E_101eb758:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_OpenFriend(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) YkWndFriendMain_OpenFriend(((a0) == 0x101eb67cu ? 1u : (a0) == 0x101eb695u ? 2u : (a0) == 0x101eb6b7u ? 3u : (a0) == 0x101eb6d0u ? 4u : (a0) == 0x101eb73cu ? 5u : (a0) == 0x101eb745u ? 6u : (a0) == 0x101eb758u ? 7u : 0u), (struct o_101eb660_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101eb660_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
