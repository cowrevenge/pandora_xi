/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101df210 */
#define XI_TYPED
#include "YkWndList_Init_101df210.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "NetCellFont_GetTableByteForTens_10101bc0.h"
#include "YkCommon_Construct_101c7f80.h"
#include "YkWndList_SetLine_101f6700.h"
#include "Yk_InitBase_101f67c0.h"
#include "item_list_row_reset_colors_101f4af0.h"

uintptr_t YkWndList_Init(struct o_101df210_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    struct o_101df210_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edi = (uintptr_t)self;
    *out_edx = in_edx;
    Yk_InitBase((struct o_101f67c0_0 *)self, 0u, (*out_edx), out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    self->f_0 = (struct o_100013c0_v172 *)c_103390c8;
    if (g_106631e8 != 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)g_106631e8;
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t3 = ((struct o_101df210_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            g_106631e8 = 0;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t5;
            esi = (uintptr_t)t3;
            *out_edx = (uint32_t)edx;
            YkCommon_Construct((struct o_10103f60_0 *)((struct o_101df210_t3 *)esi));
            t6 = (uint32_t)(*out_ecx);
            t7 = (uint32_t)(*out_edx);
            ((struct o_101df210_t3 *)esi)->f_0 = (struct o_100013c0_v172 *)c_103390ac;
            g_106631e8 = (struct o_10029cd0_v30 *)((struct o_101df210_t3 *)esi);
            ecx = t6;
            edx = t7;
        }
    }
    if (g_106634a0 != 0)
    {
        eax = g_106634a0;
    }
    else
    {
        eax = g_106634a0;
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t8 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx));
        }
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        if (t8 == 0)
        {
            eax = t8;
            ecx = t9;
            edx = t10;
            g_106634a0 = 0u;
        }
        else
        {
            eax = t8;
            edx = t10;
            esi = t8;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t11 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(esi + 4u));
            t12 = (uint32_t)(*out_ecx);
            t13 = (uint32_t)(*out_edx);
            ((struct o_101df210_v35 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101df210_v35 *)esi)->f_8 = 0;
            ((struct o_101df210_v35 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101df210_v35 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339068;
            g_106634a0 = esi;
            eax = t11;
            ecx = t12;
            edx = t13;
        }
    }
    if (g_106634a4 == 0)
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t14 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t15 = (uint32_t)(*out_ecx);
        t16 = (uint32_t)(*out_edx);
        if (t14 == 0)
        {
            eax = t14;
            ecx = t15;
            edx = t16;
            g_106634a4 = 0;
        }
        else
        {
            eax = t14;
            edx = t16;
            esi = t14;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t17 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(esi + 4u));
            t18 = (uint32_t)(*out_ecx);
            t19 = (uint32_t)(*out_edx);
            ((struct o_10144d60_t3 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_10144d60_t3 *)esi)->f_8 = 0u;
            ((struct o_10144d60_t3 *)esi)->f_c = (uint8_t)1u;
            ((struct o_10144d60_t3 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339020;
            g_106634a4 = (struct o_101450c0_v17 *)esi;
            eax = t17;
            ecx = t18;
            edx = t19;
        }
    }
    if (g_106634a8 == 0)
    {
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t20 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t21 = (uint32_t)(*out_edx);
        if (t20 == 0)
        {
            eax = t20;
            edx = t21;
            g_106634a8 = 0u;
        }
        else
        {
            eax = t20;
            edx = t21;
            ((struct o_101df210_v88 *)eax)->f_8 = 0u;
            ((struct o_101df210_v88 *)eax)->f_4 = 0u;
            ((struct o_101df210_v88 *)eax)->f_c = 0;
            ((struct o_101df210_v88 *)eax)->f_0 = (struct o_101df590_v35 *)c_10338ff4;
            ((struct o_101df210_v88 *)eax)->f_14 = 0u;
            g_106634a8 = eax;
        }
    }
    YkWndList_SetLine((struct o_101f6700_0 *)self, 0xau, eax);
    if ((((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 0x80u) == 0u)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        goto L_101df335;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    if (eax == 2u)
    {
        goto L_101df34e;
    }
    if (eax == 3u)
    {
        goto L_101df34e;
    }
L_101df335:;
    if (((int32_t)eax) < 2)
    {
        goto L_101df34e;
    }
    if (((int32_t)eax) > 3)
    {
        goto L_101df34e;
    }
    self->f_9c = (uint8_t)1u;
    self->f_30 = (uintptr_t)(&g_1037f1cc);
L_101df35b:;
    self->f_16 = (uint16_t)3u;
    self->f_26 = (uint16_t)0x12u;
    edx = 3u;
    ebp = (uintptr_t)(&self->a_69[11]);
    esi = 0u;
L_101df36a:;
    t22 = ((uint32_t)eax & 0xffffff00u) | g_1037f1dc[(int32_t)((uint32_t)esi)];
    *out_eax = t22;
    *out_edx = (uint32_t)edx;
    t23 = NetCellFont_GetTableByteForTens(t22);
    t24 = (uint32_t)(*out_edx);
    self->a_69[(int32_t)((uint32_t)esi)] = (uint8_t)((uint8_t)t23);
    t25 = g_1037f1e8[(int32_t)((uint32_t)esi)];
    *((uint32_t *)ebp) = t25;
    if (((int32_t)(((uint32_t)esi) + 1u)) < 9)
    {
        eax = t23;
        ecx = t25;
        edx = t24;
        ebp = (uintptr_t)(((uint32_t *)ebp) + (1));
        esi = ((uint32_t)esi) + 1u;
        goto L_101df36a;
    }
    eax = t23;
    ecx = t25;
    edx = t24;
    self->f_54 = 0u;
    self->f_58 = 0u;
    self->f_98 = 0;
    *out_eax = eax;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t26 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x690u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t27 = (*out_edx);
    if (t26 == 0u)
    {
        goto L_101df3cf;
    }
    eax = t26;
    edx = t27;
    ebp = t26;
    ebx = 0x14u;
    esi = ebp;
L_101df3b8:;
    *out_eax = eax;
    *out_edx = edx;
    t28 = item_list_row_reset_colors((struct o_101f4af0_0 *)esi, out_edx);
    t29 = (uint32_t)(*out_edx);
    if (ebx != 1u)
    {
        eax = t28;
        edx = t29;
        ebx = ebx - 1u;
        esi = (uint32_t)esi + 0x54u;
        goto L_101df3b8;
    }
    self->f_58 = ebp;
    *out_edi = in_edi;
    return (uintptr_t)self;
L_101df34e:;
    self->f_9c = (uint8_t)0u;
    self->f_30 = (uintptr_t)(&g_1037f1c4);
    goto L_101df35b;
L_101df3cf:;
    self->f_58 = 0u;
    *out_edi = in_edi;
    return (uintptr_t)self;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndList_Init((struct o_101df210_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
