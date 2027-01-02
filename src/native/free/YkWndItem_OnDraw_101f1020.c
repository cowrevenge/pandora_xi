/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1020 */
#define XI_TYPED
#include "YkWndItem_OnDraw_101f1020.h"
#include "YkWindows_Return8_101effd0.h"
#include "YkWndItem_container_string_id_101effe0.h"
#include "gcItemMaxSpaceGet_100eb940.h"
#include "gcItemSpaceNumGet_100eb8d0.h"
#include "item_window_draw_gil_and_counts_101cb590.h"

uint32_t YkWndItem_OnDraw(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uint32_t t1;
    void *t10;
    uintptr_t t11;
    uint32_t t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t2;
    uintptr_t t3;
    struct o_10077ed0_15 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101f1044;
        case 2:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101f104c;
        case 3:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101f1057;
        case 4:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101f105d;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101f1069;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101f106d;
        case 7:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101f107e;
        case 8:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101f1080;
        case 9:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101f1084;
        case 10:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101f108c;
        case 11:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101f10b3;
        case 12:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101f10be;
        case 13:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101f10c7;
        case 14:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101f10cb;
        case 15:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101f10e7;
        default:
            break;
    }
    eax = arg3;
    ecx = self;
    edx = arg_0x10 - (uint32_t)arg3;
    ebx = 0u;
    esi = 0u;
    edi = 8u;
L_101f1044:;
E_101f1044:;
    if (((int16_t)(*((uint16_t *)eax))) < 0)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)eax));
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)eax));
    E_101f104c:;
        ebx = (uint32_t)ebx + ((uint32_t)((int16_t)ecx));
        ecx = (uint32_t)((int16_t)(*(uint16_t *)(eax + edx)));
        esi = (uint32_t)esi + ((uint32_t)((int16_t)(*(uint16_t *)(eax + edx))));
    }
E_101f1057:;
    if (edi != 1u)
    {
        eax = (uint32_t)eax + 2u;
        edi = (uint32_t)edi - 1u;
        goto L_101f1044;
    }
E_101f105d:;
    if (((int32_t)arg1) < ((int32_t)ebx))
    {
        goto L_101f10e7;
    }
    loc_8 = ebx;
E_101f1069:;
    if (((int32_t)esi) <= 0)
    {
        goto L_101f10e7;
    }
E_101f106d:;
    *out_eax = arg1;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (YkWindows_Return8(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    arg_0x10 = t1;
    if (((int32_t)t1) <= 0)
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        edi = 0u;
    }
    else
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
    E_101f107e:;
        esi = 0u;
        edi = 0u;
    L_101f1084:;
    E_101f1084:;
        if (((int16_t)((uint16_t *)arg3)[(int32_t)((uint32_t)esi)]) >= 0)
        {
        E_101f108c:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t4 = (YkWndItem_container_string_id(esi, &pnx_callee_eax), ((struct o_10077ed0_15 *)pnx_callee_eax));
            }
            t5 = (uintptr_t)((void *)(*out_ecx));
            t6 = (*out_edx);
            t7 = (uint32_t)gcItemMaxSpaceGet((struct o_100eb940_1 *)t4, out_ecx);
            *out_eax = (uint8_t)t7;
            *out_edx = *((uintptr_t *)self);
            t8 = *((uintptr_t *)self);
            t9 = XI_CALL_AT(-24, (uintptr_t)(*(uint32_t *)((unsigned char *)t8 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t10 = ((void *)(*out_ecx));
            t11 = (*out_edx);
            if (((uint8_t)t9) == 0u)
            {
                ecx = (uintptr_t)t10;
                edx = t11;
                edi = ((uint32_t)edi + ((uint8_t)t7)) - 1u;
            }
            else
            {
                eax = t9;
                ecx = (uintptr_t)t10;
                edx = t11;
                ebx = (uintptr_t)t4;
                edi = ((uint32_t)edi + ((uint8_t)t7)) - 1u;
            E_101f10b3:;
                *out_ebx = ebx;
                *out_edx = edx;
                {
                    l_18.f_0 = in_edi;
                    l_14.f_0 = in_esi;
                    t12 = (uint32_t)gcItemSpaceNumGet(((void *)ecx), ebx, (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
                }
                t13 = ((void *)(*out_ecx));
                t14 = (*out_edx);
                ecx = (uintptr_t)t13;
                edx = t14;
                edi = (uint32_t)edi - t12;
            }
        }
    E_101f10be:;
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)arg_0x10))
        {
            eax = arg_0x10;
            esi = (uint32_t)esi + 1u;
            goto L_101f1080;
        }
    E_101f10c7:;
        ebx = loc_8;
    }
E_101f10cb:;
    *out_eax = arg2 - (uint32_t)ebx;
    *out_edx = edx;
    t15 = (XI_AT(-36) item_window_draw_gil_and_counts(arg2 - (uint32_t)ebx, edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0u, out_ecx, out_edx));
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t16;
    return ((uint32_t)t15 & 0xffffff00u) | 1u;
L_101f1080:;
E_101f1080:;
    goto L_101f1084;
L_101f10e7:;
E_101f10e7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return arg1 & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_OnDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) YkWndItem_OnDraw(((a0) == 0x101f1044u ? 1u : (a0) == 0x101f104cu ? 2u : (a0) == 0x101f1057u ? 3u : (a0) == 0x101f105du ? 4u : (a0) == 0x101f1069u ? 5u : (a0) == 0x101f106du ? 6u : (a0) == 0x101f107eu ? 7u : (a0) == 0x101f1080u ? 8u : (a0) == 0x101f1084u ? 9u : (a0) == 0x101f108cu ? 10u : (a0) == 0x101f10b3u ? 11u : (a0) == 0x101f10beu ? 12u : (a0) == 0x101f10c7u ? 13u : (a0) == 0x101f10cbu ? 14u : (a0) == 0x101f10e7u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
