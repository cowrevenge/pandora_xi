/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ad190 */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_compute_101ad190.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_compute(uint32_t arg1, uint32_t in_eax)
{
    if (((int8_t)arg1) <= (-127))
    {
        goto L_101ad19c;
    }
    if (((int8_t)arg1) < (-97))
    {
        goto L_101ad1a4;
    }
L_101ad19c:;
    if (((int8_t)arg1) <= (-32))
    {
        goto L_101ad1a9;
    }
    if (((int8_t)arg1) >= (-17))
    {
        goto L_101ad1a9;
    }
L_101ad1a4:;
    return (in_eax & 0xffffff00u) | 1u;
L_101ad1a9:;
    return in_eax & 0xffffff00u;
    return 0u;
}
