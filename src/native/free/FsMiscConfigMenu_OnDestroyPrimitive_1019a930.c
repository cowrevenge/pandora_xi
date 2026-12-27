/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a930 */
#define XI_TYPED
#include "FsMiscConfigMenu_OnDestroyPrimitive_1019a930.h"

/* not converted yet: gcConfSet2 */
#ifdef XI_JUDGE32
#include "gcConfSet2_100e46a0.h"
#define gcConfSet2(a0, a1, a3, a4) ((uintptr_t)(uint32_t)(gcConfSet2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t gcConfSet2(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void FsMiscConfigMenu_OnDestroyPrimitive(uint32_t pnx_entry, struct o_1019a930_1 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            self = ((struct o_1019a930_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_1019a936;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1019a944;
        default:
            break;
    }
E_1019a930:;
    if (self->f_3c != 1u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    E_1019a936:;
        t1 = (in_eax & 0xffffff00u) | self->f_38;
        *out_eax = t1;
        *out_edx = in_edx;
        t2 = ((uint32_t)gcConfSet2(0u, t1, out_eax, out_ecx));
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
E_1019a944:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMiscConfigMenu_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7) FsMiscConfigMenu_OnDestroyPrimitive(((a0) == 0x1019a936u ? 1u : (a0) == 0x1019a944u ? 2u : 0u), (struct o_1019a930_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
