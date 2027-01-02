/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011bdc0 */
#define XI_TYPED
#include "Gfx_SetAdditiveBlend_1011bdc0.h"

uintptr_t Gfx_SetAdditiveBlend(uint32_t pnx_entry, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011bdd5;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011bdeb;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011be01;
        default:
            break;
    }
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t1)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t1)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0x1bu, (uintptr_t)1u);
E_1011bdd5:;
    t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)0x13u, (uintptr_t)2u);
E_1011bdeb:;
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_eax = t3;
    *out_edx = g_1045666c;
    t4 = g_1045666c;
    t5 = XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)0x14u, (uintptr_t)2u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1011be01:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_SetAdditiveBlend(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) Gfx_SetAdditiveBlend(((a0) == 0x1011bdd5u ? 1u : (a0) == 0x1011bdebu ? 2u : (a0) == 0x1011be01u ? 3u : 0u), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
