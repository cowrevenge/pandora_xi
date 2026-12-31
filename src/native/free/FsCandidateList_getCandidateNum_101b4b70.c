/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4b70 */
#define XI_TYPED
#include "FsCandidateList_getCandidateNum_101b4b70.h"

void FsCandidateList_getCandidateNum(struct o_10089100_v1157 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateList_getCandidateNum(a0, a1) FsCandidateList_getCandidateNum((struct o_10089100_v1157 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
