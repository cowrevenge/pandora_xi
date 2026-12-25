/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e54fa.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_R8G8B8_scalar_deleting_dtor_102e54fa.h"
#include "CD3DXCodec_dtor_102e1799.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_R8G8B8_scalar_deleting_dtor(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* 102e54fb: mov esi, ecx; 102e54fd: call 0x102e5516
       The original has esi = (uint32_t)(uintptr_t)(self) during the call. */
    *out_esi = (uint32_t)(uintptr_t)(self);
    (CD3DXCodec_dtor((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /* 102e5502: test byte ptr [esp + 8], 1
       After the first call, esp is (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), so [esp + 8] is (uint32_t)(pnx_sp0_src + (uint32_t)(4)). */
    if (((uint8_t)arg_0x4) & 1u)
    {
        /* 102e5509: push esi; 102e550a: call 0x10311bf0; 102e550f: pop ecx */
        *out_esi = (uint32_t)(uintptr_t)(self);
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        *out_ecx = (uint32_t)(uintptr_t)(self);
    }

    /* 102e5510: mov eax, esi; 102e5512: pop esi */
    *out_esi = saved_esi;

    /* edx is whatever the last executed call left there. */
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
