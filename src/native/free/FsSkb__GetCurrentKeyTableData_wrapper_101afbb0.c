/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101afbb0 */
#define XI_TYPED
#include "FsSkb__GetCurrentKeyTableData_wrapper_101afbb0.h"
#include "FsSkb__GetCurrentKeyTableData_wrapper_shared_step_101afb40.h"

/* not converted yet: FsSkb__GetCurrentKeyTableData */
#ifdef XI_JUDGE32
#include "FsSkb__GetCurrentKeyTableData_101af630.h"
#define FsSkb__GetCurrentKeyTableData(a0) ((uintptr_t)(uint32_t)(FsSkb__GetCurrentKeyTableData)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t FsSkb__GetCurrentKeyTableData(uintptr_t);
#endif
uint32_t FsSkb__GetCurrentKeyTableData_wrapper(struct o_101aebe0_0 *self, uintptr_t eax, uintptr_t ecx, uintptr_t esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_101afbb0_v0 *r630;
    uintptr_t edi;
    uintptr_t old;
    uint32_t rb40;
    *out_esi = (uintptr_t)self;
    r630 = ((struct o_101afbb0_v0 *)FsSkb__GetCurrentKeyTableData((uintptr_t)self));
    edi = r630->f_18;
    old = self->f_2c;
    if (old == edi)
    {
        return (uint32_t)old & 0xFFFFFF00u;
    }
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    *out_eax = old;
    rb40 = (FsSkb__GetCurrentKeyTableData_wrapper_shared_step((struct o_101afb40_0 *)self, edi, out_eax), (uint32_t)(*out_eax));
    if (((uint8_t)rb40) == 0u)
    {
        return rb40 & 0xFFFFFF00u;
    }
    self->f_2c = edi;
    return (rb40 & 0xFFFFFF00u) | 1u;
    return 0u;
}

#undef FsSkb__GetCurrentKeyTableData

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb__GetCurrentKeyTableData_wrapper(a0, a1, a2, a3, a4, a5, a6) FsSkb__GetCurrentKeyTableData_wrapper((struct o_101aebe0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
