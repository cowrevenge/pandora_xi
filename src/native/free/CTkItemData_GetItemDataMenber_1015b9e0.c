/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b9e0 */
#define XI_TYPED
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_DrawIcon_UsssfUi_1015b970.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_AddHead_101264c0.h"
#include "CTkObList_GetAt_10126460.h"
#include "TargetMenu_FindEmptySlot_1015baf0.h"
#include "TargetMenu_FindRange_10159eb0.h"
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"
#include "TargetMenu_ResetState_1015afa0.h"
#include "XiFileManager_fn_101c46e0_101c46e0.h"

uintptr_t CTkItemData_GetItemDataMenber(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1015b9e0_v113 *t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_100013c0_v172 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1011e360_v74 *t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015b9f2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015ba00;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015ba12;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015ba25;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015ba2b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015ba47;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015ba55;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015ba6e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015ba75;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015ba7e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015ba85;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015ba95;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015bac5;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015bad5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015badd;
        default:
            break;
    }
    if (arg1 == 0)
    {
        edx = in_edx;
        goto L_1015badd;
    }
E_1015b9f2:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = (XI_AT(-28) CTkItemData_DrawIcon_UsssfUi((struct o_1015b970_0 *)self, arg1, 1u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        ecx = t1;
        edx = t2;
        goto L_1015ba12;
    }
    eax = t1;
    ecx = t1;
    edx = t2;
E_1015ba00:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (uint32_t)TargetMenu_IsCachedPtrMatch((struct o_1015b190_0 *)((struct o_1015b9e0_v113 *)ecx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t5;
    return (-(((uint8_t)t3) != 0u)) & (uint32_t)t4;
L_1015ba12:;
E_1015ba12:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = (uintptr_t)TargetMenu_FindRange(arg1, (*out_edx), out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0)
    {
        edx = t8;
        goto L_1015badd;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    edi = t6;
E_1015ba25:;
    if (((int32_t)((struct o_101264c0_0 *)self)->f_10) < 100)
    {
        goto L_1015ba7e;
    }
E_1015ba2b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (CTkMenuMng_fn_10126510((struct o_1000d400_0 *)self, &pnx_callee_eax), ((struct o_1011e360_v74 *)pnx_callee_eax));
    }
    t10 = (*out_edx);
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (CTkObList_GetAt((struct o_10126460_0 *)t9, &pnx_callee_eax), ((struct o_1015b9e0_v113 *)pnx_callee_eax));
    }
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (uint32_t)TargetMenu_IsCachedPtrMatch((struct o_1015b190_0 *)t11);
    t14 = (*out_edx);
    if (((uint8_t)t13) != 0u)
    {
        eax = t13;
        edx = t14;
        esi = (uintptr_t)t11;
        goto L_1015ba55;
    }
    edx = t14;
    esi = (uintptr_t)t11;
E_1015ba47:;
    if (((struct o_1015b970_t3 *)esi)->f_14b0 != 0u)
    {
        goto L_1015badd;
    }
    eax = ((struct o_1015b970_t3 *)esi)->f_14b0;
L_1015ba55:;
E_1015ba55:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (CTkMenuMng_fn_10126510((struct o_1000d400_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = CTkMenuMng_fn_10126580((struct o_10126580_0 *)self, t15, out_edx);
    t18 = (*out_edx);
    if (((struct o_1015b9e0_v167 *)esi)->f_150c == 0u)
    {
        eax = t17;
        edx = t18;
    }
    else
    {
        ecx = ((struct o_1015b9e0_v167 *)esi)->f_150c;
        edx = t18;
    E_1015ba6e:;
        *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)ecx));
        *out_edx = edx;
        t19 = *((struct o_100013c0_v172 **)ecx);
        t20 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t19 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
E_1015ba75:;
    *out_eax = eax;
    t22 = (XI_AT(-20) TargetMenu_ResetState((struct o_1015afa0_0 *)((struct o_1015b8a0_8 *)esi), 0u, out_edx));
    t23 = (uint32_t)(*out_edx);
    eax = t22;
    edx = t23;
L_1015ba85:;
E_1015ba85:;
    ((struct o_1015b9e0_v186 *)esi)->f_14b0 = arg1;
    if (g_10662dcc == 0)
    {
        goto L_1015bad5;
    }
    ecx = g_10662dcc;
E_1015ba95:;
    t26 = ((((uint32_t)arg1 * 5u) + (((struct o_1015b9e0_v189 *)edi)->f_c * 5u)) - (((struct o_1015b9e0_v189 *)edi)->f_4 * 5u)) << 0xau;
    *out_ebx = arg1;
    *out_eax = (uint32_t)esi + 0xb0u;
    *out_edx = ((struct o_1015b9e0_v189 *)edi)->f_0;
    t27 = ((struct o_1015b9e0_v189 *)edi)->f_0;
    {
        *out_ecx = ecx;
        t28 = (XI_AT(-44) XiFileManager_fn_101c46e0((uint32_t)(*out_eax), t27, (uint32_t)esi + 0xb0u, 0x1400u, t26, out_ecx, out_edx, (uintptr_t)c_1015bb80, esi));
    }
    t29 = (*out_edx);
    if (t28 == 1u)
    {
        eax = t28;
        edx = t29;
        goto L_1015bad5;
    }
    eax = t28;
    edx = t29;
E_1015bac5:;
    (XI_AT(-20) TargetMenu_ResetState((struct o_1015afa0_0 *)((struct o_1015b8a0_8 *)esi), 0u, out_edx));
    t30 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t30;
    return 0u;
L_1015ba7e:;
E_1015ba7e:;
    *out_eax = eax;
    *out_edx = edx;
    t24 = TargetMenu_FindEmptySlot(out_edx);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
    esi = t24;
    goto L_1015ba85;
L_1015bad5:;
E_1015bad5:;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        (XI_AT(-24) CTkObList_AddHead((struct o_101264c0_0 *)self, esi, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t31 = (*out_edx);
    edx = t31;
L_1015badd:;
E_1015badd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkItemData_GetItemDataMenber(((a0) == 0x1015b9f2u ? 1u : (a0) == 0x1015ba00u ? 2u : (a0) == 0x1015ba12u ? 3u : (a0) == 0x1015ba25u ? 4u : (a0) == 0x1015ba2bu ? 5u : (a0) == 0x1015ba47u ? 6u : (a0) == 0x1015ba55u ? 7u : (a0) == 0x1015ba6eu ? 8u : (a0) == 0x1015ba75u ? 9u : (a0) == 0x1015ba7eu ? 10u : (a0) == 0x1015ba85u ? 11u : (a0) == 0x1015ba95u ? 12u : (a0) == 0x1015bac5u ? 13u : (a0) == 0x1015bad5u ? 14u : (a0) == 0x1015baddu ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
