/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4ce0 */
#define XI_TYPED
#include "XiFileImpl__updateUserDirTimestamp_thunk_thunk_101c4ce0.h"

/* not converted yet: TextInputFiles_WriteTimestamp */
#ifdef XI_JUDGE32
#include "TextInputFiles_WriteTimestamp_101c4170.h"
#define TextInputFiles_WriteTimestamp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16) (TextInputFiles_WriteTimestamp)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
extern void TextInputFiles_WriteTimestamp(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiFileImpl__updateUserDirTimestamp_thunk_thunk(struct o_10019030_0 *self, uint32_t in_eax, struct o_101c2d90_0 *in_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    TextInputFiles_WriteTimestamp((uintptr_t)in_edx, self->f_4, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl__updateUserDirTimestamp_thunk_thunk(a0, a1, a2, a3) XiFileImpl__updateUserDirTimestamp_thunk_thunk((struct o_10019030_0 *)(uintptr_t)(a0), (a1), (struct o_101c2d90_0 *)(uintptr_t)(a2))
