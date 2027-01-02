/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102086d0 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b_102086d0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step_100fcc50.h"
#include "YkWndListItem_Set_101f4b20.h"

uintptr_t YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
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
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_10142e80_v364 *t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102086db;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102086fb;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020870f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020871f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020873b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10208742;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10208757;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102087a6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102087b9;
        default:
            break;
    }
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    ebp = 0x2001u;
L_102086db:;
E_102086db:;
    t1 = ((uint32_t)eax & 0xffffff00u) | ((struct o_102086d0_1 *)self)->f_22;
    *out_edi = self;
    *out_eax = t1;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step(0u, t1, 0x1201u, (uint32_t)ebp - 0x2000u, (*out_eax), (*out_ecx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_eax), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        ecx = t3;
    }
    else
    {
        eax = t2;
        edx = t4;
        esi = (uint32_t)ebp - 0x2000u;
    E_102086fb:;
        *out_eax = eax;
        *out_edx = edx;
        t5 = (uintptr_t)g_10621808;
        t6 = (XI_AT(-24) CTkItemData_GetItemDataMenber(0u, t5, ebp, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0)
        {
            eax = t6;
            ecx = t7;
        }
        else
        {
            eax = t6;
            edx = t8;
        E_1020870f:;
            if ((*((uint16_t *)((struct o_102086d0_17 *)eax)->f_14f4)) != 0u)
            {
                ecx = ((struct o_102086d0_17 *)eax)->f_14f4;
            }
            else
            {
                ecx = ((struct o_102086d0_17 *)eax)->f_14f4;
            E_1020871f:;
                t9 = ((uint32_t)edx & 0xffffff00u) | ((struct o_102086d0_1 *)self)->f_22;
                *out_edi = self;
                *out_eax = eax;
                *out_edx = t9;
                t10 = CheckUse_i_shared_step_a(t9, 0x1200u, 0u, (*out_eax));
                t11 = (*out_edx);
                if (esi != (uint8_t)t10)
                {
                    edx = t11;
                E_10208742:;
                    ebx = ((-(((struct o_102086d0_1 *)self)->f_10 != ebp)) & 0x4060u) - 0x7f7fbfe0u;
                }
                else
                {
                    edx = t11;
                E_1020873b:;
                    ebx = 0x80509050u;
                }
            E_10208757:;
                t12 = (struct o_10142e80_v364 *)XI_NARROW((uint32_t)((struct o_102086d0_1 *)self)->f_c + ((uint32_t)((struct o_102086d0_1 *)self)->f_4 * 0x54u));
                *out_eax = (uint32_t)((struct o_102086d0_1 *)self)->f_4 * 0x15u;
                t13 = ((struct o_102086d0_1 *)self)->f_4;
                t14 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t12, 0x80808080u, 0u, 0x15u, ebp, edx, out_edx);
                t15 = (*out_edx);
                t16 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t12, ebx, 1u, 0x19u, ebp, t15, out_edx);
                t17 = (*out_ecx);
                t18 = (*out_edx);
                *out_ecx = t17;
                t19 = StringPageDestroyAll((void *)(*out_ecx), 0x286u, (*out_edx), 0xeu, 0x286u, &pnx_callee_eax, out_ecx, out_edx);
                t20 = (*out_ecx);
                t12->f_4c = t19;
                t12->f_48 = ebp;
                t21 = (uint32_t)((struct o_102086d0_1 *)self)->f_4 + 1u;
                ((struct o_102086d0_1 *)self)->f_4 = t21;
                eax = t21;
                ecx = t20;
            }
        }
    }
E_102087a6:;
    if (((int32_t)((uint32_t)ebp - 0x1fffu)) < 256)
    {
        edx = (uint32_t)ebp - 0x1fffu;
        ebp = (uint32_t)ebp + 1u;
        goto L_102086db;
    }
E_102087b9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b(((a0) == 0x102086dbu ? 1u : (a0) == 0x102086fbu ? 2u : (a0) == 0x1020870fu ? 3u : (a0) == 0x1020871fu ? 4u : (a0) == 0x1020873bu ? 5u : (a0) == 0x10208742u ? 6u : (a0) == 0x10208757u ? 7u : (a0) == 0x102087a6u ? 8u : (a0) == 0x102087b9u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
