/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dcb80 */
#define XI_TYPED
#include "YkWndBank_OnKey_101dcb80.h"
#include "YkWndBank_GetCurEntry_101dc1f0.h"
#include "YkWndBank_get_rent_message_101dcc50.h"
#include "YkWndList_GetCurPos_101f7100.h"

/* not converted yet: CTkItemData_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#ifdef XI_STACK
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkItemData_GetItemDataMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_GetItemDataMenber(sp, ...) (CTkItemData_GetItemDataMenber)(__VA_ARGS__)
#endif
uint32_t YkWndBank_OnKey(uint32_t pnx_entry, struct o_101dcb80_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, struct o_1002b390_4 *machine_edi, struct o_101dcb80_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_1004e3a0_0 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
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
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = (uint32_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_101dcb8a;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = (uint32_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_101dcb96;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = (uint32_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_101dcb9a;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = (uint32_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_101dcba2;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = (uint32_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_101dcbb3;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = (uint32_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_101dcbb7;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = (uint32_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_101dcbbf;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = (uint32_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_101dcbc9;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = (uint32_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_101dcbcd;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = (uint32_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_101dcbd4;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = (uint32_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_101dcbdb;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = (uint32_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_101dcbe3;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = (uint32_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_101dcbeb;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = (uint32_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_101dcc04;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = (uint32_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8;
            goto E_101dcc11;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (uintptr_t)YkWndBank_GetCurEntry((struct o_101dc1f0_0 *)self, &reg_ecx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101dcb8a:;
    if (((uint16_t)arg_0x4) != 5u)
    {
        ebp = arg_0x4;
        edi = (uintptr_t)((struct o_1002b390_4 *)eax);
        goto L_101dcbeb;
    }
    ebp = arg_0x4;
    edi = (uintptr_t)((struct o_1002b390_4 *)eax);
E_101dcb96:;
    if (edi != 0)
    {
        goto L_101dcba2;
    }
E_101dcb9a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101dcba2:;
E_101dcba2:;
    *out_eax = *((uint16_t *)edi);
    *out_edx = edx;
    t3 = *((uint16_t *)edi);
    t4 = CTkItemData_GetItemDataMenber(-20, 0x0u, (uintptr_t)g_10621808, t3, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_101dcbb3:;
    if (eax != 0)
    {
        goto L_101dcbbf;
    }
E_101dcbb7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101dcbbf:;
E_101dcbbf:;
    *out_eax = eax;
    *out_edx = *self->f_58;
    t6 = *self->f_58;
    t7 = XI_CALL_AT(-12, (uintptr_t)((struct o_101dcb80_v133 *)t6)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_58, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)eax);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_101dcbc9:;
    if (eax == 0)
    {
        goto L_101dcbe3;
    }
E_101dcbcd:;
    if (eax == 0x80404040u)
    {
        goto L_101dcbe3;
    }
E_101dcbd4:;
    if (eax != 0x80602020u)
    {
        goto L_101dcbeb;
    }
E_101dcbdb:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = ((XI_AT(-20) YkWndBank_get_rent_message((*out_edx), (uintptr_t)((struct o_1002b390_4 *)edi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101dcbe3:;
E_101dcbe3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101dcbeb:;
E_101dcbeb:;
    t11 = *self->f_58;
    t12 = self->f_8->f_4c;
    arg_0x4 = t11;
    *out_eax = t11;
    *out_edx = edx;
    t13 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), &reg_ecx);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    ebx = (in_ebx & 0xffff0000u) | t12;
    loc_14 = edi;
E_101dcc04:;
    *out_eax = (uintptr_t)((struct o_1004e3a0_0 *)arg_0x4);
    *out_edx = edx;
    t15 = ((struct o_1004e3a0_0 *)arg_0x4);
    t16 = XI_CALL_AT(-16, (uintptr_t)t15->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_58, (uintptr_t)0u, 4u, (uintptr_t)ebp, (uintptr_t)ebx, (uintptr_t)eax, (uintptr_t)loc_14);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_101dcc11:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef CTkItemData_GetItemDataMenber
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) YkWndBank_OnKey(((a0) == 0x101dcb8au ? 1u : (a0) == 0x101dcb96u ? 2u : (a0) == 0x101dcb9au ? 3u : (a0) == 0x101dcba2u ? 4u : (a0) == 0x101dcbb3u ? 5u : (a0) == 0x101dcbb7u ? 6u : (a0) == 0x101dcbbfu ? 7u : (a0) == 0x101dcbc9u ? 8u : (a0) == 0x101dcbcdu ? 9u : (a0) == 0x101dcbd4u ? 10u : (a0) == 0x101dcbdbu ? 11u : (a0) == 0x101dcbe3u ? 12u : (a0) == 0x101dcbebu ? 13u : (a0) == 0x101dcc04u ? 14u : (a0) == 0x101dcc11u ? 15u : 0u), (struct o_101dcb80_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (struct o_1002b390_4 *)(uintptr_t)(a9), (struct o_101dcb80_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
