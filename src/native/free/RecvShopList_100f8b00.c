/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8b00 */
#define XI_TYPED
#include "RecvShopList_100f8b00.h"
#include "enQueAddSizeGet_100dddb0.h"

uint32_t RecvShopList(uint32_t pnx_entry, struct o_100f8b00_1 *arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uint32_t edx;
    int64_t q4;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f8b30;
        case 2:
            eax = (uintptr_t)((struct x_menu_lnowin *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f8b31;
        case 3:
            eax = (uintptr_t)((struct x_menu_lnowin *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f8bb9;
        case 4:
            eax = (uintptr_t)((struct x_menu_lnowin *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f8bcd;
        default:
            break;
    }
    t1 = arg3->f_0 >> 9u;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (enQueAddSizeGet(0x14u, t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    q4 = (uint64_t)cow_mulu(0xaaaaaaabu, t2);
    if (((int32_t)((cow_qhi(q4) >> 3u) + 1u)) <= 0)
    {
        edx = (cow_qhi(q4) >> 3u) + 1u;
        goto L_100f8bcd;
    }
    edx = (cow_qhi(q4) >> 3u) + 1u;
E_100f8b30:;
    eax = (uintptr_t)(&arg3->p_8);
L_100f8b31:;
E_100f8b31:;
    ((struct o_10014220_v6 *)g_104dfd98)->a_464c[((struct o_100f8b00_v19 *)eax)->f_6].f_0 = ((struct o_100f8b00_v19 *)eax)->f_0;
    ((struct o_10014220_v6 *)g_104dfd98)->a_464c[((struct o_100f8b00_v19 *)eax)->f_6].f_c = (uint16_t)((struct o_100f8b00_v19 *)eax)->f_4;
    ((struct o_10014220_v6 *)g_104dfd98)->a_464c[((struct o_100f8b00_v19 *)eax)->f_6].f_6 = (uint16_t)((struct o_100f8b00_v19 *)eax)->f_8;
    ((struct o_10014220_v6 *)g_104dfd98)->a_464c[((struct o_100f8b00_v19 *)eax)->f_6].f_8 = (uint16_t)((struct o_100f8b00_v19 *)eax)->f_a;
    if (edx != 1u)
    {
        eax = (uintptr_t)((((struct o_100f8b00_v19 *)eax) + (1)));
        edx = edx - 1u;
        goto L_100f8b31;
    }
E_100f8bb9:;
    t5 = g_104dfd98;
    ((struct o_10014220_v6 *)t5)->f_57cc = 1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    return 1u;
L_100f8bcd:;
E_100f8bcd:;
    ((struct o_10014220_v6 *)g_104dfd98)->f_57cc = 1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvShopList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) RecvShopList(((a0) == 0x100f8b30u ? 1u : (a0) == 0x100f8b31u ? 2u : (a0) == 0x100f8bb9u ? 3u : (a0) == 0x100f8bcdu ? 4u : 0u), (struct o_100f8b00_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
