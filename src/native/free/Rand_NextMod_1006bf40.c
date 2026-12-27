/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006bf40 */
#define XI_TYPED
#include "Rand_NextMod_1006bf40.h"

/* not converted yet: RandAndHeader_Next */
#ifdef XI_JUDGE32
#include "RandAndHeader_Next_1006be20.h"
#define RandAndHeader_Next(a1) ((uintptr_t)(uint32_t)(RandAndHeader_Next)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1)))
#else
extern uintptr_t RandAndHeader_Next(uintptr_t *);
#endif
uint32_t Rand_NextMod(uint32_t arg1, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 != 0u)
    {
        goto L_1006bf4d;
    }
    return 0u;
L_1006bf4d:;
    t1 = ((uint32_t)RandAndHeader_Next(&pnx_callee_edx));
    t2 = xi_divs(t1, arg1);
    t3 = xi_mods(t1, arg1);
    *out_edx = t3;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Rand_NextMod(a0, a1, a2) Rand_NextMod((a0), (uintptr_t *)(uintptr_t)(a2))
