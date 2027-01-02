/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265ff0 */
#define XI_TYPED
#include "CMsgThread_GetThreadMsg_10265ff0.h"
#include "CBaseList_RemoveHeadI_10269c10.h"
#include "operator_delete_10311bf0.h"

uint32_t CMsgThread_GetThreadMsg(uint32_t pnx_entry, uintptr_t self, struct o_10032c20_1 *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_ebp, struct o_10265ff0_10 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uint32_t t3;
    struct o_10265ff0_10 *t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_10266019;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10266037;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            self = (uint32_t)l_24.f_0 - 0x24u;
            goto E_1026604a;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327e38;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = self;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_10.f_0 = self + 0x24u;
    eax = t1;
    ecx = self;
    edx = in_edx;
    ebp = g_10329188;
    loc_c = t1;
    loc_14 = in_ebx;
    loc_18 = in_ebp;
    loc_1c = in_esi;
    loc_20 = in_edi;
L_10266019:;
E_10266019:;
    l_24.f_0 = self + 0x24u;
    *out_eax = eax;
    *out_edx = edx;
    t2 = XI_CALL_AT(-32, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x24u));
    t3 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    *out_edx = t3;
    t4 = (XI_AT(-36) CBaseList_RemoveHeadI((struct o_10269c10_0 *)(self + 0xcu)));
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    l_24.f_0 = self + 0x24u;
    if (t4 != 0)
    {
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
        edi = (uintptr_t)t4;
        goto L_1026604a;
    }
    eax = (uintptr_t)t4;
    ecx = t5;
    edx = t6;
E_10266037:;
    ((struct o_10265ff0_1 *)self)->f_40 = (uint32_t)(((struct o_10265ff0_1 *)self)->f_40 + 1u);
    *out_edx = edx;
    XI_CALL_AT(-32, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)(self + 0x24u));
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    l_24.f_0 = 0xffffffffu;
    t9 = ((struct o_10265ff0_1 *)self)->f_3c;
    l_28.f_0 = t9;
    *out_eax = t9;
    *out_ecx = t7;
    *out_edx = t8;
    t10 = XI_CALL_AT(-32, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t9, (uintptr_t)0xffffffffu);
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    loc_c = l_c.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    goto L_10266019;
L_1026604a:;
E_1026604a:;
    l_4.f_0 = 0xffffffffu;
    XI_CALL_AT(-32, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)(self + 0x24u));
    l_24.f_0 = (uintptr_t)((struct o_1001b990_3 *)edi);
    arg1->f_0 = ((struct o_1001b990_3 *)edi)->f_0;
    t13 = ((struct o_1001b990_3 *)edi)->f_4;
    arg1->f_4 = t13;
    t14 = ((struct o_1001b990_3 *)edi)->f_8;
    arg1->f_8 = t14;
    t15 = ((struct o_1001b990_3 *)edi)->f_c;
    arg1->f_c = t15;
    *out_eax = t14;
    t16 = (uint32_t)(XI_AT(-40) operator_delete((uintptr_t)((struct o_1001b990_3 *)edi), &pnx_callee_eax, out_ecx));
    t17 = (uint32_t)(*out_edx);
    t18 = l_c.f_0;
    in_fs_base->f_0 = t18;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = t17;
    return t16;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMsgThread_GetThreadMsg(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) CMsgThread_GetThreadMsg(((a0) == 0x10266019u ? 1u : (a0) == 0x10266037u ? 2u : (a0) == 0x1026604au ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10032c20_1 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (a9), (struct o_10265ff0_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
