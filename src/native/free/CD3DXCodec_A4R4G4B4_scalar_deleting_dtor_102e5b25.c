/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e5b25.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_A4R4G4B4_scalar_deleting_dtor_102e5b25.h"
#include "CD3DXCodec_dtor_102e1799.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_A4R4G4B4_scalar_deleting_dtor(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* 102e5b25: push esi
       102e5b26: mov esi, ecx
       102e5b28: call 0x102e5b41
       The call site passes ecx = (uint32_t)(uintptr_t)(self).  The callee is described as __fastcall,
       so use cow_fastcall and preserve the incoming edx for the callee. */
    (CD3DXCodec_dtor((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /* 102e5b2d: test byte ptr [esp + 8], 1
       102e5b32: je 0x102e5b3b
       At this point esp == (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), so [esp + 8] is the original stack argument
       at (uint32_t)(pnx_sp0_src + (uint32_t)(4)).  Read it after the first call, matching the original order. */
    if ((arg_0x4 & 1u) != 0u)
    {
        /* 102e5b34: push esi
           102e5b35: call 0x10311bf0
           102e5b3a: pop ecx
           The callee ends in a bare ret, so the caller pops the one argument. */
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);

        /* The original pop ecx restores ecx to the pushed esi value. */
        *out_ecx = (uint32_t)(uintptr_t)(self);
    }

    /* 102e5b3b: mov eax, esi
       102e5b3d: pop esi
       102e5b3e: ret 4
       eax is returned as self.  edx is whatever the last executed call left in
       (*out_edx), which matches the original. */
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
