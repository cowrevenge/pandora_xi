/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10181580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_KO_Rid_FindRect_stub_10181580.h"
#include "KO_Rid_FindRect_101739d0.h"

uint32_t forward_to_KO_Rid_FindRect_stub(unsigned char *self, uint32_t param_2, uint32_t eax, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t new_self = 0u;
new_self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34330u));
    /* Tail call: jmp 0x101739d0. The callee is __thiscall with one stack arg (param_2), ret 4. */
    (KO_Rid_FindRect(XI_CAST(unsigned char *, new_self), param_2, edx, &pnx_callee_edx), 0u);
    /* After the tail call returns, eax and edx hold whatever the callee left in them. */
    *out_edx = in_edx; /* preserve edx as set by callee (already in g) */
    return in_eax;
    return 0u;
}
