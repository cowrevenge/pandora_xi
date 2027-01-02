/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10183420 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "VCalibrate2_fn_10183420_10183420.h"
#include "ZoneMap_FindEntryByName_10170f30.h"

uintptr_t VCalibrate2_fn_10183420(struct o_10183420_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    edx = in_edx;
    esi = (uintptr_t)(&self->a_14[4].f_c_4);
    edi = 0u;
L_1018342c:;
    if ((*(uintptr_t *)((unsigned char *)((struct o_10177d00_t3 *)esi))) == 0)
    {
        goto L_10183443;
    }
    *out_eax = arg1 + 0x10u;
    *out_edx = edx;
    t1 = ZoneMap_FindEntryByName((uintptr_t)(((unsigned char *)((struct o_10177d00_t3 *)esi) + XI_BY(0x44, 0x88))), arg1 + 0x10u, 1u, edi, edx, (uintptr_t)((struct o_10177d00_t3 *)esi), &pnx_callee_ecx, out_edx);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        goto L_1018344e;
    }
    edx = t2;
L_10183443:;
    if (((int32_t)((uint32_t)edi + 1u)) < 2)
    {
        esi = (uintptr_t)(((unsigned char *)((struct o_10177d00_t3 *)esi) + XI_BY(0x78, 0xf0)));
        edi = (uint32_t)edi + 1u;
        goto L_1018342c;
    }
    eax = 0u;
L_1018344e:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10183420(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)VCalibrate2_fn_10183420((struct o_10183420_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
