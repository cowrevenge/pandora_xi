/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e579d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_R5G6B5_scalar_deleting_dtor_102e579d.h"

uint32_t CD3DXCodec_R5G6B5_scalar_deleting_dtor(uint32_t sp0, unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t arg_0x4, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* Emulate the prologue push of esi so callees see the same stack layout. */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    arg_0x4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    /* 102e57a0: call 0x102e57b9
     * No stack arguments are pushed at the call site. ecx already holds self.
     */
    ((uint32_t (*)(void))(uintptr_t)0x102e57b9u)();

    /* Restore esp to the state immediately after the prologue push esi. */
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    /* 102e57a5: test byte ptr [esp + 8], 1
     * With esp == (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), this reads the first stack argument at (uint32_t)(uintptr_t)(pnx_sp0 + (4)).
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
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bf0u)((uint32_t)(uintptr_t)(self));

        /* pop ecx after the call sets ecx to the popped argument value. */
        *out_ecx = (uint32_t)(uintptr_t)(self);
    }

    /* 102e57b3: mov eax, esi */
    /* 102e57b5: pop esi */
    /* 102e57b6: ret 4 */
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
