/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021be50 */
#define XI_TYPED
#include "KmItem_Load_1021be50.h"
#include "FaqHelp_LoadFromId_1021d2d0.h"
#include "FaqHelp_Reset_1021d270.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_load_101b9bc0.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uint32_t KmItem_Load(uint32_t pnx_entry, struct o_1021be50_1 *self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, struct o_1021be50_1 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_11b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4536)))
#define l_11b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4532)))
#define l_11b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4528)))
#define l_11ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4524)))
#define l_11a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4520)))
#define l_11a4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4516)))
#define l_11a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4512)))
#define l_119c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4508)))
#define l_1198 (*(struct o_n22343 *)(uintptr_t)(xi_my + (-4504)))
#define l_1078 ((uint8_t *)(uintptr_t)(xi_my + (-4216)))
#define l_1074 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4212)))
#define l_644 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1604)))
#else
    struct o_10005a40_v6732 l_11b8;
    struct o_10005a40_v6732 l_11b4;
    struct o_10005a40_v6732 l_11b0;
    struct o_10005a40_v6732 l_11ac;
    struct o_100013c0_t3 l_11a8;
    struct o_10005a40_v6146 l_11a4;
    struct o_100013c0_t3 l_11a0;
    struct o_10005a40_v6732 l_119c;
    struct o_n22343 l_1198;
    uint8_t l_1078[4];
    struct x_YmMcb l_1074;
    struct x_YmMcb l_644;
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
    uintptr_t esi;
    uintptr_t loc_119c;
    uint32_t loc_11a0;
    uintptr_t loc_11a4;
    uint32_t loc_11a8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_119c.f_0;
            *out_ebx = l_119c.f_0;
            goto E_1021be6c;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_119c.f_0;
            *out_ebx = l_119c.f_0;
            goto E_1021be75;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_11a8 = l_11a8.f_0;
            loc_11a4 = l_11a4.f_0;
            loc_11a0 = l_11a0.f_0;
            goto E_1021beaa;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_11a8.f_0;
            in_esi = l_11a4.f_0;
            in_ebp = l_11a0.f_0;
            *out_ebp = l_11a0.f_0;
            *out_edi = l_11a8.f_0;
            *out_esi = l_11a4.f_0;
            goto E_1021bebc;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_11a8.f_0;
            in_esi = l_11a4.f_0;
            in_ebp = l_11a0.f_0;
            *out_ebp = l_11a0.f_0;
            *out_edi = l_11a8.f_0;
            *out_esi = l_11a4.f_0;
            goto E_1021becc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_11a8.f_0;
            in_esi = l_11a4.f_0;
            in_ebp = l_11a0.f_0;
            *out_ebp = l_11a0.f_0;
            *out_edi = l_11a8.f_0;
            *out_esi = l_11a4.f_0;
            goto E_1021bed1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_11a8.f_0;
            in_esi = l_11a4.f_0;
            in_ebp = l_11a0.f_0;
            *out_ebp = l_11a0.f_0;
            *out_edi = l_11a8.f_0;
            *out_esi = l_11a4.f_0;
            goto E_1021beee;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11a8 = l_11a8.f_0;
            loc_11a4 = l_11a4.f_0;
            loc_11a0 = l_11a0.f_0;
            goto E_1021befa;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11a8 = l_11a8.f_0;
            loc_11a4 = l_11a4.f_0;
            loc_11a0 = l_11a0.f_0;
            goto E_1021bf08;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11a8 = l_11a8.f_0;
            loc_11a4 = l_11a4.f_0;
            loc_11a0 = l_11a0.f_0;
            goto E_1021bf15;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021bf1a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021bf27;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_11a8 = l_11a8.f_0;
            loc_11a4 = l_11a4.f_0;
            loc_11a0 = l_11a0.f_0;
            goto E_1021bf3f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_119c = l_119c.f_0;
            goto E_1021bf48;
        default:
            break;
    }
    l_119c.f_0 = in_ebx;
    if (arg1 == 0)
    {
        eax = arg1;
        loc_119c = in_ebx;
        goto L_1021bf48;
    }
E_1021be6c:;
    if ((*((uint8_t *)arg1)) == 0u)
    {
        eax = arg1;
        loc_119c = in_ebx;
        goto L_1021bf48;
    }
E_1021be75:;
    l_11a0.f_0 = 1u;
    l_11a4.f_0 = 0u;
    l_11a8.f_0 = 0u;
    l_11ac.f_0 = 0x1078u;
    l_11b0.f_0 = (uintptr_t)(l_1078);
    l_11b4.f_0 = arg1;
    l_11b8.f_0 = (uintptr_t)(&g_10780208);
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = TextInputFiles_DatEntryCtor((struct o_101b9880_0 *)(&l_1198), 0x1078u, 0u, 0u, 1u, (uintptr_t)(&g_10780208), arg1, (uintptr_t)(l_1078), out_edx);
    t2 = (uint32_t)(*out_edx);
    l_11a0.f_0 = 0u;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-4516) FsUserData_load(0u, (struct o_101b9bc0_1 *)(&l_1198), 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101b9bc0_1 *)(*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        edx = t5;
        goto L_1021bf3f;
    }
    ecx = t4;
E_1021beaa:;
    l_11a0.f_0 = in_ebp;
    l_11a4.f_0 = in_esi;
    l_11a8.f_0 = in_edi;
    eax = 0u;
    edx = (uintptr_t)(&l_1074);
    ebp = (uintptr_t)(&self->p_804);
L_1021bebc:;
E_1021bebc:;
    t6 = l_1078[(int32_t)((uint32_t)eax)];
    self->a_18[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t6);
    if (((uint8_t)t6) > 0x51u)
    {
    E_1021becc:;
        self->a_18[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    }
E_1021bed1:;
    esi = edx;
    edi = ebp;
    ecx = 0xa2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((int32_t)((uint32_t)eax + 1u)) < 4)
    {
        eax = (uint32_t)eax + 1u;
        edx = (uint32_t)edx + 0x288u;
        ebp = (uint32_t)ebp + 0x288u;
        goto L_1021bebc;
    }
    eax = (uint32_t)eax + 1u;
    edx = (uint32_t)edx + 0x288u;
E_1021beee:;
    ebx = (uintptr_t)(&self->p_6c);
    esi = 0u;
    edi = (uintptr_t)(&l_644);
    loc_11a0 = in_ebp;
    loc_11a4 = in_esi;
    loc_11a8 = in_edi;
L_1021befa:;
E_1021befa:;
    if (((uint16_t)esi) != (*((uint8_t *)edi)))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
        ecx = ebx;
        edx = ((uint32_t)edx & 0xffff0000u) | (*((uint8_t *)edi));
    E_1021bf15:;
        *out_eax = eax;
        *out_edx = edx;
        t10 = (FaqHelp_Reset((struct o_1021d270_0 *)ecx, ecx, &pnx_callee_eax, out_edx), pnx_callee_eax);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
        ecx = ebx;
        edx = ((uint32_t)edx & 0xffff0000u) | (*((uint8_t *)edi));
    E_1021bf08:;
        l_11ac.f_0 = eax;
        t7 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10023bd0_v525 *)edi)->f_2;
        l_11b0.f_0 = t7;
        *out_eax = t7;
        *out_edx = edx;
        t8 = (XI_AT(-4532) FaqHelp_LoadFromId((uintptr_t)((struct o_1021be50_v192 *)ecx), t7, eax, (uint32_t)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
E_1021bf1a:;
    if (((uint16_t)((uint32_t)esi + 1u)) < 0x51u)
    {
        ebx = (uint32_t)ebx + 0x18u;
        esi = (uint32_t)esi + 1u;
        edi = (uint32_t)edi + 0x14u;
        loc_11a0 = l_11a0.f_0;
        loc_11a4 = l_11a4.f_0;
        loc_11a8 = l_11a8.f_0;
        goto L_1021befa;
    }
E_1021bf27:;
    *out_eax = eax;
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_1198));
    t12 = 0u;
    *out_ebx = l_119c.f_0;
    *out_esi = l_11a4.f_0;
    *out_edi = l_11a8.f_0;
    *out_ebp = l_11a0.f_0;
    return (t12 & 0xffffff00u) | 1u;
L_1021bf3f:;
E_1021bf3f:;
    *out_eax = eax;
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_1198));
    t13 = 0u;
    eax = t13;
    loc_119c = l_119c.f_0;
L_1021bf48:;
E_1021bf48:;
    *out_ebx = loc_119c;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_1074
#undef l_1078
#undef l_1198
#undef l_119c
#undef l_11a0
#undef l_11a4
#undef l_11a8
#undef l_11ac
#undef l_11b0
#undef l_11b4
#undef l_11b8
#undef l_644

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_Load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a19) KmItem_Load(((a0) == 0x1021be6cu ? 1u : (a0) == 0x1021be75u ? 2u : (a0) == 0x1021beaau ? 3u : (a0) == 0x1021bebcu ? 4u : (a0) == 0x1021beccu ? 5u : (a0) == 0x1021bed1u ? 6u : (a0) == 0x1021beeeu ? 7u : (a0) == 0x1021befau ? 8u : (a0) == 0x1021bf08u ? 9u : (a0) == 0x1021bf15u ? 10u : (a0) == 0x1021bf1au ? 11u : (a0) == 0x1021bf27u ? 12u : (a0) == 0x1021bf3fu ? 13u : (a0) == 0x1021bf48u ? 14u : 0u), (struct o_1021be50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (struct o_1021be50_1 *)(uintptr_t)(a16), (a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
