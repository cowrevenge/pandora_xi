/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101afb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb__GetCurrentKeyTableData_wrapper_a_101afb80.h"
#include "FsSkb__GetCurrentKeyTableData_101af630.h"
#include "FsSkb__GetCurrentKeyTableData_wrapper_shared_step_101afb40.h"

uint32_t FsSkb__GetCurrentKeyTableData_wrapper_a(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t entry_edi, uint32_t entry_esi, uint32_t esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t r1 = 0u;
    uint32_t r2 = 0u;
/* 101afb82: mov esi, ecx */
    *out_esi = (uint32_t)(uintptr_t)(self);

    /* 101afb84: call 0x101af630 */
    /* Original leaves ecx = self and esi = self at this call. */
    *out_ecx = (uint32_t)(uintptr_t)(self);
    r1 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(FsSkb__GetCurrentKeyTableData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))));
    /* 101afb89: mov edi, dword ptr [eax + 0x14] */
    const uint32_t edi = xi_ld32(XI_PTR(unsigned char *, r1) + (20));
    *out_edi = edi;

    /* 101afb8c: mov eax, dword ptr [esi + 0x2c] */
    const uint32_t old = xi_ld32(self + (44));

    /* 101afb8f: cmp eax, edi / 101afb91: je */
    if (old == edi)
    {
        /* 101afba7: pop edi */
        /* 101afba8: xor al, al */
        /* 101afbaa: pop esi */
        *out_esi = entry_esi;
        *out_edi = entry_edi;
        return (old & 0xFFFFFF00u);
    }

    /* 101afb93: push edi */
    /* 101afb94: mov ecx, esi */
    /* 101afb96: call 0x101afb40 */
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
    *out_eax = old;
    r2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((FsSkb__GetCurrentKeyTableData_wrapper_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, &pnx_callee_eax), 0u)));
    /* 101afb9b: test al, al / 101afb9d: je */
    if ((r2 & 0xFFu) == 0u)
    {
        /* 101afba7: pop edi */
        /* 101afba8: xor al, al */
        /* 101afbaa: pop esi */
        *out_esi = entry_esi;
        *out_edi = entry_edi;
        return (r2 & 0xFFFFFF00u);
    }

    /* 101afb9f: mov dword ptr [esi + 0x2c], edi */
    xi_st32(self + (44), (uint32_t)(edi));

    /* 101afba2: pop edi */
    /* 101afba3: mov al, 1 */
    /* 101afba5: pop esi */
    *out_esi = entry_esi;
    *out_edi = entry_edi;
    return (r2 & 0xFFFFFF00u) | 1u;
    return 0u;
}
