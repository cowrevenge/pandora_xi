/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007d5b0 */
#define XI_TYPED
#include "cmdf_do_gcGroupSolicitReqSet_1007d5b0.h"

/* not converted yet: ChatLog_AddFormattedMessage */
#ifdef XI_JUDGE32
#include "ChatLog_AddFormattedMessage_10077e30.h"
#ifdef XI_STACK
#define ChatLog_AddFormattedMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(ChatLog_AddFormattedMessage)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define ChatLog_AddFormattedMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(ChatLog_AddFormattedMessage)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t ChatLog_AddFormattedMessage(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define ChatLog_AddFormattedMessage(sp, ...) (ChatLog_AddFormattedMessage)(__VA_ARGS__)
#endif
/* not converted yet: gcGroupSolicitReqSet */
#ifdef XI_JUDGE32
#include "gcGroupSolicitReqSet_100e8fd0.h"
#ifdef XI_STACK
#define gcGroupSolicitReqSet(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(gcGroupSolicitReqSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define gcGroupSolicitReqSet(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(gcGroupSolicitReqSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t gcGroupSolicitReqSet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define gcGroupSolicitReqSet(sp, ...) (gcGroupSolicitReqSet)(__VA_ARGS__)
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
uintptr_t cmdf_do_gcGroupSolicitReqSet(uint32_t pnx_entry, uintptr_t self, struct o_10004f10_18 *arg1, struct o_1007d5b0_3 *arg2, uint32_t in_cf, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, struct o_1007d5b0_10 *machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    void *t2;
    uint32_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007d5b9;
        case 2:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007d5be;
        case 3:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_edi = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007d5ca;
        case 4:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_edi = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007d5d4;
        case 5:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_edi = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007d5d8;
        case 6:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_edi = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007d5e4;
        case 7:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_edi = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007d5ee;
        case 8:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_edi = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007d5f2;
        case 9:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_edi = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1007d5f7;
        case 10:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            loc_8 = l_8;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007d5fd;
        case 11:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            loc_8 = l_8;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007d603;
        case 12:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            loc_8 = l_8;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007d60d;
        case 13:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007d615;
        case 14:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007d621;
        case 15:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1007d633;
        default:
            break;
    }
    if (arg2 == 0)
    {
        eax = (uintptr_t)arg2;
        edx = in_edx;
    }
    else
    {
    E_1007d5b9:;
        if (arg2->f_0 != 3u)
        {
            eax = (uintptr_t)arg2;
            edx = in_edx;
        }
        else
        {
        E_1007d5be:;
            eax = (uintptr_t)arg1;
            ecx = self;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)(&arg2->f_8->p_4);
            edi = (uintptr_t)arg2->f_8;
        L_1007d5ca:;
        E_1007d5ca:;
            if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
                edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
                cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
                goto L_1007d5f2;
            }
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
            edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
            ebx = (ebx & 0xffffff00u) | (*((uint8_t *)esi));
        E_1007d5d4:;
            if (((uint8_t)ecx) == 0u)
            {
                goto L_1007d5ee;
            }
        E_1007d5d8:;
            if (((struct o_1003e640_0 *)eax)->f_1 != ((struct o_1003e640_0 *)esi)->f_1)
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
                cf = ((struct o_1003e640_0 *)eax)->f_1 < ((struct o_1003e640_0 *)esi)->f_1;
                goto L_1007d5f2;
            }
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
            ebx = (ebx & 0xffffff00u) | ((struct o_1003e640_0 *)esi)->f_1;
        E_1007d5e4:;
            if (((uint8_t)ecx) != 0u)
            {
                eax = (uint32_t)eax + 2u;
                esi = (uint32_t)esi + 2u;
                goto L_1007d5ca;
            }
        L_1007d5ee:;
        E_1007d5ee:;
            eax = 0u;
        L_1007d5f7:;
        E_1007d5f7:;
            if (eax == 0)
            {
            E_1007d5fd:;
                if ((((struct o_1007d5b0_v147 *)edi)->f_30 & 8u) == 0u)
                {
                E_1007d60d:;
                    t2 = ((struct o_1007d5b0_v148 *)edi)->f_18;
                    ecx = (uintptr_t)t2;
                    loc_8 = 0u;
                    loc_10 = (uintptr_t)t2;
                }
                else
                {
                E_1007d603:;
                    t1 = ((struct o_1007d5b0_v151 *)edi)->f_18;
                    eax = t1;
                    loc_8 = 5u;
                    loc_10 = t1;
                }
            E_1007d615:;
                *out_edi = edi;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t3 = ((uint32_t)gcGroupSolicitReqSet(-20, (uintptr_t)((void *)(*out_ecx)), loc_10, 0u, loc_8, (*out_edx), out_ecx, out_edx));
                t4 = ((void *)(*out_ecx));
                t5 = (*out_edx);
                if (((uint8_t)t3) != 0u)
                {
                    eax = t3;
                    edx = t5;
                }
                else
                {
                    eax = t3;
                    ecx = (uintptr_t)t4;
                    edx = t5;
                E_1007d621:;
                    *out_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = edx;
                    t6 = StringPageDestroyAll(-16, (uintptr_t)((void *)(*out_ecx)), 0x78u, (*out_edx), 9u, 0x78u, &pnx_callee_eax, out_ecx, out_edx);
                    t7 = (*out_ecx);
                    t8 = (*out_edx);
                    *out_edx = t8;
                    {
                        l_c.f_0 = 9u;
                        t9 = ChatLog_AddFormattedMessage(-20, t6, 0u, in_cf, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, t6);
                    }
                    t10 = (*out_edx);
                    eax = t9;
                    edx = t10;
                }
            }
        }
    }
E_1007d633:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1007d5f2:;
E_1007d5f2:;
    eax = ((-cf) + 1u) - cf;
    goto L_1007d5f7;
    return 0u;
}

#undef ChatLog_AddFormattedMessage
#undef gcGroupSolicitReqSet
#undef StringPageDestroyAll
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_do_gcGroupSolicitReqSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) cmdf_do_gcGroupSolicitReqSet(((a0) == 0x1007d5b9u ? 1u : (a0) == 0x1007d5beu ? 2u : (a0) == 0x1007d5cau ? 3u : (a0) == 0x1007d5d4u ? 4u : (a0) == 0x1007d5d8u ? 5u : (a0) == 0x1007d5e4u ? 6u : (a0) == 0x1007d5eeu ? 7u : (a0) == 0x1007d5f2u ? 8u : (a0) == 0x1007d5f7u ? 9u : (a0) == 0x1007d5fdu ? 10u : (a0) == 0x1007d603u ? 11u : (a0) == 0x1007d60du ? 12u : (a0) == 0x1007d615u ? 13u : (a0) == 0x1007d621u ? 14u : (a0) == 0x1007d633u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10004f10_18 *)(uintptr_t)(a2), (struct o_1007d5b0_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_1007d5b0_10 *)(uintptr_t)(a10), (struct o_10004f10_18 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
