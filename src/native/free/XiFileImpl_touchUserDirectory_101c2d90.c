/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c2d90 */
#define XI_TYPED
#include "XiFileImpl_touchUserDirectory_101c2d90.h"
#include "NetCellFont_GetRecordDwordFwd_100db790.h"

/* not converted yet: TextInputFiles_WriteTimestamp */
#ifdef XI_JUDGE32
#include "TextInputFiles_WriteTimestamp_101c4170.h"
#define TextInputFiles_WriteTimestamp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16) (TextInputFiles_WriteTimestamp)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
extern void TextInputFiles_WriteTimestamp(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiFileImpl_touchUserDirectory(struct o_101c2d90_0 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_10456a28;
    *out_esi = (uint32_t)(*out_ecx);
    uint32_t uVar1;
    if (((struct o_1008aec0_v8 *)g_10456a28)->f_0 == 0x60)
    {
        uVar1 = (NetCellFont_GetRecordDwordFwd(((struct o_100d9a40_v9 *)g_103601bc)->f_80, g_10456a28, &pnx_callee_ecx, out_edx), 0u);
        uVar1 = (TextInputFiles_WriteTimestamp((uintptr_t)in_esi, uVar1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ebx, &pnx_callee_ecx, out_edx), 0u);
        *out_eax = uVar1;
        return;
    }
    *out_eax = 0xffffffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_touchUserDirectory(a0, a1, a2, a3, a4, a5) XiFileImpl_touchUserDirectory((struct o_101c2d90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
