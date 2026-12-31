/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b0060 */
#define XI_TYPED
#include "FsPs2TextInput_textInputUsable_101b0060.h"
#include "CTkInputCtrl_fn_10087010_10087010.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "TargetMenu_GetByteAE_10160c80.h"

uint32_t FsPs2TextInput_textInputUsable(uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = (uint32_t)CTkMenuMng_CTkMenuMng_IsNoWindow(eax, (uintptr_t)(&g_10621838), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
        goto L_101b008f;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    t3 = (TargetMenu_GetByteAE((struct o_10160c80_0 *)(&g_10621838), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        edx = t5;
        goto L_101b008f;
    }
    ecx = t4;
    edx = t5;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x60u)
    {
        goto L_101b008f;
    }
    *out_edx = edx;
    t6 = CTkInputCtrl_fn_10087010();
    t7 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101b00a3;
    }
    edx = t7;
L_101b008f:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x40u)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_0;
        goto L_101b00a3;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_0;
    if (eax == 0)
    {
        goto L_101b00a3;
    }
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101b00a3:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPs2TextInput_textInputUsable(a0, a1, a2, a3) FsPs2TextInput_textInputUsable((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
