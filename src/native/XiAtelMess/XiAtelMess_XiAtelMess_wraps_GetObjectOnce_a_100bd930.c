/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd930 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_wraps_GetObjectOnce_a_100bd930.h"
#include "XiAtelMess_fn_10223930_10223930.h"

/* not converted yet: FsWordCategory_do_GetCell */
#ifdef XI_JUDGE32
#include "FsWordCategory_do_GetCell_10223a90.h"
#ifdef XI_STACK
#define FsWordCategory_do_GetCell(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(FsWordCategory_do_GetCell)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define FsWordCategory_do_GetCell(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(FsWordCategory_do_GetCell)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t FsWordCategory_do_GetCell(uintptr_t, uintptr_t, uintptr_t);
#define FsWordCategory_do_GetCell(sp, ...) (FsWordCategory_do_GetCell)(__VA_ARGS__)
#endif
uintptr_t XiAtelMess_XiAtelMess_wraps_GetObjectOnce_a(void *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    if (((int16_t)arg1) < 4352)
    {
        eax = arg1;
    }
    else
    {
        eax = 0u;
    }
    t1 = ((XI_AT(-4) XiAtelMess_fn_10223930(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    return FsWordCategory_do_GetCell(-12, (uintptr_t)((struct o_1007bb90_v29 *)(*out_ecx)), (uint32_t)((int16_t)eax), 0u);
}

#undef FsWordCategory_do_GetCell

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_wraps_GetObjectOnce_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) XiAtelMess_XiAtelMess_wraps_GetObjectOnce_a((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
