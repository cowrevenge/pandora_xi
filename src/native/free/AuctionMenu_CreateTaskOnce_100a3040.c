/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3040 */
#define XI_TYPED
#include "AuctionMenu_CreateTaskOnce_100a3040.h"
#include "AuctionMenu_GetSceneStateCode_100a30e0.h"
#include "AuctionMenu_InitRecord_100a2fd0.h"
#include "AuctionMenu_do_Constructor_100a2790.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_100a28e0_100a28e0.h"

uint32_t AuctionMenu_CreateTaskOnce(uint32_t pnx_entry, void *self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, struct o_100a3040_5 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100a3040_v29 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100a3051;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100a3093;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100a30a8;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100a30cb;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100a30d1;
        default:
            break;
    }
    if (g_10487f08 != 0)
    {
        eax = g_10487f08;
        goto L_100a30d1;
    }
    eax = g_10487f08;
E_100a3051:;
    *out_ebx = 0u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = AuctionMenu_GetSceneStateCode(eax);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = AuctionMenu_InitRecord(t1, (struct o_10001520_v178 *)(&g_10485178), 0x400u, (struct o_100a2fd0_3 *)(&g_104808b0), 1u, 1u, 0u);
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = ((struct o_100a3040_v29 *)(XI_AT(-48) Mem_AllocFromArea(((void *)(*out_ecx)), 0xf0u, 4u, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t8 = (*out_edx);
    t9 = YmTask_fn_100748f0((struct o_10010d20_v747 *)t7, t8, out_edx);
    t10 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t7 == 0)
    {
        eax = t9;
        goto L_100a30cb;
    }
    eax = t9;
    edx = t10;
    esi = (uintptr_t)t7;
E_100a3093:;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t11 = ((XI_AT(-16) AuctionMenu_do_Constructor((struct o_100a2790_0 *)esi, (struct o_100a2790_1 *)(&g_104808b0), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    g_10487f08 = t11;
    if (t11 == 0)
    {
        eax = t11;
        goto L_100a30d1;
    }
    eax = t11;
    edx = t12;
E_100a30a8:;
    ((struct o_100a3040_v52 *)eax)->f_50 = (uintptr_t)c_100a3160;
    t13 = g_10487f08;
    ((struct o_100a2f70_v8 *)t13)->f_54 = 0x100a3130u;
    *out_eax = t13;
    t14 = (uint32_t)YmTask_fn_100a28e0((struct o_100a28e0_0 *)g_10487f08, 0u, (*out_ebx), edx, &pnx_callee_ebx, out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (t14 & 0xffffff00u) | 1u;
L_100a30cb:;
E_100a30cb:;
    g_10487f08 = 0u;
L_100a30d1:;
E_100a30d1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define AuctionMenu_CreateTaskOnce(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) AuctionMenu_CreateTaskOnce(((a0) == 0x100a3051u ? 1u : (a0) == 0x100a3093u ? 2u : (a0) == 0x100a30a8u ? 3u : (a0) == 0x100a30cbu ? 4u : (a0) == 0x100a30d1u ? 5u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100a3040_5 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
