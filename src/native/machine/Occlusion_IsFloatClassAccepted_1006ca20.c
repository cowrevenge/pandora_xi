/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ca20 */
#define XI_TYPED
#include "Occlusion_IsFloatClassAccepted_1006ca20.h"
#include "_fpclass_1031454a.h"

uintptr_t Occlusion_IsFloatClassAccepted_1006ca20(uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    uint32_t eax;
    uint32_t t2;
    uint32_t zf;
    d1 = (double)xi_as_f32((uint32_t)arg_0x4);
    t2 = _fpclass_1031454a(cow_dlo(d1), cow_dhi(d1), out_ecx, out_edx);
    if (((int32_t)t2) > 16)
    {
        eax = t2;
        goto L_1006ca47;
    }
    eax = t2;
    zf = t2 == 0x10u;
    if (zf)
    {
        goto L_1006ca44;
    }
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1006ca44;
    }
    eax = eax - 1u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1006ca44;
    }
    eax = eax - 1u;
    if (eax != 2u)
    {
        eax = eax - 2u;
        goto L_1006ca55;
    }
    eax = eax - 2u;
L_1006ca44:;
    return eax & 0xffffff00u;
L_1006ca47:;
    if (eax == 0x80u)
    {
        goto L_1006ca44;
    }
    if (eax == 0x200u)
    {
        goto L_1006ca44;
    }
L_1006ca55:;
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Occlusion_IsFloatClassAccepted_1006ca20(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Occlusion_IsFloatClassAccepted_1006ca20((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
