/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f4b50 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_GetTargetPolID_100f4b50.h"
#include "sqPlayOnlineAbortSession_103100d3.h"
#include "sqPlayOnlineGetCurrentContentsClass_1031012b.h"
#include "sqPlayOnlineSearchPolIdCheck_10310141.h"
#include "sqPlayOnlineSearchPolId_10310136.h"

uint32_t FFMsg_MsgOperation__PMsg_GetTargetPolID(uint32_t pnx_entry, struct o_100f4b50_1 *arg1, uint32_t arg2, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uint32_t in_sf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(void **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    void *l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    void *t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4b62;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4b69;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4b74;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4b82;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4ba6;
        case 6:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4bb1;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4bbf;
        case 8:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4bca;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4bd1;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4bdc;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4be7;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4bee;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4bf5;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4c00;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4c0e;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4c33;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            goto E_100f4c49;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            goto E_100f4c62;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            goto E_100f4c64;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            goto E_100f4c6b;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            goto E_100f4c79;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            goto E_100f4c80;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            goto E_100f4c8e;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            goto E_100f4c9d;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            goto E_100f4cab;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            goto E_100f4cba;
        case 27:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4cc5;
        case 28:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4cd0;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4ce0;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100f4ceb;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    if (arg2 > 3u)
    {
        goto L_100f4ceb;
    }
E_100f4b62:;
    switch (arg2)
    {
        case 3:
            goto L_100f4b69;
        case 0:
            goto L_100f4b74;
        case 1:
            goto L_100f4bb1;
        case 2:
            goto L_100f4cc5;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f4b69:;
E_100f4b69:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 3u;
L_100f4b74:;
E_100f4b74:;
    if (arg1->f_cd != 0u)
    {
        edx = in_edx;
    }
    else
    {
    E_100f4b82:;
        t16 = arg1->f_3c;
        l_14.f_0 = t16;
        l_18.f_0 = 0u;
        t17 = arg1->f_38;
        l_1c.f_0 = (uintptr_t)t17;
        *out_eax = t16;
        *out_ecx = (uintptr_t)t17;
        *out_edx = in_edx;
        t18 = sqPlayOnlineGetCurrentContentsClass(((void *)(*out_ecx)), (*out_edx));
        t19 = (uintptr_t)((void *)(*out_ecx));
        t20 = (*out_edx);
        l_20.f_0 = t18;
        *out_edx = t20;
        t21 = sqPlayOnlineSearchPolId(((void *)(*out_ecx)), (*out_edx));
        t22 = (*out_edx);
        arg1->f_c = t21;
        arg1->f_10 = (uint16_t)0u;
        arg1->f_12 = (uint8_t)0u;
        arg1->f_13 = (uint8_t)0u;
        edx = t22;
    }
E_100f4ba6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0x16u;
L_100f4bb1:;
E_100f4bb1:;
    if (arg1->f_cd == 0u)
    {
        goto L_100f4bca;
    }
E_100f4bbf:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 0x17u;
L_100f4bca:;
E_100f4bca:;
    if (arg1->f_12 == 0u)
    {
        edx = in_edx;
        goto L_100f4bee;
    }
    eax = (arg2 & 0xffffff00u) | arg1->f_12;
E_100f4bd1:;
    arg1->f_12 = (uint8_t)((uint8_t)(((uint8_t)((uint32_t)eax)) + 1u));
    if (((uint8_t)((uint32_t)eax)) >= 0x3cu)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) + 1u));
        goto L_100f4be7;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) + 1u));
E_100f4bdc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0x16u;
L_100f4be7:;
E_100f4be7:;
    arg1->f_12 = (uint8_t)0u;
    arg1->f_10 = (uint16_t)0u;
L_100f4bee:;
E_100f4bee:;
    if (((int32_t)arg1->f_c) >= 0)
    {
        eax = arg1->f_c;
        goto L_100f4c33;
    }
    eax = arg1->f_c;
E_100f4bf5:;
    arg1->f_10 = (uint16_t)((uint16_t)(arg1->f_10 + 1u));
    if (arg1->f_10 <= 0x3cu)
    {
        goto L_100f4c0e;
    }
E_100f4c00:;
    arg1->f_8 = eax;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return 5u;
L_100f4c0e:;
E_100f4c0e:;
    t3 = arg1->f_3c;
    l_14.f_0 = t3;
    l_18.f_0 = 0u;
    t4 = arg1->f_38;
    l_1c.f_0 = (uintptr_t)t4;
    *out_eax = t3;
    *out_ecx = (uintptr_t)t4;
    *out_edx = edx;
    t5 = sqPlayOnlineGetCurrentContentsClass(((void *)(*out_ecx)), (*out_edx));
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (*out_edx);
    l_20.f_0 = t5;
    *out_edx = t7;
    t8 = sqPlayOnlineSearchPolId(((void *)(*out_ecx)), (*out_edx));
    t9 = (*out_edx);
    arg1->f_c = t8;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t9;
    return 0x16u;
L_100f4c33:;
E_100f4c33:;
    l_14.f_0 = (uintptr_t)(&arg1->p_40);
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(&arg1->p_40);
    t10 = sqPlayOnlineSearchPolIdCheck((void *)((void **)(*out_ecx)), (*out_edx));
    t11 = (uintptr_t)((void **)(*out_ecx));
    t12 = (*out_edx);
    if (((int32_t)t10) <= 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        sf = ((int32_t)t10) < 0;
        goto L_100f4c62;
    }
E_100f4c49:;
    t13 = l_8;
    t14 = l_4.f_0;
    arg1->f_38 = t13;
    arg1->f_3c = t14;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edx = (uintptr_t)t13;
    return 0x17u;
L_100f4c62:;
E_100f4c62:;
    if (!sf)
    {
        goto L_100f4cba;
    }
E_100f4c64:;
    if (eax != 0xffffeb35u)
    {
        goto L_100f4c79;
    }
E_100f4c6b:;
    arg1->f_8 = eax;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edx = edx;
    return 8u;
L_100f4c79:;
E_100f4c79:;
    if (eax != 0xffffe3eeu)
    {
        goto L_100f4c8e;
    }
E_100f4c80:;
    arg1->f_8 = eax;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edx = edx;
    return 0xbu;
L_100f4c8e:;
E_100f4c8e:;
    t15 = arg1->f_13;
    arg1->f_13 = (uint8_t)((uint8_t)(t15 + 1u));
    if (((uint8_t)(t15 + 1u)) <= 3u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t15 + 1u));
        goto L_100f4cab;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t15 + 1u));
E_100f4c9d:;
    arg1->f_8 = eax;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edx = edx;
    return 5u;
L_100f4cab:;
E_100f4cab:;
    arg1->f_12 = (uint8_t)1u;
    arg1->f_10 = (uint16_t)0u;
    arg1->f_c = 0xffffffffu;
L_100f4cba:;
E_100f4cba:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edx = edx;
    return 0x16u;
L_100f4cc5:;
E_100f4cc5:;
    if (((int32_t)arg1->f_c) < 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_c;
    E_100f4cd0:;
        l_14.f_0 = eax;
        *out_edx = in_edx;
        sqPlayOnlineAbortSession(((void *)(*out_ecx)), (*out_edx));
        t2 = (*out_edx);
        arg1->f_c = 0xffffffffu;
        edx = t2;
    }
E_100f4ce0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return 6u;
L_100f4ceb:;
E_100f4ceb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 0x15u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_GetTargetPolID(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) FFMsg_MsgOperation__PMsg_GetTargetPolID(((a0) == 0x100f4b62u ? 1u : (a0) == 0x100f4b69u ? 2u : (a0) == 0x100f4b74u ? 3u : (a0) == 0x100f4b82u ? 4u : (a0) == 0x100f4ba6u ? 5u : (a0) == 0x100f4bb1u ? 6u : (a0) == 0x100f4bbfu ? 7u : (a0) == 0x100f4bcau ? 8u : (a0) == 0x100f4bd1u ? 9u : (a0) == 0x100f4bdcu ? 10u : (a0) == 0x100f4be7u ? 11u : (a0) == 0x100f4beeu ? 12u : (a0) == 0x100f4bf5u ? 13u : (a0) == 0x100f4c00u ? 14u : (a0) == 0x100f4c0eu ? 15u : (a0) == 0x100f4c33u ? 16u : (a0) == 0x100f4c49u ? 17u : (a0) == 0x100f4c62u ? 18u : (a0) == 0x100f4c64u ? 19u : (a0) == 0x100f4c6bu ? 20u : (a0) == 0x100f4c79u ? 21u : (a0) == 0x100f4c80u ? 22u : (a0) == 0x100f4c8eu ? 23u : (a0) == 0x100f4c9du ? 24u : (a0) == 0x100f4cabu ? 25u : (a0) == 0x100f4cbau ? 26u : (a0) == 0x100f4cc5u ? 27u : (a0) == 0x100f4cd0u ? 28u : (a0) == 0x100f4ce0u ? 29u : (a0) == 0x100f4cebu ? 30u : 0u), (struct o_100f4b50_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
