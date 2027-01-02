/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed020 */
#define XI_TYPED
#include "YkWndGuildSellCtrl_find_list_entry_101ed020.h"
#include "gcGuildGetList_100eb160.h"
#include "gcGuildMaxList_100eb1b0.h"

struct o_10005130_9 *YkWndGuildSellCtrl_find_list_entry(uint32_t pnx_entry, struct o_101ed020_1 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_101ed020_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_101ed020_1 *l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            self = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ed036;
        case 2:
            eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            goto E_101ed05d;
        case 3:
            eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            goto E_101ed05f;
        default:
            break;
    }
E_101ed020:;
    l_4 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = 1u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (gcGuildMaxList(1u, out_eax, out_ecx, out_edx), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((int32_t)t1) <= 0)
    {
        edx = t3;
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_101ed05d;
    }
    ecx = t2;
    edx = t3;
    edi = t1;
E_101ed036:;
    esi = 0u;
    loc_4 = (uintptr_t)self;
    loc_8 = in_ebx;
    loc_c = in_esi;
    loc_10 = in_edi;
L_101ed03b:;
E_101ed03b:;
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = esi;
    l_1c.f_0 = 1u;
    *out_eax = (uintptr_t)(&l_4);
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = gcGuildGetList(1u, esi, (struct o_10004ed0_0 *)(&l_4), edx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_101ed058;
    }
    ecx = t5;
    edx = t6;
E_101ed04f:;
    if (l_4->f_0_2 == ((uint16_t)arg1))
    {
        eax = (uintptr_t)l_4;
        loc_4 = (uintptr_t)l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_101ed05f;
    }
L_101ed058:;
E_101ed058:;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)edi))
    {
        esi = (uint32_t)esi + 1u;
        loc_4 = (uintptr_t)l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_101ed03b;
    }
    loc_4 = (uintptr_t)l_4;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
L_101ed05d:;
E_101ed05d:;
    eax = 0u;
L_101ed05f:;
E_101ed05f:;
    *out_ebx = loc_8;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_edx = edx;
    return ((struct o_10005130_9 *)eax);
    return ((struct o_10005130_9 *)eax);
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellCtrl_find_list_entry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndGuildSellCtrl_find_list_entry(((a0) == 0x101ed036u ? 1u : (a0) == 0x101ed05du ? 2u : (a0) == 0x101ed05fu ? 3u : 0u), (struct o_101ed020_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
