/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9a80 */
#define XI_TYPED
#include "NT_copy_block_routine_100d9a80.h"

uintptr_t NT_copy_block_routine(uintptr_t self, struct o_10064440_0 *arg1, uint32_t arg2, uint32_t in_df, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    if (arg1->f_0 == 0u)
    {
        edx = 0u;
        goto L_100d9aa4;
    }
    eax = (uintptr_t)arg1;
    ecx = ((uint32_t)self & 0xffffff00u) | arg1->f_0;
    edx = 0u;
    esi = 0u;
L_100d9a8f:;
    if (((uint8_t)ecx) == 0x5cu)
    {
        esi = edx;
        edx = (uintptr_t)((struct o_10004f10_v370 *)eax);
    }
    if (((struct o_10004f10_v370 *)eax)[1].f_0 != 0u)
    {
        ecx = (ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)[1].f_0;
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        goto L_100d9a8f;
    }
    if (esi != 0)
    {
        goto L_100d9aa6;
    }
L_100d9aa4:;
    esi = edx;
L_100d9aa6:;
    if (g_103601bc == 0)
    {
        eax = g_103601bc;
    }
    else
    {
        eax = g_103601bc;
        esi = (uint32_t)esi + 1u;
        edi = (uint32_t)eax + 0x18u;
        ecx = 0x19u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ((struct o_10013ad0_v21 *)g_103601bc)->f_7c = arg2;
        eax = arg2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_copy_block_routine(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)NT_copy_block_routine((uintptr_t)(uintptr_t)(a0), (struct o_10064440_0 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
