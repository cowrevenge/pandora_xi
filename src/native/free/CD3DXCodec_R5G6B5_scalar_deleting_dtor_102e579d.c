/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e579d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_R5G6B5_scalar_deleting_dtor_102e579d.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_R5G6B5_scalar_deleting_dtor(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* Emulate the prologue push of esi so callees see the same stack layout. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    arg_0x4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    /* 102e57a0: call 0x102e57b9
     * No stack arguments are pushed at the call site. ecx already holds self.
     */
    pnx_gcall_at(pnx_esp, 0x102e57b9u, 0x0u, 0u, 0u, 0u, 0u);

    /* Restore esp to the state immediately after the prologue push esi. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    /* 102e57a5: test byte ptr [esp + 8], 1
     * With esp == (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), this reads the first stack argument at (uint32_t)(pnx_sp0_src + (uint32_t)(4)).
     */
    if ((arg_0x4 & 1u) != 0u)
    {
        /* 102e57ac: push esi
         * 102e57ad: call 0x10311bf0
         * 102e57b2: pop ecx
         *
         * The callee is cdecl with one stack argument (self). cow_cdecl pushes
         * the argument and pops it after the call, matching the original.
         */
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);

        /* pop ecx after the call sets ecx to the popped argument value. */
        *out_ecx = (uint32_t)(uintptr_t)(self);
    }

    /* 102e57b3: mov eax, esi */
    /* 102e57b5: pop esi */
    /* 102e57b6: ret 4 */
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
