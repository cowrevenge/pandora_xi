/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove_dtor_100ab810.h"

void OnMove_dtor(unsigned char *self, uint32_t ecx, uint32_t esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* push esi / mov esi, ecx */
    (void)(uint32_t)(uintptr_t)(pnx_sp0 + (0));

    /* mov dword ptr [esi], 0x1032f4f0 */
    xi_st32(self + (0), (uint32_t)(0x1032F4F0u));

    /* lea ecx, [esi + 0xa0c] ; call 0x1008a7b0 */
    ((uint32_t (*)(void))(uintptr_t)0x1008a7b0u)();

    /* mov ecx, esi ; pop esi ; jmp 0x100c5c00 */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(void))(uintptr_t)0x100c5c00u)();
}
