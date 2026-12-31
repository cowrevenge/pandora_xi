/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fa150 */
#define XI_TYPED
#include "gcLogin_set_character_name_100fa150.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void gcLogin_set_character_name(struct o_100fa150_0 *arg1, uintptr_t arg2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t t1;
    t1 = ((uint32_t)fn_10312090((uintptr_t)(&arg1->a_3c394[4]), arg2, 0x10u, arg2, (*out_edx), out_edx));
    arg1->f_3c439 = (uint8_t)1u;
    return;
}

#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLogin_set_character_name(a0, a1, a2, a3, a4) gcLogin_set_character_name((struct o_100fa150_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
