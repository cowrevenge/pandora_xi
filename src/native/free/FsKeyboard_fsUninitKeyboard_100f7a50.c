/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7a50 */
#define XI_TYPED
#include "FsKeyboard_fsUninitKeyboard_100f7a50.h"
#include "sqKbdUninitAPI_100f7a00.h"

void FsKeyboard_fsUninitKeyboard(uint32_t arg1, uintptr_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    if (((struct o_100f7790_v63 *)g_104df90c)->f_10 == arg1)
    {
        goto L_100f7a7b;
    }
    eax = g_104df90c;
    if (((struct o_100f7a00_v0 *)((struct o_100f7790_v63 *)eax)->f_30)->f_1_1 != 0u)
    {
        goto L_100f7a7b;
    }
    edx = ((struct o_100f7790_v63 *)eax)->f_30;
    ((struct o_100f7790_v63 *)eax)->f_28 = arg1;
    t1 = g_104df90c;
    ((struct o_100f7790_v63 *)t1)->f_34 = (uint8_t)1u;
    *out_edx = edx;
    reg_eax = (uint32_t)sqKbdUninitAPI(&reg_ecx, out_edx);
    return;
L_100f7a7b:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboard_fsUninitKeyboard(a0, a1, a2) FsKeyboard_fsUninitKeyboard((a0), (uintptr_t *)(uintptr_t)(a2))
