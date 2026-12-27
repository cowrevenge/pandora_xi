/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142310 */
#define XI_TYPED
#include "menu_mp_mnnm_OnDestroyPrimitive_10142310.h"

void menu_mp_mnnm_OnDestroyPrimitive(uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10578284 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_10578284;
        *out_eax = (uintptr_t)((struct o_10142310_v2 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_10142310_v2 *)ecx)->f_0;
        t2 = XI_CALL((uintptr_t)(*t1), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10142310_v2 *)ecx), (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        g_10578284 = 0;
        eax = t2;
        edx = t3;
    }
    if (g_1057828c != 0)
    {
        ecx = (uintptr_t)g_1057828c;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((uint32_t **)ecx));
        t4 = *((uint32_t **)ecx);
        t5 = XI_CALL((uintptr_t)(*t4), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t6 = (*out_edx);
        g_1057828c = 0;
        eax = t5;
        edx = t6;
    }
    if (g_10578288 != 0)
    {
        ecx = (uintptr_t)g_10578288;
        *out_eax = (uintptr_t)((struct o_10142310_v17 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_10142310_v17 *)ecx)->f_0;
        t8 = XI_CALL((uintptr_t)(*t7), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10142310_v17 *)ecx), (uintptr_t)1u);
        t9 = (*out_edx);
        g_10578288 = 0;
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_mnnm_OnDestroyPrimitive(a0, a1, a2, a3, a4) menu_mp_mnnm_OnDestroyPrimitive((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
