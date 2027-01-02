/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c2d90 */
#define XI_TYPED
#include "XiFileImpl_touchUserDirectory_101c2d90.h"
#include "NetCellFont_GetRecordDwordFwd_100db790.h"
#include "TextInputFiles_WriteTimestamp_101c4170.h"

void XiFileImpl_touchUserDirectory(uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    struct o_101bf7f0_1 *in0_ecx = ((struct o_101bf7f0_1 *)(*out_ecx));
    struct o_101bf7f0_1 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    t1 = ((struct o_10001240_v326 *)g_10456a28)->f_0;
    if (t1 != 0x60u)
    {
        eax = g_10456a28;
        goto L_101c2db9;
    }
    t2 = ((struct o_10013ad0_v21 *)g_103601bc)->f_80;
    *out_eax = t2;
    *out_edx = in_edx;
    t3 = NetCellFont_GetRecordDwordFwd(t2, (*out_eax), out_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    t5 = (uint32_t)(XI_AT(-12) TextInputFiles_WriteTimestamp((struct o_101c4170_0 *)self, eax, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_ebx, out_ecx, out_edx));
    eax = t5;
    *out_esi = in_esi;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
L_101c2db9:;
    *out_esi = in_esi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_touchUserDirectory(a0, a1, a2, a3, a4, a5) (XI_SP(a1) XiFileImpl_touchUserDirectory((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
