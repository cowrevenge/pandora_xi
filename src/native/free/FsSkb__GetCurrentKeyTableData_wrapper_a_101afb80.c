/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101afb80 */
#define XI_TYPED
#include "FsSkb__GetCurrentKeyTableData_wrapper_a_101afb80.h"
#include "FsSkb__GetCurrentKeyTableData_wrapper_shared_step_101afb40.h"

/* not converted yet: FsSkb__GetCurrentKeyTableData */
#ifdef XI_JUDGE32
#include "FsSkb__GetCurrentKeyTableData_101af630.h"
#define FsSkb__GetCurrentKeyTableData(a0) ((uintptr_t)(uint32_t)(FsSkb__GetCurrentKeyTableData)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t FsSkb__GetCurrentKeyTableData(uintptr_t);
#endif
uint32_t FsSkb__GetCurrentKeyTableData_wrapper_a(struct o_101aebe0_0 *self, uintptr_t eax, uintptr_t ecx, uint32_t entry_edi, uintptr_t entry_esi, uintptr_t esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    uintptr_t r1 = 0u;
    uint32_t r2 = 0u;
    *out_esi = (uintptr_t)self;
    *out_ecx = (uintptr_t)self;
    r1 = (uintptr_t)((struct o_101afb80_v0 *)FsSkb__GetCurrentKeyTableData((uintptr_t)self));
    uintptr_t edi = ((struct o_101afb80_v0 *)r1)->f_14;
    *out_edi = edi;
    uintptr_t old = self->f_2c;
    if (old == edi)
    {
        *out_esi = entry_esi;
        *out_edi = entry_edi;
        return (uint32_t)old & 0xFFFFFF00u;
    }
    *out_ecx = (uintptr_t)self;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    *out_eax = old;
    r2 = (FsSkb__GetCurrentKeyTableData_wrapper_shared_step((struct o_101afb40_0 *)self, edi, out_eax), (uint32_t)(*out_eax));
    if ((r2 & 0xFFu) == 0u)
    {
        *out_esi = entry_esi;
        *out_edi = entry_edi;
        return r2 & 0xFFFFFF00u;
    }
    self->f_2c = edi;
    *out_esi = entry_esi;
    *out_edi = entry_edi;
    return (r2 & 0xFFFFFF00u) | 1u;
    return 0u;
}

#undef FsSkb__GetCurrentKeyTableData

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb__GetCurrentKeyTableData_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) FsSkb__GetCurrentKeyTableData_wrapper_a((struct o_101aebe0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
