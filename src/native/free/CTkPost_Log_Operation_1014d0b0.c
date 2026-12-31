/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d0b0 */
#define XI_TYPED
#include "CTkPost_Log_Operation_1014d0b0.h"

/* not converted yet: system_message_show_formatted */
#ifdef XI_JUDGE32
#include "system_message_show_formatted_100a1ab0.h"
#ifdef XI_STACK
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t system_message_show_formatted(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define system_message_show_formatted(sp, ...) (system_message_show_formatted)(__VA_ARGS__)
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t CTkPost_Log_Operation(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(uintptr_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uintptr_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uintptr_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uint32_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uint32_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uint32_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uint32_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v111 *)(uintptr_t)(xi_my + (-84)))
#else
    uintptr_t l_74;
    uintptr_t l_70;
    uintptr_t l_6c;
    uint32_t l_68;
    uint32_t l_64;
    uintptr_t l_60;
    uint32_t l_5c;
    uint32_t l_58;
    struct o_10077ed0_v111 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d0c1;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d0cb;
        case 3:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d0d5;
        case 4:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d0df;
        case 5:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d0e2;
        case 6:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d0e9;
        case 7:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d0f0;
        case 8:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d0f7;
        case 9:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d0fc;
        case 10:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d108;
        case 11:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d111;
        case 12:
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d121;
        case 13:
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d129;
        case 14:
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d131;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d139;
        case 16:
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d146;
        case 17:
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d14b;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d158;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_60;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            *out_esi = l_60;
            goto E_1014d163;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_60;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            *out_esi = l_60;
            goto E_1014d168;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_60;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            *out_esi = l_60;
            goto E_1014d1b8;
        case 22:
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_5c;
            in_ebx = l_58;
            *out_ebp = l_5c;
            *out_ebx = l_58;
            goto E_1014d1c3;
        default:
            break;
    }
E_1014d0b0:;
    l_58 = in_ebx;
    l_5c = in_ebp;
    if (arg1 == 0)
    {
        goto L_1014d1c3;
    }
E_1014d0c1:;
    if (((struct o_1014d0b0_1 *)arg1)->f_c != 1u)
    {
        goto L_1014d1c3;
    }
E_1014d0cb:;
    if (((struct o_1014d0b0_1 *)arg1)->f_5 != 1u)
    {
        goto L_1014d1c3;
    }
E_1014d0d5:;
    if (((struct o_1014d0b0_1 *)arg1)->f_4 == 9u)
    {
        goto L_1014d0f7;
    }
    ecx = ((struct o_1014d0b0_1 *)arg1)->f_4 - 9u;
E_1014d0df:;
    if (ecx == 1u)
    {
        goto L_1014d0f0;
    }
    ecx = ecx - 1u;
E_1014d0e2:;
    if (ecx != 1u)
    {
        goto L_1014d1c3;
    }
E_1014d0e9:;
    ecx = 2u;
L_1014d0fc:;
E_1014d0fc:;
    if (((int8_t)((struct o_1014d0b0_1 *)arg1)->f_6) < 0)
    {
        goto L_1014d1c3;
    }
    ebx = (uint32_t)((int8_t)((struct o_1014d0b0_1 *)arg1)->f_6);
E_1014d108:;
    if (((int32_t)ebx) >= 8)
    {
        goto L_1014d1c3;
    }
E_1014d111:;
    if (((struct o_1014d0b0_1 *)arg1)->f_30 == 0u)
    {
        goto L_1014d1c3;
    }
    edx = ((uint32_t)in_edx & 0xffff0000u) | ((struct o_1014d0b0_1 *)arg1)->f_30;
    ebp = ((struct o_1014d0b0_1 *)arg1)->f_38;
E_1014d121:;
    if (ebp == 0)
    {
        goto L_1014d1c3;
    }
E_1014d129:;
    l_60 = in_esi;
    if (((uint16_t)edx) != 0xffffu)
    {
        goto L_1014d146;
    }
E_1014d131:;
    if ((uint32_t)ebp > 0x3b9ac9ffu)
    {
        eax = arg1;
        goto L_1014d1b8;
    }
E_1014d139:;
    eax = ecx * 3u;
    esi = ((uint32_t)in_esi & 0xffff0000u) | g_10371a64.a_0[(int32_t)ecx].f_0;
L_1014d163:;
E_1014d163:;
    if (((uint16_t)esi) != 0u)
    {
    E_1014d168:;
        l_64 = in_edi;
        l_68 = 0x18u;
        l_6c = 0xc1u;
        edi = (uintptr_t)(&l_54);
        eax = 0u;
        ecx = 0x15u;
        while (ecx)
        {
            *((uintptr_t *)edi) = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_70 = 9u;
        *((uint16_t *)&l_54.p_8) = (uint16_t)((uint16_t)esi);
        (&l_54.a_c[0])[0] = (uint32_t)(ebx + 1u);
        *(&l_54.a_c[1]) = (uint32_t)((uint16_t)edx);
        *(&l_54.a_c[2]) = ebp;
        *out_eax = eax;
        *out_edx = (uint16_t)edx;
        t1 = StringPageDestroyAll(-104, 0u, 0xc1u, 0u, 9u, 0xc1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t2 = (*out_edx);
        l_6c = t1;
        l_70 = (uintptr_t)(((void *)&l_54.a_c[5]));
        *out_ecx = (uintptr_t)(((void *)&l_54.a_c[5]));
        t3 = ((uint32_t)fn_10312090((uintptr_t)(((void *)&l_54.a_c[5])), t1, 0x18u, t1, (*out_edx), out_edx));
        t4 = (*out_ecx);
        l_74 = (uintptr_t)(&l_54);
        *out_ebx = ebx + 1u;
        t5 = system_message_show_formatted(-120, 0x0u, (uintptr_t)(&l_54), in_df, ebp, edi, edx, esi, edi, esi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        eax = t5;
    }
L_1014d1b8:;
E_1014d1b8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1014d0f0:;
E_1014d0f0:;
    ecx = 1u;
    goto L_1014d0fc;
L_1014d0f7:;
E_1014d0f7:;
    ecx = 3u;
    goto L_1014d0fc;
L_1014d146:;
E_1014d146:;
    if (ebp != 1u)
    {
    E_1014d158:;
        eax = ecx * 3u;
        esi = ((uint32_t)in_esi & 0xffff0000u) | ((struct o_10371a68 *)&g_10371a64.a_0[0].p_4)->a_0[(int32_t)ecx].f_0;
    }
    else
    {
    E_1014d14b:;
        eax = arg1;
        esi = ((uint32_t)in_esi & 0xffff0000u) | ((struct o_10371a66 *)&g_10371a64.a_0[0].p_2)->a_0[(int32_t)ecx].f_0;
    }
    goto L_1014d163;
L_1014d1c3:;
E_1014d1c3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)arg1 & 0xffffff00u;
    return (uint32_t)eax;
}

#undef system_message_show_formatted
#undef StringPageDestroyAll
#undef fn_10312090
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_Log_Operation(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) CTkPost_Log_Operation(((a0) == 0x1014d0c1u ? 1u : (a0) == 0x1014d0cbu ? 2u : (a0) == 0x1014d0d5u ? 3u : (a0) == 0x1014d0dfu ? 4u : (a0) == 0x1014d0e2u ? 5u : (a0) == 0x1014d0e9u ? 6u : (a0) == 0x1014d0f0u ? 7u : (a0) == 0x1014d0f7u ? 8u : (a0) == 0x1014d0fcu ? 9u : (a0) == 0x1014d108u ? 10u : (a0) == 0x1014d111u ? 11u : (a0) == 0x1014d121u ? 12u : (a0) == 0x1014d129u ? 13u : (a0) == 0x1014d131u ? 14u : (a0) == 0x1014d139u ? 15u : (a0) == 0x1014d146u ? 16u : (a0) == 0x1014d14bu ? 17u : (a0) == 0x1014d158u ? 18u : (a0) == 0x1014d163u ? 19u : (a0) == 0x1014d168u ? 20u : (a0) == 0x1014d1b8u ? 21u : (a0) == 0x1014d1c3u ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
