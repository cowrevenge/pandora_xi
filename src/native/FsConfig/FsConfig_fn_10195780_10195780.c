/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195780 */
#define XI_TYPED
#include "FsConfig_fn_10195780_10195780.h"
#include "pol_viewer_api_slot_e40_10310e67.h"

void FsConfig_fn_10195780(uint32_t pnx_entry, struct o_1000da80_t3 *arg1, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            goto E_1019579e;
        default:
            break;
    }
E_10195780:;
    l_8 = arg1->f_0;
    l_c = (uintptr_t)(&l_8);
    t1 = arg1->f_4;
    l_4 = t1;
    (pol_viewer_api_slot_e40(((void *)(*out_ecx)), 0u), 0u);
E_1019579e:;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_fn_10195780(a0, a1, a2, a3) (XI_SP(a2) FsConfig_fn_10195780(((a0) == 0x1019579eu ? 1u : 0u), (struct o_1000da80_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
