/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195780 */
#define XI_TYPED
#include "FsConfig_fn_10195780_10195780.h"
#include "pol_viewer_api_slot_e40_10310e67.h"

struct o_10195350_t3 *FsConfig_fn_10195780(uint32_t pnx_entry, uintptr_t arg1, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    struct o_10195350_t3 *eax;
    uint32_t t1;
    uint32_t t2;
    struct o_10195350_t3 *t3;
    switch (pnx_entry)
    {
        case 1:
            goto E_1019579e;
        default:
            break;
    }
    t1 = ((struct o_100033c0_v18 *)arg1)->f_0;
    l_8.f_0 = t1;
    l_c.f_0 = (uintptr_t)(&l_8);
    t2 = ((struct o_100033c0_v18 *)arg1)->f_4;
    l_4.f_0 = t2;
    reg_eax = (uintptr_t)(&l_8);
    t3 = pol_viewer_api_slot_e40(((void *)(*out_ecx)), reg_edx);
    eax = t3;
E_1019579e:;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_fn_10195780(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) FsConfig_fn_10195780(((a0) == 0x1019579eu ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
