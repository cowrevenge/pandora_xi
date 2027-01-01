/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a1dc0 */
#define XI_TYPED
#include "recv_0x027_talknumwork2_100a1dc0.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "spell_id_is_valid_10086fc0.h"

/* not converted yet: recv_do_SearthPcNameIndex */
#ifdef XI_JUDGE32
#include "recv_do_SearthPcNameIndex_100a1eb2.h"
#ifdef XI_STACK
#define recv_do_SearthPcNameIndex(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(recv_do_SearthPcNameIndex)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define recv_do_SearthPcNameIndex(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(recv_do_SearthPcNameIndex)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t recv_do_SearthPcNameIndex(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define recv_do_SearthPcNameIndex(sp, ...) (recv_do_SearthPcNameIndex)(__VA_ARGS__)
#endif
uintptr_t recv_0x027_talknumwork2(uint32_t pnx_entry, uintptr_t self, struct o_100a1dc0_2 *arg3, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_190 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-400)))
#define l_18c (*(uint32_t *)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-392)))
#else
    struct o_100013c0_t3 l_190;
    uint32_t l_18c;
    struct o_10010020_4 l_188;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_188;
    uint32_t loc_18c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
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
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            *out_ebp = l_190.f_0;
            goto E_100a1de3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            *out_ebp = l_190.f_0;
            goto E_100a1def;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            *out_ebp = l_190.f_0;
            goto E_100a1df6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            *out_ebp = l_190.f_0;
            goto E_100a1dfe;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            *out_ebp = l_190.f_0;
            goto E_100a1e09;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            *out_ebp = l_190.f_0;
            goto E_100a1e13;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            loc_188 = l_188.f_0;
            *out_ebp = l_190.f_0;
            goto E_100a1e24;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            loc_188 = l_188.f_0;
            *out_ebp = l_190.f_0;
            goto E_100a1e28;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            loc_188 = l_188.f_0;
            *out_ebp = l_190.f_0;
            goto E_100a1e32;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            loc_188 = l_188.f_0;
            *out_ebp = l_190.f_0;
            goto E_100a1e4d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            loc_188 = l_188.f_0;
            *out_ebp = l_190.f_0;
            goto E_100a1e58;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            loc_188 = l_188.f_0;
            *out_ebp = l_190.f_0;
            goto E_100a1e62;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            loc_188 = l_188.f_0;
            *out_ebp = l_190.f_0;
            goto E_100a1e81;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            loc_188 = l_188.f_0;
            *out_ebp = l_190.f_0;
            goto E_100a1e92;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            loc_188 = l_188.f_0;
            *out_ebp = l_190.f_0;
            goto E_100a1e97;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            loc_188 = l_188.f_0;
            *out_ebp = l_190.f_0;
            goto E_100a1ea8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_190.f_0;
            loc_18c = l_18c;
            loc_188 = l_188.f_0;
            *out_ebp = l_190.f_0;
            goto E_100100a1eb2;
        default:
            break;
    }
    t1 = arg3->f_b_1;
    if ((t1 & 0x80u) != 0u)
    {
        eax = in_eax;
        ecx = self;
        edx = in_edx;
        loc_18c = ((l_18c & 0xffff0000u) | 0x200u) & 0xff00ffffu;
        goto L_100a1e32;
    }
    loc_18c = ((l_18c & 0xffff0000u) | 0x200u) & 0xff00ffffu;
E_100a1de3:;
    t2 = arg3->f_8;
    *out_ecx = t2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t3 = (spell_id_is_valid(t2, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_100a1def:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100a1dfe;
    }
E_100a1df6:;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_100a1dfe:;
E_100a1dfe:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] != 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
        goto L_100a1e13;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
E_100a1e09:;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a1e13:;
E_100a1e13:;
    t6 = ((struct o_100a1dc0_v76 *)eax)->f_74;
    if (((struct o_100a1dc0_v76 *)eax)->f_78 != arg3->f_4)
    {
        eax = ((struct o_100a1dc0_v76 *)eax)->f_78;
        goto L_100a1e28;
    }
    eax = ((struct o_100a1dc0_v76 *)eax)->f_78;
    ecx = arg3->f_4;
E_100a1e24:;
    if (eax != 0)
    {
        goto L_100a1e32;
    }
L_100a1e28:;
E_100a1e28:;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a1e32:;
E_100a1e32:;
    g_104804cc = (uint16_t)0u;
    t7 = arg3->f_a_2 & 0x7fffu;
    *out_eax = eax;
    *out_ecx = ecx;
    t8 = (XI_AT(-412) battle_message_dispatch_by_kind(8u, t7, t7, &pnx_callee_eax, out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_100a1e4d:;
    if (eax != 0)
    {
        loc_188 = eax;
        goto L_100a1e62;
    }
E_100a1e58:;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a1e62:;
E_100a1e62:;
    t11 = arg3->f_8;
    g_10482f40.f_0_2 = (uint16_t)((uint16_t)t11);
    t12 = arg3->f_8;
    g_104855aa = (uint16_t)((uint16_t)t12);
    if (arg3->f_c >= 8u)
    {
        eax = (((uint32_t)eax | t11) & 0xffff0000u) | arg3->f_c;
        ecx = ((uint32_t)ecx & 0xffff0000u) | t12;
    E_100a1e92:;
        loc_18c = loc_18c & 0xffffff00u;
    }
    else
    {
        eax = (((uint32_t)eax | t11) & 0xffff0000u) | arg3->f_c;
        ecx = ((uint32_t)ecx & 0xffff0000u) | t12;
    E_100a1e81:;
        edx = ((uint32_t)edx & 0xffffff00u) | g_1035b944[(uint16_t)eax];
        loc_18c = (loc_18c & 0xffffff00u) | g_1035b944[(uint16_t)eax];
        eax = (uint16_t)eax;
    }
E_100a1e97:;
    if (((g_104808fc.f_0_1 | g_1047fb40.f_0_1) & 0x40u) == 0u)
    {
        eax = (((uint32_t)eax & 0xffffff00u) | g_104808fc.f_0_1) | g_1047fb40.f_0_1;
        edx = ((uint32_t)edx & 0xffffff00u) | g_1047fb40.f_0_1;
        goto L_100100a1eb2;
    }
    eax = (((uint32_t)eax & 0xffffff00u) | g_104808fc.f_0_1) | g_1047fb40.f_0_1;
    edx = ((uint32_t)edx & 0xffffff00u) | g_1047fb40.f_0_1;
E_100a1ea8:;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100100a1eb2:;
E_100100a1eb2:;
    l_190.f_0 = in_ebp;
    l_18c = loc_18c;
    l_188.f_0 = loc_188;
    *out_ebp = (uintptr_t)arg3;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        return ((uint32_t)recv_do_SearthPcNameIndex(0, 0x0u, 0u, (*out_ebp), reg_ebx, reg_edi, reg_esi, (*out_ebp), reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
}

#undef recv_do_SearthPcNameIndex
#undef l_188
#undef l_18c
#undef l_190

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x027_talknumwork2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) recv_0x027_talknumwork2(((a0) == 0x100a1de3u ? 1u : (a0) == 0x100a1defu ? 2u : (a0) == 0x100a1df6u ? 3u : (a0) == 0x100a1dfeu ? 4u : (a0) == 0x100a1e09u ? 5u : (a0) == 0x100a1e13u ? 6u : (a0) == 0x100a1e24u ? 7u : (a0) == 0x100a1e28u ? 8u : (a0) == 0x100a1e32u ? 9u : (a0) == 0x100a1e4du ? 10u : (a0) == 0x100a1e58u ? 11u : (a0) == 0x100a1e62u ? 12u : (a0) == 0x100a1e81u ? 13u : (a0) == 0x100a1e92u ? 14u : (a0) == 0x100a1e97u ? 15u : (a0) == 0x100a1ea8u ? 16u : (a0) == 0x100100a1eb2u ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100a1dc0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
