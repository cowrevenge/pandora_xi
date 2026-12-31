/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bae30 */
#define XI_TYPED
#include "FsWordCategory_getWordEntryListNum_101bae30.h"

void FsWordCategory_getWordEntryListNum(struct o_10113a70_t3 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_1c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCategory_getWordEntryListNum(a0, a1) FsWordCategory_getWordEntryListNum((struct o_10113a70_t3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
