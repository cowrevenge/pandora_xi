/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072850 */
#define XI_TYPED
#include "YmResourceFile_FindResourceNextMine_shared_step_10072850.h"

void YmResourceFile_FindResourceNextMine_shared_step(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg7, struct o_10037ef0_v12 *arg1, struct o_10072770_v25 *arg2, uintptr_t arg3, struct o_10072850_7 *in_eax, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10072863;
        case 2:
            eax = (uintptr_t)in_eax;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007286f;
        case 3:
            eax = (uintptr_t)in_eax;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10072873;
        case 4:
            eax = (uintptr_t)in_eax;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007287c;
        case 5:
            eax = (uintptr_t)in_eax;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007288a;
        case 6:
            eax = (uintptr_t)in_eax;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10072894;
        case 7:
            eax = (uintptr_t)in_eax;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10072898;
        case 8:
            eax = (uintptr_t)in_eax;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100728a1;
        case 9:
            eax = (uintptr_t)in_eax;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100728a8;
        case 10:
            eax = (uintptr_t)in_eax;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100728ac;
        case 11:
            eax = (uintptr_t)in_eax;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100728ae;
        case 12:
            eax = (uintptr_t)in_eax;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100728b2;
        case 13:
            eax = (uintptr_t)in_eax;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100728c1;
        default:
            break;
    }
    g_1047d134 = (uint8_t)((uint8_t)arg7);
    if (arg2 == 0)
    {
        goto L_100728b2;
    }
E_10072863:;
    eax = (uintptr_t)arg2;
L_1007286f:;
E_1007286f:;
    if (arg3 != 0)
    {
        goto L_1007288a;
    }
E_10072873:;
    if ((((struct o_10072610_v99 *)eax)->f_20 & arg5) != arg4)
    {
        goto L_100728a1;
    }
L_1007287c:;
E_1007287c:;
    t2 = ((struct o_10072610_v102 *)eax)->f_14;
    arg1->f_0 = t2;
    return;
L_1007288a:;
E_1007288a:;
    if (((struct o_10072610_v91 *)eax)->f_24 & 0x7fu != arg3)
    {
        goto L_100728a1;
    }
E_10072894:;
    if (arg4 == 0u)
    {
        goto L_1007287c;
    }
E_10072898:;
    if ((((struct o_10072610_v99 *)eax)->f_20 & arg5) == arg4)
    {
        goto L_100728c1;
    }
L_100728a1:;
E_100728a1:;
    if (((struct o_10072850_v28 *)eax)->f_8 == 0)
    {
    E_100728ac:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_10072850_v28 *)eax)->f_8;
    E_100728a8:;
        eax = (uintptr_t)(*((struct o_n17940 **)eax));
    }
E_100728ae:;
    if (eax != 0)
    {
        goto L_1007286f;
    }
L_100728b2:;
E_100728b2:;
    arg1->f_0 = 0u;
    return;
L_100728c1:;
E_100728c1:;
    t1 = ((struct o_10072610_v102 *)eax)->f_14;
    arg1->f_0 = t1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_FindResourceNextMine_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) YmResourceFile_FindResourceNextMine_shared_step(((a0) == 0x10072863u ? 1u : (a0) == 0x1007286fu ? 2u : (a0) == 0x10072873u ? 3u : (a0) == 0x1007287cu ? 4u : (a0) == 0x1007288au ? 5u : (a0) == 0x10072894u ? 6u : (a0) == 0x10072898u ? 7u : (a0) == 0x100728a1u ? 8u : (a0) == 0x100728a8u ? 9u : (a0) == 0x100728acu ? 10u : (a0) == 0x100728aeu ? 11u : (a0) == 0x100728b2u ? 12u : (a0) == 0x100728c1u ? 13u : 0u), (a1), (a2), (a3), (struct o_10037ef0_v12 *)(uintptr_t)(a4), (struct o_10072770_v25 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10072850_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
