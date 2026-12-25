/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e57da.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_X1R5G5B5_scalar_deleting_dtor_102e57da.h"
#include "CD3DXCodec_dtor_102e1799.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_X1R5G5B5_scalar_deleting_dtor(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t saved_edx, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* 102e57db: mov esi, ecx */
    /* The original keeps ecx unchanged here, and the first call is a fastcall-style
       thunk with the object pointer in ecx.  edx is whatever the caller left there. */
    (CD3DXCodec_dtor((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /* 102e57e2: test byte ptr [esp + 8], 1
       After the initial push esi, [esp + 8] is the first stack argument. */
    if ((arg_0x4 & 1u) != 0u)
    {
        /* 102e57e9: push esi
           102e57ea: call 0x10311bf0
           102e57ef: pop ecx
           Caller pops the one 4-byte argument. */
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);

        /* The original restores ecx from the pushed value.  ecx is not compared,
           but this keeps the visible register state faithful. */
        *out_ecx = (uint32_t)(uintptr_t)(self);
    }

    /* 102e57f0: mov eax, esi */
    /* 102e57f2: pop esi */
    *out_esi = saved_esi;

    /* edx is whatever the last executed call left there.  If no second call was
       taken, that is the result of the first thunk; otherwise it is the result of
       FUN_10311bf0.  If neither call modified edx, preserve the entry value. */
    if ((*out_edx) == saved_edx && (*out_edx) == 0u)
    {
        /* No reliable way to distinguish "callee wrote zero" from "callee did not
           write edx" without callee semantics.  The helpers update (*out_edx) when the
           callee writes it, so this branch is only a conservative fallback for the
           case where the guest model left (*out_edx) untouched. */
        *out_edx = saved_edx;
    }

    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
