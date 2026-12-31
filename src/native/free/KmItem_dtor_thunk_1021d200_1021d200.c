/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_dtor_thunk_1021d200_1021d200.h"
#include "KmItem_dtor_1021c040.h"

uint32_t KmItem_dtor_thunk_1021d200(uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
const uint32_t self = 0x106646A8u;
    /* Tail call: jmp 0x1021c040. The callee is cdecl (bare ret), takes no stack args, and ecx is `this`. */
    *out_eax = (KmItem_dtor(XI_CAST(unsigned char *, self), (*out_eax), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edx), (*out_eax));
    return (*out_eax);
    return 0u;
}
