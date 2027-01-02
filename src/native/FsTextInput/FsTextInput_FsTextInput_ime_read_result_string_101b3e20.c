/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b3e20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInput_FsTextInput_ime_read_result_string_101b3e20.h"
#include "FsPs2TextInput_do_rept_101243b0.h"
#include "FsTextInput_ime_read_result_string_get_member_helper_101b71f0.h"

uintptr_t FsTextInput_FsTextInput_ime_read_result_string(uint32_t pnx_entry, struct o_101b3e20_1 *self, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_101b3e20_1 *machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uint8_t **)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_101c3fe0_v97 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_100013c0_t3 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_100013c0_t3 l_108;
    uint8_t *l_104;
    struct o_101c3fe0_v97 l_100;
#endif
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_114;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t2;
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
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_110.f_0;
            in_esi = l_10c.f_0;
            in_ebp = l_108.f_0;
            *out_ebp = l_108.f_0;
            *out_edi = l_110.f_0;
            *out_esi = l_10c.f_0;
            goto E_101b3e30;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_110.f_0;
            in_esi = l_10c.f_0;
            in_ebp = l_108.f_0;
            *out_ebp = l_108.f_0;
            *out_edi = l_110.f_0;
            *out_esi = l_10c.f_0;
            goto E_101b3e38;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3e53;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            goto E_101b3e67;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3e78;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3e7c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3e88;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebx = l_114.f_0;
            *out_ebx = l_114.f_0;
            goto E_101b3e9b;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            goto E_101b3ea2;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3ead;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            goto E_101b3ebf;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_110.f_0;
            in_esi = l_10c.f_0;
            in_ebp = l_108.f_0;
            *out_ebp = l_108.f_0;
            *out_edi = l_110.f_0;
            *out_esi = l_10c.f_0;
            goto E_101b3ecc;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101b3ed3;
        default:
            break;
    }
E_101b3e20:;
    l_108.f_0 = in_ebp;
    l_10c.f_0 = in_esi;
    l_110.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-272, (uintptr_t)c_101b41a0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_101b3e30:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b3ecc;
    }
E_101b3e38:;
    edi = (uintptr_t)(&l_100);
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t3 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_114.f_0 = t3;
    *out_eax = g_103d3c64;
    *out_ecx = t3;
    t4 = g_103d3c64;
    t5 = XI_CALL_AT(-272, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t3);
    t6 = (*out_ecx);
    eax = t5;
    ecx = t6;
E_101b3e53:;
    l_114.f_0 = 0x100u;
    l_118.f_0 = (uintptr_t)(&l_100);
    l_11c.f_0 = 8u;
    l_120.f_0 = eax;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_100);
    t7 = XI_CALL_AT(-272, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)8u, (uintptr_t)(&l_100), (uintptr_t)0x100u);
    t8 = (*out_edx);
    edx = t8;
    esi = eax;
    eax = t7;
E_101b3e67:;
    l_114.f_0 = esi;
    t9 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_118.f_0 = t9;
    *out_eax = g_103d3c64;
    *out_ecx = t9;
    *out_edx = edx;
    t10 = g_103d3c64;
    t11 = XI_CALL_AT(-272, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t9, (uintptr_t)esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
    edi = eax;
    eax = t11;
E_101b3e78:;
    if (edi != 0)
    {
        goto L_101b3e88;
    }
E_101b3e7c:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = l_10c.f_0;
    *out_edi = l_110.f_0;
    *out_ebp = l_108.f_0;
    *out_edx = edx;
    return 0u;
L_101b3e88:;
E_101b3e88:;
    l_114.f_0 = in_ebx;
    l_104 = (uint8_t *)(&l_100);
    if (l_100.f_0 == 0u)
    {
        ebx = 0u;
        loc_114 = in_ebx;
    }
    else
    {
    E_101b3e9b:;
        ebx = 0u;
        esi = (uintptr_t)(((unsigned char *)self + XI_BY(0xef23, 0xffa3) + ((int32_t)((uint32_t)edi))));
        loc_114 = in_ebx;
    L_101b3ea2:;
    E_101b3ea2:;
        l_118.f_0 = (uintptr_t)(&l_104);
        l_11c.f_0 = (uintptr_t)((struct o_10004f10_18 *)esi);
        *out_eax = (uintptr_t)(&l_104);
        t14 = FsPs2TextInput_do_rept((uintptr_t)((void *)ecx), (struct o_1000de20_2 *)((struct o_10004f10_18 *)esi), &l_104, out_ecx, out_edx);
        eax = t14;
    E_101b3ead:;
        if (l_100.f_0 != 0u)
        {
            ecx = (uint32_t)((int16_t)eax);
            ebx = ebx + ((uint32_t)((int16_t)eax));
            loc_114 = l_114.f_0;
            goto L_101b3ea2;
        }
        ebx = ebx + ((uint32_t)((int16_t)eax));
        loc_114 = l_114.f_0;
    }
E_101b3ebf:;
    *out_ebx = loc_114;
    *out_esi = l_10c.f_0;
    *out_edi = l_110.f_0;
    *out_ebp = l_108.f_0;
    *out_edx = (uintptr_t)(&l_100);
    return ebx;
L_101b3ecc:;
E_101b3ecc:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t15 = (FsTextInput_ime_read_result_string_get_member_helper((struct o_101b71f0_0 *)self, out_eax), (*out_eax));
    t16 = (uint32_t)(*out_edx);
    eax = t15;
    edx = t16;
E_101b3ed3:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = l_10c.f_0;
    *out_edi = l_110.f_0;
    *out_ebp = l_108.f_0;
    *out_edx = (uint32_t)edx;
    return eax;
    return eax;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_ime_read_result_string(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) FsTextInput_FsTextInput_ime_read_result_string(((a0) == 0x101b3e30u ? 1u : (a0) == 0x101b3e38u ? 2u : (a0) == 0x101b3e53u ? 3u : (a0) == 0x101b3e67u ? 4u : (a0) == 0x101b3e78u ? 5u : (a0) == 0x101b3e7cu ? 6u : (a0) == 0x101b3e88u ? 7u : (a0) == 0x101b3e9bu ? 8u : (a0) == 0x101b3ea2u ? 9u : (a0) == 0x101b3eadu ? 10u : (a0) == 0x101b3ebfu ? 11u : (a0) == 0x101b3eccu ? 12u : (a0) == 0x101b3ed3u ? 13u : 0u), (struct o_101b3e20_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (struct o_101b3e20_1 *)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (struct o_10004f10_18 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
