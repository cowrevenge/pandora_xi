/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd960 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_wraps_GetObjectOnce_100bd960.h"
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
struct o_100bd960_r *XiAtelMess_XiAtelMess_wraps_GetObjectOnce(void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((int16_t)arg1) < 4352)
    {
        eax = arg1;
    }
    else
    {
        eax = 0u;
    }
    t1 = ((uint32_t)((int16_t)eax)) + 0x200u;
    t2 = ((XI_AT(-8) XiAtelMess_fn_10223930(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    return ((struct o_100bd960_r *)FsWordCategory_do_GetCell(-8, (uintptr_t)((struct o_1007bb90_v29 *)(*out_ecx)), t1, 0u));
}

#undef FsWordCategory_do_GetCell

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_wraps_GetObjectOnce(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) XiAtelMess_XiAtelMess_wraps_GetObjectOnce((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
