/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101afbb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb__GetCurrentKeyTableData_wrapper_101afbb0.h"
#include "FsSkb__GetCurrentKeyTableData_101af630.h"
#include "FsSkb__GetCurrentKeyTableData_wrapper_shared_step_101afb40.h"

uint32_t FsSkb__GetCurrentKeyTableData_wrapper(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t r630;
    uint32_t edi;
    uint32_t old;
    uint32_t rb40;

    /* Original has esi = ecx before the first call. */
    *out_esi = (uint32_t)(uintptr_t)(self);

    /* 101afbb4: call 0x101af630
     * No stack arguments; ecx is self.  The callee returns with bare ret,
     * so the caller pops (none).
     */
    r630 = (uint32_t)(uintptr_t)(FsSkb__GetCurrentKeyTableData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    /* 101afbb9: mov edi, dword ptr [eax + 0x18] */
    edi = xi_ld32(XI_PTR(unsigned char *, r630) + (24));

    /* 101afbbc: mov eax, dword ptr [esi + 0x2c] */
    old = xi_ld32(self + (44));

    /* 101afbbf: cmp eax, edi / 101afbc1: je */
    if (old == edi)
    {
        /* 101afbd7: pop edi; xor al, al; pop esi; ret
         * eax currently contains old; only al is cleared.
         */
        return old & 0xFFFFFF00u;
    }

    /* 101afbc3: push edi
     * 101afbc4: mov ecx, esi
     * 101afbc6: call 0x101afb40
     *
     * This is a thiscall with one stack argument (edi), callee pops 4.
     * Preserve the register state the original has at the call site.
     */
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
    *out_eax = old;

    rb40 = (uint32_t)(uintptr_t)((FsSkb__GetCurrentKeyTableData_wrapper_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, &pnx_callee_eax), 0u));
    /* 101afbcb: test al, al / 101afbcd: je */
    if ((uint8_t)rb40 == 0u)
    {
        /* 101afbd7: pop edi; xor al, al; pop esi; ret
         * eax currently contains rb40; only al is cleared.
         */
        return rb40 & 0xFFFFFF00u;
    }

    /* 101afbcf: mov dword ptr [esi + 0x2c], edi */
    xi_st32(self + (44), (uint32_t)(edi));

    /* 101afbd3: mov al, 1
     * eax currently contains rb40; only al is set to 1.
     */
    return (rb40 & 0xFFFFFF00u) | 1u;
    return 0u;
}
