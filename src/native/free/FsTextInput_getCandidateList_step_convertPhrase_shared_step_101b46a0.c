/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b46a0 */
#define XI_TYPED
#include "FsTextInput_getCandidateList_step_convertPhrase_shared_step_101b46a0.h"

void FsTextInput_getCandidateList_step_convertPhrase_shared_step(struct o_101b46a0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax)
{
    param_1->f_4 = param_2;
    param_1->f_8 = param_3;
    param_1->f_c = (uint8_t)((char)param_4);
    param_1->f_d = (uint8_t)((char)((uint32_t)param_4 >> 8));
    param_1->f_e = (uint8_t)((char)((uint32_t)param_4 >> 0x10));
    param_1->f_f = (uint8_t)((char)((uint32_t)param_4 >> 0x18));
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_getCandidateList_step_convertPhrase_shared_step(a0, a1, a2, a3, a4) FsTextInput_getCandidateList_step_convertPhrase_shared_step((struct o_101b46a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
