/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd960 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_wraps_GetObjectOnce_100bd960.h"
#include "XiAtelMess_fn_10223930_10223930.h"

/* not converted yet: FsWordCategory_do_GetCell */
#ifdef XI_JUDGE32
#include "FsWordCategory_do_GetCell_10223a90.h"
#define FsWordCategory_do_GetCell(a0, a1, a2) ((uintptr_t)(uint32_t)(FsWordCategory_do_GetCell)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t FsWordCategory_do_GetCell(uintptr_t, uintptr_t, uintptr_t);
#endif
void XiAtelMess_XiAtelMess_wraps_GetObjectOnce(void *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (((int16_t)arg1) < 4352)
    {
        eax = arg1;
    }
    else
    {
        eax = 0u;
    }
    t1 = ((uint32_t)((int16_t)eax)) + 0x200u;
    t2 = (XiAtelMess_fn_10223930(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t3 = (uint32_t)(*out_edx);
    ((uint32_t)FsWordCategory_do_GetCell((uintptr_t)((void *)(*out_ecx)), t1, 0u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_wraps_GetObjectOnce(a0, a1, a2, a3, a4, a5) XiAtelMess_XiAtelMess_wraps_GetObjectOnce((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
