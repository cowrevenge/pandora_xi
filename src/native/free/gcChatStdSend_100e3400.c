/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3400 */
#define XI_TYPED
#include "gcChatStdSend_100e3400.h"
#include "enQueSet_100ddd20.h"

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
/* not converted yet: gcGroupNumGet */
#ifdef XI_JUDGE32
#include "gcGroupNumGet_100e8f70.h"
#define gcGroupNumGet(a0, a1) ((uintptr_t)(uint32_t)(gcGroupNumGet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t gcGroupNumGet(uintptr_t, uintptr_t);
#endif
/* not converted yet: gcGroupComlinkActiveGet */
#ifdef XI_JUDGE32
#include "gcGroupComlinkActiveGet_100e9730.h"
#define gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveGet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcGroupComlinkActiveGet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uintptr_t gcChatStdSend(uintptr_t arg1, uintptr_t arg2, struct o_10067bf0_v13 *arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uintptr_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_1020f960_v511 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_100013c0_t3 l_74;
    struct o_10010020_4 l_70;
    struct o_100013c0_t3 l_6c;
    uintptr_t l_68;
    struct o_10010020_4 l_64;
    struct o_10010020_4 l_60;
    struct o_10010020_4 l_5c;
    struct o_1020f960_v511 l_58;
    struct o_10077ed0_v105 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    uint32_t zf;
    l_5c.f_0 = in_ebx;
    l_60.f_0 = in_esi;
    l_64.f_0 = in_edi;
    l_58.f_0_1 = (uint8_t)1u;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (arg3 == 0)
    {
        goto L_100e34eb;
    }
    if (arg3->f_0 == 0u)
    {
        goto L_100e34eb;
    }
    if ((((uint8_t)arg1) - 4u) > 0x1au)
    {
        eax = ((uint8_t)arg1) - 4u;
        edx = in_edx;
        goto L_100e34d4;
    }
    switch ((uint32_t)(((uint8_t)arg1) - 4u))
    {
        case 0:
            ecx = 0u;
            goto L_100e3453;
        case 1:
            ;
        case 23:
            ;
        case 26:
            ecx = 1u;
            goto L_100e347e;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 24:
            ;
        case 25:
            eax = ((uint8_t)arg1) - 4u;
            ecx = 2u;
            edx = in_edx;
            goto L_100e34d4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100e3453:;
    l_68 = 5u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = in_edx;
    t7 = gcGroupNumGet(5u, ((uint8_t)arg1) - 4u);
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    if (((uint8_t)t7) > 1u)
    {
        eax = t7;
        ecx = (uintptr_t)t8;
        edx = t9;
        goto L_100e34d4;
    }
    eax = t7;
    ecx = (uintptr_t)t8;
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x24u;
    l_68 = (uintptr_t)(&l_54);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t10 = system_message_show_formatted(-108, 0x0u, (uintptr_t)(&l_54), in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    *out_ebx = l_5c.f_0;
    *out_esi = l_60.f_0;
    *out_edi = l_64.f_0;
    return ((uint32_t)t10 & 0xffffff00u) | 1u;
L_100e347e:;
    if (((uint8_t)arg1) == 5u)
    {
        l_58.f_0_1 = (uint8_t)1u;
    }
    else
    {
        if (((uint8_t)arg1) == 0x1bu)
        {
            l_58.f_0_1 = (uint8_t)2u;
        }
        else
        {
            if (((uint8_t)arg1) == 0x1eu)
            {
                l_58.f_0_1 = (uint8_t)3u;
            }
        }
    }
    t2 = l_58.f_0_4;
    l_68 = t2;
    l_6c.f_0 = 0u;
    l_70.f_0 = 0u;
    l_74.f_0 = 0u;
    *out_eax = t2;
    *out_edx = in_edx;
    t3 = gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), t2, 0u, 0u, 0u, (*out_eax), out_edx);
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    if (((uint8_t)t3) == 1u)
    {
        eax = t3;
        ecx = (uintptr_t)t4;
        edx = t5;
        goto L_100e34d4;
    }
    eax = t3;
    edx = t5;
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x25u;
    l_68 = (uintptr_t)(&l_54);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t6 = system_message_show_formatted(-108, 0x0u, (uintptr_t)(&l_54), in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    *out_ebx = l_5c.f_0;
    *out_esi = l_60.f_0;
    *out_edi = l_64.f_0;
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
L_100e34d4:;
    l_68 = 0u;
    l_6c.f_0 = 0u;
    l_70.f_0 = 0xb5u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t11 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), (*out_edi), (*out_edx), (*out_edx), 0xb5u, &pnx_callee_eax, out_ecx, out_edx, 0xb5u, 0u, 0u);
    t12 = (*out_ecx);
    if (t11 != 0)
    {
        eax = t11;
        ecx = t12;
        edx = t11;
        goto L_100e34f4;
    }
    eax = t11;
L_100e34eb:;
    return (uint32_t)eax & 0xffffff00u;
L_100e34f4:;
    ((struct o_100e3400_v88 *)edx)->f_5 = (uint8_t)((uint8_t)arg2);
    ((struct o_100e3400_v88 *)edx)->f_4 = (uint8_t)((uint8_t)arg1);
    edi = (uintptr_t)arg3;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t13 = (~((uint32_t)ecx)) - 1u;
    if (t13 <= 0x96u)
    {
        eax = t13;
    }
    else
    {
        eax = 0x96u;
    }
    esi = (uintptr_t)arg3;
    edi = edx + 6u;
    ecx = ((uint32_t)eax) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = ((uint32_t)eax) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((struct o_100e3400_v88 *)edx)->a_6[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    l_68 = (uint32_t)(((uint32_t)eax) - 1u);
    l_6c.f_0 = 8u;
    l_70.f_0 = edx;
    *out_eax = ((uint32_t)eax) - 1u;
    t14 = enQueSet((struct o_100ddd20_0 *)edx, 8u, ((uint32_t)eax) - 1u, out_edx);
    *out_ebx = l_5c.f_0;
    *out_esi = l_60.f_0;
    *out_edi = l_64.f_0;
    return ((uint32_t)t14 & 0xffffff00u) | 1u;
}

#undef system_message_show_formatted
#undef gcGroupNumGet
#undef gcGroupComlinkActiveGet
#undef gcZoneSendQueSearch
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
#define gcChatStdSend(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) gcChatStdSend((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10067bf0_v13 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
