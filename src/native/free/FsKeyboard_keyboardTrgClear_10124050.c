/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124050 */
#define XI_TYPED
#include "FsKeyboard_keyboardTrgClear_10124050.h"

/* not converted yet: Cell_ClearFlag01And08 */
#ifdef XI_JUDGE32
#include "Cell_ClearFlag01And08_10124010.h"
#define Cell_ClearFlag01And08(a0, a1) (Cell_ClearFlag01And08)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void Cell_ClearFlag01And08(uintptr_t, uintptr_t);
#endif
void FsKeyboard_keyboardTrgClear(void *self, uint32_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    struct o_10124050_4 *t2;
    uint32_t t3;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = 0u;
L_10124052:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (Cell_ClearFlag01And08(ecx, edx), 0u);
    t2 = ((struct o_10124050_4 *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (((int32_t)(t3 + 1u)) < 256)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3 + 1u;
        goto L_10124052;
    }
    ecx = (uintptr_t)t2;
    ((struct o_10124050_4 *)ecx)->f_100 = (uint8_t)0u;
    return;
}

#undef Cell_ClearFlag01And08

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboard_keyboardTrgClear(a0, a1, a2, a3, a4, a5) FsKeyboard_keyboardTrgClear((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
