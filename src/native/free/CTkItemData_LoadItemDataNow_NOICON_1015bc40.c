/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015bc40 */
#define XI_TYPED
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CTkItemDataMenber_BitFilterCalc_10159fb0.h"
#include "CTkItemData_DrawIcon_UsssfUi_1015b970.h"
#include "CTkItemData_LoadItemDataNow_NOICON_shared_step_1015af60.h"
#include "TargetMenu_FindRange_10159eb0.h"
#include "TargetMenu_Init_1015af80.h"
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"
#include "TargetMenu_RotateBufferOnce_1015b3c0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"

uintptr_t CTkItemData_LoadItemDataNow_NOICON(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, void *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_15c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-5572)))
#define l_15c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-5568)))
#define l_15bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-5564)))
#define l_15b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-5560)))
#define l_15b4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-5556)))
#define l_15b0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-5552)))
#define l_15ac (*(struct o_n22960 *)(uintptr_t)(xi_my + (-5548)))
#else
    struct o_10005a40_v6732 l_15c4;
    struct o_10005a40_v6732 l_15c0;
    struct o_10005a40_v6732 l_15bc;
    struct o_10005a40_v6732 l_15b8;
    struct o_10005a40_v6146 l_15b4;
    struct o_10005a40_v6146 l_15b0;
    struct o_n22960 l_15ac;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_15b0;
    uintptr_t loc_15b4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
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
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_15b4.f_0;
            in_esi = l_15b0.f_0;
            *out_edi = l_15b4.f_0;
            *out_esi = l_15b0.f_0;
            goto E_1015bc5d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1015bc6e;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1015bc7e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1015bc87;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1015bc9d;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1015bcac;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1015bcc6;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1015bcf0;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1015bd20;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_15b4 = l_15b4.f_0;
            loc_15b0 = l_15b0.f_0;
            goto E_1015bd29;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_15b4 = l_15b4.f_0;
            loc_15b0 = l_15b0.f_0;
            goto E_1015bd2b;
        default:
            break;
    }
    l_15b0.f_0 = in_esi;
    l_15b4.f_0 = in_edi;
    if (arg1 == 0)
    {
        edx = in_edx;
        loc_15b0 = in_esi;
        loc_15b4 = in_edi;
        goto L_1015bd29;
    }
E_1015bc5d:;
    l_15b8.f_0 = arg1;
    *out_eax = 0x15acu;
    *out_edx = in_edx;
    t1 = CTkItemDataMenber_BitFilterCalc(arg1, out_edx);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        loc_15b0 = in_esi;
        loc_15b4 = in_edi;
        goto L_1015bd2b;
    }
    eax = t1;
    edx = t2;
E_1015bc6e:;
    l_15b8.f_0 = 1u;
    l_15bc.f_0 = arg1;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-5568) CTkItemData_DrawIcon_UsssfUi((struct o_1015b970_0 *)self, arg1, 1u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    if (t3 == 0)
    {
        eax = t3;
        ecx = t3;
        edx = t4;
        goto L_1015bc9d;
    }
    eax = t3;
    ecx = t3;
    edx = t4;
E_1015bc7e:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = TargetMenu_IsCachedPtrMatch((struct o_1015b190_0 *)((struct o_1015b9e0_v113 *)ecx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_1015bc9d;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_1015bc87:;
    l_15b8.f_0 = 0u;
    l_15bc.f_0 = ecx;
    *out_edx = edx;
    t8 = XI_CALL_AT(-5544, (uintptr_t)c_10159ff0, 0x7u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)(*out_edx), 5u, (uintptr_t)ecx, (uintptr_t)0u, (uintptr_t)l_15b4.f_0, (uintptr_t)l_15b0.f_0, (uintptr_t)l_15ac.f_0);
    t9 = (*out_edx);
    *out_esi = l_15b0.f_0;
    *out_edi = l_15b4.f_0;
    *out_edx = t9;
    return t8;
L_1015bc9d:;
E_1015bc9d:;
    l_15b8.f_0 = arg1;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (uintptr_t)TargetMenu_FindRange(arg1, (*out_edx), out_edx);
    t11 = (*out_edx);
    if (t10 == 0)
    {
        edx = t11;
        loc_15b0 = l_15b0.f_0;
        loc_15b4 = l_15b4.f_0;
        goto L_1015bd29;
    }
    eax = t10;
    edx = t11;
    edi = t10;
E_1015bcac:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = ((XI_AT(-5560) TargetMenu_Init((struct o_1015af80_0 *)(&l_15ac), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    *(&l_15ac.a_14b0[0]) = arg1;
    if (g_10662dcc == 0)
    {
        eax = t12;
        edx = t13;
        goto L_1015bd20;
    }
    ecx = g_10662dcc;
E_1015bcc6:;
    t14 = ((((uint32_t)arg1 * 5u) + (((struct o_1015bc40_v126 *)edi)->f_c * 5u)) - (((struct o_1015bc40_v126 *)edi)->f_4 * 5u)) << 0xau;
    l_15b8.f_0 = t14;
    l_15bc.f_0 = 0x280u;
    l_15c0.f_0 = (uintptr_t)(((void *)&l_15ac.p_b0));
    l_15c4.f_0 = ((struct o_1015bc40_v126 *)edi)->f_0;
    *out_eax = ((struct o_1015bc40_v126 *)edi)->f_0;
    *out_edx = (uintptr_t)(((void *)&l_15ac.p_b0));
    t15 = ((struct o_1015bc40_v126 *)edi)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (XI_AT(-5576) TextInputFiles_ForwardOrExit(0u, ((struct o_1015bc40_v133 *)ecx), t14, t15, (uintptr_t)(((void *)&l_15ac.p_b0)), 0x280u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_edx);
    if (((int32_t)t16) < 0)
    {
        eax = t16;
        edx = t17;
        goto L_1015bd20;
    }
    eax = t16;
    edx = t17;
E_1015bcf0:;
    t18 = ((XI_AT(-5560) TargetMenu_RotateBufferOnce((struct o_1015b3c0_0 *)(&l_15ac), edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t19 = (*out_edx);
    l_15b8.f_0 = 0u;
    l_15bc.f_0 = (uintptr_t)(&l_15ac);
    *out_edx = t19;
    t20 = XI_CALL_AT(-5544, (uintptr_t)c_10159ff0, 0x7u, (uintptr_t)t18, (uintptr_t)(&l_15ac), (uintptr_t)(*out_edx), 5u, (uintptr_t)(&l_15ac), (uintptr_t)0u, (uintptr_t)l_15b4.f_0, (uintptr_t)l_15b0.f_0, (uintptr_t)l_15ac.f_0);
    t21 = (*out_edx);
    CTkItemData_LoadItemDataNow_NOICON_shared_step((struct o_1015af60_0 *)(&l_15ac), (*out_eax), (uintptr_t)(&l_15ac), (*out_esi), (*out_eax), t21, out_ecx, out_edx);
    t22 = (*out_edx);
    *out_esi = l_15b0.f_0;
    *out_edi = l_15b4.f_0;
    *out_edx = t22;
    return t20;
L_1015bd20:;
E_1015bd20:;
    CTkItemData_LoadItemDataNow_NOICON_shared_step((struct o_1015af60_0 *)(&l_15ac), (*out_eax), (uintptr_t)(&l_15ac), (*out_esi), (*out_eax), edx, out_ecx, out_edx);
    t23 = (*out_edx);
    edx = t23;
    loc_15b0 = l_15b0.f_0;
    loc_15b4 = l_15b4.f_0;
L_1015bd29:;
E_1015bd29:;
    eax = 0u;
L_1015bd2b:;
E_1015bd2b:;
    *out_esi = loc_15b0;
    *out_edi = loc_15b4;
    *out_edx = edx;
    return eax;
}

#undef l_15ac
#undef l_15b0
#undef l_15b4
#undef l_15b8
#undef l_15bc
#undef l_15c0
#undef l_15c4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_LoadItemDataNow_NOICON(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkItemData_LoadItemDataNow_NOICON(((a0) == 0x1015bc5du ? 1u : (a0) == 0x1015bc6eu ? 2u : (a0) == 0x1015bc7eu ? 3u : (a0) == 0x1015bc87u ? 4u : (a0) == 0x1015bc9du ? 5u : (a0) == 0x1015bcacu ? 6u : (a0) == 0x1015bcc6u ? 7u : (a0) == 0x1015bcf0u ? 8u : (a0) == 0x1015bd20u ? 9u : (a0) == 0x1015bd29u ? 10u : (a0) == 0x1015bd2bu ? 11u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (void *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
