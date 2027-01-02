/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d8140 */
#define XI_TYPED
#include "YkWndAuctionItem_Open_101d8140.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndAuctionItem_MakeListOwn_101d7e50.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "get_font_by_index_101c8c30.h"

void YkWndAuctionItem_Open(uint32_t pnx_entry, struct o_101d8140_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101d8140_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_101d8140_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d8159;
        case 2:
            eax = (*out_eax);
            self = ((struct o_101d8140_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d8160;
        case 3:
            eax = (*out_eax);
            self = ((struct o_101d8140_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d8170;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d8140_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d817b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d8140_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d8197;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d8140_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d81cf;
        case 7:
            ecx = (uintptr_t)((struct o_101d8140_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d81fb;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d8140_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d820b;
        case 9:
            ecx = (uintptr_t)((struct o_101d8140_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d821f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d8140_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d822f;
        default:
            break;
    }
    self->f_898 = (uint8_t)((uint8_t)arg1);
    if (((uint32_t)((int8_t)arg1)) == 0u)
    {
        goto L_101d81fb;
    }
E_101d8159:;
    if (((uint32_t)((int8_t)arg1)) != 1u)
    {
        goto L_101d822f;
    }
E_101d8160:;
    if (g_10663400->f_8 == 0)
    {
        goto L_101d822f;
    }
    eax = (uintptr_t)g_10663400->f_8;
E_101d8170:;
    if (((struct o_101d8140_v39 *)eax)->f_6e != 0u)
    {
        goto L_101d822f;
    }
E_101d817b:;
    self->f_8c0 = 0u;
    self->f_8c4 = 0u;
    *out_eax = eax;
    *out_ecx = 0u;
    *out_edx = in_edx;
    t1 = (get_font_by_index(4u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
    E_101d8197:;
        t4 = ((struct o_101d8140_v61 *)(*((uintptr_t *)eax)))->f_124;
        self->f_8a8 = t4;
        t5 = ((struct o_101d8140_v61 *)(*((uintptr_t *)eax)))->f_12c;
        self->f_8ac = t5;
        t6 = ((struct o_101d8140_v61 *)(*((uintptr_t *)eax)))->f_128;
        self->f_8b0 = t6;
        t7 = ((struct o_101d8140_v61 *)(*((uintptr_t *)eax)))->f_1a0;
        t8 = *((uintptr_t *)eax);
        self->f_8b4 = t7;
        eax = t7;
        ecx = t6;
        edx = t8;
    }
E_101d81cf:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = StringPageDestroyAll(((void *)(*out_ecx)), 0x12u, (*out_edx), 0xdu, 0x12u, &pnx_callee_eax, out_ecx, out_edx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (uint32_t)(XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t9, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    t12 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t13 = ((XI_AT(-8) YkWndAuctionItem_MakeListOwn(0u, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    XI_CALL_AT(-4, (uintptr_t)self->f_0->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    *out_esi = in_esi;
    return;
L_101d81fb:;
E_101d81fb:;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_101d821f;
    }
E_101d820b:;
    (XI_AT(-32) YkWndSearchList_OpenSearch(0u, (uintptr_t)self, 1u, 0u, 0u, 8u, (uintptr_t)(&self->f_7ec), 0u, in_df, (uintptr_t)(&self->f_7ec), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_esi = in_esi;
    return;
L_101d821f:;
E_101d821f:;
    (XI_AT(-32) YkWndSearchList_OpenSearch(0u, (uintptr_t)self, 1u, 0u, 0u, 5u, (uintptr_t)(&self->f_7ec), 0u, in_df, (((uint32_t)((int8_t)arg1)) & 0xffffff00u) | ((uint8_t)arg2), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
L_101d822f:;
E_101d822f:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionItem_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a11) YkWndAuctionItem_Open(((a0) == 0x101d8159u ? 1u : (a0) == 0x101d8160u ? 2u : (a0) == 0x101d8170u ? 3u : (a0) == 0x101d817bu ? 4u : (a0) == 0x101d8197u ? 5u : (a0) == 0x101d81cfu ? 6u : (a0) == 0x101d81fbu ? 7u : (a0) == 0x101d820bu ? 8u : (a0) == 0x101d821fu ? 9u : (a0) == 0x101d822fu ? 10u : 0u), (struct o_101d8140_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101d8140_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
